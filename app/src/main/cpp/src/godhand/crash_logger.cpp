// app/src/main/cpp/src/godhand/crash_logger.cpp
#include "crash_logger.h"
#include "runtime/performance_profiler.h"
#include "runtime/gs/gs_threaded_backend.h"

#include <atomic>
#include <cstdio>
#include <cstring>
#include <exception>
#include <filesystem>
#include <mutex>

#if defined(__ANDROID__)
#include <android/log.h>
#include <dlfcn.h>
#include <fcntl.h>
#include <signal.h>
#include <sys/prctl.h>
#include <sys/syscall.h>
#include <time.h>
#include <unistd.h>
#include <unwind.h>
#endif

namespace {

std::mutex g_crashFileMutex;
char g_crashFilePath[512]{};

#if defined(__ANDROID__)
std::atomic<bool> g_handlersInstalled{false};
std::atomic<bool> g_crashing{false};
alignas(16) uint8_t g_altStack[65536];

// Async-signal-safe string append utilities (no heap allocation, no printf).
struct SafeBuf {
    char data[4096];
    size_t len = 0;

    void putChar(char c) noexcept {
        if (len + 1 < sizeof(data)) {
            data[len++] = c;
        }
    }

    void putStr(const char* s) noexcept {
        if (!s) return;
        while (*s && len + 1 < sizeof(data)) {
            data[len++] = *s++;
        }
    }

    void putUInt(uint64_t v) noexcept {
        char tmp[32];
        int i = 0;
        if (v == 0) {
            putChar('0');
            return;
        }
        while (v > 0 && i < 32) {
            tmp[i++] = static_cast<char>('0' + (v % 10));
            v /= 10;
        }
        while (i > 0) {
            putChar(tmp[--i]);
        }
    }

    void putInt(int64_t v) noexcept {
        if (v < 0) {
            putChar('-');
            putUInt(static_cast<uint64_t>(-(v + 1)) + 1ULL);
        } else {
            putUInt(static_cast<uint64_t>(v));
        }
    }

    void putHex(uintptr_t v) noexcept {
        putStr("0x");
        if (v == 0) {
            putChar('0');
            return;
        }
        char tmp[20];
        int i = 0;
        while (v > 0 && i < 20) {
            const uint8_t d = static_cast<uint8_t>(v & 0xFu);
            tmp[i++] = static_cast<char>(d < 10 ? ('0' + d) : ('a' + d - 10));
            v >>= 4;
        }
        while (i > 0) {
            putChar(tmp[--i]);
        }
    }

    void putHex32(uint32_t v) noexcept {
        putStr("0x");
        for (int shift = 28; shift >= 0; shift -= 4) {
            const uint8_t d = static_cast<uint8_t>((v >> shift) & 0xFu);
            putChar(static_cast<char>(d < 10 ? ('0' + d) : ('a' + d - 10)));
        }
    }
};

const char* signalName(int sig) noexcept {
    switch (sig) {
        case SIGSEGV: return "SIGSEGV";
        case SIGABRT: return "SIGABRT";
        case SIGBUS:  return "SIGBUS";
        case SIGFPE:  return "SIGFPE";
        case SIGILL:  return "SIGILL";
        default:      return "SIGNAL";
    }
}

const char* baseNameSafe(const char* path) noexcept {
    if (!path) return "?";
    const char* last = path;
    for (const char* p = path; *p; ++p) {
        if (*p == '/') last = p + 1;
    }
    return last;
}

struct UnwindState {
    uintptr_t frames[20];
    int count = 0;
};

_Unwind_Reason_Code unwindCallback(struct _Unwind_Context* context, void* arg) {
    auto* state = static_cast<UnwindState*>(arg);
    const uintptr_t ip = _Unwind_GetIP(context);
    if (ip != 0 && state->count < 20) {
        state->frames[state->count++] = ip;
        return _URC_NO_REASON;
    }
    return state->count >= 20 ? _URC_END_OF_STACK : _URC_NO_REASON;
}

void writeCrashReportAsyncSafe(const char* headerTitle, int sig, siginfo_t* info) noexcept {
    if (g_crashFilePath[0] == '\0') return;

    const int fd = open(g_crashFilePath, O_WRONLY | O_CREAT | O_APPEND, 0644);
    if (fd < 0) return;

    SafeBuf b;
    b.putStr("\n=== NATIVE CRASH REPORT ===\n");
    if (headerTitle) {
        b.putStr("Cause: ");
        b.putStr(headerTitle);
        b.putChar('\n');
    }
    if (sig > 0) {
        b.putStr("Signal: ");
        b.putStr(signalName(sig));
        b.putStr(" (");
        b.putInt(sig);
        b.putChar(')');
        if (info) {
            b.putStr(" code=");
            b.putInt(info->si_code);
            b.putStr(" addr=");
            b.putHex(reinterpret_cast<uintptr_t>(info->si_addr));
        }
        b.putChar('\n');
    }

    char tname[32]{};
    prctl(PR_GET_NAME, tname, 0, 0, 0);
    tname[sizeof(tname) - 1] = '\0';
    const long tid = syscall(SYS_gettid);
    const long pid = static_cast<long>(getpid());

    b.putStr("Process PID: ");
    b.putInt(pid);
    b.putStr(" | Thread: ");
    b.putStr(tname[0] ? tname : "unknown");
    b.putStr(" (TID ");
    b.putInt(tid);
    b.putStr(")\n");

    const uint32_t guestPc = g_perfLastActiveGuestPc.load(std::memory_order_relaxed);
    const uint32_t pendingVsyncs = GSThreadedBackend::PendingVSyncCount();
    b.putStr("Last Guest EE PC: ");
    b.putHex32(guestPc);
    b.putStr(" | GS Pending VSyncs: ");
    b.putUInt(pendingVsyncs);
    b.putChar('\n');

    // Capture memory RSS from /proc/self/statm cleanly using raw read
    const int statmFd = open("/proc/self/statm", O_RDONLY);
    if (statmFd >= 0) {
        char sbuf[128]{};
        const ssize_t n = read(statmFd, sbuf, sizeof(sbuf) - 1);
        close(statmFd);
        if (n > 0) {
            // Second integer in statm is resident pages
            const char* p = sbuf;
            while (*p && *p != ' ') ++p;
            while (*p == ' ') ++p;
            uint64_t pages = 0;
            while (*p >= '0' && *p <= '9') {
                pages = pages * 10u + static_cast<uint64_t>(*p - '0');
                ++p;
            }
            const long pageSz = sysconf(_SC_PAGESIZE);
            const uint64_t rssMb = (pageSz > 0) ? ((pages * static_cast<uint64_t>(pageSz)) / (1024ULL * 1024ULL)) : 0ULL;
            b.putStr("Process RSS: ");
            b.putUInt(rssMb);
            b.putStr(" MB\n");
        }
    }

    b.putStr("Backtrace:\n");
    write(fd, b.data, b.len);

    __android_log_write(ANDROID_LOG_FATAL, "GodHandCrash", b.data);

    UnwindState uw{};
    _Unwind_Backtrace(unwindCallback, &uw);
    for (int i = 0; i < uw.count; ++i) {
        SafeBuf line;
        line.putStr("  #");
        if (i < 10) line.putChar('0');
        line.putInt(i);
        line.putStr(" pc ");

        Dl_info dl{};
        if (dladdr(reinterpret_cast<void*>(uw.frames[i]), &dl) && dl.dli_fbase) {
            const uintptr_t rel = uw.frames[i] - reinterpret_cast<uintptr_t>(dl.dli_fbase);
            line.putHex(rel);
            line.putStr("  ");
            line.putStr(baseNameSafe(dl.dli_fname));
            if (dl.dli_sname) {
                line.putStr(" (");
                line.putStr(dl.dli_sname);
                if (dl.dli_saddr) {
                    line.putChar('+');
                    line.putHex(uw.frames[i] - reinterpret_cast<uintptr_t>(dl.dli_saddr));
                }
                line.putChar(')');
            }
        } else {
            line.putHex(uw.frames[i]);
        }
        line.putChar('\n');
        write(fd, line.data, line.len);
        line.data[line.len] = '\0';
        __android_log_write(ANDROID_LOG_FATAL, "GodHandCrash", line.data);
    }

    fsync(fd);
    close(fd);
}

void crashSignalHandler(int sig, siginfo_t* info, void* /*ucontext*/) {
    if (!g_crashing.exchange(true, std::memory_order_acq_rel)) {
        writeCrashReportAsyncSafe("Fatal POSIX Signal", sig, info);
    } else {
        // Give the first crashing thread a moment to flush before kernel terminates process
        for (volatile int i = 0; i < 1000000; ++i) {}
    }

    // SA_RESETHAND already restored default disposition, re-raise so debuggerd writes tombstone
    raise(sig);
}
#endif

void crashTerminateHandler() {
    std::string msg = "Uncaught C++ exception / std::terminate()";
    if (auto ep = std::current_exception()) {
        try {
            std::rethrow_exception(ep);
        } catch (const std::exception& e) {
            msg += std::string(": ") + e.what();
        } catch (...) {
            msg += ": (non-std exception)";
        }
    }
#if defined(__ANDROID__)
    if (!g_crashing.exchange(true, std::memory_order_acq_rel)) {
        writeCrashReportAsyncSafe(msg.c_str(), SIGABRT, nullptr);
    }
#else
    godhand_crash_logger_append(msg.c_str());
#endif
    std::abort();
}

} // namespace

extern "C" void godhand_crash_logger_init(const char* cacheDir) {
    if (!cacheDir || !cacheDir[0]) return;

    {
        std::lock_guard<std::mutex> lock(g_crashFileMutex);
        std::filesystem::path dir = std::filesystem::path(cacheDir) / "logs";
        std::error_code ec;
        std::filesystem::create_directories(dir, ec);
        const std::string full = (dir / "crash_log.txt").string();
        std::snprintf(g_crashFilePath, sizeof(g_crashFilePath), "%s", full.c_str());
    }

#if defined(__ANDROID__)
    if (!g_handlersInstalled.exchange(true, std::memory_order_acq_rel)) {
        stack_t ss{};
        ss.ss_sp = g_altStack;
        ss.ss_size = sizeof(g_altStack);
        ss.ss_flags = 0;
        sigaltstack(&ss, nullptr);

        struct sigaction sa{};
        sigemptyset(&sa.sa_mask);
        sa.sa_sigaction = crashSignalHandler;
        sa.sa_flags = SA_SIGINFO | SA_RESETHAND | SA_ONSTACK;

        sigaction(SIGSEGV, &sa, nullptr);
        sigaction(SIGABRT, &sa, nullptr);
        sigaction(SIGBUS, &sa, nullptr);
        sigaction(SIGFPE, &sa, nullptr);
        sigaction(SIGILL, &sa, nullptr);

        std::set_terminate(crashTerminateHandler);
        __android_log_print(ANDROID_LOG_INFO, "GodHandCrash", "Crash logger armed: %s", g_crashFilePath);
    }
#endif
}

extern "C" void godhand_crash_logger_append(const char* text) {
    if (!text || !text[0]) return;
    std::lock_guard<std::mutex> lock(g_crashFileMutex);
    if (g_crashFilePath[0] == '\0') return;

    std::error_code ec;
    const auto sz = std::filesystem::file_size(g_crashFilePath, ec);
    if (!ec && sz > 65536u) {
        if (std::FILE* rf = std::fopen(g_crashFilePath, "rb")) {
            if (std::fseek(rf, static_cast<long>(sz - 49152u), SEEK_SET) == 0) {
                std::string tail(49152u, '\0');
                const size_t n = std::fread(&tail[0], 1, tail.size(), rf);
                tail.resize(n);
                std::fclose(rf);
                if (std::FILE* wf = std::fopen(g_crashFilePath, "wb")) {
                    std::fwrite(tail.data(), 1, tail.size(), wf);
                    std::fclose(wf);
                }
            } else {
                std::fclose(rf);
            }
        }
    }

    if (std::FILE* fp = std::fopen(g_crashFilePath, "ab")) {
        std::fputs(text, fp);
        const size_t len = std::strlen(text);
        if (len == 0 || text[len - 1] != '\n') {
            std::fputc('\n', fp);
        }
        std::fflush(fp);
        std::fclose(fp);
    }
}

extern "C" bool godhand_crash_logger_read(char* outBuf, size_t outSize) {
    if (!outBuf || outSize == 0) return false;
    std::lock_guard<std::mutex> lock(g_crashFileMutex);
    if (g_crashFilePath[0] == '\0') {
        outBuf[0] = '\0';
        return false;
    }

    std::FILE* fp = std::fopen(g_crashFilePath, "rb");
    if (!fp) {
        outBuf[0] = '\0';
        return false;
    }
    std::fseek(fp, 0, SEEK_END);
    const long totalLen = std::ftell(fp);
    if (totalLen <= 0) {
        std::fclose(fp);
        outBuf[0] = '\0';
        return false;
    }
    const long maxCopy = static_cast<long>(outSize - 1);
    const long startOffset = (totalLen > maxCopy) ? (totalLen - maxCopy) : 0;
    std::fseek(fp, startOffset, SEEK_SET);
    const size_t n = std::fread(outBuf, 1, static_cast<size_t>(std::min(totalLen, maxCopy)), fp);
    outBuf[n] = '\0';
    std::fclose(fp);
    return n > 0;
}

extern "C" void godhand_crash_logger_clear() {
    std::lock_guard<std::mutex> lock(g_crashFileMutex);
    if (g_crashFilePath[0] != '\0') {
        std::error_code ec;
        std::filesystem::remove(g_crashFilePath, ec);
    }
}


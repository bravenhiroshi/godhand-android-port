#include "godhand/azel_character.h"
#include "godhand/azel_addresses.h"
#include "godhand/function_hooks.h"
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "runtime/ps2_cd_image.h"

#include <android/log.h>
#include <algorithm>
#include <array>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <initializer_list>
#include <thread>

#define AZEL_LOGI(...) __android_log_print(ANDROID_LOG_INFO, "GodHandAzel", __VA_ARGS__)
#define AZEL_LOGW(...) __android_log_print(ANDROID_LOG_WARN, "GodHandAzel", __VA_ARGS__)

namespace godhand
{
namespace
{
    inline uint32_t readLe32(const uint8_t* p) noexcept
    {
        uint32_t v = 0;
        std::memcpy(&v, p, sizeof(v));
        return v;
    }

    inline uint16_t readLe16(const uint8_t* p) noexcept
    {
        uint16_t v = 0;
        std::memcpy(&v, p, sizeof(v));
        return v;
    }

    inline void writeLe32(uint8_t* p, uint32_t v) noexcept
    {
        std::memcpy(p, &v, sizeof(v));
    }

    inline uint32_t guestReadU32(const uint8_t* rdram, uint32_t addr) noexcept
    {
        uint32_t v = 0;
        std::memcpy(&v, rdram + (addr & azel::kRdramMask), sizeof(v));
        return v;
    }

    inline void guestWriteU32(uint8_t* rdram, uint32_t addr, uint32_t v) noexcept
    {
        std::memcpy(rdram + (addr & azel::kRdramMask), &v, sizeof(v));
    }

    inline float guestReadF32(const uint8_t* rdram, uint32_t addr) noexcept
    {
        float f = 0.0f;
        std::memcpy(&f, rdram + (addr & azel::kRdramMask), sizeof(f));
        return f;
    }

    inline void guestWriteF32(uint8_t* rdram, uint32_t addr, float f) noexcept
    {
        std::memcpy(rdram + (addr & azel::kRdramMask), &f, sizeof(f));
    }

    inline bool isValidGuestPtr(uint32_t addr) noexcept
    {
        const uint32_t phys = addr & azel::kRdramMask;
        return phys >= azel::kMinValidPtr && phys < (azel::kRdramSize - 0x400u);
    }

    inline bool isCutsceneActive(const uint8_t* rdram) noexcept
    {
        return (guestReadU32(rdram, azel::kAddrSysFlags5E4) & azel::kSysFlagEventMask) != 0u;
    }

    std::string readGuestCString(const uint8_t* rdram, uint32_t addr, size_t maxLen = 64u)
    {
        if (!isValidGuestPtr(addr))
            return {};
        const uint32_t phys = addr & azel::kRdramMask;
        const size_t avail = std::min<size_t>(maxLen, azel::kRdramSize - phys);
        std::string out;
        out.reserve(avail);
        for (size_t i = 0; i < avail; ++i)
        {
            const char ch = static_cast<char>(rdram[phys + i]);
            if (ch == '\0')
                break;
            out.push_back(ch);
        }
        return out;
    }

    struct ResPackSlot
    {
        uint32_t offset = 0;
        uint32_t size = 0;
        uint32_t tag = 0;
    };

    bool parseResPack(const std::vector<uint8_t>& buf, uint32_t& outCount, std::vector<ResPackSlot>& outSlots)
    {
        if (buf.size() < 16u)
            return false;
        const uint32_t count = readLe32(buf.data());
        if (count == 0u || count > 8192u)
            return false;
        const size_t tableEnd = 4u + static_cast<size_t>(count) * 8u;
        if (tableEnd > buf.size())
            return false;

        std::vector<uint32_t> sortedOffs;
        sortedOffs.reserve(count);
        outSlots.resize(count);
        for (uint32_t i = 0; i < count; ++i)
        {
            const uint32_t off = readLe32(buf.data() + 4u + i * 4u);
            const uint32_t tag = readLe32(buf.data() + 4u + count * 4u + i * 4u);
            if (off > buf.size())
                return false;
            outSlots[i] = ResPackSlot{off, 0u, tag};
            if (off != 0u)
                sortedOffs.push_back(off);
        }

        std::sort(sortedOffs.begin(), sortedOffs.end());
        sortedOffs.erase(std::unique(sortedOffs.begin(), sortedOffs.end()), sortedOffs.end());

        for (uint32_t i = 0; i < count; ++i)
        {
            const uint32_t off = outSlots[i].offset;
            if (off == 0u)
                continue;
            auto it = std::upper_bound(sortedOffs.begin(), sortedOffs.end(), off);
            const uint32_t nextOff = (it != sortedOffs.end()) ? *it : static_cast<uint32_t>(buf.size());
            outSlots[i].size = nextOff - off;
        }
        outCount = count;
        return true;
    }

    constexpr uint32_t makeTag(const char s[5]) noexcept
    {
        return static_cast<uint32_t>(static_cast<uint8_t>(s[0])) |
               (static_cast<uint32_t>(static_cast<uint8_t>(s[1])) << 8u) |
               (static_cast<uint32_t>(static_cast<uint8_t>(s[2])) << 16u) |
               (static_cast<uint32_t>(static_cast<uint8_t>(s[3])) << 24u);
    }

    inline uint16_t motFrameCount(const std::vector<uint8_t>& buf, uint32_t off, uint32_t sz) noexcept
    {
        if (sz < 8u || static_cast<size_t>(off) + 8u > buf.size())
            return 0u;
        return readLe16(buf.data() + off + 4u);
    }

    struct AliasPair { uint16_t dstSlot; uint16_t fallbackSlot; };
    inline constexpr AliasPair kCompactionAliases[] = {
        {507u, 447u},
        {509u, 455u},
        {517u, 475u},
        {519u, 479u},
        {521u, 483u},
        {539u, 541u},
        {580u, 447u},
        {582u, 455u},
        {584u, 475u},
        {586u, 479u},
        {588u, 483u},
        {561u, 563u},
        {553u, 555u},
        {547u, 543u},
    };

    bool isCorePl00VoiceCue(uint16_t key, uint16_t& outRelCue) noexcept
    {
        if (static_cast<uint16_t>(key - 0xC8u) < 0x21u) {
            outRelCue = static_cast<uint16_t>(key - 0xC8u);
            return true;
        }
        if (static_cast<uint16_t>(key - 0xEEu) < 2u ||
            static_cast<uint16_t>(key - 0xF2u) < 2u ||
            static_cast<uint16_t>(key - 0xF8u) < 2u ||
            key == 0xEAu || key == 0x109u || key == 0x10Bu) {
            outRelCue = static_cast<uint16_t>(key - 0xC8u);
            return true;
        }
        return false;
    }

    uint16_t mapGeneCueToAzelCue(uint16_t geneCue) noexcept
    {
        static constexpr uint8_t kTable[68] = {
            0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F, 0x10, 0x11,
            0x0A, 0x0B, 0x0E, 0x0F, 0x10, 0x11, 0x12, 0x13,
            0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1A, 0x1B,
            0x1C, 0x1D, 0x1E, 0x1F, 0x20, 0x21, 0x22, 0x23,
            0x24, 0x25, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F,
            0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17,
            0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D, 0x1E, 0x1F,
            0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x0E, 0x0F,
            0x10, 0x11, 0x24, 0x25
        };
        if (geneCue < 68u)
            return kTable[geneCue];
        return static_cast<uint16_t>(geneCue % azel::kAzelSesCueCount);
    }

    // cEffectParam layout (SetEffect_0x306528.cpp:222-267):
    //   +0x00..+0x0C : scale XYZ/W (defaults 1.0f, 1.0f, 1.0f, 1.0f)
    //   +0x10..+0x2F : position / rotation offsets
    //   +0x30..+0x3C : colorRGBA floats (r, g, b, a)
    //   +0x40        : scalar size (1.0f)
    //   +0x48..+0x4F : flags / part (-1 = 0xFF at +0x4C, +0x4F = 0xFF)
    uint32_t populateScratchEffectParam(uint8_t* rdram, uint32_t existingParamPtr,
                                        float r, float g, float b, float a, float scaleOverride)
    {
        const uint32_t pack0 = guestReadU32(rdram, azel::kAddrPlayerPack0Ptr);
        if (!isValidGuestPtr(pack0))
            return existingParamPtr;

        const uint32_t dstPtr = (pack0 & azel::kRdramMask) + azel::kScratchEffectParamOff;
        if (dstPtr + 0x80u > azel::kRdramSize)
            return existingParamPtr;

        if (isValidGuestPtr(existingParamPtr))
        {
            std::memcpy(rdram + dstPtr, rdram + (existingParamPtr & azel::kRdramMask), 0x80u);
        }
        else
        {
            std::memset(rdram + dstPtr, 0, 0x80u);
            guestWriteF32(rdram, dstPtr + 0x00u, 1.0f);
            guestWriteF32(rdram, dstPtr + 0x04u, 1.0f);
            guestWriteF32(rdram, dstPtr + 0x08u, 1.0f);
            guestWriteF32(rdram, dstPtr + 0x0Cu, 1.0f);
            guestWriteF32(rdram, dstPtr + 0x1Cu, 1.0f); // vf0.w
            guestWriteF32(rdram, dstPtr + 0x2Cu, 1.0f); // vf0.w
            guestWriteF32(rdram, dstPtr + 0x40u, scaleOverride > 0.0f ? scaleOverride : 1.0f);
            rdram[dstPtr + 0x4Cu] = 0xFFu;
            rdram[dstPtr + 0x4Fu] = 0xFFu;
        }

        guestWriteF32(rdram, dstPtr + 0x30u, r);
        guestWriteF32(rdram, dstPtr + 0x34u, g);
        guestWriteF32(rdram, dstPtr + 0x38u, b);
        guestWriteF32(rdram, dstPtr + 0x3Cu, a);
        if (scaleOverride > 0.0f && !isValidGuestPtr(existingParamPtr))
            guestWriteF32(rdram, dstPtr + 0x40u, scaleOverride);

        return dstPtr;
    }

    void maybeRedirectCutsceneFilename(uint8_t* rdram, R5900Context* ctx, uint32_t namePtr)
    {
        if (!isValidGuestPtr(namePtr))
            return;
        const std::string name = readGuestCString(rdram, namePtr, 48u);
        const char* replacement = nullptr;
        if (name == azel::kPathEl00Dat) replacement = azel::kPathEl25Dat;
        else if (name == azel::kPathEl01Dat) replacement = azel::kPathEl26Dat;
        else if (name == azel::kPathEl02Dat) replacement = azel::kPathEl27Dat;

        if (!replacement)
            return;

        // Write into dedicated scratch slot in Heap A when valid so caller/rodata literals stay immutable
        const uint32_t pack0 = guestReadU32(rdram, azel::kAddrPlayerPack0Ptr);
        if (isValidGuestPtr(pack0))
        {
            const uint32_t scratchPtr = (pack0 & azel::kRdramMask) + azel::kScratchDvdNameOff;
            if (scratchPtr + 16u <= azel::kRdramSize)
            {
                std::memcpy(rdram + scratchPtr, replacement, 12u);
                if (ctx)
                    SET_GPR_U32(ctx, 5, scratchPtr);
                return;
            }
        }
        // Fallback before Heap A pack0 exists (stack string formatted by FileNameFromObjId)
        std::memcpy(rdram + (namePtr & azel::kRdramMask), replacement, 12u);
    }

    bool readHostFileRange(const std::string& path, uint64_t offset, void* dst, size_t size)
    {
        if (path.empty() || !dst || size == 0u)
            return false;
        std::FILE* f = std::fopen(path.c_str(), "rb");
        if (!f)
            return false;
#if defined(_WIN32)
        const bool okSeek = (_fseeki64(f, static_cast<int64_t>(offset), SEEK_SET) == 0);
#else
        const bool okSeek = (fseeko(f, static_cast<off_t>(offset), SEEK_SET) == 0);
#endif
        const bool okRead = okSeek && (std::fread(dst, 1u, size, f) == size);
        std::fclose(f);
        return okRead;
    }

    bool readWholeHostFile(const std::string& path, std::vector<uint8_t>& out)
    {
        std::error_code ec;
        const uintmax_t sz = std::filesystem::file_size(std::filesystem::path(path), ec);
        if (ec || sz == 0u || sz > 32u * 1024u * 1024u)
            return false;
        out.resize(static_cast<size_t>(sz));
        return readHostFileRange(path, 0u, out.data(), out.size());
    }

    std::filesystem::path findHostFileInDirs(const std::vector<std::filesystem::path>& dirs,
                                             std::initializer_list<const char*> names)
    {
        std::error_code ec;
        for (const auto& dir : dirs)
        {
            if (dir.empty())
                continue;
            for (const char* name : names)
            {
                const std::filesystem::path cand = dir / name;
                if (std::filesystem::is_regular_file(cand, ec))
                    return cand;
            }
        }
        return {};
    }

    PS2Runtime::RecompiledFunction s_origPlayerDodgeStep = nullptr;
    PS2Runtime::RecompiledFunction s_origPlayerUnleash = nullptr;
    PS2Runtime::RecompiledFunction s_origDvdReadAlloc = nullptr;
} // namespace

AzelCharacterManager& AzelCharacterManager::instance()
{
    static AzelCharacterManager s_inst;
    return s_inst;
}

void AzelCharacterManager::prewarmAsync()
{
    if (m_gameplayPacksReadyAtomic.load(std::memory_order_acquire))
        return;
    bool expected = false;
    if (!m_prewarmStarted.compare_exchange_strong(expected, true, std::memory_order_acq_rel))
        return;

    std::thread([this]() {
        AZEL_LOGI("Background pre-warm starting for Playable Azel...");
        if (!ensureGameplayPacksBuilt())
        {
            // Allow retry later once PS2Runtime::setIoPaths / cdRoot is ready
            m_prewarmStarted.store(false, std::memory_order_release);
        }
    }).detach();
}

void AzelCharacterManager::setPlayAsCharacter(int characterIndex)
{
    const int clamped = (characterIndex == 1) ? 1 : 0;
    const int prev = m_playAs.exchange(clamped, std::memory_order_relaxed);
    if (clamped == 1)
    {
        m_hasEverActivated.store(true, std::memory_order_relaxed);
        prewarmAsync();
    }
    if (prev != clamped)
    {
        AZEL_LOGI("Play As changed: %s", clamped == 1 ? "Azel" : "Gene");
    }
}

void AzelCharacterManager::setAzelDodgeEnabled(bool enabled)
{
    const bool prev = m_azelDodge.exchange(enabled, std::memory_order_relaxed);
    if (prev != enabled)
    {
        AZEL_LOGI("Azel Dodge changed: %s", enabled ? "ON" : "OFF");
    }
}

void AzelCharacterManager::onGuestReset()
{
    std::lock_guard<std::mutex> lock(m_assetMutex);
    m_hasGeneSnapshot = false;
    m_appliedAzelSession = false;
    m_lastPlayAsApplied = 0;
    m_voiceLoadAttempted = false;
    m_lastPlayerPack0Ptr = 0u;
}

bool AzelCharacterManager::ensureAfsIndexLoaded()
{
    if (m_fstIndexed)
        return true;

    std::vector<uint8_t> fst;
    uint8_t afsHdr[8]{};
    bool useIso = false;
    uint64_t afsBaseBytes = 0;
    std::string afsFilePath;

    PS2CdImage& image = PS2CdImage::instance();
    if (image.isOpen())
    {
        PS2CdImage::Entry fstEntry{};
        PS2CdImage::Entry afsEntry{};
        if (!image.find(azel::kFstFileName, fstEntry) || fstEntry.directory ||
            !image.find(azel::kAfsFileName, afsEntry) || afsEntry.directory)
        {
            AZEL_LOGW("GODHAND.FST or _DATA.AFS not found in PS2CdImage");
            return false;
        }
        fst.resize(static_cast<size_t>(fstEntry.size));
        if (!image.read(static_cast<uint64_t>(fstEntry.lba) * PS2CdImage::kSectorSize, fst.data(), fst.size()))
        {
            AZEL_LOGW("Failed reading GODHAND.FST from PS2CdImage");
            return false;
        }
        useIso = true;
        afsBaseBytes = static_cast<uint64_t>(afsEntry.lba) * PS2CdImage::kSectorSize;
        if (!image.read(afsBaseBytes, afsHdr, sizeof(afsHdr)))
            return false;
    }
    else
    {
        const auto ioPaths = PS2Runtime::getIoPaths();
        std::vector<std::filesystem::path> dirs;
        if (!ioPaths.cdRoot.empty()) dirs.push_back(ioPaths.cdRoot);
        if (!ioPaths.hostRoot.empty()) dirs.push_back(ioPaths.hostRoot);
        if (!ioPaths.elfDirectory.empty()) dirs.push_back(ioPaths.elfDirectory);
        dirs.emplace_back("/data/data/com.owaissseeee.godhand/files/godhand_cache");
        dirs.emplace_back("/data/user/0/com.owaissseeee.godhand/files/godhand_cache");
        dirs.emplace_back("/sdcard/Download/God Hand (USA)");
        dirs.emplace_back("/storage/emulated/0/Download/God Hand (USA)");

        const std::filesystem::path fstPath = findHostFileInDirs(dirs, {"GODHAND.FST", "godhand.fst"});
        const std::filesystem::path afsPath = findHostFileInDirs(
            dirs, {"_DATA.AFS", "_data.afs", "GODHAND.AFS", "godhand.afs"});
        if (fstPath.empty() || afsPath.empty())
        {
            AZEL_LOGW("GODHAND.FST / _DATA.AFS not found in cdRoot (%s)", ioPaths.cdRoot.string().c_str());
            return false;
        }
        if (!readWholeHostFile(fstPath.string(), fst))
        {
            AZEL_LOGW("Failed reading host GODHAND.FST from %s", fstPath.string().c_str());
            return false;
        }
        useIso = false;
        afsBaseBytes = 0u;
        afsFilePath = afsPath.string();
        if (!readHostFileRange(afsFilePath, 0u, afsHdr, sizeof(afsHdr)))
        {
            AZEL_LOGW("Failed reading host AFS header from %s", afsFilePath.c_str());
            return false;
        }
    }

    if (fst.size() < 16u || std::memcmp(fst.data(), "FST\0", 4) != 0)
    {
        AZEL_LOGW("Invalid GODHAND.FST magic");
        return false;
    }

    const uint32_t strOff = readLe32(fst.data() + 8u);
    const uint32_t entOff = readLe32(fst.data() + 12u);
    if (strOff >= fst.size() || entOff >= fst.size())
        return false;

    auto readStr = [&](uint32_t off) -> std::string {
        const size_t base = static_cast<size_t>(strOff) + off;
        if (base >= fst.size())
            return {};
        size_t end = base;
        while (end < fst.size() && fst[end] != 0u)
            ++end;
        return std::string(reinterpret_cast<const char*>(fst.data() + base), end - base);
    };

    m_fstToAfsIdx.clear();
    struct WalkFrame { size_t pos; std::string prefix; };
    std::vector<WalkFrame> stack;
    stack.push_back({entOff, ""});
    while (!stack.empty())
    {
        WalkFrame cur = std::move(stack.back());
        stack.pop_back();
        size_t pos = cur.pos;
        while (pos + 12u <= fst.size())
        {
            const uint8_t typ = fst[pos];
            const uint32_t soff = readLe32(fst.data() + pos + 4u);
            const uint32_t val = readLe32(fst.data() + pos + 8u);
            pos += 12u;
            if (typ == 3u)
                break;
            std::string name = readStr(soff);
            if (typ == 1u)
            {
                const size_t subOff = static_cast<size_t>(entOff) + val;
                if (subOff < fst.size())
                    stack.push_back({subOff, cur.prefix + name + "/"});
            }
            else if (typ == 2u)
            {
                m_fstToAfsIdx[cur.prefix + name] = val;
            }
        }
    }

    if (std::memcmp(afsHdr, "AFS\0", 4) != 0)
        return false;

    const uint32_t numEntries = readLe32(afsHdr + 4u);
    if (numEntries == 0u || numEntries > 8192u)
        return false;

    std::vector<uint8_t> tocRaw(static_cast<size_t>(numEntries) * 8u);
    const bool tocOk = useIso
        ? image.read(afsBaseBytes + 8u, tocRaw.data(), tocRaw.size())
        : readHostFileRange(afsFilePath, 8u, tocRaw.data(), tocRaw.size());
    if (!tocOk)
        return false;

    m_afsToc.resize(numEntries);
    for (uint32_t i = 0; i < numEntries; ++i)
    {
        const uint32_t off = readLe32(tocRaw.data() + i * 8u);
        const uint32_t sz = readLe32(tocRaw.data() + i * 8u + 4u);
        m_afsToc[i] = (static_cast<uint64_t>(sz) << 32u) | static_cast<uint64_t>(off);
    }

    m_useCdImage = useIso;
    m_afsBaseBytes = afsBaseBytes;
    m_afsFilePath = std::move(afsFilePath);
    m_afsEntries = numEntries;
    m_fstIndexed = true;
    AZEL_LOGI("Indexed GODHAND.FST (%zu files) & AFS (%u entries) via %s",
              m_fstToAfsIdx.size(), numEntries, useIso ? "ISO" : m_afsFilePath.c_str());
    return true;
}

bool AzelCharacterManager::readAfsFile(const char* fstPath, std::vector<uint8_t>& out)
{
    if (!ensureAfsIndexLoaded())
        return false;
    auto it = m_fstToAfsIdx.find(fstPath);
    if (it == m_fstToAfsIdx.end() || it->second >= m_afsEntries)
        return false;

    const uint64_t entry = m_afsToc[it->second];
    const uint32_t off = static_cast<uint32_t>(entry & 0xFFFFFFFFu);
    const uint32_t sz = static_cast<uint32_t>(entry >> 32u);
    if (sz == 0u || sz > 16u * 1024u * 1024u)
        return false;

    out.resize(sz);
    const uint64_t byteOff = m_afsBaseBytes + off;
    return m_useCdImage
        ? PS2CdImage::instance().read(byteOff, out.data(), sz)
        : readHostFileRange(m_afsFilePath, byteOff, out.data(), sz);
}

bool AzelCharacterManager::ensureGameplayPacksBuilt()
{
    if (m_gameplayPacksReadyAtomic.load(std::memory_order_acquire))
        return true;

    std::lock_guard<std::mutex> lock(m_assetMutex);
    if (m_gameplayPacksReady)
    {
        m_gameplayPacksReadyAtomic.store(true, std::memory_order_release);
        return true;
    }

    std::vector<uint8_t> pl00;
    std::vector<uint8_t> em56;
    if (!readAfsFile(azel::kPathPl00Dat, pl00) || !readAfsFile(azel::kPathEm56Dat, em56))
    {
        AZEL_LOGW("Failed reading pl/pl00.dat or em/em56.dat from AFS");
        return false;
    }

    if (pl00.size() <= azel::kPlayerPack0BufSize)
    {
        m_genePack0.assign(azel::kPlayerPack0BufSize, 0u);
        std::memcpy(m_genePack0.data(), pl00.data(), pl00.size());
    }
    std::vector<uint8_t> pl01;
    if (readAfsFile(azel::kPathPl01Dat, pl01) && pl01.size() <= azel::kPlayerPack1BufSize)
    {
        m_genePack1.assign(azel::kPlayerPack1BufSize, 0u);
        std::memcpy(m_genePack1.data(), pl01.data(), pl01.size());
    }

    uint32_t plCount = 0;
    uint32_t emCount = 0;
    std::vector<ResPackSlot> plSlots;
    std::vector<ResPackSlot> emSlots;
    if (!parseResPack(pl00, plCount, plSlots) || !parseResPack(em56, emCount, emSlots))
        return false;

    if (plCount < 196u || emCount <= 2405u)
        return false;

    // 1. Build m_azelPack1 from em56 DAT slot 2405 (em7f: [0]=MD 28672B, [1]=TM3 75232B, total 103936B)
    const ResPackSlot& em7fSlot = emSlots[2405];
    if (em7fSlot.size == 0u || em7fSlot.size > azel::kPlayerPack1BufSize)
    {
        AZEL_LOGW("Unexpected em7f size %u", em7fSlot.size);
        return false;
    }
    m_azelPack1.assign(azel::kPlayerPack1BufSize, 0u);
    std::memcpy(m_azelPack1.data(), em56.data() + em7fSlot.offset, em7fSlot.size);

    // 2. Build compacted Azel gameplay ResPack fitting strictly inside <= 0x1E5000 (D_00752C38[0])
    const uint32_t tagMot = makeTag("MOT");
    const uint32_t tagTm3 = makeTag("TM3");
    const uint32_t tagMd  = makeTag("MD\0");
    const uint32_t tagTxe = makeTag("TXE");

    std::array<uint8_t, 64> cleanTxe{};
    cleanTxe[0] = 'T'; cleanTxe[1] = 'X'; cleanTxe[2] = 'E'; cleanTxe[3] = 0;
    cleanTxe[4] = 1;

    struct SlotSource { const std::vector<uint8_t>* buf = nullptr; uint32_t off = 0; uint32_t sz = 0; int32_t aliasOf = -1; };
    std::vector<SlotSource> src(plCount);

    struct EmMotEntry { uint32_t slot; uint16_t frames; uint32_t off; uint32_t sz; };
    std::vector<EmMotEntry> azelSigMots;
    for (uint32_t s = 2565u; s <= 2839u && s < emCount; ++s)
    {
        if ((emSlots[s].tag & 0x00FFFFFFu) == (tagMot & 0x00FFFFFFu) && emSlots[s].size > 0u)
        {
            const uint16_t f = motFrameCount(em56, emSlots[s].offset, emSlots[s].size);
            if (f > 2u && f < 200u)
                azelSigMots.push_back({s, f, emSlots[s].offset, emSlots[s].size});
        }
    }

    for (uint32_t i = 0; i < plCount; ++i)
    {
        if (plSlots[i].size == 0u)
            continue;
        if (i == 0u && (emSlots[0].tag & 0x00FFFFFFu) == (tagTm3 & 0x00FFFFFFu))
        {
            src[i] = {&em56, emSlots[0].offset, emSlots[0].size, -1};
        }
        else if (i == 1u && (emSlots[1].tag & 0x00FFFFFFu) == (tagMd & 0x00FFFFFFu))
        {
            src[i] = {&em56, emSlots[1].offset, emSlots[1].size, -1};
        }
        else if (i == 2u && (plSlots[2].tag & 0x00FFFFFFu) == (tagTxe & 0x00FFFFFFu))
        {
            src[i] = {nullptr, 0u, static_cast<uint32_t>(cleanTxe.size()), -1};
        }
        else if (i == 3u && (emSlots[37].tag & 0x00FFFFFFu) == (tagMot & 0x00FFFFFFu))
        {
            src[i] = {&em56, emSlots[37].offset, emSlots[37].size, -1};
        }
        else
        {
            src[i] = {&pl00, plSlots[i].offset, plSlots[i].size, -1};
        }
    }

    static constexpr uint16_t kSignatureUpgradeSlots[] = {
        32u, 36u, 40u, 44u, 55u, 59u, 63u, 67u, 71u, 75u, 113u, 115u, 119u, 121u
    };
    std::vector<bool> usedSig(azelSigMots.size(), false);
    for (uint16_t plSlot : kSignatureUpgradeSlots)
    {
        if (plSlot >= plCount || plSlots[plSlot].size == 0u)
            continue;
        const uint16_t targetFrames = motFrameCount(pl00, plSlots[plSlot].offset, plSlots[plSlot].size);
        int bestIdx = -1;
        uint32_t bestScore = 0xFFFFFFFFu;
        for (size_t j = 0; j < azelSigMots.size(); ++j)
        {
            if (usedSig[j])
                continue;
            const uint32_t diff = (azelSigMots[j].frames >= targetFrames)
                ? (azelSigMots[j].frames - targetFrames)
                : (targetFrames - azelSigMots[j].frames);
            if (diff <= 4u && azelSigMots[j].sz <= plSlots[plSlot].size + 1024u)
            {
                const uint32_t score = diff * 1024u + azelSigMots[j].sz;
                if (score < bestScore)
                {
                    bestScore = score;
                    bestIdx = static_cast<int>(j);
                }
            }
        }
        if (bestIdx >= 0)
        {
            usedSig[bestIdx] = true;
            src[plSlot] = {&em56, azelSigMots[bestIdx].off, azelSigMots[bestIdx].sz, -1};
        }
    }

    const uint32_t hdrAligned = (4u + plCount * 8u + 63u) & ~63u;
    auto calcTotal = [&]() -> uint32_t {
        uint32_t total = hdrAligned;
        for (uint32_t i = 0; i < plCount; ++i)
        {
            if (src[i].aliasOf >= 0 || plSlots[i].offset == 0u)
                continue;
            total += (src[i].sz + 63u) & ~63u;
        }
        return total;
    };

    for (const AliasPair& ap : kCompactionAliases)
    {
        if (calcTotal() <= azel::kPlayerPack0MaxData)
            break;
        if (ap.dstSlot < plCount && ap.fallbackSlot < plCount && src[ap.fallbackSlot].aliasOf < 0)
            src[ap.dstSlot].aliasOf = static_cast<int32_t>(ap.fallbackSlot);
    }

    const uint32_t finalBytes = calcTotal();
    if (finalBytes > azel::kPlayerPack0MaxData)
    {
        AZEL_LOGW("Compacted Azel ResPack exceeds budget (%u > %u)", finalBytes, azel::kPlayerPack0MaxData);
        return false;
    }

    m_azelPack0.assign(azel::kPlayerPack0BufSize, 0u);
    writeLe32(m_azelPack0.data(), plCount);
    for (uint32_t i = 0; i < plCount; ++i)
        writeLe32(m_azelPack0.data() + 4u + plCount * 4u + i * 4u, plSlots[i].tag);

    uint32_t cursor = hdrAligned;
    std::vector<uint32_t> slotWrittenOff(plCount, 0u);
    for (uint32_t i = 0; i < plCount; ++i)
    {
        if (plSlots[i].offset == 0u || src[i].aliasOf >= 0)
            continue;
        slotWrittenOff[i] = cursor;
        if (i == 2u && src[i].buf == nullptr)
            std::memcpy(m_azelPack0.data() + cursor, cleanTxe.data(), cleanTxe.size());
        else if (src[i].buf != nullptr && src[i].sz > 0u)
            std::memcpy(m_azelPack0.data() + cursor, src[i].buf->data() + src[i].off, src[i].sz);
        cursor += (src[i].sz + 63u) & ~63u;
    }

    for (uint32_t i = 0; i < plCount; ++i)
    {
        const uint32_t off = (src[i].aliasOf >= 0)
            ? slotWrittenOff[static_cast<uint32_t>(src[i].aliasOf)]
            : slotWrittenOff[i];
        writeLe32(m_azelPack0.data() + 4u + i * 4u, off);
    }

    m_gameplayPacksReady = true;
    m_gameplayPacksReadyAtomic.store(true, std::memory_order_release);
    AZEL_LOGI("Built Azel ResPack0=%u B (budget %u B) & Pack1(em7f)=%u B from SLUS-21503 ISO",
              finalBytes, azel::kPlayerPack0MaxData, azel::kPlayerPack1BufSize);
    return true;
}

void AzelCharacterManager::syncSaveLoadoutOnToggle(uint8_t* rdram)
{
    if (!rdram)
        return;

    const int desired = m_playAs.load(std::memory_order_relaxed);
    if (desired == m_lastPlayAsApplied)
        return;

    // Never snapshot/mutate save data while still on the Title Screen (before playerObj spawns!)
    const uint32_t playerObj = guestReadU32(rdram, azel::kAddrPlayerObjPtr);
    if (!isValidGuestPtr(playerObj))
        return;

    uint32_t savePtr = guestReadU32(rdram, azel::kAddrCoreSave);
    if (!isValidGuestPtr(savePtr))
        savePtr = azel::kAddrDefaultSaveData;
    const uint32_t phys = savePtr & azel::kRdramMask;
    if (phys + azel::kSaveSnapshotBytes > azel::kRdramSize)
        return;

    if (desired == 1)
    {
        if (!m_hasGeneSnapshot)
        {
            const uint32_t len = azel::kSaveSnapshotBytes - azel::kSaveOffReelSlot;
            m_geneSaveSnapshot.resize(len);
            std::memcpy(m_geneSaveSnapshot.data(), rdram + phys + azel::kSaveOffReelSlot, len);
            m_hasGeneSnapshot = true;
        }

        if (!m_appliedAzelSession)
        {
            static constexpr uint8_t kAzelStarterSkills[] = {
                0, 1, 2, 3, 4, 5, 10, 11, 14, 15, 18, 22, 26, 30, 34, 38, 42, 48, 54, 60
            };
            for (uint8_t sk : kAzelStarterSkills)
            {
                if (static_cast<int8_t>(rdram[phys + azel::kSaveOffSkill + sk]) < 0)
                    rdram[phys + azel::kSaveOffSkill + sk] = 1u;
            }

            const uint32_t c0 = guestReadU32(rdram, savePtr + azel::kSaveOffCombo);
            if (c0 == 0u || static_cast<int32_t>(c0) < 0)
            {
                static constexpr int32_t kDefaultCombo0[6] = { 1, 2, 10, 14, 18, 22 };
                for (uint32_t k = 0; k < 6u; ++k)
                    guestWriteU32(rdram, savePtr + azel::kSaveOffCombo + k * 4u, static_cast<uint32_t>(kDefaultCombo0[k]));
                rdram[phys + azel::kSaveOffCombo + 0x20u] = 6u;
            }

            uint32_t godReel = guestReadU32(rdram, savePtr + azel::kSaveOffGodReel);
            godReel |= 0x000003FFu;
            guestWriteU32(rdram, savePtr + azel::kSaveOffGodReel, godReel);

            if (rdram[phys + azel::kSaveOffReelSlot] == 0x1Fu)
                rdram[phys + azel::kSaveOffReelSlot] = 1u;
            if (rdram[phys + azel::kSaveOffReelSlot + 1u] == 0x1Fu)
                rdram[phys + azel::kSaveOffReelSlot + 1u] = 2u;
            if (rdram[phys + azel::kSaveOffReelSlot + 2u] == 0x1Fu)
                rdram[phys + azel::kSaveOffReelSlot + 2u] = 4u;

            if (rdram[phys + 0x156u] < 3u)
                rdram[phys + 0x156u] = 3u;
            if (rdram[phys + 0x0A8u] == 0u)
                rdram[phys + 0x0A8u] = 1u;

            m_appliedAzelSession = true;
        }
    }
    else
    {
        if (m_hasGeneSnapshot)
        {
            const uint32_t len = azel::kSaveSnapshotBytes - azel::kSaveOffReelSlot;
            if (m_geneSaveSnapshot.size() == len)
                std::memcpy(rdram + phys + azel::kSaveOffReelSlot, m_geneSaveSnapshot.data(), len);
            m_hasGeneSnapshot = false;
            m_appliedAzelSession = false;
        }
    }

    // Force func_00123460 to respawn unleash/arm VFX cleanly on the next frame
    const uint32_t pp = playerObj & azel::kRdramMask;
    if (pp + azel::kPlOffUnleashVfxSt + 2u <= azel::kRdramSize)
    {
        rdram[pp + azel::kPlOffUnleashVfxSt] = 0u;
        rdram[pp + azel::kPlOffUnleashVfxSt + 1u] = 0u;
    }

    m_lastPlayAsApplied = desired;
}

void AzelCharacterManager::syncResidentPlayerPacksIfSafe(uint8_t* rdram, bool allowSyncBuild)
{
    if (!rdram || isCutsceneActive(rdram))
        return;

    const int playAs = m_playAs.load(std::memory_order_relaxed);
    if (playAs == 0 && !m_hasEverActivated.load(std::memory_order_relaxed))
        return;

    if (!m_gameplayPacksReadyAtomic.load(std::memory_order_acquire))
    {
        if (!allowSyncBuild || playAs == 0)
            return;
        if (!ensureGameplayPacksBuilt())
            return;
    }

    const uint32_t pack0 = guestReadU32(rdram, azel::kAddrPlayerPack0Ptr);
    const uint32_t pack1 = guestReadU32(rdram, azel::kAddrPlayerPack1Ptr);
    if (!isValidGuestPtr(pack0) || !isValidGuestPtr(pack1))
        return;

    const uint32_t p0 = pack0 & azel::kRdramMask;
    const uint32_t p1 = pack1 & azel::kRdramMask;
    if (p0 + azel::kPlayerPack0BufSize > azel::kRdramSize ||
        p1 + azel::kPlayerPack1BufSize > azel::kRdramSize)
        return;

    std::lock_guard<std::mutex> lock(m_assetMutex);
    if (!m_gameplayPacksReady || m_azelPack0.size() != azel::kPlayerPack0BufSize || m_azelPack1.size() != azel::kPlayerPack1BufSize)
        return;

    const bool isCurrentlyAzel = (std::memcmp(rdram + p0, m_azelPack0.data(), 64u) == 0);
    if (playAs == 1 && !isCurrentlyAzel)
    {
        std::memcpy(rdram + p0, m_azelPack0.data(), azel::kPlayerPack0BufSize);
        std::memcpy(rdram + p1, m_azelPack1.data(), azel::kPlayerPack1BufSize);
        m_lastPlayerPack0Ptr = pack0;
        m_voiceLoadAttempted = false;
        AZEL_LOGI("Applied Azel packs into D_00752C38[0]=0x%08x [1]=0x%08x", pack0, pack1);
    }
    else if (playAs == 0 && isCurrentlyAzel &&
             m_genePack0.size() == azel::kPlayerPack0BufSize &&
             m_genePack1.size() == azel::kPlayerPack1BufSize)
    {
        std::memcpy(rdram + p0, m_genePack0.data(), azel::kPlayerPack0BufSize);
        std::memcpy(rdram + p1, m_genePack1.data(), azel::kPlayerPack1BufSize);
        m_lastPlayerPack0Ptr = pack0;
        AZEL_LOGI("Restored Gene packs into D_00752C38[0]=0x%08x [1]=0x%08x", pack0, pack1);
    }
}

void AzelCharacterManager::onFrameTick(uint8_t* rdram, PS2Runtime* /*runtime*/)
{
    if (!rdram)
        return;

    const int playAs = m_playAs.load(std::memory_order_relaxed);
    if (playAs == 0 && m_lastPlayAsApplied == 0 && !m_hasEverActivated.load(std::memory_order_relaxed))
        return;

    if (playAs == 1)
    {
        m_hasEverActivated.store(true, std::memory_order_relaxed);
        prewarmAsync();
    }

    const uint32_t pack0Ptr = guestReadU32(rdram, azel::kAddrPlayerPack0Ptr);
    if (pack0Ptr != m_lastPlayerPack0Ptr)
    {
        m_lastPlayerPack0Ptr = pack0Ptr;
        m_voiceLoadAttempted = false;
    }

    const uint32_t playerObj = guestReadU32(rdram, azel::kAddrPlayerObjPtr);
    if (!isValidGuestPtr(playerObj))
    {
        // Safe between stages / Title Screen / retry before pl00 model binds to VRAM
        syncResidentPlayerPacksIfSafe(rdram, false);
    }

    syncSaveLoadoutOnToggle(rdram);
}

void AzelCharacterManager::onPlayerModelInitEntry(uint8_t* rdram, R5900Context* /*ctx*/)
{
    syncResidentPlayerPacksIfSafe(rdram, true);
}

bool AzelCharacterManager::onPlayerPackLoadEntry(uint8_t* rdram, R5900Context* ctx, PS2Runtime* /*runtime*/)
{
    if (!isPlayableAzel() || !rdram || !ctx)
        return false;
    if (!ensureGameplayPacksBuilt())
        return false;

    const uint32_t pack0 = guestReadU32(rdram, azel::kAddrPlayerPack0Ptr);
    const uint32_t pack1 = guestReadU32(rdram, azel::kAddrPlayerPack1Ptr);
    if (!isValidGuestPtr(pack0) || !isValidGuestPtr(pack1))
        return false;

    const uint32_t p0 = pack0 & azel::kRdramMask;
    const uint32_t p1 = pack1 & azel::kRdramMask;
    if (p0 + azel::kPlayerPack0BufSize > azel::kRdramSize ||
        p1 + azel::kPlayerPack1BufSize > azel::kRdramSize)
        return false;

    {
        std::lock_guard<std::mutex> lock(m_assetMutex);
        std::memcpy(rdram + p0, m_azelPack0.data(), azel::kPlayerPack0BufSize);
        std::memcpy(rdram + p1, m_azelPack1.data(), azel::kPlayerPack1BufSize);
        m_lastPlayerPack0Ptr = pack0;
        m_voiceLoadAttempted = false;
    }

    AZEL_LOGI("Loaded Azel gameplay packs into D_00752C38[0]=0x%08x [1]=0x%08x", pack0, pack1);
    ctx->pc = GPR_U32(ctx, 31);
    return true;
}

void AzelCharacterManager::onDvdReadEntry(uint8_t* rdram, R5900Context* ctx, uint32_t nameGuestPtr)
{
    if (!isPlayableAzel() || !rdram)
        return;
    maybeRedirectCutsceneFilename(rdram, ctx, nameGuestPtr);
}

void AzelCharacterManager::onSndUpdateEntry(uint8_t* rdram, R5900Context* ctx, PS2Runtime* runtime)
{
    if (!isPlayableAzel() || !rdram || !ctx || !runtime || m_voiceLoadAttempted)
        return;

    // Only attempt once in-game with valid player & non-cutscene, AFTER core/pl00 banks are alive.
    if (isCutsceneActive(rdram))
        return;
    const uint32_t playerObj = guestReadU32(rdram, azel::kAddrPlayerObjPtr);
    const uint32_t pack0 = guestReadU32(rdram, azel::kAddrPlayerPack0Ptr);
    if (!isValidGuestPtr(playerObj) || !isValidGuestPtr(pack0))
        return;

    const uint32_t slot0State = guestReadU32(rdram, azel::kAddrSndMgr + azel::kSndOffSeTable);
    const uint32_t slot3State = guestReadU32(rdram, azel::kAddrSndMgr + azel::kSndOffSeTable + 3u * azel::kSndSeEntryStride);
    const uint32_t slot4Addr  = azel::kAddrSndMgr + azel::kSndOffSeTable +
                                static_cast<uint32_t>(azel::kSndSlotAzelVoice) * azel::kSndSeEntryStride;
    const uint32_t slot4State = guestReadU32(rdram, slot4Addr);
    if ((slot0State & 2u) == 0u || (slot3State & 2u) == 0u || slot4State != 0u)
        return;

    const uint32_t nameGuestPtr = (pack0 & azel::kRdramMask) + azel::kScratchSeNameOff;
    if (nameGuestPtr + 16u > azel::kRdramSize)
        return;

    m_voiceLoadAttempted = true;
    auto fn = runtime->lookupFunction(azel::kFnSndSeDataLoadFile);
    if (!fn)
        return;

    std::memcpy(rdram + nameGuestPtr, "em56\0", 5u);

    // Save COMPLETE R5900Context so caller (cSnd_update) cannot suffer any clobbered register
    const R5900Context savedCtx = *ctx;
    SET_GPR_U32(ctx, 4, slot4Addr);
    SET_GPR_S32(ctx, 5, azel::kSndSlotAzelVoice);
    SET_GPR_U32(ctx, 6, nameGuestPtr);
    SET_GPR_U32(ctx, 31, savedCtx.pc);
    ctx->pc = azel::kFnSndSeDataLoadFile;
    fn(rdram, ctx, runtime);
    if (ctx->pc != 0u)
        *ctx = savedCtx;
    AZEL_LOGI("Requested in-game cSeData_LoadFile(slot=4, \"em56\")");
}

void AzelCharacterManager::onSeVoiceSetupEntry(uint8_t* rdram, R5900Context* ctx, PS2Runtime* /*runtime*/)
{
    // Strictly pure register remap — NEVER call nested guest functions from inside voice setup!
    if (!isPlayableAzel() || !rdram || !ctx || isCutsceneActive(rdram))
        return;

    const uint32_t slot4Addr = azel::kAddrSndMgr + azel::kSndOffSeTable +
                               static_cast<uint32_t>(azel::kSndSlotAzelVoice) * azel::kSndSeEntryStride;
    const uint32_t slot4State = guestReadU32(rdram, slot4Addr);
    if ((slot4State & 2u) == 0u)
        return;

    const int16_t blk = static_cast<int16_t>(GPR_S32(ctx, 5));
    const uint16_t key = static_cast<uint16_t>(GPR_S32(ctx, 6));

    uint16_t relCue = 0;
    bool redirect = false;
    if (blk == azel::kSndSlotPlayerPl00)
    {
        relCue = key;
        redirect = true;
    }
    else if (blk == azel::kSndSlotCore && isCorePl00VoiceCue(key, relCue))
    {
        redirect = true;
    }

    if (redirect)
    {
        const uint16_t azelCue = mapGeneCueToAzelCue(relCue);
        SET_GPR_S32(ctx, 5, azel::kSndSlotAzelVoice);
        SET_GPR_S32(ctx, 6, static_cast<int32_t>(azelCue));
    }
}

void AzelCharacterManager::onSetEffectEntry(uint8_t* rdram, R5900Context* ctx)
{
    if (!isPlayableAzel() || !rdram || !ctx || isCutsceneActive(rdram))
        return;

    const int32_t kind = GPR_S32(ctx, 4);
    const int32_t id = GPR_S32(ctx, 5);
    const uint32_t owner = GPR_U32(ctx, 6);
    const uint32_t paramPtr = GPR_U32(ctx, 7);
    const uint32_t playerObj = guestReadU32(rdram, azel::kAddrPlayerObjPtr);

    if (kind != 0 || !isValidGuestPtr(playerObj) || owner != playerObj)
        return;

    // Redirect Gene's golden God Hand VFX IDs directly to Devil Hand's native crimson fire VFX IDs
    if (id == azel::kVfxUnleashAuraNormal)
    {
        SET_GPR_S32(ctx, 5, azel::kVfxUnleashAuraDevil);
    }
    else if (id == azel::kVfxArmGlowNormal)
    {
        SET_GPR_S32(ctx, 5, azel::kVfxArmGlowDevil);
    }
    else if (id == azel::kVfxUnleashBurstStartNormal)
    {
        SET_GPR_S32(ctx, 5, azel::kVfxUnleashBurstStartDevil);
    }
    else if (id == azel::kVfxUnleashBurstEndNormal)
    {
        SET_GPR_S32(ctx, 5, azel::kVfxUnleashBurstEndDevil);
    }
    else if (id == azel::kVfxDodgeRight || id == azel::kVfxDodgeLeft || id == azel::kVfxDodgeBackflip)
    {
        const uint32_t p = populateScratchEffectParam(rdram, paramPtr, 1.0f, 0.14f, 0.10f, 0.90f, 1.25f);
        SET_GPR_U32(ctx, 7, p);
    }
}

bool AzelCharacterManager::onSetMeshDisplayEntry(uint8_t* rdram, R5900Context* ctx)
{
    if (!isPlayableAzel() || !rdram || !ctx)
        return false;

    const uint32_t model = GPR_U32(ctx, 4);
    const uint32_t namePtr = GPR_U32(ctx, 5);
    const int32_t show = GPR_S32(ctx, 6);
    const uint32_t playerObj = guestReadU32(rdram, azel::kAddrPlayerObjPtr);

    if (!isValidGuestPtr(playerObj) || model != playerObj || isCutsceneActive(rdram))
        return false;

    const std::string mesh = readGuestCString(rdram, namePtr, 24u);
    if (mesh == "RH_00" && show == 0)
    {
        SET_GPR_S32(ctx, 2, 0);
        ctx->pc = GPR_U32(ctx, 31);
        return true;
    }
    return false;
}

void AzelCharacterManager::onMoveMotionCutsceneGuard(uint8_t* rdram, R5900Context* ctx)
{
    if (!isPlayableAzel() || !rdram || !ctx || !isCutsceneActive(rdram))
        return;

    const uint32_t self = GPR_U32(ctx, 4);
    if (!isValidGuestPtr(self))
        return;
    const uint32_t p = self & azel::kRdramMask;
    const uint8_t partNum = rdram[p + 0x2B4u];
    if (partNum != 41u)
        return;

    const uint32_t motPtr = guestReadU32(rdram, p + 0x428u);
    if (!isValidGuestPtr(motPtr))
        return;
    const uint32_t mp = motPtr & azel::kRdramMask;
    if (mp + 0x20u >= azel::kRdramSize || std::memcmp(rdram + mp, "mtb3", 4) != 0)
        return;

    uint32_t off = 0x08u;
    int maxPart = -1;
    for (uint32_t i = 0; i < 64u && (mp + off + 16u) <= azel::kRdramSize; ++i)
    {
        const int8_t part = static_cast<int8_t>(rdram[mp + off]);
        const uint8_t kind = rdram[mp + off + 1u];
        if (part == -1 && (kind & 0x0Fu) == 1u && i > 0u)
            break;
        if (part > maxPart)
            maxPart = part;
        const uint16_t kcnt = readLe16(rdram + mp + off + 2u);
        if (kcnt == 0u)
            break;
        off += 16u;
    }
    if (maxPart == 32)
    {
        off = 0x08u;
        for (uint32_t i = 0; i < 64u && (mp + off + 16u) <= azel::kRdramSize; ++i)
        {
            const int8_t part = static_cast<int8_t>(rdram[mp + off]);
            if (part == 32)
                rdram[mp + off] = 0xFFu;
            const uint8_t kind = rdram[mp + off + 1u];
            if (part == -1 && (kind & 0x0Fu) == 1u && i > 0u)
                break;
            off += 16u;
        }
    }
}

void AzelCharacterManager::onPlayerAuraTickEntry(uint8_t* /*rdram*/, R5900Context* /*ctx*/)
{
}

void AzelCharacterManager::attachHooks(PS2Runtime& runtime)
{
    if (runtime.hasFunction(azel::kFnPlayerDodgeStep))
    {
        s_origPlayerDodgeStep = FunctionHooks::instance().original(azel::kFnPlayerDodgeStep);
        if (!s_origPlayerDodgeStep)
            s_origPlayerDodgeStep = runtime.lookupFunction(azel::kFnPlayerDodgeStep);

        FunctionHooks::instance().replace(
            azel::kFnPlayerDodgeStep,
            "azel_player_dodge_0x10cd38",
            [](uint8_t* rdram, R5900Context* ctx, PS2Runtime* rt) {
                auto& mgr = AzelCharacterManager::instance();
                if (!mgr.isAzelDodgeActive())
                {
                    if (s_origPlayerDodgeStep) s_origPlayerDodgeStep(rdram, ctx, rt);
                    return;
                }

                const uint32_t self = GPR_U32(ctx, 4);
                const bool validSelf = isValidGuestPtr(self);
                const uint32_t p = self & azel::kRdramMask;
                const uint8_t stepBefore = validSelf ? rdram[p + azel::kPlOffStep] : 0u;
                const uint8_t stepArg    = validSelf ? rdram[p + azel::kPlOffStepArg] : 0u;

                if (validSelf && stepBefore == 1u && stepArg >= 1u && stepArg <= 3u)
                {
                    const float targetScale = (stepArg == 1u) ? 1.92f : 1.82f;
                    guestWriteF32(rdram, p + azel::kPlOffStepScale, targetScale);
                    guestWriteF32(rdram, p + azel::kPlOffMotionSpeed, 1.18f);
                }

                if (s_origPlayerDodgeStep)
                    s_origPlayerDodgeStep(rdram, ctx, rt);

                if (validSelf && stepBefore == 0u && stepArg >= 1u && stepArg <= 3u)
                {
                    const float targetScale = (stepArg == 1u) ? 1.92f : 1.82f;
                    guestWriteF32(rdram, p + azel::kPlOffStepScale, targetScale);
                    guestWriteF32(rdram, p + azel::kPlOffMotionSpeed, 1.18f);

                    const float minIFrames = (stepArg == 1u) ? 16.0f : 8.0f;
                    const float curFlash = guestReadF32(rdram, p + azel::kPlOffHitFlash);
                    if (curFlash < minIFrames)
                        guestWriteF32(rdram, p + azel::kPlOffHitFlash, minIFrames);
                }
            },
            ReplacementStatus::Native,
            "Azel quick-step dodge scaling & crimson trail (30/60fps collision-safe)");
    }

    if (runtime.hasFunction(azel::kFnDvdReadAlloc))
    {
        s_origDvdReadAlloc = runtime.lookupFunction(azel::kFnDvdReadAlloc);
        FunctionHooks::instance().replace(
            azel::kFnDvdReadAlloc,
            "azel_cDvd_ReadAlloc_0x200cb0",
            [](uint8_t* rdram, R5900Context* ctx, PS2Runtime* rt) {
                AzelCharacterManager::instance().onDvdReadEntry(rdram, ctx, GPR_U32(ctx, 5));
                if (s_origDvdReadAlloc)
                    s_origDvdReadAlloc(rdram, ctx, rt);
            },
            ReplacementStatus::Native,
            "Cutscene model swap el/el00..02 -> el/el25..27 when Play As == Azel");
    }

    if (runtime.hasFunction(azel::kFnPlayerUnleash))
    {
        s_origPlayerUnleash = runtime.lookupFunction(azel::kFnPlayerUnleash);
        FunctionHooks::instance().replace(
            azel::kFnPlayerUnleash,
            "azel_player_unleash_0x1142e0",
            [](uint8_t* rdram, R5900Context* ctx, PS2Runtime* rt) {
                auto& mgr = AzelCharacterManager::instance();
                if (mgr.isPlayableAzel())
                {
                    const float curHeat = guestReadF32(rdram, azel::kAddrHeatSys);
                    if (curHeat < 100.0f)
                        guestWriteF32(rdram, azel::kAddrHeatSys, 100.0f);
                }
                if (s_origPlayerUnleash)
                    s_origPlayerUnleash(rdram, ctx, rt);
            },
            ReplacementStatus::Native,
            "Allow Azel Devil Hand unleash activation anytime");
    }
}

} // namespace godhand

// app/src/main/cpp/src/godhand/crash_logger.h
#pragma once

#include <cstddef>

#ifdef __cplusplus
extern "C" {
#endif

// Initializes crash log paths inside <cacheDir>/logs/crash_log.txt and installs
// async-signal-safe POSIX crash handlers + std::terminate handler (idempotent).
void godhand_crash_logger_init(const char* cacheDir);

// Appends a structured diagnostic/JVM/exit report line block to crash_log.txt.
void godhand_crash_logger_append(const char* text);

// Reads crash_log.txt into outBuf. Returns true if non-empty.
bool godhand_crash_logger_read(char* outBuf, size_t outSize);

// Clears crash_log.txt (used only on whole-APK exit or explicit user Clear).
void godhand_crash_logger_clear();

#ifdef __cplusplus
}
#endif


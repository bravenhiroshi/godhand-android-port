#pragma once

#include <cstdint>

#include "runtime/ps2_native_draw.h"

struct VU1State;

// Native VU1 programs: a game registers hand-written replacements for microprograms it knows; a run that starts at
// a registered entry of a matching program goes to the native function instead of the compiled (AOT) code, which
// stays the fallback for everything else. PS2X_VU1_NATIVE: unset, programs marked checked; 1, all; 0, none.
//
// A native function receives the VU state at entry (no pending writes) and leaves registers, flags, pc, data memory,
// kicked GIF packets, and exact cycle count as the AOT code would at its end.
struct Vu1NativeRun
{
    VU1State *state = nullptr;     // registers in and out (vf, vi, acc, q, p, i, clip, mac, status, pc, top, itop)
    const uint8_t *code = nullptr; // VU1 micro memory (the program reads patchable instructions from it)
    uint8_t *data = nullptr;       // VU1 data memory
    uint32_t dataSize = 0;         // 16 KB
    uint64_t budget = 0;           // VU cycles this call may take; if exceeded, return false
    uint64_t cycles = 0;           // out: VU cycles from entry to end, including final XGKICK transfer
    // XGKICK: sends the GIF packet at qwordAddress on PATH1 now. Data memory must already hold the packet.
    void (*kick)(void *user, uint32_t qwordAddress, uint32_t kickPc) = nullptr;
    void *user = nullptr;
    NativeDrawSink draw = nullptr;
    void *drawUser = nullptr;
    uint32_t decline = 0;
};

enum Vu1Decline : uint32_t
{
    kVu1DeclineNone,
    kVu1DeclineDataSize,
    kVu1DeclineBatchRange,
    kVu1DeclinePower,
    kVu1DeclineClipMask,
    kVu1DeclineBones,
    kVu1DeclineSaturation,
    kVu1DeclineBudget,
    kVu1DeclineHeaderTag,
    kVu1DeclineTransform,
    kVu1DeclineMidProgram,
    kVu1DeclineCount
};
inline constexpr const char *kVu1DeclineNames[kVu1DeclineCount] = {
    "none", "data size", "batch range", "power", "clip mask", "bones", "saturation", "budget", "header tag", "transform",
    "mid-program"};
inline bool vu1Decline(Vu1NativeRun &run, uint32_t why)
{
    run.decline = why;
    return false;
}

// false: declined before changing anything (the AOT runs the program instead).
using Vu1NativeProgram = bool (*)(Vu1NativeRun &run);

struct Vu1NativeEntry
{
    const char *name = nullptr;
    // Recognized by code bytes [codeBegin, codeEnd) FNV-1a 64 hash after zeroing patchable words in variable[].
    uint32_t codeBegin = 0;
    uint32_t codeEnd = 0;
    uint64_t codeHash = 0;
    uint32_t variable[4] = {};
    uint32_t variableCount = 0;
    uint32_t entryPcs[4] = {}; // byte addresses where a run may start (MSCAL / MSCNT)
    uint32_t entryCount = 0;
    Vu1NativeProgram program = nullptr;
    bool checked = false; // checked in the game: enabled without PS2X_VU1_NATIVE=1
};

void registerVu1NativeProgram(const Vu1NativeEntry &entry);
uint64_t vu1NativeCodeHash(const uint8_t *code, const Vu1NativeEntry &entry);


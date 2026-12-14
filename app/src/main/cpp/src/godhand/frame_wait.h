#pragma once

#include "ps2_runtime.h"

namespace kamite
{
    // The main loop's wait for the next frame without spinning (frame_wait.cpp).
    // KAMITE_FRAME_WAIT=0 disables idle cycle skipping and restores busy spinning.
    void installFrameWait();

    void frameWaitVblankWord(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void frameWaitVblank(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void frameWaitTimerWord(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void frameWaitTimer(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);

    // Advances idle EE cycles while VSync2 (0x3B01C0) polls INTC_STAT bit 2.
    void vsync2WaitIdle(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}


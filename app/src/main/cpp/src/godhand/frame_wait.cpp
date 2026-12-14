// The main loop's wait for the next frame, without the spin (ported from God-Hand-Rearmed).
//
// func_0030AC40 waits for the next frame in one of four spins (0x30AD98, 0x30ADD8, 0x30AE38, 0x30AE78):
//   `while (counter < target) func_002B4BC0(&D_005E79D0);`
// The counter is raised only by an interrupt handler: D_00753D80 by the vblank-start handler, D_00753D88
// by the timer-0 handler at 0x30D190; the target is GameWork+0x569 or its copy at +0x570.
// When no movie is playing (D_005E79D0 + 0x90 == 0), skipping idle cycles advances EE time directly to
// the next timer / VSync deadline instead of spinning in host CPU cycles.

#include "godhand/frame_wait.h"
#include "godhand/frame_patches.h"
#include "godhand/game_layout.h"
#include "godhand/log.h"
#include "runtime/ee_scheduler.h"

#include <cstdlib>
#include <cstring>

namespace kamite
{
    namespace
    {
        constexpr uint32_t kMovieManager = 0x5E79D0u;
        constexpr uint32_t kMoviePolls = 0x90u;
        constexpr uint32_t kVblankCount = 0x753D80u;
        constexpr uint32_t kTimerCount = 0x753D88u;
        constexpr uint32_t kTargetWord = game::GameWork::address(0x570u);
        constexpr uint32_t kTargetByte = game::GameWork::address(game::GameWork::kVblankDivider);

        bool g_on = true; // KAMITE_FRAME_WAIT=0: keep the game's own spin

        inline uint32_t read32(const uint8_t *rdram, uint32_t address)
        {
            uint32_t value = 0u;
            std::memcpy(&value, rdram + address, sizeof(value));
            return value;
        }

        template <uint32_t kCounter, bool kByteTarget>
        inline void frameWait(uint8_t *rdram, R5900Context *, PS2Runtime *runtime)
        {
            if (!g_on || !rdram || !runtime || rdram[kMovieManager + kMoviePolls] != 0u)
                return; // a movie plays: its server runs in the poll every time round
            const uint32_t target = kByteTarget ? rdram[kTargetByte] : read32(rdram, kTargetWord);
            if (read32(rdram, kCounter) >= target)
                return;
            runtime->eeScheduler().skipIdleCycles();
        }
    }

    void frameWaitVblankWord(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        frameWait<kVblankCount, false>(rdram, ctx, runtime);
    }

    void frameWaitVblank(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        frameWait<kVblankCount, true>(rdram, ctx, runtime);
    }

    void frameWaitTimerWord(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        frameWait<kTimerCount, false>(rdram, ctx, runtime);
    }

    void frameWaitTimer(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        frameWait<kTimerCount, true>(rdram, ctx, runtime);
    }

    void vsync2WaitIdle(uint8_t * /*rdram*/, R5900Context *, PS2Runtime *runtime)
    {
        if (!g_on || !runtime)
            return;
        runtime->eeScheduler().skipIdleCycles();
    }

    void installFrameWait()
    {
        const char *value = std::getenv("KAMITE_FRAME_WAIT");
        g_on = !(value && *value == '0');
        ps2xRegisterHostHook("km_frame_wait_vblank_word", &frameWaitVblankWord); // 0x30ADA0
        ps2xRegisterHostHook("km_frame_wait_vblank", &frameWaitVblank);          // 0x30ADE0
        ps2xRegisterHostHook("km_frame_wait_timer_word", &frameWaitTimerWord);   // 0x30AE40
        ps2xRegisterHostHook("km_frame_wait_timer", &frameWaitTimer);            // 0x30AE80
        if (!g_on)
            GH_INFO(Boot, "[frame-wait] off (KAMITE_FRAME_WAIT=0): the main loop spins until the next frame");
    }
}


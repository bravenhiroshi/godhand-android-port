#pragma once

#include "godhand/game_layout.h"
#include "kamite/game/frame_rate.h"
#include "kamite/game/view/view.h"
#include "kamite/native/ee_ctx.h"
#include "kamite/native/native_function.h"

#include <cstdint>

namespace kamite::game
{
    namespace ee = kamite::native::ee;

    template <class Env>
    KM_NATIVE_INLINE uint32_t frameCounter(Env &env)
    {
        constexpr uint32_t counter = GameWork::address(GameWork::kFrameCount) & PS2_RAM_MASK;
        return ee::read32(env, counter);
    }

    template <class Env>
    KM_NATIVE_INLINE void backEdge(Env &env) { env.checkpoint(32u); }

    template <class Env>
    KM_NATIVE_INLINE void guestCall(Env &env) { env.call(); }

    KM_NATIVE_INLINE bool returnToCaller(R5900Context *ctx)
    {
        ctx->pc = ee::u32(ctx, ee::ra);
        ctx->in_delay_slot = false;
        return true;
    }

    KM_NATIVE_INLINE bool recordAt(uint32_t address, uint32_t size, uint32_t &offset)
    {
        return kamite::native::plainRam(address, size, offset);
    }
}


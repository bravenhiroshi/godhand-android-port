#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: _sceMpegStopIpuDma
// Address: 0x39c228 - 0x39c2c8
void _sceMpegStopIpuDma_0x39c228(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_sceMpegStopIpuDma_0x39c228");
#endif

    if (__builtin_expect(ctx->pc != 0x39c228u, 0)) {
        switch (ctx->pc) {
            case 0x39c238u: goto label_39c238;
            case 0x39c294u: goto label_39c294;
            default: break;
        }
    }

    ctx->pc = 0x39c228u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39c228: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x39c22c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39C22Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x39c230: 0xc0ed8e8  jal         func_3B63A0
    SET_GPR_U32(ctx, 31, 0x39C238u);
    if (!runtime->callDirectStatic(rdram, ctx, &DIntr_0x3b63a0, 0x3b63a0u, 0x39c238u)) {
        return;
    }
    ctx->pc = 0x39C238u;
label_39c238:
    {
        uint64_t bb_r7 = 0;
        // 0x39c238: 0x3c071000  lui         $a3, 0x1000
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39c23c: 0x3c040001  lui         $a0, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        // 0x39c240: 0x34e7f520  ori         $a3, $a3, 0xF520
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | (uint64_t)(uint16_t)62752));
        // 0x39c244: 0x3c081000  lui         $t0, 0x1000
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4096 << 16));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x39c248: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x39c248u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x39c24c: 0x3508f590  ori         $t0, $t0, 0xF590
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 | (uint64_t)(uint16_t)62864));
        // 0x39c250: 0x3c051000  lui         $a1, 0x1000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39c254: 0x3c061000  lui         $a2, 0x1000
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
        // 0x39c258: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 4)));
        // 0x39c25c: 0x34a5b000  ori         $a1, $a1, 0xB000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)45056));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x39c260: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x39c260u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3));
    // 0x39c264: 0x34c6b400  ori         $a2, $a2, 0xB400
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)46080);
    // 0x39c268: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x39c268u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 0));
    // 0x39c26c: 0x3c04fffe  lui         $a0, 0xFFFE
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
    // 0x39c270: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x39c270u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 0));
    // 0x39c274: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x39c278: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x39c278u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x39c27c: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 4)));
        // 0x39c280: 0xad030000  sw          $v1, 0x0($t0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 8), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39C280u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39c284: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x39c284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39c288: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x39c284) {
            ctx->pc = 0x39C298u;
            goto label_39c298;
        }
    }
    // 0x39c28c: 0xc0ed8fc  jal         func_3B63F0
    SET_GPR_U32(ctx, 31, 0x39C294u);
    if (!runtime->callDirectStatic(rdram, ctx, &EIntr_0x3b63f0, 0x3b63f0u, 0x39c294u)) {
        return;
    }
label_39c294:
    // 0x39c294: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x39c294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_39c298:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x39c298: 0x3c041000  lui         $a0, 0x1000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39c29c: 0x3442b020  ori         $v0, $v0, 0xB020
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)45088));
        // 0x39c2a0: 0x3484b420  ori         $a0, $a0, 0xB420
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)46112));
        // 0x39c2a4: 0xac400000  sw          $zero, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x39C2A4u);
        // 0x39c2a8: 0x3c031000  lui         $v1, 0x1000
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x39c2ac: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x39c2acu;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 0));
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x39c2b0: 0x34632010  ori         $v1, $v1, 0x2010
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)8208));
        // 0x39c2b4: 0x3c024000  lui         $v0, 0x4000
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        // 0x39c2b8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39C2B8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39c2bc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x39c2bcu;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 2));
    // 0x39c2c0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39c2c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C2C8u;
}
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

// Function: func_0030B698
// Address: 0x30b698 - 0x30b728
void func_0030B698_0x30b698(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0030B698_0x30b698");
#endif

    if (__builtin_expect(ctx->pc != 0x30b698u, 0)) {
        switch (ctx->pc) {
            case 0x30b6c0u: goto label_30b6c0;
            case 0x30b6ccu: goto label_30b6cc;
            case 0x30b6e8u: goto label_30b6e8;
            case 0x30b6f8u: goto label_30b6f8;
            case 0x30b708u: goto label_30b708;
            case 0x30b710u: goto label_30b710;
            case 0x30b718u: goto label_30b718;
            default: break;
        }
    }

    ctx->pc = 0x30b698u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30b698: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x30b69c: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x30b6a0: 0x8c627a24  lw          $v0, 0x7A24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A24u)))));
        // 0x30b6a4: 0x3c040075  lui         $a0, 0x75
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x30b6a8: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B6A8u);
        // 0x30b6ac: 0x24844c80  addiu       $a0, $a0, 0x4C80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 19584)))));
        // 0x30b6b0: 0x34424000  ori         $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16384));
        // 0x30b6b4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B6B4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x30b6b8: 0xc0c683a  jal         func_31A0E8
    SET_GPR_U32(ctx, 31, 0x30B6C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B6B8u;
    // 0x30b6bc: 0xac627a24  sw          $v0, 0x7A24($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 31268), GPR_U32(ctx, 2), 0x30b6bcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A0E8_0x31a0e8, 0x31a0e8u, 0x30b6c0u)) {
        return;
    }
label_30b6c0:
    // 0x30b6c0: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x30b6c4: 0xc0b0ca0  jal         func_2C3280
    SET_GPR_U32(ctx, 31, 0x30B6CCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B6C4u;
    // 0x30b6c8: 0x8c442f84  lw          $a0, 0x2F84($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12164), 0x30b6c8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &InitSubBufferPool_2C3280_0x2c3280, 0x2c3280u, 0x30b6ccu)) {
        return;
    }
    ctx->pc = 0x30B6CCu;
label_30b6cc:
    {
        uint64_t bb_r16 = 0;
        // 0x30b6cc: 0x3c100075  lui         $s0, 0x75
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x30b6d0: 0x24070020  addiu       $a3, $zero, 0x20
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x30b6d4: 0x26102c00  addiu       $s0, $s0, 0x2C00
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 11264)))));
        // 0x30b6d8: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x30b6dc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x30b6e0: 0xc0b543a  jal         func_2D50E8
        SET_GPR_U32(ctx, 31, 0x30B6E8u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x30b6e4: 0x24063000  addiu       $a2, $zero, 0x3000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    if (!runtime->callDirectStatic(rdram, ctx, &EntTable_init_0x2d50e8, 0x2d50e8u, 0x30b6e8u)) {
        return;
    }
label_30b6e8:
    // 0x30b6e8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b6ec: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b6f0: 0xc0b5470  jal         func_2D51C0
    SET_GPR_U32(ctx, 31, 0x30B6F8u);
    // 0x30b6f4: 0x34068000  ori         $a2, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D51C0_0x2d51c0, 0x2d51c0u, 0x30b6f8u)) {
        return;
    }
label_30b6f8:
    // 0x30b6f8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b6fc: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30b700: 0xc0b5470  jal         func_2D51C0
    SET_GPR_U32(ctx, 31, 0x30B708u);
    // 0x30b704: 0x34068000  ori         $a2, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D51C0_0x2d51c0, 0x2d51c0u, 0x30b708u)) {
        return;
    }
label_30b708:
    // 0x30b708: 0xc0b547c  jal         func_2D51F0
    SET_GPR_U32(ctx, 31, 0x30B710u);
    // 0x30b70c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D51F0_0x2d51f0, 0x2d51f0u, 0x30b710u)) {
        return;
    }
label_30b710:
    // 0x30b710: 0xc0b84d2  jal         func_2E1348
    SET_GPR_U32(ctx, 31, 0x30B718u);
    if (!runtime->callDirectStatic(rdram, ctx, &FileBuf_init_0x2e1348, 0x2e1348u, 0x30b718u)) {
        return;
    }
    ctx->pc = 0x30B718u;
label_30b718:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30b718: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x30B718u));
        // 0x30b71c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x30B71Cu));
    }
    // 0x30b720: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x30b724: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30B728u;
}
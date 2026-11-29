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

// Function: func_00332AE8
// Address: 0x332ae8 - 0x332ba8
void func_00332AE8_0x332ae8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00332AE8_0x332ae8");
#endif

    if (__builtin_expect(ctx->pc != 0x332ae8u, 0)) {
        switch (ctx->pc) {
            case 0x332b18u: goto label_332b18;
            case 0x332b38u: goto label_332b38;
            case 0x332b40u: goto label_332b40;
            case 0x332b48u: goto label_332b48;
            case 0x332b50u: goto label_332b50;
            case 0x332b5cu: goto label_332b5c;
            case 0x332b74u: goto label_332b74;
            case 0x332b88u: goto label_332b88;
            default: break;
        }
    }

    ctx->pc = 0x332ae8u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x332ae8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x332aec: 0xffb00030  sd          $s0, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x332AECu);
        // 0x332af0: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x332af4: 0xffb10038  sd          $s1, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x332AF4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x332af8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x332af8u;
    {
        const bool branch_taken_0x332af8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x332AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332AF8u;
        // 0x332afc: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31), 0x332afcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x332af8) {
            ctx->pc = 0x332B10u;
            goto label_332b10;
        }
    }
    // 0x332b00: 0x3c050045  lui         $a1, 0x45
    ctx->pc = 0x332b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x332b04: 0x1000001e  b           . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x332b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x332b08: 0x24a542f8  addiu       $a1, $a1, 0x42F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17144));
        if (branch_taken_0x332b04) {
            ctx->pc = 0x332B80u;
            goto label_332b80;
        }
    }
    // 0x332b0c: 0x0  nop
    // NOP
label_332b10:
    // 0x332b10: 0xc0ccf00  jal         func_333C00
    SET_GPR_U32(ctx, 31, 0x332B18u);
    // 0x332b14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00333C00_0x333c00, 0x333c00u, 0x332b18u)) {
        return;
    }
    ctx->pc = 0x332B18u;
label_332b18:
    {
        uint64_t bb_r3 = 0;
        // 0x332b18: 0x3c03003e  lui         $v1, 0x3E
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x332b1c: 0x8fa20004  lw          $v0, 0x4($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x332B1Cu));
        // 0x332b20: 0x24719c90  addiu       $s1, $v1, -0x6370
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294941840));
        // 0x332b24: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x332b28: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x332b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x332b2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x332b28) {
            ctx->pc = 0x332B94u;
            goto label_332b94;
        }
    }
    // 0x332b30: 0xc0ccce4  jal         func_333390
    SET_GPR_U32(ctx, 31, 0x332B38u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00333390_0x333390, 0x333390u, 0x332b38u)) {
        return;
    }
label_332b38:
    // 0x332b38: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x332B40u);
    // 0x332b3c: 0x34048200  ori         $a0, $zero, 0x8200 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33280);
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x332b40u)) {
        return;
    }
label_332b40:
    // 0x332b40: 0xc0e6368  jal         func_398DA0
    SET_GPR_U32(ctx, 31, 0x332B48u);
    // 0x332b44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x398DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x398DA0u, 0x332B40u, 0x332B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_332b48:
    // 0x332b48: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x332B50u);
    // 0x332b4c: 0x34048201  ori         $a0, $zero, 0x8201 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33281);
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x332b50u)) {
        return;
    }
label_332b50:
    // 0x332b50: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332b54: 0xc0cca0e  jal         func_332838
    SET_GPR_U32(ctx, 31, 0x332B5Cu);
    // 0x332b58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00332838_0x332838, 0x332838u, 0x332b5cu)) {
        return;
    }
    ctx->pc = 0x332B5Cu;
label_332b5c:
    {
        uint64_t bb_r4 = 0;
        // 0x332b5c: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x332b60: 0x24844328  addiu       $a0, $a0, 0x4328
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 17192)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x332b64: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x332b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x332b68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x332b64) {
            ctx->pc = 0x332B90u;
            goto label_332b90;
        }
    }
    // 0x332b6c: 0xc0c9832  jal         func_3260C8
    SET_GPR_U32(ctx, 31, 0x332B74u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003260C8_0x3260c8, 0x3260c8u, 0x332b74u)) {
        return;
    }
    ctx->pc = 0x332B74u;
label_332b74:
    {
        uint64_t bb_r5 = 0;
        // 0x332b74: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x332b78: 0x24a54350  addiu       $a1, $a1, 0x4350
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 17232)))));
        // 0x332b7c: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_332b80:
    // 0x332b80: 0xc0cca02  jal         func_332808
    SET_GPR_U32(ctx, 31, 0x332B88u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00332808_0x332808, 0x332808u, 0x332b88u)) {
        return;
    }
    ctx->pc = 0x332B88u;
label_332b88:
    // 0x332b88: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x332b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x332b8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x332b88) {
            ctx->pc = 0x332B94u;
            goto label_332b94;
        }
    }
label_332b90:
    // 0x332b90: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x332b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x332b90u));
label_332b94:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x332b94: 0xdfb00030  ld          $s0, 0x30($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x332B94u));
        // 0x332b98: 0xdfb10038  ld          $s1, 0x38($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x332B98u));
        // 0x332b9c: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x332B9Cu));
    }
    // 0x332ba0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x332ba4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x332BA8u;
}
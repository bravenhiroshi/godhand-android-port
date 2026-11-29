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

// Function: func_003518D8
// Address: 0x3518d8 - 0x3519a8
void func_003518D8_0x3518d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003518D8_0x3518d8");
#endif

    if (__builtin_expect(ctx->pc != 0x3518d8u, 0)) {
        switch (ctx->pc) {
            case 0x351900u: goto label_351900;
            case 0x351910u: goto label_351910;
            case 0x351920u: goto label_351920;
            case 0x35193cu: goto label_35193c;
            case 0x351950u: goto label_351950;
            case 0x351960u: goto label_351960;
            case 0x351978u: goto label_351978;
            case 0x351984u: goto label_351984;
            default: break;
        }
    }

    ctx->pc = 0x3518d8u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3518d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3518dc: 0x24050006  addiu       $a1, $zero, 0x6
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x3518e0: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3518E0u);
        // 0x3518e4: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3518e8: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3518E8u);
        // 0x3518ec: 0x26110d30  addiu       $s1, $s0, 0xD30
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 3376)))));
        // 0x3518f0: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3518F0u);
        // 0x3518f4: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3518F4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3518f8: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x351900u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3518F8u;
    // 0x3518fc: 0x8e121fc0  lw          $s2, 0x1FC0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8128), 0x3518fcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x351900u)) {
        return;
    }
    ctx->pc = 0x351900u;
label_351900:
    // 0x351900: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x351900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x351904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x351900) {
            ctx->pc = 0x351918u;
            goto label_351918;
        }
    }
    // 0x351908: 0xc0d466a  jal         func_3519A8
    SET_GPR_U32(ctx, 31, 0x351910u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003519A8_0x3519a8, 0x3519a8u, 0x351910u)) {
        return;
    }
    ctx->pc = 0x351910u;
label_351910:
    // 0x351910: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x351910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x351914: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x351910) {
            ctx->pc = 0x35192Cu;
            goto label_35192c;
        }
    }
label_351918:
    // 0x351918: 0xc0d4682  jal         func_351A08
    SET_GPR_U32(ctx, 31, 0x351920u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00351A08_0x351a08, 0x351a08u, 0x351920u)) {
        return;
    }
label_351920:
    // 0x351920: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x351920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351924: 0x4a0001a  bltz        $a1, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x351924 = (GPR_S64(ctx, 5) < 0);
        // 0x351928: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x351924) {
            ctx->pc = 0x351990u;
            goto label_351990;
        }
    }
    ctx->pc = 0x35192Cu;
label_35192c:
    // 0x35192c: 0x58a0000f  blezl       $a1, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x35192c = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x35192c) {
            // 0x351930: 0x3c057fff  lui         $a1, 0x7FFF (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
            ctx->pc = 0x35196Cu;
            goto label_35196c;
        }
    }
    // 0x351934: 0xc0d337e  jal         func_34CDF8
    SET_GPR_U32(ctx, 31, 0x35193Cu);
    // 0x351938: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034CDF8_0x34cdf8, 0x34cdf8u, 0x35193cu)) {
        return;
    }
    ctx->pc = 0x35193Cu;
label_35193c:
    {
        uint64_t bb_r2 = 0;
        // 0x35193c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x351940: 0x8e420088  lw          $v0, 0x88($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 136), ctx->pc = 0x351940u)))));
        // 0x351944: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x351948: 0xc0d58d6  jal         func_356358
    SET_GPR_U32(ctx, 31, 0x351950u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351948u;
    // 0x35194c: 0xae420088  sw          $v0, 0x88($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 2), 0x35194cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00356358_0x356358, 0x356358u, 0x351950u)) {
        return;
    }
    ctx->pc = 0x351950u;
label_351950:
    // 0x351950: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x351950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x351954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x351950) {
            ctx->pc = 0x351968u;
            goto label_351968;
        }
    }
    // 0x351958: 0xc0d5b16  jal         func_356C58
    SET_GPR_U32(ctx, 31, 0x351960u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00356C58_0x356c58, 0x356c58u, 0x351960u)) {
        return;
    }
    ctx->pc = 0x351960u;
label_351960:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x351960: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x351964: 0xae220160  sw          $v0, 0x160($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 352), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x351964u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_351968:
    // 0x351968: 0x3c057fff  lui         $a1, 0x7FFF
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
label_35196c:
    // 0x35196c: 0x2624003c  addiu       $a0, $s1, 0x3C
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x351970: 0xc0d6934  jal         func_35A4D0
    SET_GPR_U32(ctx, 31, 0x351978u);
    // 0x351974: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035A4D0_0x35a4d0, 0x35a4d0u, 0x351978u)) {
        return;
    }
label_351978:
    // 0x351978: 0x26240068  addiu       $a0, $s1, 0x68
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x35197c: 0xc0d6934  jal         func_35A4D0
    SET_GPR_U32(ctx, 31, 0x351984u);
    // 0x351980: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035A4D0_0x35a4d0, 0x35a4d0u, 0x351984u)) {
        return;
    }
    ctx->pc = 0x351984u;
label_351984:
    {
        uint64_t bb_r2 = 0;
        // 0x351984: 0x240200c0  addiu       $v0, $zero, 0xC0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 192)))));
        // 0x351988: 0xae420078  sw          $v0, 0x78($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 120), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x351988u);
        // 0x35198c: 0x102d  daddu       $v0, $zero, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_351990:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x351990: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x351990u));
        // 0x351994: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x351994u));
        // 0x351998: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x351998u));
        // 0x35199c: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x35199Cu));
    }
    // 0x3519a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3519a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3519A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3519A8u;
}
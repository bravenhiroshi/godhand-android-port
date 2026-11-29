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

// Function: func_003272C0
// Address: 0x3272c0 - 0x327370
void func_003272C0_0x3272c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003272C0_0x3272c0");
#endif

    if (__builtin_expect(ctx->pc != 0x3272c0u, 0)) {
        switch (ctx->pc) {
            case 0x3272e0u: goto label_3272e0;
            case 0x3272f0u: goto label_3272f0;
            case 0x3272f8u: goto label_3272f8;
            case 0x327300u: goto label_327300;
            case 0x327314u: goto label_327314;
            default: break;
        }
    }

    ctx->pc = 0x3272c0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3272c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3272c4: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3272C4u);
        // 0x3272c8: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3272cc: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3272CCu);
        // 0x3272d0: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3272D0u);
        // 0x3272d4: 0x8e300004  lw          $s0, 0x4($s1)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3272D4u)))));
        // 0x3272d8: 0xc0cf464  jal         func_33D190
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3272E0u))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3272dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033D190_0x33d190, 0x33d190u, 0x3272e0u)) {
        return;
    }
    ctx->pc = 0x3272E0u;
label_3272e0:
    // 0x3272e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3272e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3272e0) {
            ctx->pc = 0x3272F0u;
            goto label_3272f0;
        }
    }
    // 0x3272e8: 0xc0c9b2e  jal         func_326CB8
    SET_GPR_U32(ctx, 31, 0x3272F0u);
    // 0x3272ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00326CB8_0x326cb8, 0x326cb8u, 0x3272f0u)) {
        return;
    }
label_3272f0:
    // 0x3272f0: 0xc0cf61c  jal         func_33D870
    SET_GPR_U32(ctx, 31, 0x3272F8u);
    // 0x3272f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033D870_0x33d870, 0x33d870u, 0x3272f8u)) {
        return;
    }
label_3272f8:
    // 0x3272f8: 0xc0cf464  jal         func_33D190
    SET_GPR_U32(ctx, 31, 0x327300u);
    // 0x3272fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033D190_0x33d190, 0x33d190u, 0x327300u)) {
        return;
    }
label_327300:
    // 0x327300: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x327304: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x327304u;
    {
        const bool branch_taken_0x327304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x327304) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327304u;
            // 0x327308: 0x86040098  lh          $a0, 0x98($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 152), 0x327308u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327318u;
            goto label_327318;
        }
    }
    // 0x32730c: 0xc0c9c12  jal         func_327048
    SET_GPR_U32(ctx, 31, 0x327314u);
    // 0x327310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00327048_0x327048, 0x327048u, 0x327314u)) {
        return;
    }
label_327314:
    // 0x327314: 0x86040098  lh          $a0, 0x98($s0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 152), 0x327314u));
label_327318:
    // 0x327318: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x327318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x32731c: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x32731c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x327320: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x32731c) {
            ctx->pc = 0x327344u;
            goto label_327344;
        }
    }
    ctx->pc = 0x327324u;
    // 0x327324: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x327324 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x327328: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        if (branch_taken_0x327324) {
            ctx->pc = 0x327344u;
            goto label_327344;
        }
    }
    ctx->pc = 0x32732Cu;
    // 0x32732c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x32732c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x327330: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x32732c) {
            ctx->pc = 0x327344u;
            goto label_327344;
        }
    }
    ctx->pc = 0x327334u;
    // 0x327334: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x327334 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x327338: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x327334) {
            ctx->pc = 0x327344u;
            goto label_327344;
        }
    }
    // 0x32733c: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x32733cu;
    {
        const bool branch_taken_0x32733c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x327340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32733Cu;
        // 0x327340: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x327340u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32733c) {
            ctx->pc = 0x327360u;
            goto label_327360;
        }
    }
    ctx->pc = 0x327344u;
label_327344:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x327344: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x327348: 0xdfb10008  ld          $s1, 0x8($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x327348u)));
        // 0x32734c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x32734Cu));
        // 0x327350: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x327350u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x327354: 0x80c9c8c  j           func_327230
    // 0x327358: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x327230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327230u, 0x327354u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x32735c: 0x0  nop
    ctx->pc = 0x32735cu;
    // NOP
label_327360:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x327360: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x327360u));
        // 0x327364: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x327364u));
    }
    // 0x327368: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x32736c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327370u;
}
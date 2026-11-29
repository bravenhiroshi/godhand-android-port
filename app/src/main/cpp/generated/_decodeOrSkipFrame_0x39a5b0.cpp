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

// Function: _decodeOrSkipFrame
// Address: 0x39a5b0 - 0x39a720
void _decodeOrSkipFrame_0x39a5b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_decodeOrSkipFrame_0x39a5b0");
#endif

    if (__builtin_expect(ctx->pc != 0x39a5b0u, 0)) {
        switch (ctx->pc) {
            case 0x39a608u: goto label_39a608;
            case 0x39a618u: goto label_39a618;
            case 0x39a62cu: goto label_39a62c;
            case 0x39a680u: goto label_39a680;
            case 0x39a6a8u: goto label_39a6a8;
            default: break;
        }
    }

    ctx->pc = 0x39a5b0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39a5b0: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x39a5b4: 0x2402ffff  addiu       $v0, $zero, -0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x39a5b8: 0xffb20040  sd          $s2, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39A5B8u);
        // 0x39a5bc: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39A5BCu);
        // 0x39a5c0: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39a5c4: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39A5C4u);
        // 0x39a5c8: 0x802d  daddu       $s0, $zero, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39a5cc: 0xffb30050  sd          $s3, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39A5CCu);
        // 0x39a5d0: 0xffb10030  sd          $s1, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39A5D0u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x39a5d4: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39a5d4u;
    {
        const bool branch_taken_0x39a5d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x39A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A5D4u;
        // 0x39a5d8: 0x8e510040  lw          $s1, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 64), 0x39a5d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a5d4) {
            ctx->pc = 0x39A5E8u;
            goto label_39a5e8;
        }
    }
    // 0x39a5dc: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x39a5dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x39a5e0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x39a5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39a5e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39a5e0) {
            ctx->pc = 0x39A624u;
            goto label_39a624;
        }
    }
label_39a5e8:
    // 0x39a5e8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x39a5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x39a5e8u));
    // 0x39a5ec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x39a5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x39a5f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39a5ec) {
            ctx->pc = 0x39A600u;
            goto label_39a600;
        }
    }
    ctx->pc = 0x39A5F4u;
    {
        uint64_t bb_r2 = 0;
        // 0x39a5f4: 0xae400008  sw          $zero, 0x8($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0), ctx->pc = 0x39A5F4u);
        // 0x39a5f8: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x39a5fc: 0xae220008  sw          $v0, 0x8($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39A5FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_39a600:
    // 0x39a600: 0xc0e68be  jal         func_39A2F8
    SET_GPR_U32(ctx, 31, 0x39A608u);
    // 0x39a604: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_updateRefImage_0x39a2f8, 0x39a2f8u, 0x39a608u)) {
        return;
    }
    ctx->pc = 0x39A608u;
label_39a608:
    // 0x39a608: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x39a608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39a60c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39a608) {
            ctx->pc = 0x39A61Cu;
            goto label_39a61c;
        }
    }
    // 0x39a610: 0xc0e6b36  jal         func_39ACD8
    SET_GPR_U32(ctx, 31, 0x39A618u);
    // 0x39a614: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_decPicture_0x39acd8, 0x39acd8u, 0x39a618u)) {
        return;
    }
label_39a618:
    // 0x39a618: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x39a618u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_39a61c:
    // 0x39a61c: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x39a61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39a620: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39a61c) {
            ctx->pc = 0x39A68Cu;
            goto label_39a68c;
        }
    }
label_39a624:
    // 0x39a624: 0xc0e68be  jal         func_39A2F8
    SET_GPR_U32(ctx, 31, 0x39A62Cu);
    // 0x39a628: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_updateRefImage_0x39a2f8, 0x39a2f8u, 0x39a62cu)) {
        return;
    }
label_39a62c:
    // 0x39a62c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x39a630: 0x40982d  daddu       $s3, $v0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39a634: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x39a634u;
    {
        const bool branch_taken_0x39a634 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A634u;
        // 0x39a638: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x39a638u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a634) {
            ctx->pc = 0x39A688u;
            goto label_39a688;
        }
    }
    // 0x39a63c: 0x8e460040  lw          $a2, 0x40($s2)
    ctx->pc = 0x39a63cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 64), 0x39a63cu));
    // 0x39a640: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x39a640 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x39a644: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x39a640) {
            ctx->pc = 0x39A68Cu;
            goto label_39a68c;
        }
    }
    // 0x39a648: 0x8cc70018  lw          $a3, 0x18($a2)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 24), 0x39a648u));
    // 0x39a64c: 0x50e00010  beql        $a3, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x39a64cu;
    {
        const bool branch_taken_0x39a64c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x39a64c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39A64Cu;
            // 0x39a650: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 2168), 0x39a650u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39A690u;
            goto label_39a690;
        }
    }
    ctx->pc = 0x39A654u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r8 = 0;
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39a654: 0x8cc20020  lw          $v0, 0x20($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 32), ctx->pc = 0x39A654u)))));
        // 0x39a658: 0x380802d  daddu       $s0, $gp, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39a65c: 0x40e02d  daddu       $gp, $v0, $zero
        static_cast<void>(bb_r28 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39a660: 0x8fa30000  lw          $v1, 0x0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28)); ctx->pc = 0x39A660u)))));
        // 0x39a664: 0x2402000c  addiu       $v0, $zero, 0xC
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12)))));
        // 0x39a668: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39a66c: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39a670: 0x624018  mult        $t0, $v1, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x39a674: 0x1061821  addu        $v1, $t0, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r6))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
    // 0x39a678: 0xe0f809  jalr        $a3
    ctx->pc = 0x39a678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x39A680u);
        ctx->pc = 0x39A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A678u;
        // 0x39a67c: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 16), 0x39a67cu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x39A678u, 0x39A680u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A680u;
label_39a680:
    {
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        // 0x39a680: 0x380182d  daddu       $v1, $gp, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39a684: 0x200e02d  daddu       $gp, $s0, $zero
        static_cast<void>(bb_r28 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
label_39a688:
    // 0x39a688: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39a68c:
    // 0x39a68c: 0x8e220878  lw          $v0, 0x878($s1)
    ctx->pc = 0x39a68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 2168), 0x39a68cu));
label_39a690:
    // 0x39a690: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x39a690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x39a694: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39a690) {
            ctx->pc = 0x39A704u;
            goto label_39a704;
        }
    }
    ctx->pc = 0x39A698u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x39a698: 0x8e250128  lw          $a1, 0x128($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 296), ctx->pc = 0x39A698u));
        // 0x39a69c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x39a6a0: 0xc0e6e34  jal         func_39B8D0
    SET_GPR_U32(ctx, 31, 0x39A6A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A6A0u;
    // 0x39a6a4: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x39a6a4u));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39B8D0u, 0x39A6A0u, 0x39A6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_39a6a8:
    // 0x39a6a8: 0x8e230184  lw          $v1, 0x184($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 388), 0x39a6a8u));
    // 0x39a6ac: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x39a6b0: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39a6b0u;
    {
        const bool branch_taken_0x39a6b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x39a6b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39A6B0u;
            // 0x39a6b4: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 192), 0x39a6b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39A6D0u;
            goto label_39a6d0;
        }
    }
    // 0x39a6b8: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x39a6b8u;
    {
        const bool branch_taken_0x39a6b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x39a6b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39A6B8u;
            // 0x39a6bc: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 192), 0x39a6bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39A6D0u;
            goto label_39a6d0;
        }
    }
    ctx->pc = 0x39A6C0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x39a6c0: 0x8e220130  lw          $v0, 0x130($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 304), ctx->pc = 0x39A6C0u)))));
        // 0x39a6c4: 0x2c420001  sltiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        // 0x39a6c8: 0xae220130  sw          $v0, 0x130($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 304), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39A6C8u);
        // 0x39a6cc: 0x8e2300c0  lw          $v1, 0xC0($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39A6CCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_39a6d0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x39a6d0: 0x8e220128  lw          $v0, 0x128($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 296), ctx->pc = 0x39A6D0u)))));
        // 0x39a6d4: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x39a6d8: 0xae420008  sw          $v0, 0x8($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39A6D8u);
        // 0x39a6dc: 0x8e230130  lw          $v1, 0x130($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 304), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39A6DCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39a6e0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x39a6e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x39a6e4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39a6e0) {
            ctx->pc = 0x39A704u;
            goto label_39a704;
        }
    }
    ctx->pc = 0x39A6E8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x39a6e8: 0x8e220128  lw          $v0, 0x128($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 296), ctx->pc = 0x39A6E8u)))));
        // 0x39a6ec: 0x8e230004  lw          $v1, 0x4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39A6ECu)))));
        // 0x39a6f0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x39a6f4: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x39a6f8: 0xae220128  sw          $v0, 0x128($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 296), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39A6F8u);
        // 0x39a6fc: 0xae230004  sw          $v1, 0x4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39A6FCu);
        // 0x39a700: 0x260102d  daddu       $v0, $s3, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_39a704:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39a704: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x39A704u));
        // 0x39a708: 0xdfb30050  ld          $s3, 0x50($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x39A708u));
        // 0x39a70c: 0xdfb20040  ld          $s2, 0x40($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x39A70Cu));
        // 0x39a710: 0xdfb10030  ld          $s1, 0x30($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x39A710u));
        // 0x39a714: 0xdfb00020  ld          $s0, 0x20($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x39A714u));
    }
    // 0x39a718: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39a71c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A720u;
}
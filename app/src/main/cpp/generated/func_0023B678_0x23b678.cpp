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

// Function: func_0023B678
// Address: 0x23b678 - 0x23b968
void func_0023B678_0x23b678(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023B678_0x23b678");
#endif

    if (__builtin_expect(ctx->pc != 0x23b678u, 0)) {
        switch (ctx->pc) {
            case 0x23b7a4u: goto label_23b7a4;
            case 0x23b7d0u: goto label_23b7d0;
            case 0x23b858u: goto label_23b858;
            case 0x23b878u: goto label_23b878;
            case 0x23b88cu: goto label_23b88c;
            case 0x23b8a0u: goto label_23b8a0;
            case 0x23b8b8u: goto label_23b8b8;
            case 0x23b8ccu: goto label_23b8cc;
            case 0x23b8ecu: goto label_23b8ec;
            case 0x23b8f4u: goto label_23b8f4;
            case 0x23b914u: goto label_23b914;
            case 0x23b924u: goto label_23b924;
            case 0x23b938u: goto label_23b938;
            case 0x23b944u: goto label_23b944;
            default: break;
        }
    }

    ctx->pc = 0x23b678u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x23b678: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x23b67c: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x23B67Cu);
        // 0x23b680: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x23B680u);
        // 0x23b684: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x23b688: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x23B688u);
        // 0x23b68c: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x23B68Cu);
        // 0x23b690: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x23B690u);
        // 0x23b694: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x23B694u); }
        // 0x23b698: 0x8e4216d0  lw          $v0, 0x16D0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 5840), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x23B698u)))));
        // 0x23b69c: 0x924302f6  lbu         $v1, 0x2F6($s2)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 758), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x23B69Cu));
        // 0x23b6a0: 0x34420400  ori         $v0, $v0, 0x400
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1024));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x23b6a4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23b6a4u;
    {
        const bool branch_taken_0x23b6a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6A4u;
        // 0x23b6a8: 0xae4216d0  sw          $v0, 0x16D0($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5840), GPR_U32(ctx, 2), 0x23b6a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6a4) {
            ctx->pc = 0x23B6C0u;
            goto label_23b6c0;
        }
    }
    // 0x23b6ac: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b6b0: 0x10620084  beq         $v1, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x23b6b0u;
    {
        const bool branch_taken_0x23b6b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x23B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6B0u;
        // 0x23b6b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x23b6b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6b0) {
            ctx->pc = 0x23B8C4u;
            goto label_23b8c4;
        }
    }
    // 0x23b6b8: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x23b6b8u;
    {
        const bool branch_taken_0x23b6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6B8u;
        // 0x23b6bc: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x23b6bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6b8) {
            ctx->pc = 0x23B94Cu;
            goto label_23b94c;
        }
    }
    ctx->pc = 0x23B6C0u;
label_23b6c0:
    {
        uint64_t bb_r3 = 0;
        // 0x23b6c0: 0x8e430564  lw          $v1, 0x564($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 1380), ctx->pc = 0x23B6C0u)))));
        // 0x23b6c4: 0x2463fdfe  addiu       $v1, $v1, -0x202
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294966782)))));
        // 0x23b6c8: 0x2c62007d  sltiu       $v0, $v1, 0x7D
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)125) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x23b6cc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23b6ccu;
    {
        const bool branch_taken_0x23b6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6CCu;
        // 0x23b6d0: 0xa2401864  sb          $zero, 0x1864($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 6244), (uint8_t)GPR_U32(ctx, 0), 0x23b6d0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6cc) {
            ctx->pc = 0x23B6F0u;
            goto label_23b6f0;
        }
    }
    ctx->pc = 0x23B6D4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x23b6d4: 0x3c020044  lui         $v0, 0x44
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)68 << 16)))));
        // 0x23b6d8: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x23b6dc: 0x2442aa30  addiu       $v0, $v0, -0x55D0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294945328)))));
        // 0x23b6e0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x23b6e4: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x23B6E4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x23b6e8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23B6F0u: goto label_23b6f0;
            case 0x23B700u: goto label_23b700;
            case 0x23B710u: goto label_23b710;
            case 0x23B720u: goto label_23b720;
            case 0x23B730u: goto label_23b730;
            case 0x23B740u: goto label_23b740;
            case 0x23B750u: goto label_23b750;
            case 0x23B760u: goto label_23b760;
            case 0x23B770u: goto label_23b770;
            case 0x23B780u: goto label_23b780;
            case 0x23B7D8u: goto label_23b7d8;
            case 0x23B7E8u: goto label_23b7e8;
            case 0x23B7F8u: goto label_23b7f8;
            case 0x23B808u: goto label_23b808;
            case 0x23B818u: goto label_23b818;
            case 0x23B82Cu: goto label_23b82c;
            case 0x23B83Cu: goto label_23b83c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B6E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23B6F0u;
label_23b6f0:
    {
        uint64_t bb_r2 = 0;
        // 0x23b6f0: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B6F0u)))));
        // 0x23b6f4: 0x8c43039c  lw          $v1, 0x39C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 924), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B6F4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b6f8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x23b6f8u;
    {
        const bool branch_taken_0x23b6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6F8u;
        // 0x23b6fc: 0x8c4403a0  lw          $a0, 0x3A0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 928), 0x23b6fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6f8) {
            ctx->pc = 0x23B848u;
            goto label_23b848;
        }
    }
    ctx->pc = 0x23B700u;
label_23b700:
    {
        uint64_t bb_r2 = 0;
        // 0x23b700: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B700u)))));
        // 0x23b704: 0x8c4307c4  lw          $v1, 0x7C4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1988), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B704u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b708: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x23b708u;
    {
        const bool branch_taken_0x23b708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B708u;
        // 0x23b70c: 0x8c4407c8  lw          $a0, 0x7C8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1992), 0x23b70cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b708) {
            ctx->pc = 0x23B848u;
            goto label_23b848;
        }
    }
    ctx->pc = 0x23B710u;
label_23b710:
    {
        uint64_t bb_r2 = 0;
        // 0x23b710: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B710u)))));
        // 0x23b714: 0x8c433698  lw          $v1, 0x3698($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13976), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B714u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b718: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x23b718u;
    {
        const bool branch_taken_0x23b718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B718u;
        // 0x23b71c: 0x8c44369c  lw          $a0, 0x369C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13980), 0x23b71cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b718) {
            ctx->pc = 0x23B848u;
            goto label_23b848;
        }
    }
    ctx->pc = 0x23B720u;
label_23b720:
    {
        uint64_t bb_r2 = 0;
        // 0x23b720: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B720u)))));
        // 0x23b724: 0x8c430b74  lw          $v1, 0xB74($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2932), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B724u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b728: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x23b728u;
    {
        const bool branch_taken_0x23b728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B728u;
        // 0x23b72c: 0x8c440b78  lw          $a0, 0xB78($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2936), 0x23b72cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b728) {
            ctx->pc = 0x23B848u;
            goto label_23b848;
        }
    }
    ctx->pc = 0x23B730u;
label_23b730:
    {
        uint64_t bb_r2 = 0;
        // 0x23b730: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B730u)))));
        // 0x23b734: 0x8c431e34  lw          $v1, 0x1E34($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 7732), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B734u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b738: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x23b738u;
    {
        const bool branch_taken_0x23b738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B738u;
        // 0x23b73c: 0x8c441e38  lw          $a0, 0x1E38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7736), 0x23b73cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b738) {
            ctx->pc = 0x23B848u;
            goto label_23b848;
        }
    }
    ctx->pc = 0x23B740u;
label_23b740:
    {
        uint64_t bb_r2 = 0;
        // 0x23b740: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B740u)))));
        // 0x23b744: 0x8c431f80  lw          $v1, 0x1F80($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8064), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B744u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b748: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x23b748u;
    {
        const bool branch_taken_0x23b748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B748u;
        // 0x23b74c: 0x8c441f84  lw          $a0, 0x1F84($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8068), 0x23b74cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b748) {
            ctx->pc = 0x23B848u;
            goto label_23b848;
        }
    }
    ctx->pc = 0x23B750u;
label_23b750:
    {
        uint64_t bb_r2 = 0;
        // 0x23b750: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B750u)))));
        // 0x23b754: 0x8c4317d8  lw          $v1, 0x17D8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6104), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B754u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b758: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x23b758u;
    {
        const bool branch_taken_0x23b758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B758u;
        // 0x23b75c: 0x8c4417dc  lw          $a0, 0x17DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6108), 0x23b75cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b758) {
            ctx->pc = 0x23B848u;
            goto label_23b848;
        }
    }
    ctx->pc = 0x23B760u;
label_23b760:
    {
        uint64_t bb_r2 = 0;
        // 0x23b760: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B760u)))));
        // 0x23b764: 0x8c433afc  lw          $v1, 0x3AFC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B764u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b768: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x23b768u;
    {
        const bool branch_taken_0x23b768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B768u;
        // 0x23b76c: 0x8c443b00  lw          $a0, 0x3B00($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15104), 0x23b76cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b768) {
            ctx->pc = 0x23B848u;
            goto label_23b848;
        }
    }
    ctx->pc = 0x23B770u;
label_23b770:
    {
        uint64_t bb_r2 = 0;
        // 0x23b770: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B770u)))));
        // 0x23b774: 0x8c43345c  lw          $v1, 0x345C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13404), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B774u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b778: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x23b778u;
    {
        const bool branch_taken_0x23b778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B778u;
        // 0x23b77c: 0x8c443460  lw          $a0, 0x3460($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13408), 0x23b77cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b778) {
            ctx->pc = 0x23B848u;
            goto label_23b848;
        }
    }
    ctx->pc = 0x23B780u;
label_23b780:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x23b780: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 772), ctx->pc = 0x23B780u)))));
        // 0x23b784: 0x3c100060  lui         $s0, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x23b788: 0x2610ee00  addiu       $s0, $s0, -0x1200
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294962688)))));
        // 0x23b78c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x23b790: 0x8c451a1c  lw          $a1, 0x1A1C($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6684), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x23B790u)))));
        // 0x23b794: 0x8c431a18  lw          $v1, 0x1A18($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6680), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x23B794u));
        // 0x23b798: 0xa28821  addu        $s1, $a1, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2)));
        // 0x23b79c: 0xc05657c  jal         func_1595F0
        SET_GPR_U32(ctx, 31, 0x23B7A4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x23b7a0: 0x629821  addu        $s3, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x23b7a4u)) {
        return;
    }
    ctx->pc = 0x23B7A4u;
label_23b7a4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x23b7a4: 0x24420023  addiu       $v0, $v0, 0x23
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 35)))));
        // 0x23b7a8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x23b7ac: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x23b7b0: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x23b7b4: 0x23403  sra         $a2, $v0, 16
        SET_GPR_S32(ctx, 6, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x23b7b8: 0x240382d  daddu       $a3, $s2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x23b7bc: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x23b7c0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x23b7c4: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x23b7c8: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x23B7D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b7cc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x23b7d0u)) {
        return;
    }
    ctx->pc = 0x23B7D0u;
label_23b7d0:
    // 0x23b7d0: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x23b7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b7d0) {
            ctx->pc = 0x23B850u;
            goto label_23b850;
        }
    }
    ctx->pc = 0x23B7D8u;
label_23b7d8:
    {
        uint64_t bb_r2 = 0;
        // 0x23b7d8: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B7D8u)))));
        // 0x23b7dc: 0x8c431a18  lw          $v1, 0x1A18($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6680), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B7DCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b7e0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x23b7e0u;
    {
        const bool branch_taken_0x23b7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7E0u;
        // 0x23b7e4: 0x8c441a1c  lw          $a0, 0x1A1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6684), 0x23b7e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b7e0) {
            ctx->pc = 0x23B848u;
            goto label_23b848;
        }
    }
    ctx->pc = 0x23B7E8u;
label_23b7e8:
    {
        uint64_t bb_r2 = 0;
        // 0x23b7e8: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B7E8u)))));
        // 0x23b7ec: 0x8c43326c  lw          $v1, 0x326C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12908), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B7ECu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b7f0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x23b7f0u;
    {
        const bool branch_taken_0x23b7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7F0u;
        // 0x23b7f4: 0x8c443270  lw          $a0, 0x3270($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12912), 0x23b7f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b7f0) {
            ctx->pc = 0x23B848u;
            goto label_23b848;
        }
    }
    ctx->pc = 0x23B7F8u;
label_23b7f8:
    {
        uint64_t bb_r2 = 0;
        // 0x23b7f8: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B7F8u)))));
        // 0x23b7fc: 0x8c433724  lw          $v1, 0x3724($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14116), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B7FCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b800: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x23b800u;
    {
        const bool branch_taken_0x23b800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B800u;
        // 0x23b804: 0x8c443728  lw          $a0, 0x3728($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14120), 0x23b804u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b800) {
            ctx->pc = 0x23B848u;
            goto label_23b848;
        }
    }
    ctx->pc = 0x23B808u;
label_23b808:
    {
        uint64_t bb_r2 = 0;
        // 0x23b808: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B808u)))));
        // 0x23b80c: 0x8c431d50  lw          $v1, 0x1D50($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 7504), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B80Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b810: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x23b810u;
    {
        const bool branch_taken_0x23b810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B810u;
        // 0x23b814: 0x8c441d54  lw          $a0, 0x1D54($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7508), 0x23b814u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b810) {
            ctx->pc = 0x23B848u;
            goto label_23b848;
        }
    }
    ctx->pc = 0x23B818u;
label_23b818:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x23b818: 0x8e430304  lw          $v1, 0x304($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B818u)))));
        // 0x23b81c: 0x8c622d74  lw          $v0, 0x2D74($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 11636), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x23B81Cu)))));
        // 0x23b820: 0x438821  addu        $s1, $v0, $v1
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x23b824: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x23b824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x23b828: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x23b824) {
            ctx->pc = 0x23B850u;
            goto label_23b850;
        }
    }
    ctx->pc = 0x23B82Cu;
label_23b82c:
    {
        uint64_t bb_r2 = 0;
        // 0x23b82c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B82Cu)))));
        // 0x23b830: 0x8c4323a8  lw          $v1, 0x23A8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 9128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B830u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b834: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23b834u;
    {
        const bool branch_taken_0x23b834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B834u;
        // 0x23b838: 0x8c4423ac  lw          $a0, 0x23AC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9132), 0x23b838u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b834) {
            ctx->pc = 0x23B848u;
            goto label_23b848;
        }
    }
    ctx->pc = 0x23B83Cu;
label_23b83c:
    {
        uint64_t bb_r2 = 0;
        // 0x23b83c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x23B83Cu)))));
        // 0x23b840: 0x8c4313b8  lw          $v1, 0x13B8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5048), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B840u));
        // 0x23b844: 0x8c4413bc  lw          $a0, 0x13BC($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5052), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B844u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_23b848:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x23b848: 0x629821  addu        $s3, $v1, $v0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x23b84c: 0x828821  addu        $s1, $a0, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
    }
label_23b850:
    // 0x23b850: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x23B858u);
    // 0x23b854: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x23b858u)) {
        return;
    }
label_23b858:
    // 0x23b858: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x23b85c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b860: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b864: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b868: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23b86c: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b870: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x23B878u);
    // 0x23b874: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x23b878u)) {
        return;
    }
label_23b878:
    // 0x23b878: 0x8e4406f0  lw          $a0, 0x6F0($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1776), 0x23b878u));
    // 0x23b87c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23b87cu;
    {
        const bool branch_taken_0x23b87c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b87c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B87Cu;
            // 0x23b880: 0x8e440708  lw          $a0, 0x708($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1800), 0x23b880u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B890u;
            goto label_23b890;
        }
    }
    // 0x23b884: 0xc074134  jal         func_1D04D0
    SET_GPR_U32(ctx, 31, 0x23B88Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj1D00_ClearState_6_0x1d04d0, 0x1d04d0u, 0x23b88cu)) {
        return;
    }
label_23b88c:
    // 0x23b88c: 0x8e440708  lw          $a0, 0x708($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1800), 0x23b88cu));
label_23b890:
    // 0x23b890: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23b890u;
    {
        const bool branch_taken_0x23b890 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b890) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B890u;
            // 0x23b894: 0x8e4216e8  lw          $v0, 0x16E8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5864), 0x23b894u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B8A4u;
            goto label_23b8a4;
        }
    }
    // 0x23b898: 0xc074170  jal         func_1D05C0
    SET_GPR_U32(ctx, 31, 0x23B8A0u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj1D00_ClearState_7_0x1d05c0, 0x1d05c0u, 0x23b8a0u)) {
        return;
    }
label_23b8a0:
    // 0x23b8a0: 0x8e4216e8  lw          $v0, 0x16E8($s2)
    ctx->pc = 0x23b8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5864), 0x23b8a0u));
label_23b8a4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x23b8a4: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x23b8a8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x23b8ac: 0x244203e7  addiu       $v0, $v0, 0x3E7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 999)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b8b0: 0xc09bb34  jal         func_26ECD0
    SET_GPR_U32(ctx, 31, 0x23B8B8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B8B0u;
    // 0x23b8b4: 0xae4216e8  sw          $v0, 0x16E8($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5864), GPR_U32(ctx, 2), 0x23b8b4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026ECD0_0x26ecd0, 0x26ecd0u, 0x23b8b8u)) {
        return;
    }
    ctx->pc = 0x23B8B8u;
label_23b8b8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x23b8b8: 0x924202f6  lbu         $v0, 0x2F6($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 758), ctx->pc = 0x23B8B8u))));
        // 0x23b8bc: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x23b8c0: 0xa24202f6  sb          $v0, 0x2F6($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23B8C0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_23b8c4:
    // 0x23b8c4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x23B8CCu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x23b8ccu)) {
        return;
    }
    ctx->pc = 0x23B8CCu;
label_23b8cc:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x23b8cc: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1448), ctx->pc = 0x23B8CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x23b8d0: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x23b8d4: 0x3c013e49  lui         $at, 0x3E49
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15945 << 16)))));
        // 0x23b8d8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x23b8dc: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x23b8e0: 0x8c4500f0  lw          $a1, 0xF0($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x23B8E0u));
        // 0x23b8e4: 0xc0a9d26  jal         func_2A7498
        SET_GPR_U32(ctx, 31, 0x23B8ECu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x23b8e8: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &cGameObj_SetTgtTurn_0x2a7498, 0x2a7498u, 0x23b8ecu)) {
        return;
    }
label_23b8ec:
    // 0x23b8ec: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x23B8F4u);
    // 0x23b8f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x23B8ECu, 0x23B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B8F4u;
label_23b8f4:
    // 0x23b8f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x23b8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b8f4) {
            ctx->pc = 0x23B90Cu;
            goto label_23b90c;
        }
    }
    ctx->pc = 0x23B8FCu;
    {
        uint64_t bb_r2 = 0;
        // 0x23b8fc: 0x964203ac  lhu         $v0, 0x3AC($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 940), ctx->pc = 0x23B8FCu))));
        // 0x23b900: 0x30420010  andi        $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x23b904: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x23b904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b904) {
            ctx->pc = 0x23B924u;
            goto label_23b924;
        }
    }
label_23b90c:
    // 0x23b90c: 0xc098aaa  jal         func_262AA8
    SET_GPR_U32(ctx, 31, 0x23B914u);
    // 0x23b910: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00262AA8_0x262aa8, 0x262aa8u, 0x23b914u)) {
        return;
    }
    ctx->pc = 0x23B914u;
label_23b914:
    // 0x23b914: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x23b914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b914) {
            ctx->pc = 0x23B924u;
            goto label_23b924;
        }
    }
    // 0x23b91c: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x23B924u);
    // 0x23b920: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x23b924u)) {
        return;
    }
    ctx->pc = 0x23B924u;
label_23b924:
    {
        uint64_t bb_r1 = 0;
        // 0x23b924: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x23b928: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x23b92c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x23b930: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x23B938u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x23b934: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x23B930u, 0x23B938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_23b938:
    // 0x23b938: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b93c: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x23B944u);
    // 0x23b940: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x23B93Cu, 0x23B944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B944u;
label_23b944:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x23b944: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x23B944u));
        // 0x23b948: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x23B948u));
    }
label_23b94c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x23b94c: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x23B94Cu));
        // 0x23b950: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x23B950u));
        // 0x23b954: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x23B954u));
        // 0x23b958: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x23B958u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x23b95c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x23b960: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x23b964: 0x0  nop
    // NOP
    ctx->pc = 0x23b968u;
}
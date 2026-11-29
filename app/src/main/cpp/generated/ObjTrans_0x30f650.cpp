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

// Function: ObjTrans
// Address: 0x30f650 - 0x30f8b0
void ObjTrans_0x30f650(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ObjTrans_0x30f650");
#endif

    if (__builtin_expect(ctx->pc != 0x30f650u, 0)) {
        switch (ctx->pc) {
            case 0x30f6a0u: goto label_30f6a0;
            case 0x30f6e0u: goto label_30f6e0;
            case 0x30f704u: goto label_30f704;
            case 0x30f728u: goto label_30f728;
            case 0x30f764u: goto label_30f764;
            case 0x30f788u: goto label_30f788;
            case 0x30f7b4u: goto label_30f7b4;
            case 0x30f7d8u: goto label_30f7d8;
            case 0x30f83cu: goto label_30f83c;
            case 0x30f85cu: goto label_30f85c;
            case 0x30f874u: goto label_30f874;
            default: break;
        }
    }

    ctx->pc = 0x30f650u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30f650: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x30f654: 0x3c020075  lui         $v0, 0x75
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        // 0x30f658: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F658u);
        // 0x30f65c: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F65Cu);
        // 0x30f660: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F660u);
        // 0x30f664: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F664u);
        // 0x30f668: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F668u);
        // 0x30f66c: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F66Cu);
        // 0x30f670: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F670u);
        // 0x30f674: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F674u);
        // 0x30f678: 0x8c434c30  lw          $v1, 0x4C30($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x754C30u)))));
        // 0x30f67c: 0x8c640008  lw          $a0, 0x8($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F67Cu));
        // 0x30f680: 0x8c710004  lw          $s1, 0x4($v1)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F680u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x30f684: 0x12240080  beq         $s1, $a0, . + 4 + (0x80 << 2)
    {
        const bool branch_taken_0x30f684 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        // 0x30f688: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x30f684) {
            ctx->pc = 0x30F888u;
            goto label_30f888;
        }
    }
    // 0x30f68c: 0x3c140075  lui         $s4, 0x75
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)117 << 16));
    // 0x30f690: 0x3c130075  lui         $s3, 0x75
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)117 << 16));
    // 0x30f694: 0x3c120075  lui         $s2, 0x75
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)117 << 16));
    // 0x30f698: 0x3c160060  lui         $s6, 0x60
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)96 << 16));
    // 0x30f69c: 0x8e250000  lw          $a1, 0x0($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x30f69cu));
label_30f6a0:
    // 0x30f6a0: 0x8ca40250  lw          $a0, 0x250($a1)
    ctx->pc = 0x30f6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 592), 0x30f6a0u));
    // 0x30f6a4: 0x4810057  bgez        $a0, . + 4 + (0x57 << 2)
    {
        const bool branch_taken_0x30f6a4 = (GPR_S64(ctx, 4) >= 0);
        // 0x30f6a8: 0x30828000  andi        $v0, $a0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
        if (branch_taken_0x30f6a4) {
            ctx->pc = 0x30F804u;
            goto label_30f804;
        }
    }
    ctx->pc = 0x30F6ACu;
    {
        uint64_t bb_r6 = 0;
        // 0x30f6ac: 0x3c062000  lui         $a2, 0x2000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x30f6b0: 0x861024  and         $v0, $a0, $a2
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & bb_r6);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x30f6b4: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    {
        const bool branch_taken_0x30f6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30f6b8: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x30f6b4) {
            ctx->pc = 0x30F7E8u;
            goto label_30f7e8;
        }
    }
    // 0x30f6bc: 0x94a202fe  lhu         $v0, 0x2FE($a1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 5), 766), 0x30f6bcu));
    // 0x30f6c0: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x30f6c0u;
    {
        const bool branch_taken_0x30f6c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F6C0u;
        // 0x30f6c4: 0x8e424c58  lw          $v0, 0x4C58($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 19544), 0x30f6c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f6c0) {
            ctx->pc = 0x30F750u;
            goto label_30f750;
        }
    }
    ctx->pc = 0x30F6C8u;
    {
        uint64_t bb_r2 = 0;
        // 0x30f6c8: 0x8e824c38  lw          $v0, 0x4C38($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 19512), ctx->pc = 0x30F6C8u)))));
        // 0x30f6cc: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30f6d0: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30f6d4: 0x8c450008  lw          $a1, 0x8($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F6D4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x30f6d8: 0xc0c4b6e  jal         func_312DB8
    SET_GPR_U32(ctx, 31, 0x30F6E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F6D8u;
    // 0x30f6dc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x30f6dcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00312DB8_0x312db8, 0x312db8u, 0x30f6e0u)) {
        return;
    }
    ctx->pc = 0x30F6E0u;
label_30f6e0:
    {
        uint64_t bb_r16 = 0;
        // 0x30f6e0: 0x8e904c38  lw          $s0, 0x4C38($s4)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 19512), ctx->pc = 0x30F6E0u)))));
        // 0x30f6e4: 0x24450004  addiu       $a1, $v0, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        // 0x30f6e8: 0x8e060008  lw          $a2, 0x8($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x30F6E8u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x30f6ec: 0x10a60005  beq         $a1, $a2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30f6ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        // 0x30f6f0: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        if (branch_taken_0x30f6ec) {
            ctx->pc = 0x30F704u;
            goto label_30f704;
        }
    }
    ctx->pc = 0x30F6F4u;
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x30f6f4: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30f6f8: 0x63083  sra         $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 2)))));
        // 0x30f6fc: 0xc0e947d  jal         func_3A51F4
        SET_GPR_U32(ctx, 31, 0x30F704u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x30f700: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &memmove_0x3a51f4, 0x3a51f4u, 0x30f704u)) {
        return;
    }
    ctx->pc = 0x30F704u;
label_30f704:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x30f704: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x30F704u)))));
        // 0x30f708: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30f70c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30f710: 0x2442fffc  addiu       $v0, $v0, -0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967292)))));
        // 0x30f714: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F714u);
        // 0x30f718: 0x8e634c50  lw          $v1, 0x4C50($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 19536), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F718u)))));
        // 0x30f71c: 0x8c640004  lw          $a0, 0x4($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30F71Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x30f720: 0xc0c4b6e  jal         func_312DB8
    SET_GPR_U32(ctx, 31, 0x30F728u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F720u;
    // 0x30f724: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x30f724u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00312DB8_0x312db8, 0x312db8u, 0x30f728u)) {
        return;
    }
    ctx->pc = 0x30F728u;
label_30f728:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        // 0x30f728: 0x8e704c50  lw          $s0, 0x4C50($s3)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 19536), ctx->pc = 0x30F728u)))));
        // 0x30f72c: 0x40202d  daddu       $a0, $v0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x30f730: 0x8e060008  lw          $a2, 0x8($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x30F730u)))));
        // 0x30f734: 0x86102b  sltu        $v0, $a0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r4 < (uint64_t)bb_r6) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x30f738: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x30f738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30f73c: 0x24850004  addiu       $a1, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x30f738) {
            ctx->pc = 0x30F794u;
            goto label_30f794;
        }
    }
    ctx->pc = 0x30F740u;
    // 0x30f740: 0x10a60011  beq         $a1, $a2, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x30f740 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        // 0x30f744: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        if (branch_taken_0x30f740) {
            ctx->pc = 0x30F788u;
            goto label_30f788;
        }
    }
    ctx->pc = 0x30F748u;
    // 0x30f748: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x30f748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x30f74c: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
        if (branch_taken_0x30f748) {
            ctx->pc = 0x30F780u;
            goto label_30f780;
        }
    }
label_30f750:
    // 0x30f750: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f754: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f758: 0x8c450008  lw          $a1, 0x8($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x30f758u));
    // 0x30f75c: 0xc0c4b6e  jal         func_312DB8
    SET_GPR_U32(ctx, 31, 0x30F764u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F75Cu;
    // 0x30f760: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x30f760u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00312DB8_0x312db8, 0x312db8u, 0x30f764u)) {
        return;
    }
    ctx->pc = 0x30F764u;
label_30f764:
    {
        uint64_t bb_r16 = 0;
        // 0x30f764: 0x8e504c58  lw          $s0, 0x4C58($s2)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 19544), ctx->pc = 0x30F764u)))));
        // 0x30f768: 0x24450004  addiu       $a1, $v0, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        // 0x30f76c: 0x8e060008  lw          $a2, 0x8($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x30F76Cu));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x30f770: 0x10a60005  beq         $a1, $a2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30f770 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        // 0x30f774: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        if (branch_taken_0x30f770) {
            ctx->pc = 0x30F788u;
            goto label_30f788;
        }
    }
    ctx->pc = 0x30F778u;
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x30f778: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30f77c: 0x63083  sra         $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 2)))));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_30f780:
    // 0x30f780: 0xc0e947d  jal         func_3A51F4
    SET_GPR_U32(ctx, 31, 0x30F788u);
    // 0x30f784: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &memmove_0x3a51f4, 0x3a51f4u, 0x30f788u)) {
        return;
    }
    ctx->pc = 0x30F788u;
label_30f788:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x30f788: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x30F788u)))));
        // 0x30f78c: 0x2442fffc  addiu       $v0, $v0, -0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967292)))));
        // 0x30f790: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F790u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_30f794:
    // 0x30f794: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x30f794u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x30f794u));
    // 0x30f798: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x30f798 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x30f79c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x30f798) {
            ctx->pc = 0x30F7B4u;
            goto label_30f7b4;
        }
    }
    ctx->pc = 0x30F7A0u;
    {
        uint64_t bb_r2 = 0;
        // 0x30f7a0: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x30F7A0u)))));
        // 0x30f7a4: 0x84440008  lh          $a0, 0x8($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F7A4u));
        // 0x30f7a8: 0x8c43000c  lw          $v1, 0xC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F7A8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x30f7ac: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30F7B4u);
        // 0x30f7b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x30F7ACu, 0x30F7B4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F7B4u;
label_30f7b4:
    {
        uint64_t bb_r16 = 0;
        // 0x30f7b4: 0x8eb04c30  lw          $s0, 0x4C30($s5)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 19504), ctx->pc = 0x30F7B4u)))));
        // 0x30f7b8: 0x26250004  addiu       $a1, $s1, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        // 0x30f7bc: 0x8e060008  lw          $a2, 0x8($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x30F7BCu));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x30f7c0: 0x10a60005  beq         $a1, $a2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30f7c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        // 0x30f7c4: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        if (branch_taken_0x30f7c0) {
            ctx->pc = 0x30F7D8u;
            goto label_30f7d8;
        }
    }
    ctx->pc = 0x30F7C8u;
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x30f7c8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30f7cc: 0x63083  sra         $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 2)))));
        // 0x30f7d0: 0xc0e947d  jal         func_3A51F4
        SET_GPR_U32(ctx, 31, 0x30F7D8u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x30f7d4: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &memmove_0x3a51f4, 0x3a51f4u, 0x30f7d8u)) {
        return;
    }
    ctx->pc = 0x30F7D8u;
label_30f7d8:
    {
        uint64_t bb_r2 = 0;
        // 0x30f7d8: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x30F7D8u)))));
        // 0x30f7dc: 0x2442fffc  addiu       $v0, $v0, -0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967292)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x30f7e0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x30f7e0u;
    {
        const bool branch_taken_0x30f7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F7E0u;
        // 0x30f7e4: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2), 0x30f7e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f7e0) {
            ctx->pc = 0x30F878u;
            goto label_30f878;
        }
    }
label_30f7e8:
    // 0x30f7e8: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x30f7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x30f7ec: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x30f7ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x30f7f0: 0x861025  or          $v0, $a0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
        if (branch_taken_0x30f7ec) {
            ctx->pc = 0x30F7F8u;
            goto label_30f7f8;
        }
    }
    // 0x30f7f4: 0x831025  or          $v0, $a0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30f7f8:
    // 0x30f7f8: 0x26310004  addiu       $s1, $s1, 0x4
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x30f7fc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x30f7fcu;
    {
        const bool branch_taken_0x30f7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F7FCu;
        // 0x30f800: 0xaca20250  sw          $v0, 0x250($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 592), GPR_U32(ctx, 2), 0x30f800u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f7fc) {
            ctx->pc = 0x30F878u;
            goto label_30f878;
        }
    }
    ctx->pc = 0x30F804u;
label_30f804:
    // 0x30f804: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x30f804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f804) {
            // 0x30f808: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->pc = 0x30F878u;
            goto label_30f878;
        }
    }
    ctx->pc = 0x30F80Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x30f80c: 0x3c020020  lui         $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x30f810: 0x3c030008  lui         $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x30f814: 0x821025  or          $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) | bb_r2));
        // 0x30f818: 0xaca20250  sw          $v0, 0x250($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30F818u);
        // 0x30f81c: 0x8e250000  lw          $a1, 0x0($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30F81Cu)))));
        // 0x30f820: 0x8ca20250  lw          $v0, 0x250($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x30F820u)))));
        // 0x30f824: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x30f828: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x30f828u;
    {
        const bool branch_taken_0x30f828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f828) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F828u;
            // 0x30f82c: 0x8ca20214  lw          $v0, 0x214($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x30f82cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F864u;
            goto label_30f864;
        }
    }
    ctx->pc = 0x30F830u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x30f830: 0x90a502fd  lbu         $a1, 0x2FD($a1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 765), ctx->pc = 0x30F830u))));
        // 0x30f834: 0xc0b0c64  jal         func_2C3190
        SET_GPR_U32(ctx, 31, 0x30F83Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x30f838: 0x26c4ea60  addiu       $a0, $s6, -0x15A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294961760));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C3190_0x2c3190, 0x2c3190u, 0x30f83cu)) {
        return;
    }
    ctx->pc = 0x30F83Cu;
label_30f83c:
    // 0x30f83c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x30f83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30f83c) {
            // 0x30f840: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->pc = 0x30F878u;
            goto label_30f878;
        }
    }
    ctx->pc = 0x30F844u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x30f844: 0x8e250000  lw          $a1, 0x0($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x30F844u)))));
        // 0x30f848: 0x8ca20214  lw          $v0, 0x214($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 532), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x30F848u)))));
        // 0x30f84c: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x30F84Cu));
        // 0x30f850: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x30F850u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x30f854: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30F85Cu);
        // 0x30f858: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x30F854u, 0x30F85Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F85Cu;
label_30f85c:
    // 0x30f85c: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x30f85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x30f860: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        if (branch_taken_0x30f85c) {
            ctx->pc = 0x30F878u;
            goto label_30f878;
        }
    }
    ctx->pc = 0x30F864u;
label_30f864:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x30f864: 0x84440018  lh          $a0, 0x18($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), ctx->pc = 0x30F864u));
        // 0x30f868: 0x8c43001c  lw          $v1, 0x1C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), ctx->pc = 0x30F868u));
    }
    // 0x30f86c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30F874u);
        // 0x30f870: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x30F86Cu, 0x30F874u, "JALR")) {
            return;
        }
    }
label_30f874:
    // 0x30f874: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x30f874u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_30f878:
    {
        uint64_t bb_r2 = 0;
        // 0x30f878: 0x8ea24c30  lw          $v0, 0x4C30($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 19504), ctx->pc = 0x30F878u)))));
        // 0x30f87c: 0x8c430008  lw          $v1, 0x8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F87Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x30f880: 0x5623ff87  bnel        $s1, $v1, . + 4 + (-0x79 << 2)
    ctx->pc = 0x30f880u;
    {
        const bool branch_taken_0x30f880 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x30f880) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F880u;
            // 0x30f884: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x30f884u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30f6a0;
        }
    }
    ctx->pc = 0x30F888u;
label_30f888:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30f888: 0x7bb00070  lq          $s0, 0x70($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x30F888u));
        // 0x30f88c: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x30F88Cu));
        // 0x30f890: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x30F890u));
        // 0x30f894: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x30F894u));
        // 0x30f898: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x30F898u));
        // 0x30f89c: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x30F89Cu));
        // 0x30f8a0: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x30F8A0u));
        // 0x30f8a4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x30F8A4u));
    }
    // 0x30f8a8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x30f8ac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30F8B0u;
}
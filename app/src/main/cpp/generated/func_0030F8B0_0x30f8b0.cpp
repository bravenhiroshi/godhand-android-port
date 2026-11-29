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

// Function: func_0030F8B0
// Address: 0x30f8b0 - 0x30fa98
void func_0030F8B0_0x30f8b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0030F8B0_0x30f8b0");
#endif

    if (__builtin_expect(ctx->pc != 0x30f8b0u, 0)) {
        switch (ctx->pc) {
            case 0x30f8f8u: goto label_30f8f8;
            case 0x30f934u: goto label_30f934;
            case 0x30f958u: goto label_30f958;
            case 0x30f97cu: goto label_30f97c;
            case 0x30f9b8u: goto label_30f9b8;
            case 0x30f9dcu: goto label_30f9dc;
            case 0x30fa08u: goto label_30fa08;
            case 0x30fa2cu: goto label_30fa2c;
            case 0x30fa60u: goto label_30fa60;
            default: break;
        }
    }

    ctx->pc = 0x30f8b0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30f8b0: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x30f8b4: 0x3c020075  lui         $v0, 0x75
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        // 0x30f8b8: 0x7fb50010  sq          $s5, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F8B8u);
        // 0x30f8bc: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F8BCu);
        // 0x30f8c0: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F8C0u);
        // 0x30f8c4: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F8C4u);
        // 0x30f8c8: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F8C8u);
        // 0x30f8cc: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F8CCu);
        // 0x30f8d0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F8D0u);
        // 0x30f8d4: 0x8c434c30  lw          $v1, 0x4C30($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x754C30u)))));
        // 0x30f8d8: 0x8c640008  lw          $a0, 0x8($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F8D8u));
        // 0x30f8dc: 0x8c710004  lw          $s1, 0x4($v1)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F8DCu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x30f8e0: 0x12240063  beq         $s1, $a0, . + 4 + (0x63 << 2)
    {
        const bool branch_taken_0x30f8e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        // 0x30f8e4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x30f8e0) {
            ctx->pc = 0x30FA70u;
            goto label_30fa70;
        }
    }
    // 0x30f8e8: 0x3c140075  lui         $s4, 0x75
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)117 << 16));
    // 0x30f8ec: 0x3c130075  lui         $s3, 0x75
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)117 << 16));
    // 0x30f8f0: 0x3c120075  lui         $s2, 0x75
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)117 << 16));
    // 0x30f8f4: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x30f8f4u));
label_30f8f8:
    // 0x30f8f8: 0x8c830250  lw          $v1, 0x250($a0)
    ctx->pc = 0x30f8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 592), 0x30f8f8u));
    // 0x30f8fc: 0x4610056  bgez        $v1, . + 4 + (0x56 << 2)
    {
        const bool branch_taken_0x30f8fc = (GPR_S64(ctx, 3) >= 0);
        // 0x30f900: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x30f8fc) {
            ctx->pc = 0x30FA58u;
            goto label_30fa58;
        }
    }
    // 0x30f904: 0x661024  and         $v0, $v1, $a2
    ctx->pc = 0x30f904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x30f908: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    {
        const bool branch_taken_0x30f908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30f90c: 0x3c054000  lui         $a1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x30f908) {
            ctx->pc = 0x30FA3Cu;
            goto label_30fa3c;
        }
    }
    // 0x30f910: 0x948202fe  lhu         $v0, 0x2FE($a0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 766), 0x30f910u));
    // 0x30f914: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x30f914u;
    {
        const bool branch_taken_0x30f914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F914u;
        // 0x30f918: 0x8e424c58  lw          $v0, 0x4C58($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 19544), 0x30f918u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f914) {
            ctx->pc = 0x30F9A4u;
            goto label_30f9a4;
        }
    }
    ctx->pc = 0x30F91Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x30f91c: 0x8e824c38  lw          $v0, 0x4C38($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 19512), ctx->pc = 0x30F91Cu)))));
        // 0x30f920: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30f924: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30f928: 0x8c450008  lw          $a1, 0x8($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F928u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x30f92c: 0xc0c4b6e  jal         func_312DB8
    SET_GPR_U32(ctx, 31, 0x30F934u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F92Cu;
    // 0x30f930: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x30f930u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00312DB8_0x312db8, 0x312db8u, 0x30f934u)) {
        return;
    }
    ctx->pc = 0x30F934u;
label_30f934:
    {
        uint64_t bb_r16 = 0;
        // 0x30f934: 0x8e904c38  lw          $s0, 0x4C38($s4)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 19512), ctx->pc = 0x30F934u)))));
        // 0x30f938: 0x24450004  addiu       $a1, $v0, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        // 0x30f93c: 0x8e060008  lw          $a2, 0x8($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x30F93Cu));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x30f940: 0x10a60005  beq         $a1, $a2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30f940 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        // 0x30f944: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        if (branch_taken_0x30f940) {
            ctx->pc = 0x30F958u;
            goto label_30f958;
        }
    }
    ctx->pc = 0x30F948u;
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x30f948: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30f94c: 0x63083  sra         $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 2)))));
        // 0x30f950: 0xc0e947d  jal         func_3A51F4
        SET_GPR_U32(ctx, 31, 0x30F958u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x30f954: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &memmove_0x3a51f4, 0x3a51f4u, 0x30f958u)) {
        return;
    }
    ctx->pc = 0x30F958u;
label_30f958:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x30f958: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x30F958u)))));
        // 0x30f95c: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30f960: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30f964: 0x2442fffc  addiu       $v0, $v0, -0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967292)))));
        // 0x30f968: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F968u);
        // 0x30f96c: 0x8e634c50  lw          $v1, 0x4C50($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 19536), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F96Cu)))));
        // 0x30f970: 0x8c640004  lw          $a0, 0x4($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30F970u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x30f974: 0xc0c4b6e  jal         func_312DB8
    SET_GPR_U32(ctx, 31, 0x30F97Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F974u;
    // 0x30f978: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x30f978u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00312DB8_0x312db8, 0x312db8u, 0x30f97cu)) {
        return;
    }
    ctx->pc = 0x30F97Cu;
label_30f97c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        // 0x30f97c: 0x8e704c50  lw          $s0, 0x4C50($s3)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 19536), ctx->pc = 0x30F97Cu)))));
        // 0x30f980: 0x40202d  daddu       $a0, $v0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x30f984: 0x8e060008  lw          $a2, 0x8($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x30F984u)))));
        // 0x30f988: 0x86102b  sltu        $v0, $a0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r4 < (uint64_t)bb_r6) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x30f98c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x30f98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30f990: 0x24850004  addiu       $a1, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x30f98c) {
            ctx->pc = 0x30F9E8u;
            goto label_30f9e8;
        }
    }
    ctx->pc = 0x30F994u;
    // 0x30f994: 0x10a60011  beq         $a1, $a2, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x30f994 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        // 0x30f998: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        if (branch_taken_0x30f994) {
            ctx->pc = 0x30F9DCu;
            goto label_30f9dc;
        }
    }
    ctx->pc = 0x30F99Cu;
    // 0x30f99c: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x30f99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x30f9a0: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
        if (branch_taken_0x30f99c) {
            ctx->pc = 0x30F9D4u;
            goto label_30f9d4;
        }
    }
label_30f9a4:
    // 0x30f9a4: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f9a8: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f9ac: 0x8c450008  lw          $a1, 0x8($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x30f9acu));
    // 0x30f9b0: 0xc0c4b6e  jal         func_312DB8
    SET_GPR_U32(ctx, 31, 0x30F9B8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F9B0u;
    // 0x30f9b4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x30f9b4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00312DB8_0x312db8, 0x312db8u, 0x30f9b8u)) {
        return;
    }
    ctx->pc = 0x30F9B8u;
label_30f9b8:
    {
        uint64_t bb_r16 = 0;
        // 0x30f9b8: 0x8e504c58  lw          $s0, 0x4C58($s2)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 19544), ctx->pc = 0x30F9B8u)))));
        // 0x30f9bc: 0x24450004  addiu       $a1, $v0, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        // 0x30f9c0: 0x8e060008  lw          $a2, 0x8($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x30F9C0u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x30f9c4: 0x10a60005  beq         $a1, $a2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30f9c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        // 0x30f9c8: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        if (branch_taken_0x30f9c4) {
            ctx->pc = 0x30F9DCu;
            goto label_30f9dc;
        }
    }
    ctx->pc = 0x30F9CCu;
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x30f9cc: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30f9d0: 0x63083  sra         $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 2)))));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_30f9d4:
    // 0x30f9d4: 0xc0e947d  jal         func_3A51F4
    SET_GPR_U32(ctx, 31, 0x30F9DCu);
    // 0x30f9d8: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &memmove_0x3a51f4, 0x3a51f4u, 0x30f9dcu)) {
        return;
    }
    ctx->pc = 0x30F9DCu;
label_30f9dc:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x30f9dc: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x30F9DCu)))));
        // 0x30f9e0: 0x2442fffc  addiu       $v0, $v0, -0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967292)))));
        // 0x30f9e4: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F9E4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_30f9e8:
    // 0x30f9e8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x30f9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x30f9e8u));
    // 0x30f9ec: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x30f9ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x30f9f0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x30f9ec) {
            ctx->pc = 0x30FA08u;
            goto label_30fa08;
        }
    }
    ctx->pc = 0x30F9F4u;
    {
        uint64_t bb_r2 = 0;
        // 0x30f9f4: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x30F9F4u)))));
        // 0x30f9f8: 0x84440008  lh          $a0, 0x8($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F9F8u));
        // 0x30f9fc: 0x8c43000c  lw          $v1, 0xC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F9FCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x30fa00: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30FA08u);
        // 0x30fa04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x30FA00u, 0x30FA08u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FA08u;
label_30fa08:
    {
        uint64_t bb_r16 = 0;
        // 0x30fa08: 0x8eb04c30  lw          $s0, 0x4C30($s5)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 19504), ctx->pc = 0x30FA08u)))));
        // 0x30fa0c: 0x26250004  addiu       $a1, $s1, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        // 0x30fa10: 0x8e060008  lw          $a2, 0x8($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x30FA10u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x30fa14: 0x10a60005  beq         $a1, $a2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30fa14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        // 0x30fa18: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        if (branch_taken_0x30fa14) {
            ctx->pc = 0x30FA2Cu;
            goto label_30fa2c;
        }
    }
    ctx->pc = 0x30FA1Cu;
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x30fa1c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30fa20: 0x63083  sra         $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 2)))));
        // 0x30fa24: 0xc0e947d  jal         func_3A51F4
        SET_GPR_U32(ctx, 31, 0x30FA2Cu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x30fa28: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &memmove_0x3a51f4, 0x3a51f4u, 0x30fa2cu)) {
        return;
    }
    ctx->pc = 0x30FA2Cu;
label_30fa2c:
    {
        uint64_t bb_r2 = 0;
        // 0x30fa2c: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x30FA2Cu)))));
        // 0x30fa30: 0x2442fffc  addiu       $v0, $v0, -0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967292)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x30fa34: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x30fa34u;
    {
        const bool branch_taken_0x30fa34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA34u;
        // 0x30fa38: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2), 0x30fa38u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fa34) {
            ctx->pc = 0x30FA60u;
            goto label_30fa60;
        }
    }
label_30fa3c:
    // 0x30fa3c: 0x651024  and         $v0, $v1, $a1
    ctx->pc = 0x30fa3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x30fa40: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x30fa40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x30fa44: 0x661025  or          $v0, $v1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
        if (branch_taken_0x30fa40) {
            ctx->pc = 0x30FA4Cu;
            goto label_30fa4c;
        }
    }
    // 0x30fa48: 0x651025  or          $v0, $v1, $a1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
label_30fa4c:
    // 0x30fa4c: 0x26310004  addiu       $s1, $s1, 0x4
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x30fa50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x30fa50u;
    {
        const bool branch_taken_0x30fa50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA50u;
        // 0x30fa54: 0xac820250  sw          $v0, 0x250($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 592), GPR_U32(ctx, 2), 0x30fa54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fa50) {
            ctx->pc = 0x30FA60u;
            goto label_30fa60;
        }
    }
label_30fa58:
    // 0x30fa58: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x30FA60u);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x30fa60u)) {
        return;
    }
    ctx->pc = 0x30FA60u;
label_30fa60:
    {
        uint64_t bb_r2 = 0;
        // 0x30fa60: 0x8ea24c30  lw          $v0, 0x4C30($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 19504), ctx->pc = 0x30FA60u)))));
        // 0x30fa64: 0x8c430008  lw          $v1, 0x8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30FA64u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x30fa68: 0x5623ffa3  bnel        $s1, $v1, . + 4 + (-0x5D << 2)
    ctx->pc = 0x30fa68u;
    {
        const bool branch_taken_0x30fa68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x30fa68) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FA68u;
            // 0x30fa6c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x30fa6cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F8F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30f8f8;
        }
    }
    ctx->pc = 0x30FA70u;
label_30fa70:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30fa70: 0x7bb00060  lq          $s0, 0x60($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x30FA70u));
        // 0x30fa74: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x30FA74u));
        // 0x30fa78: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x30FA78u));
        // 0x30fa7c: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x30FA7Cu));
        // 0x30fa80: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x30FA80u));
        // 0x30fa84: 0x7bb50010  lq          $s5, 0x10($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x30FA84u));
        // 0x30fa88: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x30FA88u));
    }
    // 0x30fa8c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x30fa90: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x30fa94: 0x0  nop
    // NOP
    ctx->pc = 0x30fa98u;
}
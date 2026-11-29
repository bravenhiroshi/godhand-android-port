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

// Function: func_0036DFF0
// Address: 0x36dff0 - 0x36e200
void func_0036DFF0_0x36dff0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0036DFF0_0x36dff0");
#endif

    if (__builtin_expect(ctx->pc != 0x36dff0u, 0)) {
        switch (ctx->pc) {
            case 0x36e030u: goto label_36e030;
            case 0x36e04cu: goto label_36e04c;
            case 0x36e0c4u: goto label_36e0c4;
            case 0x36e0d8u: goto label_36e0d8;
            case 0x36e0e8u: goto label_36e0e8;
            case 0x36e0fcu: goto label_36e0fc;
            case 0x36e110u: goto label_36e110;
            case 0x36e124u: goto label_36e124;
            case 0x36e148u: goto label_36e148;
            case 0x36e164u: goto label_36e164;
            case 0x36e17cu: goto label_36e17c;
            case 0x36e194u: goto label_36e194;
            case 0x36e1a8u: goto label_36e1a8;
            default: break;
        }
    }

    ctx->pc = 0x36dff0u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36dff0: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x36dff4: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36DFF4u);
        // 0x36dff8: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x36dffc: 0xffb10028  sd          $s1, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r17, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36DFFCu);
        // 0x36e000: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x36e004: 0xffb30038  sd          $s3, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r19, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36E004u);
        // 0x36e008: 0x26530160  addiu       $s3, $s2, 0x160
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 352)))));
        // 0x36e00c: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r20, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36E00Cu);
        // 0x36e010: 0x27b40010  addiu       $s4, $sp, 0x10
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x36e014: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36E014u);
        // 0x36e018: 0xffbf0048  sd          $ra, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36E018u);
        // 0x36e01c: 0xae600494  sw          $zero, 0x494($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1172), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36E01Cu);
        // 0x36e020: 0xae600498  sw          $zero, 0x498($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1176), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36E020u);
        // 0x36e024: 0xae600308  sw          $zero, 0x308($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 776), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36E024u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x36e028: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x36e028u;
    {
        const bool branch_taken_0x36e028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E028u;
        // 0x36e02c: 0xae60030c  sw          $zero, 0x30C($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 780), GPR_U32(ctx, 0), 0x36e02cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e028) {
            ctx->pc = 0x36E1A0u;
            goto label_36e1a0;
        }
    }
    ctx->pc = 0x36E030u;
label_36e030:
    {
        uint64_t bb_r6 = 0;
        // 0x36e030: 0x3c067fff  lui         $a2, 0x7FFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x36e034: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36e038: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x36e03c: 0x8c620018  lw          $v0, 0x18($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 24), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x36E03Cu));
        // 0x36e040: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x36e044: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E04Cu);
        // 0x36e048: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x36E044u, 0x36E04Cu, "JALR")) {
            return;
        }
    }
label_36e04c:
    // 0x36e04c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x36e04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x36e050: 0x12020027  beq         $s0, $v0, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x36e050 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x36e054: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36e050) {
            ctx->pc = 0x36E0F0u;
            goto label_36e0f0;
        }
    }
    // 0x36e058: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x36e058u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x36e05c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x36e05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x36e060: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        if (branch_taken_0x36e05c) {
            ctx->pc = 0x36E080u;
            goto label_36e080;
        }
    }
    // 0x36e064: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x36e064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x36e068: 0x1202002b  beq         $s0, $v0, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x36e068 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x36e06c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x36e068) {
            ctx->pc = 0x36E118u;
            goto label_36e118;
        }
    }
    // 0x36e070: 0x12020025  beq         $s0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x36e070u;
    {
        const bool branch_taken_0x36e070 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x36E074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E070u;
        // 0x36e074: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x36e074u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e070) {
            ctx->pc = 0x36E108u;
            goto label_36e108;
        }
    }
    ctx->pc = 0x36E078u;
    // 0x36e078: 0x1000002b  b           . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x36e078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x36e078) {
            ctx->pc = 0x36E128u;
            goto label_36e128;
        }
    }
    ctx->pc = 0x36E080u;
label_36e080:
    // 0x36e080: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x36e080 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x36e084: 0x2a020041  slti        $v0, $s0, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)65) ? 1 : 0);
        if (branch_taken_0x36e080) {
            ctx->pc = 0x36E0B8u;
            goto label_36e0b8;
        }
    }
    ctx->pc = 0x36E088u;
    // 0x36e088: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x36e088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x36e08c: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        if (branch_taken_0x36e088) {
            ctx->pc = 0x36E0A8u;
            goto label_36e0a8;
        }
    }
    // 0x36e090: 0x24020020  addiu       $v0, $zero, 0x20
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x36e094: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x36e094u;
    {
        const bool branch_taken_0x36e094 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x36E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E094u;
        // 0x36e098: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x36e098u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e094) {
            ctx->pc = 0x36E0E0u;
            goto label_36e0e0;
        }
    }
    ctx->pc = 0x36E09Cu;
    // 0x36e09c: 0x10000022  b           . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x36e09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x36e09c) {
            ctx->pc = 0x36E128u;
            goto label_36e128;
        }
    }
    // 0x36e0a4: 0x0  nop
    // NOP
label_36e0a8:
    // 0x36e0a8: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x36e0a8u;
    {
        const bool branch_taken_0x36e0a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x36E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0A8u;
        // 0x36e0ac: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x36e0acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e0a8) {
            ctx->pc = 0x36E0D0u;
            goto label_36e0d0;
        }
    }
    ctx->pc = 0x36E0B0u;
    // 0x36e0b0: 0x1000001d  b           . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x36e0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x36e0b0) {
            ctx->pc = 0x36E128u;
            goto label_36e128;
        }
    }
label_36e0b8:
    // 0x36e0b8: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x36e0b8u));
    // 0x36e0bc: 0xc0db8e0  jal         func_36E380
    SET_GPR_U32(ctx, 31, 0x36E0C4u);
    // 0x36e0c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036E380_0x36e380, 0x36e380u, 0x36e0c4u)) {
        return;
    }
    ctx->pc = 0x36E0C4u;
label_36e0c4:
    // 0x36e0c4: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x36e0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x36e0c8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36e0c4) {
            ctx->pc = 0x36E128u;
            goto label_36e128;
        }
    }
    // 0x36e0cc: 0x0  nop
    // NOP
label_36e0d0:
    // 0x36e0d0: 0xc0dbad6  jal         func_36EB58
    SET_GPR_U32(ctx, 31, 0x36E0D8u);
    // 0x36e0d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036EB58_0x36eb58, 0x36eb58u, 0x36e0d8u)) {
        return;
    }
    ctx->pc = 0x36E0D8u;
label_36e0d8:
    // 0x36e0d8: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x36e0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x36e0dc: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36e0d8) {
            ctx->pc = 0x36E128u;
            goto label_36e128;
        }
    }
label_36e0e0:
    // 0x36e0e0: 0xc0dbb1e  jal         func_36EC78
    SET_GPR_U32(ctx, 31, 0x36E0E8u);
    // 0x36e0e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036EC78_0x36ec78, 0x36ec78u, 0x36e0e8u)) {
        return;
    }
    ctx->pc = 0x36E0E8u;
label_36e0e8:
    // 0x36e0e8: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x36e0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x36e0ec: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36e0e8) {
            ctx->pc = 0x36E128u;
            goto label_36e128;
        }
    }
label_36e0f0:
    // 0x36e0f0: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x36e0f0u));
    // 0x36e0f4: 0xc0dbc12  jal         func_36F048
    SET_GPR_U32(ctx, 31, 0x36E0FCu);
    // 0x36e0f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036F048_0x36f048, 0x36f048u, 0x36e0fcu)) {
        return;
    }
    ctx->pc = 0x36E0FCu;
label_36e0fc:
    // 0x36e0fc: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x36e0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x36e100: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36e0fc) {
            ctx->pc = 0x36E128u;
            goto label_36e128;
        }
    }
    // 0x36e104: 0x0  nop
    // NOP
label_36e108:
    // 0x36e108: 0xc0dc80a  jal         func_372028
    SET_GPR_U32(ctx, 31, 0x36E110u);
    // 0x36e10c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00372028_0x372028, 0x372028u, 0x36e110u)) {
        return;
    }
    ctx->pc = 0x36E110u;
label_36e110:
    // 0x36e110: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x36e110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x36e114: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36e110) {
            ctx->pc = 0x36E128u;
            goto label_36e128;
        }
    }
label_36e118:
    // 0x36e118: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x36e118u));
    // 0x36e11c: 0xc0dc964  jal         func_372590
    SET_GPR_U32(ctx, 31, 0x36E124u);
    // 0x36e120: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00372590_0x372590, 0x372590u, 0x36e124u)) {
        return;
    }
label_36e124:
    // 0x36e124: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e128:
    // 0x36e128: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x36e128u;
    {
        const bool branch_taken_0x36e128 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x36e128) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E128u;
            // 0x36e12c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x36e12cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E150u;
            goto label_36e150;
        }
    }
    ctx->pc = 0x36E130u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x36e130: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x36E130u)))));
        // 0x36e134: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36e138: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x36e13c: 0x8c62001c  lw          $v0, 0x1C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x36E13Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x36e140: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E148u);
        // 0x36e144: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x36E140u, 0x36E148u, "JALR")) {
            return;
        }
    }
label_36e148:
    // 0x36e148: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x36e148u;
    {
        const bool branch_taken_0x36e148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E148u;
        // 0x36e14c: 0x8e660494  lw          $a2, 0x494($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1172), 0x36e14cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e148) {
            ctx->pc = 0x36E1B8u;
            goto label_36e1b8;
        }
    }
    ctx->pc = 0x36E150u;
label_36e150:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36e150: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x36e154: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x36e158: 0x280382d  daddu       $a3, $s4, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36e15c: 0xc0ceb28  jal         func_33ACA0
        SET_GPR_U32(ctx, 31, 0x36E164u);
    }
    // 0x36e160: 0x652823  subu        $a1, $v1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033ACA0_0x33aca0, 0x33aca0u, 0x36e164u)) {
        return;
    }
    ctx->pc = 0x36E164u;
label_36e164:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x36e164: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x36E164u)))));
        // 0x36e168: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36e16c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x36e170: 0x8c620020  lw          $v0, 0x20($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x36E170u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x36e174: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E17Cu);
        // 0x36e178: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x36E174u, 0x36E17Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E17Cu;
label_36e17c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x36e17c: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x36E17Cu)))));
        // 0x36e180: 0x280302d  daddu       $a2, $s4, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36e184: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x36e188: 0x8c62001c  lw          $v0, 0x1C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x36E188u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x36e18c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E194u);
        // 0x36e190: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x36E18Cu, 0x36E194u, "JALR")) {
            return;
        }
    }
label_36e194:
    // 0x36e194: 0x8e660494  lw          $a2, 0x494($s3)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1172), 0x36e194u));
    // 0x36e198: 0x54c00008  bnel        $a2, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x36e198u;
    {
        const bool branch_taken_0x36e198 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x36e198) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E198u;
            // 0x36e19c: 0x8e63049c  lw          $v1, 0x49C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1180), 0x36e19cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E1BCu;
            goto label_36e1bc;
        }
    }
label_36e1a0:
    // 0x36e1a0: 0xc0daede  jal         func_36BB78
    SET_GPR_U32(ctx, 31, 0x36E1A8u);
    // 0x36e1a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MPV_GoNextDelimSj_0x36bb78, 0x36bb78u, 0x36e1a8u)) {
        return;
    }
label_36e1a8:
    // 0x36e1a8: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36e1ac: 0x5600ffa0  bnel        $s0, $zero, . + 4 + (-0x60 << 2)
    ctx->pc = 0x36e1acu;
    {
        const bool branch_taken_0x36e1ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x36e1ac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E1ACu;
            // 0x36e1b0: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x36e1b0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_36e030;
        }
    }
    // 0x36e1b4: 0x8e660494  lw          $a2, 0x494($s3)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1172), 0x36e1b4u));
label_36e1b8:
    // 0x36e1b8: 0x8e63049c  lw          $v1, 0x49C($s3)
    ctx->pc = 0x36e1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1180), 0x36e1b8u));
label_36e1bc:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36e1bc: 0x2402fffe  addiu       $v0, $zero, -0x2
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        // 0x36e1c0: 0x8e6404a0  lw          $a0, 0x4A0($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1184), ctx->pc = 0x36E1C0u)))));
        // 0x36e1c4: 0x6100a  movz        $v0, $zero, $a2
        if (bb_r6 == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        // 0x36e1c8: 0x8e650498  lw          $a1, 0x498($s3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1176), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x36E1C8u)))));
        // 0x36e1cc: 0x661821  addu        $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r6))))));
        // 0x36e1d0: 0xae63049c  sw          $v1, 0x49C($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1180), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x36E1D0u);
        // 0x36e1d4: 0x852021  addu        $a0, $a0, $a1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r5))))));
        // 0x36e1d8: 0xdfb00020  ld          $s0, 0x20($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x36E1D8u));
        // 0x36e1dc: 0xae6404a0  sw          $a0, 0x4A0($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1184), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x36E1DCu);
        // 0x36e1e0: 0xdfb10028  ld          $s1, 0x28($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x36E1E0u));
        // 0x36e1e4: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x36E1E4u));
        // 0x36e1e8: 0xdfb30038  ld          $s3, 0x38($sp)
        static_cast<void>(bb_r19 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x36E1E8u)));
        // 0x36e1ec: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x36E1ECu));
        // 0x36e1f0: 0xdfbf0048  ld          $ra, 0x48($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x36E1F0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x36e1f4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x36e1f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x36e1fc: 0x0  nop
    // NOP
    ctx->pc = 0x36e200u;
}
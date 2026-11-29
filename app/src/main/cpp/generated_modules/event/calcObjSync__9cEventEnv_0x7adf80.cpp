#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: calcObjSync__9cEventEnv
// Address: 0x7adf80 - 0x7ae118
void calcObjSync__9cEventEnv_0x7adf80(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("calcObjSync__9cEventEnv_0x7adf80");
#endif

    if (__builtin_expect(ctx->pc != 0x7adf80u, 0)) {
        switch (ctx->pc) {
            case 0x7adfdcu: goto label_7adfdc;
            case 0x7ae00cu: goto label_7ae00c;
            case 0x7ae028u: goto label_7ae028;
            case 0x7ae040u: goto label_7ae040;
            default: break;
        }
    }


    ctx->pc = 0x7adf80u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7adf80: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x7adf84: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ADF84u);
        // 0x7adf88: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ADF88u);
        // 0x7adf8c: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7adf90: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ADF90u);
        // 0x7adf94: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ADF94u);
        // 0x7adf98: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ADF98u);
        // 0x7adf9c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ADF9Cu);
        // 0x7adfa0: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ADFA0u); }
        // 0x7adfa4: 0x8e620010  lw          $v0, 0x10($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ADFA4u)))));
        // 0x7adfa8: 0x8e640004  lw          $a0, 0x4($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ADFA8u)))));
        // 0x7adfac: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x7adfb0: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x7adfb4: 0x90430005  lbu         $v1, 0x5($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ADFB4u))));
        // 0x7adfb8: 0x38630001  xori        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ (uint64_t)(uint16_t)1));
        // 0x7adfbc: 0x30630001  andi        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7adfc0: 0x5460004b  bnel        $v1, $zero, . + 4 + (0x4B << 2)
    {
        const bool branch_taken_0x7adfc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7adfc0) {
            // 0x7adfc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x7AE0F0u;
            goto label_7ae0f0;
        }
    }
    ctx->pc = 0x7ADFC8u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7adfc8: 0x90460004  lbu         $a2, 0x4($v0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x7ADFC8u));
        // 0x7adfcc: 0x3c04007b  lui         $a0, 0x7B
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)123 << 16));
        // 0x7adfd0: 0x94450002  lhu         $a1, 0x2($v0)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2), ctx->pc = 0x7ADFD0u));
        // 0x7adfd4: 0xc1ec0fe  jal         func_7B03F8
        SET_GPR_U32(ctx, 31, 0x7ADFDCu);
    }
    // 0x7adfd8: 0x248458d8  addiu       $a0, $a0, 0x58D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22744));
    if (!runtime->callDirectStatic(rdram, ctx, &getObjIndex__C12cEventMotionUsUc_0x7b03f8, 0x7B03F8u, 0x7ADFDCu)) {
        return;
    }
    ctx->pc = 0x7ADFDCu;
label_7adfdc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7adfdc: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7adfe0: 0x2402fffe  addiu       $v0, $zero, -0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967294)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7adfe4: 0x1242001e  beq         $s2, $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x7adfe4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        // 0x7adfe8: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x7adfe4) {
            ctx->pc = 0x7AE060u;
            goto label_7ae060;
        }
    }
    ctx->pc = 0x7ADFECu;
    // 0x7adfec: 0x16540009  bne         $s2, $s4, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x7adfec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        // 0x7adff0: 0x3c11007b  lui         $s1, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)123 << 16));
        if (branch_taken_0x7adfec) {
            ctx->pc = 0x7AE014u;
            goto label_7ae014;
        }
    }
    ctx->pc = 0x7ADFF4u;
    {
        uint64_t bb_r2 = 0;
        // 0x7adff4: 0x3c02007b  lui         $v0, 0x7B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7adff8: 0x8e650010  lw          $a1, 0x10($s3)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7ADFF8u));
        // 0x7adffc: 0x24425248  addiu       $v0, $v0, 0x5248
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 21064)))));
        // 0x7ae000: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7ae004: 0xc1eb3b8  jal         func_7ACEE0
    SET_GPR_U32(ctx, 31, 0x7AE00Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AE004u;
    // 0x7ae008: 0xc454000c  lwc1        $f20, 0xC($v0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 12), 0x7ae008u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &getCutLength__C12cEventCamerai_0x7acee0, 0x7ACEE0u, 0x7AE00Cu)) {
        return;
    }
    ctx->pc = 0x7AE00Cu;
label_7ae00c:
    // 0x7ae00c: 0x10000022  b           . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x7ae00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ae010: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ae00c) {
            ctx->pc = 0x7AE098u;
            goto label_7ae098;
        }
    }
label_7ae014:
    // 0x7ae014: 0x8e660010  lw          $a2, 0x10($s3)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 16), 0x7ae014u));
    // 0x7ae018: 0x26304f80  addiu       $s0, $s1, 0x4F80
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 20352));
    // 0x7ae01c: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae020: 0xc1ea620  jal         func_7A9880
    SET_GPR_U32(ctx, 31, 0x7AE028u);
    // 0x7ae024: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getMainMotionLength__C11cEventActorSci_0x7a9880, 0x7A9880u, 0x7AE028u)) {
        return;
    }
    ctx->pc = 0x7AE028u;
label_7ae028:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x7ae028: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x7ae02c: 0x8e660010  lw          $a2, 0x10($s3)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AE02Cu));
        // 0x7ae030: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ae034: 0x29c03  sra         $s3, $v0, 16
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x7ae038: 0xc1ea632  jal         func_7A98C8
        SET_GPR_U32(ctx, 31, 0x7AE040u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x7ae03c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getLoopMotionLength__C11cEventActorSci_0x7a98c8, 0x7A98C8u, 0x7AE040u)) {
        return;
    }
    ctx->pc = 0x7AE040u;
label_7ae040:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x7ae040: 0x24030048  addiu       $v1, $zero, 0x48
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 72)))));
        // 0x7ae044: 0x8e040014  lw          $a0, 0x14($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AE044u)))));
        // 0x7ae048: 0x2431818  mult        $v1, $s2, $v1
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x7ae04c: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x7ae050: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x7ae054: 0x80630009  lb          $v1, 0x9($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AE054u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7ae058: 0x14740003  bne         $v1, $s4, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7ae058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        // 0x7ae05c: 0x23c03  sra         $a3, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
        if (branch_taken_0x7ae058) {
            ctx->pc = 0x7AE068u;
            goto label_7ae068;
        }
    }
    ctx->pc = 0x7AE060u;
label_7ae060:
    // 0x7ae060: 0x10000023  b           . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x7ae060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ae064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7ae060) {
            ctx->pc = 0x7AE0F0u;
            goto label_7ae0f0;
        }
    }
    ctx->pc = 0x7AE068u;
label_7ae068:
    // 0x7ae068: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7ae068 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x7ae06c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7ae068) {
            ctx->pc = 0x7AE078u;
            goto label_7ae078;
        }
    }
    ctx->pc = 0x7AE070u;
    // 0x7ae070: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x7ae070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x7ae074: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ae070) {
            ctx->pc = 0x7AE0F0u;
            goto label_7ae0f0;
        }
    }
    ctx->pc = 0x7AE078u;
label_7ae078:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x7ae078: 0x24020048  addiu       $v0, $zero, 0x48
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 72)))));
        // 0x7ae07c: 0x26234f80  addiu       $v1, $s1, 0x4F80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 20352)))));
        // 0x7ae080: 0x2421018  mult        $v0, $s2, $v0
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x7ae084: 0x8c640014  lw          $a0, 0x14($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AE084u)))));
        // 0x7ae088: 0x260302d  daddu       $a2, $s3, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ae08c: 0xe7300b  movn        $a2, $a3, $a3
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
        // 0x7ae090: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x7ae094: 0xc4540010  lwc1        $f20, 0x10($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AE094u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_7ae098:
    // 0x7ae098: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7ae098 = (GPR_S64(ctx, 6) < 0);
        // 0x7ae09c: 0x61842  srl         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
        if (branch_taken_0x7ae098) {
            ctx->pc = 0x7AE0B4u;
            goto label_7ae0b4;
        }
    }
    ctx->pc = 0x7AE0A0u;
    {
        float bb_f1 = 0.0f;
        // 0x7ae0a0: 0x44860800  mtc1        $a2, $f1
        { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x7ae0a4: 0x0  nop
        // NOP
        // 0x7ae0a8: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        ctx->f[1] = bb_f1;
    }
    // 0x7ae0ac: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7ae0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ae0ac) {
            ctx->pc = 0x7AE0CCu;
            goto label_7ae0cc;
        }
    }
    ctx->pc = 0x7AE0B4u;
label_7ae0b4:
    {
        uint64_t bb_r2 = 0;
        float bb_f1 = 0.0f;
        // 0x7ae0b4: 0x30c20001  andi        $v0, $a2, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1));
        // 0x7ae0b8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x7ae0bc: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x7ae0c0: 0x0  nop
        // NOP
        // 0x7ae0c4: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x7ae0c8: 0x46010840  add.s       $f1, $f1, $f1
        bb_f1 = FPU_ADD_S(bb_f1, bb_f1);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[1] = bb_f1;
    }
label_7ae0cc:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x7ae0cc: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x7ae0d0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x7ae0d4: 0x0  nop
        // NOP
        // 0x7ae0d8: 0x46000801  sub.s       $f0, $f1, $f0
        bb_f0 = FPU_SUB_S(ctx->f[1], bb_f0);
        // 0x7ae0dc: 0x46140036  c.le.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7ae0e0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x7ae0e4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x7ae0e4 = ((ctx->fcr31 & 0x800000));
        // 0x7ae0e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7ae0e4) {
            ctx->pc = 0x7AE0F0u;
            goto label_7ae0f0;
        }
    }
    // 0x7ae0ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7ae0ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ae0f0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7ae0f0: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7AE0F0u));
        // 0x7ae0f4: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7AE0F4u));
        // 0x7ae0f8: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7AE0F8u));
        // 0x7ae0fc: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7AE0FCu));
        // 0x7ae100: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7AE100u));
        // 0x7ae104: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7AE104u));
        // 0x7ae108: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x7AE108u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x7ae10c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ae110: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7ae114: 0x0  nop
    // NOP
    ctx->pc = 0x7ae118u;
}
} // namespace gh_event

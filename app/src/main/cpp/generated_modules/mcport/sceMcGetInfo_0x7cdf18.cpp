#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: sceMcGetInfo
// Address: 0x7cdf18 - 0x7ce098
void sceMcGetInfo_0x7cdf18(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceMcGetInfo_0x7cdf18");
#endif

    if (__builtin_expect(ctx->pc != 0x7cdf18u, 0)) {
        switch (ctx->pc) {
            case 0x7cdf78u: goto label_7cdf78;
            case 0x7ce014u: goto label_7ce014;
            case 0x7ce044u: goto label_7ce044;
            case 0x7ce054u: goto label_7ce054;
            default: break;
        }
    }


    ctx->pc = 0x7cdf18u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cdf18: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x7cdf1c: 0xffb60070  sd          $s6, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r22, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDF1Cu);
        // 0x7cdf20: 0xffb50060  sd          $s5, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDF20u);
        // 0x7cdf24: 0x3c16007d  lui         $s6, 0x7D
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7cdf28: 0xffb40050  sd          $s4, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r20, Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDF28u);
        // 0x7cdf2c: 0x26c21980  addiu       $v0, $s6, 0x1980
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r22), 6528));
        // 0x7cdf30: 0xffb30040  sd          $s3, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r19, Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDF30u);
        // 0x7cdf34: 0xe0a02d  daddu       $s4, $a3, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7cdf38: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r18, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDF38u);
        // 0x7cdf3c: 0xc0982d  daddu       $s3, $a2, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7cdf40: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDF40u);
        // 0x7cdf44: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7cdf48: 0xffbf0090  sd          $ra, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDF48u);
        // 0x7cdf4c: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7cdf50: 0xffb70080  sd          $s7, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDF50u);
        // 0x7cdf54: 0xffb10020  sd          $s1, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDF54u);
        // 0x7cdf58: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x7D19A4u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7cdf5c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7cdf5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x7cdf60: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7cdf5c) {
            ctx->pc = 0x7CDF6Cu;
            goto label_7cdf6c;
        }
    }
    ctx->pc = 0x7CDF64u;
    // 0x7cdf64: 0x10000040  b           . + 4 + (0x40 << 2)
    {
        const bool branch_taken_0x7cdf64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7cdf68: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        if (branch_taken_0x7cdf64) {
            ctx->pc = 0x7CE068u;
            goto label_7ce068;
        }
    }
label_7cdf6c:
    // 0x7cdf6c: 0x3c17007d  lui         $s7, 0x7D
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)125 << 16));
    // 0x7cdf70: 0xc0ebf3c  jal         func_3AFCF0
    SET_GPR_U32(ctx, 31, 0x7CDF78u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDF70u;
    // 0x7cdf74: 0x8ee407b4  lw          $a0, 0x7B4($s7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 23), 1972), 0x7cdf74u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::PollSema_0x3afcf0, 0x3AFCF0u, 0x7CDF78u)) {
        return;
    }
    ctx->pc = 0x7CDF78u;
label_7cdf78:
    // 0x7cdf78: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7cdf78 = (GPR_S64(ctx, 2) >= 0);
        // 0x7cdf7c: 0x3c11007d  lui         $s1, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7cdf78) {
            ctx->pc = 0x7CDF88u;
            goto label_7cdf88;
        }
    }
    ctx->pc = 0x7CDF80u;
    // 0x7cdf80: 0x10000039  b           . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x7cdf80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7cdf84: 0x2402ff38  addiu       $v0, $zero, -0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
        if (branch_taken_0x7cdf80) {
            ctx->pc = 0x7CE068u;
            goto label_7ce068;
        }
    }
    ctx->pc = 0x7CDF88u;
label_7cdf88:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x7cdf88: 0x3c04007d  lui         $a0, 0x7D
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7cdf8c: 0x26231a00  addiu       $v1, $s1, 0x1A00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 6656)))));
        // 0x7cdf90: 0x24821e80  addiu       $v0, $a0, 0x1E80
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 7808));
        // 0x7cdf94: 0xac720004  sw          $s2, 0x4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), GPR_U32(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7CDF94u);
        // 0x7cdf98: 0xac700008  sw          $s0, 0x8($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7CDF98u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7cdf9c: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7cdf9cu;
    {
        const bool branch_taken_0x7cdf9c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDF9Cu;
        // 0x7cdfa0: 0xac62001c  sw          $v0, 0x1C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2), 0x7cdfa0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdf9c) {
            ctx->pc = 0x7CDFB0u;
            goto label_7cdfb0;
        }
    }
    // 0x7cdfa4: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cdfa8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7cdfa8u;
    {
        const bool branch_taken_0x7cdfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDFA8u;
        // 0x7cdfac: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2), 0x7cdfacu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdfa8) {
            ctx->pc = 0x7CDFB4u;
            goto label_7cdfb4;
        }
    }
label_7cdfb0:
    // 0x7cdfb0: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x7cdfb0u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0), 0x7cdfb0u);
label_7cdfb4:
    // 0x7cdfb4: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7cdfb4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x7cdfb8: 0x26231a00  addiu       $v1, $s1, 0x1A00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 6656));
        if (branch_taken_0x7cdfb4) {
            ctx->pc = 0x7CDFC8u;
            goto label_7cdfc8;
        }
    }
    // 0x7cdfbc: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cdfc0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7cdfc0u;
    {
        const bool branch_taken_0x7cdfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDFC0u;
        // 0x7cdfc4: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2), 0x7cdfc4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdfc0) {
            ctx->pc = 0x7CDFD0u;
            goto label_7cdfd0;
        }
    }
    ctx->pc = 0x7CDFC8u;
label_7cdfc8:
    {
        uint64_t bb_r2 = 0;
        // 0x7cdfc8: 0x26221a00  addiu       $v0, $s1, 0x1A00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 6656)))));
        // 0x7cdfcc: 0xac400010  sw          $zero, 0x10($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7CDFCCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7cdfd0:
    // 0x7cdfd0: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7cdfd0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        // 0x7cdfd4: 0x26231a00  addiu       $v1, $s1, 0x1A00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 6656));
        if (branch_taken_0x7cdfd0) {
            ctx->pc = 0x7CDFE4u;
            goto label_7cdfe4;
        }
    }
    // 0x7cdfd8: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cdfdc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7cdfdcu;
    {
        const bool branch_taken_0x7cdfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDFDCu;
        // 0x7cdfe0: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2), 0x7cdfe0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdfdc) {
            ctx->pc = 0x7CDFECu;
            goto label_7cdfec;
        }
    }
    ctx->pc = 0x7CDFE4u;
label_7cdfe4:
    {
        uint64_t bb_r2 = 0;
        // 0x7cdfe4: 0x26221a00  addiu       $v0, $s1, 0x1A00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 6656)))));
        // 0x7cdfe8: 0xac40000c  sw          $zero, 0xC($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7CDFE8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7cdfec:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = 0;
        // 0x7cdfec: 0x24901e80  addiu       $s0, $a0, 0x1E80
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 7808)))));
        // 0x7cdff0: 0x3c02007d  lui         $v0, 0x7D
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
        // 0x7cdff4: 0x3c03007d  lui         $v1, 0x7D
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)125 << 16));
        // 0x7cdff8: 0x3c06007d  lui         $a2, 0x7D
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)125 << 16));
        // 0x7cdffc: 0xac5319a8  sw          $s3, 0x19A8($v0)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x7D19A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x7D19A8u, _value); } while (0);
        // 0x7ce000: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7ce004: 0xac7419ac  sw          $s4, 0x19AC($v1)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x7D19ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x7D19ACu, _value); } while (0);
        // 0x7ce008: 0x240500c0  addiu       $a1, $zero, 0xC0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7ce00c: 0xc0eca14  jal         func_3B2850
    SET_GPR_U32(ctx, 31, 0x7CE014u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE00Cu;
    // 0x7ce010: 0xacd519b0  sw          $s5, 0x19B0($a2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 6), 6576), GPR_U32(ctx, 21), 0x7ce010u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2850u, 0x7CE00Cu, 0x7CE014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE014u;
label_7ce014:
    {
        uint64_t bb_r9 = 0;
        uint64_t bb_r11 = 0;
        // 0x7ce014: 0x3c09007d  lui         $t1, 0x7D
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ce018: 0x3c0b007d  lui         $t3, 0x7D
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ce01c: 0xafb00000  sw          $s0, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x7CE01Cu);
        // 0x7ce020: 0x26c41980  addiu       $a0, $s6, 0x1980
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 6528));
        // 0x7ce024: 0x26271a00  addiu       $a3, $s1, 0x1A00
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 6656));
        // 0x7ce028: 0x25292f40  addiu       $t1, $t1, 0x2F40
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 12096)))));
        // 0x7ce02c: 0x256bdec0  addiu       $t3, $t3, -0x2140
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r11), 4294958784)))));
        // 0x7ce030: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ce034: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ce038: 0x24080030  addiu       $t0, $zero, 0x30
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        // 0x7ce03c: 0xc0ecc4a  jal         func_3B3128
        SET_GPR_U32(ctx, 31, 0x7CE044u);
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x7ce040: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->pc = 0x3B3128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B3128u, 0x7CE03Cu, 0x7CE044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE044u;
label_7ce044:
    // 0x7ce044: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7ce044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ce048: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7ce044) {
            ctx->pc = 0x7CE05Cu;
            goto label_7ce05c;
        }
    }
    // 0x7ce04c: 0xc0ebf30  jal         func_3AFCC0
    SET_GPR_U32(ctx, 31, 0x7CE054u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE04Cu;
    // 0x7ce050: 0x8ee407b4  lw          $a0, 0x7B4($s7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 23), 1972), 0x7ce050u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::SignalSema_0x3afcc0, 0x3AFCC0u, 0x7CE054u)) {
        return;
    }
    ctx->pc = 0x7CE054u;
label_7ce054:
    // 0x7ce054: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7ce054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ce058: 0x2402ffa5  addiu       $v0, $zero, -0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967205));
        if (branch_taken_0x7ce054) {
            ctx->pc = 0x7CE068u;
            goto label_7ce068;
        }
    }
    ctx->pc = 0x7CE05Cu;
label_7ce05c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7ce05c: 0x3c03007d  lui         $v1, 0x7D
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)125 << 16));
        // 0x7ce060: 0xac6207b0  sw          $v0, 0x7B0($v1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x7D07B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x7D07B0u, _value); } while (0);
        // 0x7ce064: 0x102d  daddu       $v0, $zero, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7ce068:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7ce068: 0xdfbf0090  ld          $ra, 0x90($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x7CE068u));
        // 0x7ce06c: 0xdfb70080  ld          $s7, 0x80($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x7CE06Cu));
        // 0x7ce070: 0xdfb60070  ld          $s6, 0x70($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x7CE070u));
        // 0x7ce074: 0xdfb50060  ld          $s5, 0x60($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x7CE074u));
        // 0x7ce078: 0xdfb40050  ld          $s4, 0x50($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7CE078u));
        // 0x7ce07c: 0xdfb30040  ld          $s3, 0x40($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7CE07Cu));
        // 0x7ce080: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7CE080u));
        // 0x7ce084: 0xdfb10020  ld          $s1, 0x20($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7CE084u));
        // 0x7ce088: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7CE088u));
    }
    // 0x7ce08c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ce090: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CE08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7ce094: 0x0  nop
    // NOP
    ctx->pc = 0x7ce098u;
}
} // namespace gh_mcport

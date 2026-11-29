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

// Function: func_00383F50
// Address: 0x383f50 - 0x384138
void func_00383F50_0x383f50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00383F50_0x383f50");
#endif

    if (__builtin_expect(ctx->pc != 0x383f50u, 0)) {
        switch (ctx->pc) {
            case 0x383fd8u: goto label_383fd8;
            case 0x38401cu: goto label_38401c;
            case 0x384078u: goto label_384078;
            case 0x384090u: goto label_384090;
            case 0x3840b8u: goto label_3840b8;
            case 0x3840c8u: goto label_3840c8;
            case 0x3840f0u: goto label_3840f0;
            case 0x384104u: goto label_384104;
            default: break;
        }
    }

    ctx->pc = 0x383f50u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x383f50: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x383f54: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x383F54u);
        // 0x383f58: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x383F58u);
        // 0x383f5c: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x383F5Cu);
        // 0x383f60: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x383F60u);
        // 0x383f64: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x383F64u);
        // 0x383f68: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x383F68u);
        // 0x383f6c: 0x8ca20034  lw          $v0, 0x34($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 52), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x383F6Cu)))));
        // 0x383f70: 0x80282d  daddu       $a1, $a0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x383f74: 0x24b00370  addiu       $s0, $a1, 0x370
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 880));
        // 0x383f78: 0x24b10414  addiu       $s1, $a1, 0x414
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1044));
        // 0x383f7c: 0x3042a000  andi        $v0, $v0, 0xA000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)40960));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x383f80: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    {
        const bool branch_taken_0x383f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x383f84: 0x24b4043c  addiu       $s4, $a1, 0x43C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 1084));
        if (branch_taken_0x383f80) {
            ctx->pc = 0x384118u;
            goto label_384118;
        }
    }
    ctx->pc = 0x383F88u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = 0;
        uint64_t bb_r19 = 0;
        // 0x383f88: 0x92040004  lbu         $a0, 0x4($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x383F88u))));
        // 0x383f8c: 0x24b2042c  addiu       $s2, $a1, 0x42C
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1068)))));
        // 0x383f90: 0x24b30454  addiu       $s3, $a1, 0x454
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1108)))));
        // 0x383f94: 0x2442021  addu        $a0, $s2, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), static_cast<uint32_t>(bb_r4))))));
        // 0x383f98: 0x90820000  lbu         $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x383F98u))));
        // 0x383f9c: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x383fa0: 0xa0820000  sb          $v0, 0x0($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x383FA0u);
        // 0x383fa4: 0x92030004  lbu         $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x383FA4u))));
        // 0x383fa8: 0x2631821  addu        $v1, $s3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r3))))));
        // 0x383fac: 0x90620000  lbu         $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x383FACu))));
        // 0x383fb0: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x383fb4: 0xa0620000  sb          $v0, 0x0($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x383FB4u);
        // 0x383fb8: 0x92040004  lbu         $a0, 0x4($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x383FB8u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x383fbc: 0x14800015  bnez        $a0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x383fbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x383fc0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x383fbc) {
            ctx->pc = 0x384014u;
            goto label_384014;
        }
    }
    ctx->pc = 0x383FC4u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x383fc4: 0x24a6042d  addiu       $a2, $a1, 0x42D
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1069));
        // 0x383fc8: 0x240482d  daddu       $t1, $s2, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x383fcc: 0x260402d  daddu       $t0, $s3, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x383fd0: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x383fd4: 0x24a50455  addiu       $a1, $a1, 0x455
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1109)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_383fd8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x383fd8: 0x92030004  lbu         $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x383FD8u))));
        // 0x383fdc: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x383fe0: 0x28e40004  slti        $a0, $a3, 0x4
        SET_GPR_U64(ctx, 4, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)4) ? 1 : 0);
        // 0x383fe4: 0x1231821  addu        $v1, $t1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 9), static_cast<uint32_t>(bb_r3))))));
        // 0x383fe8: 0x90620000  lbu         $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x383FE8u))));
        // 0x383fec: 0xa0c20000  sb          $v0, 0x0($a2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x383FECu);
        // 0x383ff0: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x383ff4: 0x92020004  lbu         $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x383FF4u))));
        // 0x383ff8: 0x1021021  addu        $v0, $t0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 8), static_cast<uint32_t>(bb_r2))))));
        // 0x383ffc: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x383FFCu))));
        // 0x384000: 0xa0a30000  sb          $v1, 0x0($a1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x384000u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x384004: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x384004 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x384008: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x384004) {
            ctx->pc = 0x383FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_383fd8;
        }
    }
    // 0x38400c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x38400cu;
    {
        const bool branch_taken_0x38400c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x384010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38400Cu;
        // 0x384010: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x384010u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38400c) {
            ctx->pc = 0x384048u;
            goto label_384048;
        }
    }
label_384014:
    // 0x384014: 0xc0e104e  jal         func_384138
    SET_GPR_U32(ctx, 31, 0x38401Cu);
    // 0x384018: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00384138_0x384138, 0x384138u, 0x38401cu)) {
        return;
    }
label_38401c:
    // 0x38401c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x38401cu;
    {
        const bool branch_taken_0x38401c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38401c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38401Cu;
            // 0x384020: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x384020u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x384048u;
            goto label_384048;
        }
    }
    ctx->pc = 0x384024u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x384024: 0x92020004  lbu         $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x384024u))));
        // 0x384028: 0x2421021  addu        $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), static_cast<uint32_t>(bb_r2))))));
        // 0x38402c: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38402Cu))));
        // 0x384030: 0xa2230018  sb          $v1, 0x18($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 24), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x384030u);
        // 0x384034: 0x92020004  lbu         $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x384034u))));
        // 0x384038: 0x2621021  addu        $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r2))))));
        // 0x38403c: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38403Cu))));
        // 0x384040: 0xa2830018  sb          $v1, 0x18($s4)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 20), 24), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x384040u);
        // 0x384044: 0x8e240020  lw          $a0, 0x20($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x384044u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_384048:
    // 0x384048: 0x50800034  beql        $a0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x384048u;
    {
        const bool branch_taken_0x384048 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x384048) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x384048u;
            // 0x38404c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x38404cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38411Cu;
            goto label_38411c;
        }
    }
    // 0x384050: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x384050u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 4), 0x384050u));
    // 0x384054: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x384054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x384058: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x384054) {
            ctx->pc = 0x384098u;
            goto label_384098;
        }
    }
    ctx->pc = 0x38405Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x38405c: 0x2251021  addu        $v0, $s1, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5))))));
        // 0x384060: 0x90430018  lbu         $v1, 0x18($v0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x384060u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x384064: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x384064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x384068: 0x51040  sll         $v0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x384064) {
            ctx->pc = 0x384080u;
            goto label_384080;
        }
    }
    ctx->pc = 0x38406Cu;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x38406c: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x384070: 0xc0cbb1e  jal         func_32EC78
        SET_GPR_U32(ctx, 31, 0x384078u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x384074: 0x2406fc40  addiu       $a2, $zero, -0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966336));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032EC78_0x32ec78, 0x32ec78u, 0x384078u)) {
        return;
    }
label_384078:
    // 0x384078: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x384078u;
    {
        const bool branch_taken_0x384078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384078u;
        // 0x38407c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x38407cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384078) {
            ctx->pc = 0x38411Cu;
            goto label_38411c;
        }
    }
    ctx->pc = 0x384080u;
label_384080:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x384080: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        // 0x384084: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x384088: 0xc0cbb1e  jal         func_32EC78
    SET_GPR_U32(ctx, 31, 0x384090u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384088u;
    // 0x38408c: 0x84460008  lh          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 8), 0x38408cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032EC78_0x32ec78, 0x32ec78u, 0x384090u)) {
        return;
    }
label_384090:
    // 0x384090: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x384090u;
    {
        const bool branch_taken_0x384090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x384094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384090u;
        // 0x384094: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x384094u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384090) {
            ctx->pc = 0x38411Cu;
            goto label_38411c;
        }
    }
    ctx->pc = 0x384098u;
label_384098:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x384098: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2))))));
        // 0x38409c: 0x90430018  lbu         $v1, 0x18($v0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38409Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3840a0: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x3840a0u;
    {
        const bool branch_taken_0x3840a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3840A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3840A0u;
        // 0x3840a4: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x3840a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3840a0) {
            ctx->pc = 0x3840E0u;
            goto label_3840e0;
        }
    }
    ctx->pc = 0x3840A8u;
    // 0x3840a8: 0x1840001b  blez        $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x3840a8 = (GPR_S64(ctx, 2) <= 0);
        // 0x3840ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3840a8) {
            ctx->pc = 0x384118u;
            goto label_384118;
        }
    }
    // 0x3840b0: 0x8e240020  lw          $a0, 0x20($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x3840b0u));
    // 0x3840b4: 0x0  nop
    // NOP
label_3840b8:
    // 0x3840b8: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3840bc: 0x2406fc40  addiu       $a2, $zero, -0x3C0
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966336));
    // 0x3840c0: 0xc0cbb1e  jal         func_32EC78
    SET_GPR_U32(ctx, 31, 0x3840C8u);
    // 0x3840c4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032EC78_0x32ec78, 0x32ec78u, 0x3840c8u)) {
        return;
    }
    ctx->pc = 0x3840C8u;
label_3840c8:
    {
        uint64_t bb_r2 = 0;
        // 0x3840c8: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3840C8u)))));
        // 0x3840cc: 0x202102a  slt         $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3840d0: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3840d0u;
    {
        const bool branch_taken_0x3840d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3840d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3840D0u;
            // 0x3840d4: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x3840d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3840B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3840b8;
        }
    }
    // 0x3840d8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3840d8u;
    {
        const bool branch_taken_0x3840d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3840DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3840D8u;
        // 0x3840dc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x3840dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3840d8) {
            ctx->pc = 0x38411Cu;
            goto label_38411c;
        }
    }
    ctx->pc = 0x3840E0u;
label_3840e0:
    // 0x3840e0: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3840e0 = (GPR_S64(ctx, 2) <= 0);
        // 0x3840e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3840e0) {
            ctx->pc = 0x384118u;
            goto label_384118;
        }
    }
    ctx->pc = 0x3840E8u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3840e8: 0x26120008  addiu       $s2, $s0, 0x8
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 8));
        // 0x3840ec: 0x24b00001  addiu       $s0, $a1, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), 1)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_3840f0:
    {
        uint64_t bb_r2 = 0;
        // 0x3840f0: 0x8e240020  lw          $a0, 0x20($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 32), ctx->pc = 0x3840F0u));
        // 0x3840f4: 0x101040  sll         $v0, $s0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 16), 1)))));
        // 0x3840f8: 0x2421021  addu        $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3840fc: 0xc0cbb1e  jal         func_32EC78
    SET_GPR_U32(ctx, 31, 0x384104u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3840FCu;
    // 0x384100: 0x84460000  lh          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x384100u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032EC78_0x32ec78, 0x32ec78u, 0x384104u)) {
        return;
    }
    ctx->pc = 0x384104u;
label_384104:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x384104: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x384104u)))));
        // 0x384108: 0x200282d  daddu       $a1, $s0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38410c: 0xa2102a  slt         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x384110: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x384110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x384114: 0x24b00001  addiu       $s0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x384110) {
            ctx->pc = 0x3840F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3840f0;
        }
    }
label_384118:
    // 0x384118: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x384118u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x384118u));
label_38411c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38411c: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x38411Cu));
        // 0x384120: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x384120u));
        // 0x384124: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x384124u));
        // 0x384128: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x384128u));
        // 0x38412c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x38412Cu));
    }
    // 0x384130: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x384134: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x384138u;
}
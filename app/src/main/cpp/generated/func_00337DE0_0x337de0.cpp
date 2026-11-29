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

// Function: func_00337DE0
// Address: 0x337de0 - 0x3381b0
void func_00337DE0_0x337de0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00337DE0_0x337de0");
#endif

    if (__builtin_expect(ctx->pc != 0x337de0u, 0)) {
        switch (ctx->pc) {
            case 0x337e28u: goto label_337e28;
            case 0x337e98u: goto label_337e98;
            case 0x337eb0u: goto label_337eb0;
            case 0x337eb8u: goto label_337eb8;
            case 0x337eccu: goto label_337ecc;
            case 0x337ee0u: goto label_337ee0;
            case 0x337ef4u: goto label_337ef4;
            case 0x337f78u: goto label_337f78;
            case 0x337fb0u: goto label_337fb0;
            case 0x337fc4u: goto label_337fc4;
            case 0x337fe8u: goto label_337fe8;
            case 0x338004u: goto label_338004;
            case 0x338020u: goto label_338020;
            case 0x338038u: goto label_338038;
            case 0x33804cu: goto label_33804c;
            case 0x338070u: goto label_338070;
            case 0x338084u: goto label_338084;
            case 0x3380b8u: goto label_3380b8;
            case 0x338110u: goto label_338110;
            case 0x338158u: goto label_338158;
            case 0x338170u: goto label_338170;
            default: break;
        }
    }

    ctx->pc = 0x337de0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x337de0: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x337de4: 0x3c02003e  lui         $v0, 0x3E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x337de8: 0xffb10028  sd          $s1, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r17, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x337DE8u);
        // 0x337dec: 0x882d  daddu       $s1, $zero, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x337df0: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r18, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x337DF0u);
        // 0x337df4: 0xa0902d  daddu       $s2, $a1, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x337df8: 0xffb30038  sd          $s3, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r19, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x337DF8u);
        // 0x337dfc: 0x24532b68  addiu       $s3, $v0, 0x2B68
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 11112)))));
        // 0x337e00: 0xffb60050  sd          $s6, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x337E00u);
        // 0x337e04: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x337E04u);
        // 0x337e08: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x337E08u);
        // 0x337e0c: 0xffb50048  sd          $s5, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x337E0Cu);
        // 0x337e10: 0xffbf0058  sd          $ra, 0x58($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x337E10u);
        // 0x337e14: 0x82620000  lb          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)FAST_READ8(0x3E2B68u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x337e18: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x337e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x337e1c: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x337e18) {
            ctx->pc = 0x337E4Cu;
            goto label_337e4c;
        }
    }
    ctx->pc = 0x337E20u;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x337e20: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x337e24: 0x260182d  daddu       $v1, $s3, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
    }
label_337e28:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x337e28: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x337e2c: 0x24840064  addiu       $a0, $a0, 0x64
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 100)))));
        // 0x337e30: 0x2a220010  slti        $v0, $s1, 0x10
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)(int32_t)16) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x337e34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x337e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x337e38: 0x24630064  addiu       $v1, $v1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
        if (branch_taken_0x337e34) {
            ctx->pc = 0x337E4Cu;
            goto label_337e4c;
        }
    }
    // 0x337e3c: 0x80820000  lb          $v0, 0x0($a0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 0), 0x337e3cu));
    // 0x337e40: 0x0  nop
    ctx->pc = 0x337e40u;
    // NOP
    // 0x337e44: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x337e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x337e48: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x337e44) {
            ctx->pc = 0x337E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337e28;
        }
    }
label_337e4c:
    // 0x337e4c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x337e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x337e50: 0x122300cd  beq         $s1, $v1, . + 4 + (0xCD << 2)
    {
        const bool branch_taken_0x337e50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        // 0x337e54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x337e50) {
            ctx->pc = 0x338188u;
            goto label_338188;
        }
    }
    // 0x337e58: 0x3c02003e  lui         $v0, 0x3E
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x337e5c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x337e60: 0x8c440710  lw          $a0, 0x710($v0)
    ctx->pc = 0x337e60u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3E0710u));
    // 0x337e64: 0x54830008  bnel        $a0, $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x337e64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x337e64) {
            // 0x337e68: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x337E88u;
            goto label_337e88;
        }
    }
    // 0x337e6c: 0x3c02003e  lui         $v0, 0x3E
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x337e70: 0x8c430708  lw          $v1, 0x708($v0)
    ctx->pc = 0x337e70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3E0708u));
    // 0x337e74: 0x5c600004  bgtzl       $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x337e74 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x337e74) {
            // 0x337e78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x337E88u;
            goto label_337e88;
        }
    }
    // 0x337e7c: 0xa2640000  sb          $a0, 0x0($s3)
    ctx->pc = 0x337e7cu;
    WRITE8_PC(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 4), 0x337e7cu);
    // 0x337e80: 0x100000c1  b           . + 4 + (0xC1 << 2)
    {
        const bool branch_taken_0x337e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x337e84: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x337e80) {
            ctx->pc = 0x338188u;
            goto label_338188;
        }
    }
label_337e88:
    // 0x337e88: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337e8c: 0x24060064  addiu       $a2, $zero, 0x64
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x337e90: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x337E98u);
    // 0x337e94: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x337e98u)) {
        return;
    }
label_337e98:
    // 0x337e98: 0x1a40001f  blez        $s2, . + 4 + (0x1F << 2)
    ctx->pc = 0x337e98u;
    {
        const bool branch_taken_0x337e98 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x337E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337E98u;
        // 0x337e9c: 0xae720004  sw          $s2, 0x4($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18), 0x337e9cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x337e98) {
            ctx->pc = 0x337F18u;
            goto label_337f18;
        }
    }
    ctx->pc = 0x337EA0u;
    {
        uint64_t bb_r20 = 0;
        // 0x337ea0: 0x26740008  addiu       $s4, $s3, 0x8
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 8)))));
        // 0x337ea4: 0x3c150045  lui         $s5, 0x45
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)69 << 16));
        // 0x337ea8: 0x280802d  daddu       $s0, $s4, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x337eac: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
label_337eb0:
    // 0x337eb0: 0xc0cdcc8  jal         func_337320
    SET_GPR_U32(ctx, 31, 0x337EB8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00337320_0x337320, 0x337320u, 0x337eb8u)) {
        return;
    }
label_337eb8:
    // 0x337eb8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x337eb8u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x337eb8u);
    // 0x337ebc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x337ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x337ec0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x337ebc) {
            ctx->pc = 0x337F08u;
            goto label_337f08;
        }
    }
    // 0x337ec4: 0xc0c9832  jal         func_3260C8
    SET_GPR_U32(ctx, 31, 0x337ECCu);
    // 0x337ec8: 0x26a45678  addiu       $a0, $s5, 0x5678 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 22136));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003260C8_0x3260c8, 0x3260c8u, 0x337eccu)) {
        return;
    }
    ctx->pc = 0x337ECCu;
label_337ecc:
    // 0x337ecc: 0x1a4000ae  blez        $s2, . + 4 + (0xAE << 2)
    {
        const bool branch_taken_0x337ecc = (GPR_S64(ctx, 18) <= 0);
        // 0x337ed0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x337ecc) {
            ctx->pc = 0x338188u;
            goto label_338188;
        }
    }
    ctx->pc = 0x337ED4u;
    {
        uint64_t bb_r17 = 0;
        // 0x337ed4: 0x280882d  daddu       $s1, $s4, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x337ed8: 0x240802d  daddu       $s0, $s2, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x337edc: 0x8e220000  lw          $v0, 0x0($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x337EDCu));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_337ee0:
    // 0x337ee0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x337ee0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x337ee4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x337ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x337ee8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x337ee4) {
            ctx->pc = 0x337EF4u;
            goto label_337ef4;
        }
    }
    // 0x337eec: 0xc0cdce6  jal         func_337398
    SET_GPR_U32(ctx, 31, 0x337EF4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00337398_0x337398, 0x337398u, 0x337ef4u)) {
        return;
    }
label_337ef4:
    // 0x337ef4: 0x2610ffff  addiu       $s0, $s0, -0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x337ef8: 0x5600fff9  bnel        $s0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x337ef8u;
    {
        const bool branch_taken_0x337ef8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x337ef8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337EF8u;
            // 0x337efc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x337efcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337ee0;
        }
    }
    ctx->pc = 0x337F00u;
    // 0x337f00: 0x100000a1  b           . + 4 + (0xA1 << 2)
    {
        const bool branch_taken_0x337f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x337f04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x337f00) {
            ctx->pc = 0x338188u;
            goto label_338188;
        }
    }
    ctx->pc = 0x337F08u;
label_337f08:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x337f08: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x337f0c: 0x232102a  slt         $v0, $s1, $s2
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x337f10: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    {
        const bool branch_taken_0x337f10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337f10) {
            ctx->pc = 0x337EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337eb0;
        }
    }
    ctx->pc = 0x337F18u;
label_337f18:
    {
        uint64_t bb_r2 = 0;
        // 0x337f18: 0x3c02003e  lui         $v0, 0x3E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x337f1c: 0xafb20000  sw          $s2, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x337F1Cu);
        // 0x337f20: 0x24460750  addiu       $a2, $v0, 0x750
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1872));
        // 0x337f24: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x337f28: 0x8cc50000  lw          $a1, 0x0($a2)
        SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3E0750u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x337f2c: 0x10a30005  beq         $a1, $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x337f2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        // 0x337f30: 0x3c02003e  lui         $v0, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
        if (branch_taken_0x337f2c) {
            ctx->pc = 0x337F44u;
            goto label_337f44;
        }
    }
    // 0x337f34: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x337f38: 0x8c430738  lw          $v1, 0x738($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1848), 0x337f38u));
    // 0x337f3c: 0x54640006  bnel        $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x337f3cu;
    {
        const bool branch_taken_0x337f3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x337f3c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337F3Cu;
            // 0x337f40: 0x90c30000  lbu         $v1, 0x0($a2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x337f40u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337F58u;
            goto label_337f58;
        }
    }
    ctx->pc = 0x337F44u;
label_337f44:
    {
        uint64_t bb_r2 = 0;
        // 0x337f44: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x337f48: 0xafa20004  sw          $v0, 0x4($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x337F48u);
        // 0x337f4c: 0xa2620057  sb          $v0, 0x57($s3)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 19), 87), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x337F4Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x337f50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x337f50u;
    {
        const bool branch_taken_0x337f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337F50u;
        // 0x337f54: 0xa2620056  sb          $v0, 0x56($s3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 19), 86), (uint8_t)GPR_U32(ctx, 2), 0x337f54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x337f50) {
            ctx->pc = 0x337F68u;
            goto label_337f68;
        }
    }
    ctx->pc = 0x337F58u;
label_337f58:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x337f58: 0xafa50004  sw          $a1, 0x4($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5), ctx->pc = 0x337F58u);
        // 0x337f5c: 0xa2630056  sb          $v1, 0x56($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 86), (uint8_t)GPR_U32(ctx, 3), ctx->pc = 0x337F5Cu);
        // 0x337f60: 0x90c20000  lbu         $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x337F60u))));
        // 0x337f64: 0xa2620057  sb          $v0, 0x57($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 87), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x337F64u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_337f68:
    // 0x337f68: 0x1a40000b  blez        $s2, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x337f68 = (GPR_S64(ctx, 18) <= 0);
        // 0x337f6c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x337f68) {
            ctx->pc = 0x337F98u;
            goto label_337f98;
        }
    }
    // 0x337f70: 0x27a60008  addiu       $a2, $sp, 0x8
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x337f74: 0x26650008  addiu       $a1, $s3, 0x8
    ctx->pc = 0x337f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_337f78:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x337f78: 0x8ca20000  lw          $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x337F78u)))));
        // 0x337f7c: 0x24a50004  addiu       $a1, $a1, 0x4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4)))));
        // 0x337f80: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x337f84: 0x8c430004  lw          $v1, 0x4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x337F84u)))));
        // 0x337f88: 0x232202a  slt         $a0, $s1, $s2
        SET_GPR_U64(ctx, 4, ((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        // 0x337f8c: 0xacc30000  sw          $v1, 0x0($a2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x337F8Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x337f90: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x337f90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x337f94: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        if (branch_taken_0x337f90) {
            ctx->pc = 0x337F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337f78;
        }
    }
    ctx->pc = 0x337F98u;
label_337f98:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x337f98: 0x24040008  addiu       $a0, $zero, 0x8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x337f9c: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x337fa0: 0x24060004  addiu       $a2, $zero, 0x4
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x337fa4: 0x27a70010  addiu       $a3, $sp, 0x10
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x337fa8: 0xc0cc99c  jal         func_332670
        SET_GPR_U32(ctx, 31, 0x337FB0u);
    }
    // 0x337fac: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &DTX_CallUrpc_0x332670, 0x332670u, 0x337fb0u)) {
        return;
    }
label_337fb0:
    // 0x337fb0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x337fb0u;
    {
        const bool branch_taken_0x337fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x337FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FB0u;
        // 0x337fb4: 0xae620020  sw          $v0, 0x20($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2), 0x337fb4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x337fb0) {
            ctx->pc = 0x337FD0u;
            goto label_337fd0;
        }
    }
    // 0x337fb8: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x337fbc: 0xc0c9832  jal         func_3260C8
    SET_GPR_U32(ctx, 31, 0x337FC4u);
    // 0x337fc0: 0x248456a0  addiu       $a0, $a0, 0x56A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22176));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003260C8_0x3260c8, 0x3260c8u, 0x337fc4u)) {
        return;
    }
    ctx->pc = 0x337FC4u;
label_337fc4:
    // 0x337fc4: 0x10000070  b           . + 4 + (0x70 << 2)
    {
        const bool branch_taken_0x337fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x337fc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x337fc4) {
            ctx->pc = 0x338188u;
            goto label_338188;
        }
    }
    // 0x337fcc: 0x0  nop
    ctx->pc = 0x337fccu;
    // NOP
label_337fd0:
    // 0x337fd0: 0x1a400035  blez        $s2, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x337fd0 = (GPR_S64(ctx, 18) <= 0);
        // 0x337fd4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x337fd0) {
            ctx->pc = 0x3380A8u;
            goto label_3380a8;
        }
    }
    ctx->pc = 0x337FD8u;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x337fd8: 0x26740008  addiu       $s4, $s3, 0x8
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 8));
        // 0x337fdc: 0x3c150045  lui         $s5, 0x45
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)69 << 16));
        // 0x337fe0: 0x26700010  addiu       $s0, $s3, 0x10
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 16));
        // 0x337fe4: 0x111080  sll         $v0, $s1, 2
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    }
label_337fe8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x337fe8: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x337fec: 0x2821821  addu        $v1, $s4, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), static_cast<uint32_t>(bb_r2))))));
        // 0x337ff0: 0x561021  addu        $v0, $v0, $s6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 22))))));
        // 0x337ff4: 0x8c660000  lw          $a2, 0x0($v1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x337FF4u));
        // 0x337ff8: 0x8c440000  lw          $a0, 0x0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x337FF8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x337ffc: 0xc0d007c  jal         func_3401F0
    SET_GPR_U32(ctx, 31, 0x338004u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337FFCu;
    // 0x338000: 0x8cc50008  lw          $a1, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 8), 0x338000u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &DTR_Create_0x3401f0, 0x3401f0u, 0x338004u)) {
        return;
    }
label_338004:
    // 0x338004: 0x232182a  slt         $v1, $s1, $s2
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x338008: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x338008u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x338008u);
    // 0x33800c: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x33800c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x338010: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x33800c) {
            ctx->pc = 0x3380A0u;
            goto label_3380a0;
        }
    }
    // 0x338014: 0x26a456c8  addiu       $a0, $s5, 0x56C8
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 22216));
    // 0x338018: 0xc0c9832  jal         func_3260C8
    SET_GPR_U32(ctx, 31, 0x338020u);
    // 0x33801c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003260C8_0x3260c8, 0x3260c8u, 0x338020u)) {
        return;
    }
    ctx->pc = 0x338020u;
label_338020:
    // 0x338020: 0x1a400059  blez        $s2, . + 4 + (0x59 << 2)
    {
        const bool branch_taken_0x338020 = (GPR_S64(ctx, 18) <= 0);
        // 0x338024: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x338020) {
            ctx->pc = 0x338188u;
            goto label_338188;
        }
    }
    ctx->pc = 0x338028u;
    {
        uint64_t bb_r16 = 0;
        // 0x338028: 0x280882d  daddu       $s1, $s4, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x33802c: 0x26700010  addiu       $s0, $s3, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 16)))));
        // 0x338030: 0x8e020000  lw          $v0, 0x0($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x338030u));
        // 0x338034: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_338038:
    // 0x338038: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x338038u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x33803c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x33803c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x338040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33803c) {
            ctx->pc = 0x33804Cu;
            goto label_33804c;
        }
    }
    // 0x338044: 0xc0d00b8  jal         func_3402E0
    SET_GPR_U32(ctx, 31, 0x33804Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003402E0_0x3402e0, 0x3402e0u, 0x33804cu)) {
        return;
    }
label_33804c:
    // 0x33804c: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x33804cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 32), 0x33804cu));
    // 0x338050: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x338050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x338054: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x338050) {
            ctx->pc = 0x338070u;
            goto label_338070;
        }
    }
    // 0x338058: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33805c: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x338060: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338064: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338068: 0xc0cc99c  jal         func_332670
    SET_GPR_U32(ctx, 31, 0x338070u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338068u;
    // 0x33806c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x33806cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &DTX_CallUrpc_0x332670, 0x332670u, 0x338070u)) {
        return;
    }
label_338070:
    // 0x338070: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x338070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x338070u));
    // 0x338074: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x338074 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x338078: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        if (branch_taken_0x338074) {
            ctx->pc = 0x338084u;
            goto label_338084;
        }
    }
    // 0x33807c: 0xc0cdce6  jal         func_337398
    SET_GPR_U32(ctx, 31, 0x338084u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00337398_0x337398, 0x337398u, 0x338084u)) {
        return;
    }
    ctx->pc = 0x338084u;
label_338084:
    {
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x338084: 0x26b50001  addiu       $s5, $s5, 0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 1)))));
        // 0x338088: 0x2b2102a  slt         $v0, $s5, $s2
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r21) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x33808c: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x33808cu;
    {
        const bool branch_taken_0x33808c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33808c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33808Cu;
            // 0x338090: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x338090u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_338038;
        }
    }
    ctx->pc = 0x338094u;
    // 0x338094: 0x1000003c  b           . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x338094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x338098: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x338094) {
            ctx->pc = 0x338188u;
            goto label_338188;
        }
    }
    // 0x33809c: 0x0  nop
    ctx->pc = 0x33809cu;
    // NOP
label_3380a0:
    // 0x3380a0: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
    {
        const bool branch_taken_0x3380a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x3380a4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        if (branch_taken_0x3380a0) {
            ctx->pc = 0x337FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337fe8;
        }
    }
    ctx->pc = 0x3380A8u;
label_3380a8:
    // 0x3380a8: 0x1a40000a  blez        $s2, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x3380a8 = (GPR_S64(ctx, 18) <= 0);
        // 0x3380ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3380a8) {
            ctx->pc = 0x3380D4u;
            goto label_3380d4;
        }
    }
    // 0x3380b0: 0x26650018  addiu       $a1, $s3, 0x18
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x3380b4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3380b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3380b8:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3380b8: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x3380B8u)))));
        // 0x3380bc: 0x24840004  addiu       $a0, $a0, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4)))));
        // 0x3380c0: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x3380c4: 0x232102a  slt         $v0, $s1, $s2
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        // 0x3380c8: 0xaca30000  sw          $v1, 0x0($a1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3380C8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3380cc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x3380cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3380d0: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        if (branch_taken_0x3380cc) {
            ctx->pc = 0x3380B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3380b8;
        }
    }
    ctx->pc = 0x3380D4u;
label_3380d4:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3380d4: 0xa2600050  sb          $zero, 0x50($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 80), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x3380D4u);
        // 0x3380d8: 0xa2600051  sb          $zero, 0x51($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 81), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x3380D8u);
        // 0x3380dc: 0xa2720052  sb          $s2, 0x52($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 82), (uint8_t)static_cast<uint32_t>(bb_r18), ctx->pc = 0x3380DCu);
        // 0x3380e0: 0xa2720053  sb          $s2, 0x53($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 83), (uint8_t)static_cast<uint32_t>(bb_r18), ctx->pc = 0x3380E0u);
        // 0x3380e4: 0xae600038  sw          $zero, 0x38($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 56), GPR_U32(ctx, 0), ctx->pc = 0x3380E4u);
        // 0x3380e8: 0xae60003c  sw          $zero, 0x3C($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 60), GPR_U32(ctx, 0), ctx->pc = 0x3380E8u);
        // 0x3380ec: 0xa2600054  sb          $zero, 0x54($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 84), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x3380ECu);
        // 0x3380f0: 0xa2600055  sb          $zero, 0x55($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 85), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x3380F0u);
        // 0x3380f4: 0xa260005b  sb          $zero, 0x5B($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 91), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x3380F4u);
    }
    // 0x3380f8: 0x1a40000c  blez        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x3380f8u;
    {
        const bool branch_taken_0x3380f8 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x3380FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380F8u;
        // 0x3380fc: 0xa260005a  sb          $zero, 0x5A($s3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 19), 90), (uint8_t)GPR_U32(ctx, 0), 0x3380fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3380f8) {
            ctx->pc = 0x33812Cu;
            goto label_33812c;
        }
    }
    // 0x338100: 0x240882d  daddu       $s1, $s2, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338104: 0x26650008  addiu       $a1, $s3, 0x8
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x338108: 0x24040040  addiu       $a0, $zero, 0x40
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x33810c: 0x0  nop
    ctx->pc = 0x33810cu;
    // NOP
label_338110:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x338110: 0x2641021  addu        $v0, $s3, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r4))))));
        // 0x338114: 0xa41821  addu        $v1, $a1, $a0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r4)));
        // 0x338118: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x33811c: 0xac400000  sw          $zero, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x33811Cu);
        // 0x338120: 0x24840004  addiu       $a0, $a0, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x338124: 0x1620fffa  bnez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x338124u;
    {
        const bool branch_taken_0x338124 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x338128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338124u;
        // 0x338128: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x338128u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x338124) {
            ctx->pc = 0x338110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_338110;
        }
    }
    ctx->pc = 0x33812Cu;
label_33812c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x33812c: 0x24110001  addiu       $s1, $zero, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x338130: 0xa2600058  sb          $zero, 0x58($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 88), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x338130u);
        // 0x338134: 0xa2710059  sb          $s1, 0x59($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 89), (uint8_t)static_cast<uint32_t>(bb_r17), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x338134u);
        // 0x338138: 0xae60005c  sw          $zero, 0x5C($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 92), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x338138u);
        // 0x33813c: 0x8ec40000  lw          $a0, 0x0($s6)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x33813Cu)))));
        // 0x338140: 0xae600060  sw          $zero, 0x60($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 96), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x338140u);
        // 0x338144: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x338144u)))));
        // 0x338148: 0xae600024  sw          $zero, 0x24($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 36), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x338148u);
        // 0x33814c: 0x8c620024  lw          $v0, 0x24($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x33814Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x338150: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x338158u);
        // 0x338154: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x338150u, 0x338158u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x338158u;
label_338158:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x338158: 0x8ec40000  lw          $a0, 0x0($s6)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 0), ctx->pc = 0x338158u)))));
        // 0x33815c: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x338160: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x338160u)))));
        // 0x338164: 0x8c620024  lw          $v0, 0x24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x338164u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x338168: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x338170u);
        // 0x33816c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x338168u, 0x338170u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x338170u;
label_338170:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x338170: 0x24034000  addiu       $v1, $zero, 0x4000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16384)))));
        // 0x338174: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x338178: 0x260102d  daddu       $v0, $s3, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33817c: 0xae700028  sw          $s0, 0x28($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 40), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x33817Cu);
        // 0x338180: 0xae63002c  sw          $v1, 0x2C($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x338180u);
        // 0x338184: 0xa2710000  sb          $s1, 0x0($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), (uint8_t)GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x338184u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_338188:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x338188: 0xdfb00020  ld          $s0, 0x20($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x338188u));
        // 0x33818c: 0xdfb10028  ld          $s1, 0x28($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x33818Cu));
        // 0x338190: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x338190u));
        // 0x338194: 0xdfb30038  ld          $s3, 0x38($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x338194u));
        // 0x338198: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x338198u));
        // 0x33819c: 0xdfb50048  ld          $s5, 0x48($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x33819Cu));
        // 0x3381a0: 0xdfb60050  ld          $s6, 0x50($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3381A0u));
        // 0x3381a4: 0xdfbf0058  ld          $ra, 0x58($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x3381A4u));
    }
    // 0x3381a8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3381ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3381A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3381B0u;
}
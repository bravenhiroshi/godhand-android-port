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

// Function: InitTLB32MB
// Address: 0x3b7c58 - 0x3b7ec0
void InitTLB32MB_0x3b7c58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("InitTLB32MB_0x3b7c58");
#endif

    if (__builtin_expect(ctx->pc != 0x3b7c58u, 0)) {
        switch (ctx->pc) {
            case 0x3b7ca8u: goto label_3b7ca8;
            case 0x3b7cccu: goto label_3b7ccc;
            case 0x3b7cd4u: goto label_3b7cd4;
            case 0x3b7ce8u: goto label_3b7ce8;
            case 0x3b7d00u: goto label_3b7d00;
            case 0x3b7d34u: goto label_3b7d34;
            case 0x3b7d3cu: goto label_3b7d3c;
            case 0x3b7d50u: goto label_3b7d50;
            case 0x3b7d68u: goto label_3b7d68;
            case 0x3b7db0u: goto label_3b7db0;
            case 0x3b7db8u: goto label_3b7db8;
            case 0x3b7dc8u: goto label_3b7dc8;
            case 0x3b7de0u: goto label_3b7de0;
            case 0x3b7e08u: goto label_3b7e08;
            case 0x3b7e24u: goto label_3b7e24;
            case 0x3b7e94u: goto label_3b7e94;
            case 0x3b7e9cu: goto label_3b7e9c;
            default: break;
        }
    }

    ctx->pc = 0x3b7c58u;

    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3b7c58: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3b7c5c: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3b7c60: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B7C60u);
        // 0x3b7c64: 0x24840398  addiu       $a0, $a0, 0x398
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 920)))));
        // 0x3b7c68: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B7C68u);
        // 0x3b7c6c: 0x3c120040  lui         $s2, 0x40
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x3b7c70: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B7C70u);
        // 0x3b7c74: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B7C74u);
        // 0x3b7c78: 0x2650c4f0  addiu       $s0, $s2, -0x3B10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4294952176)))));
        // 0x3b7c7c: 0x8e45c4f0  lw          $a1, -0x3B10($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3FC4F0u)))));
        // 0x3b7c80: 0x8e070004  lw          $a3, 0x4($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3FC4F4u)))));
        // 0x3b7c84: 0x8e090008  lw          $t1, 0x8($s0)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3FC4F8u)))));
        // 0x3b7c88: 0xa0302d  daddu       $a2, $a1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b7c8c: 0xa73821  addu        $a3, $a1, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r7))))));
        // 0x3b7c90: 0xe94821  addu        $t1, $a3, $t1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r9))))));
        // 0x3b7c94: 0xe0402d  daddu       $t0, $a3, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b7c98: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x3b7c9c: 0x2529ffff  addiu       $t1, $t1, -0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 4294967295)))));
        // 0x3b7ca0: 0xc0ec7ea  jal         func_3B1FA8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3B7CA8u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3b7ca4: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B1FA8_0x3b1fa8, 0x3b1fa8u, 0x3b7ca8u)) {
        return;
    }
    ctx->pc = 0x3B7CA8u;
label_3b7ca8:
    {
        uint64_t bb_r17 = 0;
        // 0x3b7ca8: 0x40803000  mtc0        $zero, Wired
        ctx->cop0_wired = GPR_U32(ctx, 0) & 0x3F; ctx->cop0_random = 47;
        // 0x3b7cac: 0x40f  sync.p
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x3b7cb0: 0x8e51c4f0  lw          $s1, -0x3B10($s2)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4294952176), ctx->pc = 0x3B7CB0u)))));
        // 0x3b7cb4: 0x2a220031  slti        $v0, $s1, 0x31
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)(int32_t)49) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3b7cb8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3b7cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3b7cbc: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b7cb8) {
            ctx->pc = 0x3B7CD4u;
            goto label_3b7cd4;
        }
    }
    // 0x3b7cc0: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x3b7cc4: 0xc0ec7ea  jal         func_3B1FA8
    SET_GPR_U32(ctx, 31, 0x3B7CCCu);
    // 0x3b7cc8: 0x248403d0  addiu       $a0, $a0, 0x3D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 976));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B1FA8_0x3b1fa8, 0x3b1fa8u, 0x3b7cccu)) {
        return;
    }
label_3b7ccc:
    // 0x3b7ccc: 0xc0eda08  jal         func_3B6820
    SET_GPR_U32(ctx, 31, 0x3B7CD4u);
    // 0x3b7cd0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B6820_0x3b6820, 0x3b6820u, 0x3b7cd4u)) {
        return;
    }
label_3b7cd4:
    // 0x3b7cd4: 0x331102a  slt         $v0, $t9, $s1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x3b7cd8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3b7cd8u;
    {
        const bool branch_taken_0x3b7cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B7CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7CD8u;
        // 0x3b7cdc: 0x8e100010  lw          $s0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x3b7cdcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7cd8) {
            ctx->pc = 0x3B7D10u;
            goto label_3b7d10;
        }
    }
    // 0x3b7ce0: 0x8e050000  lw          $a1, 0x0($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3b7ce0u));
    // 0x3b7ce4: 0x0  nop
    ctx->pc = 0x3b7ce4u;
    // NOP
label_3b7ce8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3b7ce8: 0x320202d  daddu       $a0, $t9, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b7cec: 0x8e060004  lw          $a2, 0x4($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x3B7CECu));
        // 0x3b7cf0: 0x8e070008  lw          $a3, 0x8($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x3B7CF0u));
        // 0x3b7cf4: 0x8e08000c  lw          $t0, 0xC($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x3B7CF4u));
        // 0x3b7cf8: 0xc0edf02  jal         func_3B7C08
        SET_GPR_U32(ctx, 31, 0x3B7D00u);
    }
    // 0x3b7cfc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B7C08_0x3b7c08, 0x3b7c08u, 0x3b7d00u)) {
        return;
    }
    ctx->pc = 0x3B7D00u;
label_3b7d00:
    {
        uint64_t bb_r25 = Ps2GetGprU64(ctx, 25);
        // 0x3b7d00: 0x27390001  addiu       $t9, $t9, 0x1
        static_cast<void>(bb_r25 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r25), 1)))));
        // 0x3b7d04: 0x331102a  slt         $v0, $t9, $s1
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25));
    }
    // 0x3b7d08: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3b7d08u;
    {
        const bool branch_taken_0x3b7d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b7d08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B7D08u;
            // 0x3b7d0c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3b7d0cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B7CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b7ce8;
        }
    }
    ctx->pc = 0x3B7D10u;
label_3b7d10:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        // 0x3b7d10: 0x2650c4f0  addiu       $s0, $s2, -0x3B10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 4294952176)))));
        // 0x3b7d14: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B7D14u)))));
        // 0x3b7d18: 0x3228821  addu        $s1, $t9, $v0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 25), static_cast<uint32_t>(bb_r2))))));
        // 0x3b7d1c: 0x2a230031  slti        $v1, $s1, 0x31
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)(int32_t)49) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3b7d20: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3b7d20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x3b7d24: 0x331102a  slt         $v0, $t9, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        if (branch_taken_0x3b7d20) {
            ctx->pc = 0x3B7D40u;
            goto label_3b7d40;
        }
    }
    // 0x3b7d28: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x3b7d2c: 0xc0ec7ea  jal         func_3B1FA8
    SET_GPR_U32(ctx, 31, 0x3B7D34u);
    // 0x3b7d30: 0x248403e8  addiu       $a0, $a0, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1000));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B1FA8_0x3b1fa8, 0x3b1fa8u, 0x3b7d34u)) {
        return;
    }
label_3b7d34:
    // 0x3b7d34: 0xc0eda08  jal         func_3B6820
    SET_GPR_U32(ctx, 31, 0x3B7D3Cu);
    // 0x3b7d38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B6820_0x3b6820, 0x3b6820u, 0x3b7d3cu)) {
        return;
    }
label_3b7d3c:
    // 0x3b7d3c: 0x331102a  slt         $v0, $t9, $s1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_3b7d40:
    // 0x3b7d40: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3b7d40u;
    {
        const bool branch_taken_0x3b7d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B7D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D40u;
        // 0x3b7d44: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x3b7d44u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7d40) {
            ctx->pc = 0x3B7D78u;
            goto label_3b7d78;
        }
    }
    // 0x3b7d48: 0x8e050000  lw          $a1, 0x0($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3b7d48u));
    // 0x3b7d4c: 0x0  nop
    ctx->pc = 0x3b7d4cu;
    // NOP
label_3b7d50:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3b7d50: 0x320202d  daddu       $a0, $t9, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b7d54: 0x8e060004  lw          $a2, 0x4($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x3B7D54u));
        // 0x3b7d58: 0x8e070008  lw          $a3, 0x8($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x3B7D58u));
        // 0x3b7d5c: 0x8e08000c  lw          $t0, 0xC($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x3B7D5Cu));
        // 0x3b7d60: 0xc0edf02  jal         func_3B7C08
        SET_GPR_U32(ctx, 31, 0x3B7D68u);
    }
    // 0x3b7d64: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B7C08_0x3b7c08, 0x3b7c08u, 0x3b7d68u)) {
        return;
    }
    ctx->pc = 0x3B7D68u;
label_3b7d68:
    {
        uint64_t bb_r25 = Ps2GetGprU64(ctx, 25);
        // 0x3b7d68: 0x27390001  addiu       $t9, $t9, 0x1
        static_cast<void>(bb_r25 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r25), 1)))));
        // 0x3b7d6c: 0x331102a  slt         $v0, $t9, $s1
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25));
    }
    // 0x3b7d70: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3b7d70u;
    {
        const bool branch_taken_0x3b7d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b7d70) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B7D70u;
            // 0x3b7d74: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3b7d74u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B7D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b7d50;
        }
    }
    ctx->pc = 0x3B7D78u;
label_3b7d78:
    {
        uint64_t bb_r16 = 0;
        const uint64_t bb_r25 = Ps2GetGprU64(ctx, 25);
        // 0x3b7d78: 0x2650c4f0  addiu       $s0, $s2, -0x3B10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 4294952176)))));
        // 0x3b7d7c: 0xae19000c  sw          $t9, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), static_cast<uint32_t>(bb_r25), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B7D7Cu);
        // 0x3b7d80: 0x40993000  mtc0        $t9, Wired
        ctx->cop0_wired = static_cast<uint32_t>(bb_r25) & 0x3F; ctx->cop0_random = 47;
        // 0x3b7d84: 0x40f  sync.p
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x3b7d88: 0x8e020008  lw          $v0, 0x8($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B7D88u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b7d8c: 0x58400019  blezl       $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x3b7d8c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x3b7d8c) {
            // 0x3b7d90: 0x320802d  daddu       $s0, $t9, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x3B7DF4u;
            goto label_3b7df4;
        }
    }
    ctx->pc = 0x3B7D94u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r17 = 0;
        // 0x3b7d94: 0x3228821  addu        $s1, $t9, $v0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 25), static_cast<uint32_t>(bb_r2))))));
        // 0x3b7d98: 0x2a220031  slti        $v0, $s1, 0x31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)(int32_t)49) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3b7d9c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3b7d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3b7da0: 0x331102a  slt         $v0, $t9, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        if (branch_taken_0x3b7d9c) {
            ctx->pc = 0x3B7DBCu;
            goto label_3b7dbc;
        }
    }
    // 0x3b7da4: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x3b7da8: 0xc0ec7ea  jal         func_3B1FA8
    SET_GPR_U32(ctx, 31, 0x3B7DB0u);
    // 0x3b7dac: 0x24840400  addiu       $a0, $a0, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B1FA8_0x3b1fa8, 0x3b1fa8u, 0x3b7db0u)) {
        return;
    }
label_3b7db0:
    // 0x3b7db0: 0xc0eda08  jal         func_3B6820
    SET_GPR_U32(ctx, 31, 0x3B7DB8u);
    // 0x3b7db4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B6820_0x3b6820, 0x3b6820u, 0x3b7db8u)) {
        return;
    }
label_3b7db8:
    // 0x3b7db8: 0x331102a  slt         $v0, $t9, $s1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_3b7dbc:
    // 0x3b7dbc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3b7dbcu;
    {
        const bool branch_taken_0x3b7dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B7DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7DBCu;
        // 0x3b7dc0: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 24), 0x3b7dc0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7dbc) {
            ctx->pc = 0x3B7DF0u;
            goto label_3b7df0;
        }
    }
    // 0x3b7dc4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3b7dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3b7dc4u));
label_3b7dc8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3b7dc8: 0x320202d  daddu       $a0, $t9, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b7dcc: 0x8e060004  lw          $a2, 0x4($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x3B7DCCu));
        // 0x3b7dd0: 0x8e070008  lw          $a3, 0x8($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x3B7DD0u));
        // 0x3b7dd4: 0x8e08000c  lw          $t0, 0xC($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x3B7DD4u));
        // 0x3b7dd8: 0xc0edf02  jal         func_3B7C08
        SET_GPR_U32(ctx, 31, 0x3B7DE0u);
    }
    // 0x3b7ddc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B7C08_0x3b7c08, 0x3b7c08u, 0x3b7de0u)) {
        return;
    }
    ctx->pc = 0x3B7DE0u;
label_3b7de0:
    {
        uint64_t bb_r25 = Ps2GetGprU64(ctx, 25);
        // 0x3b7de0: 0x27390001  addiu       $t9, $t9, 0x1
        static_cast<void>(bb_r25 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r25), 1)))));
        // 0x3b7de4: 0x331102a  slt         $v0, $t9, $s1
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25));
    }
    // 0x3b7de8: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3b7de8u;
    {
        const bool branch_taken_0x3b7de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b7de8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B7DE8u;
            // 0x3b7dec: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3b7decu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B7DC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b7dc8;
        }
    }
label_3b7df0:
    // 0x3b7df0: 0x320802d  daddu       $s0, $t9, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
label_3b7df4:
    // 0x3b7df4: 0x2a020030  slti        $v0, $s0, 0x30
    ctx->pc = 0x3b7df4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x3b7df8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3b7df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b7dfc: 0x19cb40  sll         $t9, $t9, 13 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 25), 13));
        if (branch_taken_0x3b7df8) {
            ctx->pc = 0x3B7E30u;
            goto label_3b7e30;
        }
    }
    ctx->pc = 0x3B7E00u;
    {
        uint64_t bb_r2 = 0;
        // 0x3b7e00: 0x3c02e000  lui         $v0, 0xE000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)57344 << 16)))));
        // 0x3b7e04: 0x3228821  addu        $s1, $t9, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3b7e08:
    // 0x3b7e08: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7e0c: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7e10: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7e14: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7e18: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7e1c: 0xc0edf02  jal         func_3B7C08
    SET_GPR_U32(ctx, 31, 0x3B7E24u);
    // 0x3b7e20: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B7C08_0x3b7c08, 0x3b7c08u, 0x3b7e24u)) {
        return;
    }
label_3b7e24:
    // 0x3b7e24: 0x2a020030  slti        $v0, $s0, 0x30
    ctx->pc = 0x3b7e24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x3b7e28: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x3b7e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3b7e2c: 0x26312000  addiu       $s1, $s1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8192));
        if (branch_taken_0x3b7e28) {
            ctx->pc = 0x3B7E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b7e08;
        }
    }
    ctx->pc = 0x3B7E30u;
label_3b7e30:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b7e30: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3B7E30u));
        // 0x3b7e34: 0x320102d  daddu       $v0, $t9, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b7e38: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B7E38u));
        // 0x3b7e3c: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B7E3Cu));
        // 0x3b7e40: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B7E40u));
    }
    // 0x3b7e44: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b7e48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B7E4Cu;
    {
        uint64_t bb_r1 = 0;
        // 0x3b7e4c: 0x0  nop
        // NOP
        // 0x3b7e50: 0x0  nop
        // NOP
        // 0x3b7e54: 0x0  nop
        // NOP
        // 0x3b7e58: 0x0  nop
        // NOP
        // 0x3b7e5c: 0x0  nop
        // NOP
        // 0x3b7e60: 0x0  nop
        // NOP
        // 0x3b7e64: 0x0  nop
        // NOP
        // 0x3b7e68: 0x0  nop
        // NOP
        // 0x3b7e6c: 0x0  nop
        // NOP
        // 0x3b7e70: 0x0  nop
        // NOP
        // 0x3b7e74: 0x0  nop
        // NOP
        // 0x3b7e78: 0x0  nop
        // NOP
        // 0x3b7e7c: 0x0  nop
        // NOP
        // 0x3b7e80: 0x3c010000  lui         $at, 0x0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)0 << 16)))));
        // 0x3b7e84: 0x8c210000  lw          $at, 0x0($at)
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x0u)))));
        // 0x3b7e88: 0x3c1d0000  lui         $sp, 0x0
        SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)0 << 16));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x3b7e8c: 0x20f809  jalr        $at
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        SET_GPR_U32(ctx, 31, 0x3B7E94u);
        // 0x3b7e90: 0x27bd1000  addiu       $sp, $sp, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4096));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B7E8Cu, 0x3B7E94u, "JALR")) {
            return;
        }
    }
label_3b7e94:
    // 0x3b7e94: 0x2403ffac  addiu       $v1, $zero, -0x54
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967212));
    // 0x3b7e98: 0xc  syscall     0
    ctx->pc = 0x3B7E9Cu;
if (!runtime->handleSyscall(rdram, ctx, 0x0u)) {
    return;
}
label_3b7e9c:
    // 0x3b7e9c: 0x0  nop
    // NOP
    // 0x3b7ea0: 0x0  nop
    // NOP
    // 0x3b7ea4: 0x0  nop
    // NOP
    // 0x3b7ea8: 0x0  nop
    // NOP
    // 0x3b7eac: 0x0  nop
    // NOP
    // 0x3b7eb0: 0x0  nop
    // NOP
    // 0x3b7eb4: 0x0  nop
    // NOP
    // 0x3b7eb8: 0x0  nop
    // NOP
    // 0x3b7ebc: 0x0  nop
    // NOP
    ctx->pc = 0x3b7ec0u;
}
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

// Function: func_002FBB78
// Address: 0x2fbb78 - 0x2fbcc8
void func_002FBB78_0x2fbb78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002FBB78_0x2fbb78");
#endif

    if (__builtin_expect(ctx->pc != 0x2fbb78u, 0)) {
        switch (ctx->pc) {
            case 0x2fbbd0u: goto label_2fbbd0;
            case 0x2fbc80u: goto label_2fbc80;
            default: break;
        }
    }

    ctx->pc = 0x2fbb78u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2fbb78: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x2fbb7c: 0x3c020072  lui         $v0, 0x72
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)114 << 16)))));
        // 0x2fbb80: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FBB80u);
        // 0x2fbb84: 0x3c030062  lui         $v1, 0x62
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)98 << 16)))));
        // 0x2fbb88: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FBB88u);
        // 0x2fbb8c: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fbb90: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FBB90u);
        // 0x2fbb94: 0x2471b7c0  addiu       $s1, $v1, -0x4840
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294948800));
        // 0x2fbb98: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FBB98u);
        // 0x2fbb9c: 0xe0902d  daddu       $s2, $a3, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fbba0: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FBBA0u);
        // 0x2fbba4: 0xa0982d  daddu       $s3, $a1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fbba8: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FBBA8u);
        // 0x2fbbac: 0x80a02d  daddu       $s4, $a0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fbbb0: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FBBB0u);
        // 0x2fbbb4: 0x30d500ff  andi        $s5, $a2, 0xFF
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        // 0x2fbbb8: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FBBB8u);
        // 0x2fbbbc: 0x24160001  addiu       $s6, $zero, 0x1
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2fbbc0: 0x7fbe0010  sq          $fp, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FBBC0u);
        // 0x2fbbc4: 0x3c178000  lui         $s7, 0x8000
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)32768 << 16));
        // 0x2fbbc8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FBBC8u);
        // 0x2fbbcc: 0x245eb8c0  addiu       $fp, $v0, -0x4740
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949056));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_2fbbd0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2fbbd0: 0x101142  srl         $v0, $s0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r16), 5)))));
        // 0x2fbbd4: 0x3204001f  andi        $a0, $s0, 0x1F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r16 & (uint64_t)(uint16_t)31));
        // 0x2fbbd8: 0x22880  sll         $a1, $v0, 2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x2fbbdc: 0x972006  srlv        $a0, $s7, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r4) & 0x1F)))));
        // 0x2fbbe0: 0x3c020072  lui         $v0, 0x72
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)114 << 16)))));
        // 0x2fbbe4: 0x2442b7c0  addiu       $v0, $v0, -0x4840
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294948800)))));
        // 0x2fbbe8: 0xa21821  addu        $v1, $a1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x2fbbec: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2FBBECu)))));
        // 0x2fbbf0: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2fbbf4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x2fbbf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2fbbf8: 0x3c020072  lui         $v0, 0x72 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)114 << 16));
        if (branch_taken_0x2fbbf4) {
            ctx->pc = 0x2FBC80u;
            goto label_2fbc80;
        }
    }
    ctx->pc = 0x2FBBFCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2fbbfc: 0x2442b840  addiu       $v0, $v0, -0x47C0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294948928)))));
        // 0x2fbc00: 0xa21821  addu        $v1, $a1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r2))))));
        // 0x2fbc04: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2FBC04u)))));
        // 0x2fbc08: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 4)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fbc0c: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x2fbc0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fbc0c) {
            // 0x2fbc10: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->pc = 0x2FBC84u;
            goto label_2fbc84;
        }
    }
    ctx->pc = 0x2FBC14u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2fbc14: 0xbe1821  addu        $v1, $a1, $fp
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30))))));
        // 0x2fbc18: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2FBC18u)))));
        // 0x2fbc1c: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 4)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fbc20: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x2fbc20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fbc20) {
            // 0x2fbc24: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->pc = 0x2FBC84u;
            goto label_2fbc84;
        }
    }
    ctx->pc = 0x2FBC28u;
    // 0x2fbc28: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2fbc28 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        // 0x2fbc2c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2fbc28) {
            ctx->pc = 0x2FBC48u;
            goto label_2fbc48;
        }
    }
    // 0x2fbc30: 0x8622023a  lh          $v0, 0x23A($s1)
    ctx->pc = 0x2fbc30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 570), 0x2fbc30u));
    // 0x2fbc34: 0x14540004  bne         $v0, $s4, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2fbc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x2fbc34) {
            ctx->pc = 0x2FBC48u;
            goto label_2fbc48;
        }
    }
    // 0x2fbc3c: 0x9622023c  lhu         $v0, 0x23C($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 572), 0x2fbc3cu));
    // 0x2fbc40: 0x5053000a  beql        $v0, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x2fbc40u;
    {
        const bool branch_taken_0x2fbc40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x2fbc40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FBC40u;
            // 0x2fbc44: 0x8cc200f0  lw          $v0, 0xF0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 240), 0x2fbc44u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FBC6Cu;
            goto label_2fbc6c;
        }
    }
    ctx->pc = 0x2FBC48u;
label_2fbc48:
    // 0x2fbc48: 0x5656000e  bnel        $s2, $s6, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2fbc48 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 22));
        if (branch_taken_0x2fbc48) {
            // 0x2fbc4c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->pc = 0x2FBC84u;
            goto label_2fbc84;
        }
    }
    // 0x2fbc50: 0x84c2023a  lh          $v0, 0x23A($a2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 570), 0x2fbc50u));
    // 0x2fbc54: 0x54540005  bnel        $v0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x2fbc54u;
    {
        const bool branch_taken_0x2fbc54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x2fbc54) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FBC54u;
            // 0x2fbc58: 0x8cc200f0  lw          $v0, 0xF0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 240), 0x2fbc58u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FBC6Cu;
            goto label_2fbc6c;
        }
    }
    // 0x2fbc5c: 0x94c2023c  lhu         $v0, 0x23C($a2)
    ctx->pc = 0x2fbc5cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 572), 0x2fbc5cu));
    // 0x2fbc60: 0x50530008  beql        $v0, $s3, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2fbc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x2fbc60) {
            // 0x2fbc64: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->pc = 0x2FBC84u;
            goto label_2fbc84;
        }
    }
    // 0x2fbc68: 0x8cc200f0  lw          $v0, 0xF0($a2)
    ctx->pc = 0x2fbc68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 240), 0x2fbc68u));
label_2fbc6c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2fbc6c: 0x2a0282d  daddu       $a1, $s5, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fbc70: 0x84440030  lh          $a0, 0x30($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), ctx->pc = 0x2FBC70u));
        // 0x2fbc74: 0x8c430034  lw          $v1, 0x34($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), ctx->pc = 0x2FBC74u));
    }
    // 0x2fbc78: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FBC80u);
        // 0x2fbc7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2FBC78u, 0x2FBC80u, "JALR")) {
            return;
        }
    }
label_2fbc80:
    // 0x2fbc80: 0x26100001  addiu       $s0, $s0, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2fbc84:
    // 0x2fbc84: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x2fbc84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x2fbc88: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    {
        const bool branch_taken_0x2fbc88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2fbc8c: 0x26310400  addiu       $s1, $s1, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
        if (branch_taken_0x2fbc88) {
            ctx->pc = 0x2FBBD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fbbd0;
        }
    }
    ctx->pc = 0x2FBC90u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2fbc90: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2FBC90u));
        // 0x2fbc94: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2FBC94u));
        // 0x2fbc98: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2FBC98u));
        // 0x2fbc9c: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2FBC9Cu));
        // 0x2fbca0: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2FBCA0u));
        // 0x2fbca4: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2FBCA4u));
        // 0x2fbca8: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2FBCA8u));
        // 0x2fbcac: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2FBCACu));
        // 0x2fbcb0: 0x7bbe0010  lq          $fp, 0x10($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2FBCB0u));
        // 0x2fbcb4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2FBCB4u));
    }
    // 0x2fbcb8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2fbcbc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FBCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FBCC0u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2fbcc0: 0x27bd00a0  addiu       $sp, $sp, 0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 160)))));
        // 0x2fbcc4: 0x0  nop
        // NOP
        ctx->pc = 0x2fbcc8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}
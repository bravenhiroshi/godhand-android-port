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

// Function: __sfvwrite
// Address: 0x3ae1d0 - 0x3ae598
void ps2___sfvwrite_0x3ae1d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___sfvwrite_0x3ae1d0");
#endif

    if (__builtin_expect(ctx->pc != 0x3ae1d0u, 0)) {
        switch (ctx->pc) {
            case 0x3ae22cu: goto label_3ae22c;
            case 0x3ae250u: goto label_3ae250;
            case 0x3ae258u: goto label_3ae258;
            case 0x3ae288u: goto label_3ae288;
            case 0x3ae2c0u: goto label_3ae2c0;
            case 0x3ae2d0u: goto label_3ae2d0;
            case 0x3ae30cu: goto label_3ae30c;
            case 0x3ae350u: goto label_3ae350;
            case 0x3ae364u: goto label_3ae364;
            case 0x3ae398u: goto label_3ae398;
            case 0x3ae3bcu: goto label_3ae3bc;
            case 0x3ae3f8u: goto label_3ae3f8;
            case 0x3ae408u: goto label_3ae408;
            case 0x3ae438u: goto label_3ae438;
            case 0x3ae498u: goto label_3ae498;
            case 0x3ae4acu: goto label_3ae4ac;
            case 0x3ae4e0u: goto label_3ae4e0;
            case 0x3ae504u: goto label_3ae504;
            case 0x3ae530u: goto label_3ae530;
            default: break;
        }
    }

    ctx->pc = 0x3ae1d0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3ae1d0: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x3ae1d4: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE1D4u);
        // 0x3ae1d8: 0x7fb60020  sq          $s6, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE1D8u);
        // 0x3ae1dc: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE1DCu);
        // 0x3ae1e0: 0xa0b02d  daddu       $s6, $a1, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae1e4: 0x7fb30050  sq          $s3, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE1E4u);
        // 0x3ae1e8: 0x7fb40040  sq          $s4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE1E8u);
        // 0x3ae1ec: 0x7fb50030  sq          $s5, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE1ECu);
        // 0x3ae1f0: 0x7fb70010  sq          $s7, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE1F0u);
        // 0x3ae1f4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE1F4u);
        // 0x3ae1f8: 0x7fb20060  sq          $s2, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE1F8u);
        // 0x3ae1fc: 0x8ed20008  lw          $s2, 0x8($s6)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE1FCu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3ae200: 0x124000d3  beqz        $s2, . + 4 + (0xD3 << 2)
    {
        const bool branch_taken_0x3ae200 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x3ae204: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ae200) {
            ctx->pc = 0x3AE550u;
            goto label_3ae550;
        }
    }
    ctx->pc = 0x3AE208u;
    {
        uint64_t bb_r2 = 0;
        // 0x3ae208: 0x9622000c  lhu         $v0, 0xC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x3AE208u))));
        // 0x3ae20c: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3ae210: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3ae210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ae210) {
            ctx->pc = 0x3AE224u;
            goto label_3ae224;
        }
    }
    // 0x3ae218: 0x8e220010  lw          $v0, 0x10($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 16), 0x3ae218u));
    // 0x3ae21c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3ae21cu;
    {
        const bool branch_taken_0x3ae21c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ae21c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AE21Cu;
            // 0x3ae220: 0x9622000c  lhu         $v0, 0xC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3ae220u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AE238u;
            goto label_3ae238;
        }
    }
label_3ae224:
    // 0x3ae224: 0xc0eb9cc  jal         func_3AE730
    SET_GPR_U32(ctx, 31, 0x3AE22Cu);
    // 0x3ae228: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___swsetup_0x3ae730, 0x3ae730u, 0x3ae22cu)) {
        return;
    }
    ctx->pc = 0x3AE22Cu;
label_3ae22c:
    // 0x3ae22c: 0x144000ce  bnez        $v0, . + 4 + (0xCE << 2)
    {
        const bool branch_taken_0x3ae22c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3ae230: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3ae22c) {
            ctx->pc = 0x3AE568u;
            goto label_3ae568;
        }
    }
    // 0x3ae234: 0x9622000c  lhu         $v0, 0xC($s1)
    ctx->pc = 0x3ae234u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3ae234u));
label_3ae238:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3ae238: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae23c: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae240: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3ae244: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3ae244u;
    {
        const bool branch_taken_0x3ae244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE244u;
        // 0x3ae248: 0x8ed40000  lw          $s4, 0x0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 0), 0x3ae248u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae244) {
            ctx->pc = 0x3AE2B0u;
            goto label_3ae2b0;
        }
    }
    // 0x3ae24c: 0x24150400  addiu       $s5, $zero, 0x400
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_3ae250:
    // 0x3ae250: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x3ae250u;
    {
        const bool branch_taken_0x3ae250 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AE254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE250u;
        // 0x3ae254: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 36), 0x3ae254u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae250) {
            ctx->pc = 0x3AE270u;
            goto label_3ae270;
        }
    }
    ctx->pc = 0x3AE258u;
label_3ae258:
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3ae258: 0x8e930000  lw          $s3, 0x0($s4)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->pc = 0x3AE258u));
        // 0x3ae25c: 0x8e920004  lw          $s2, 0x4($s4)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), ctx->pc = 0x3AE25Cu));
        // 0x3ae260: 0x0  nop
        // NOP
        // 0x3ae264: 0x0  nop
        // NOP
    }
    // 0x3ae268: 0x1240fffb  beqz        $s2, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x3ae268 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x3ae26c: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        if (branch_taken_0x3ae268) {
            ctx->pc = 0x3AE258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3ae258;
        }
    }
label_3ae270:
    // 0x3ae270: 0x2e420401  sltiu       $v0, $s2, 0x401
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x3ae274: 0x8e24001c  lw          $a0, 0x1C($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 28), 0x3ae274u));
    // 0x3ae278: 0x2a0302d  daddu       $a2, $s5, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae27c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3ae27cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae280: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AE288u);
        // 0x3ae284: 0x242300b  movn        $a2, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 18));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3AE280u, 0x3AE288u, "JALR")) {
            return;
        }
    }
label_3ae288:
    // 0x3ae288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ae288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae28c: 0x1a0000b2  blez        $s0, . + 4 + (0xB2 << 2)
    {
        const bool branch_taken_0x3ae28c = (GPR_S64(ctx, 16) <= 0);
        // 0x3ae290: 0x2709821  addu        $s3, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        if (branch_taken_0x3ae28c) {
            ctx->pc = 0x3AE558u;
            goto label_3ae558;
        }
    }
    ctx->pc = 0x3AE294u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3ae294: 0x8ec20008  lw          $v0, 0x8($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 8), ctx->pc = 0x3AE294u)))));
        // 0x3ae298: 0x2509023  subu        $s2, $s2, $s0
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r18), static_cast<uint32_t>(bb_r16))))));
        // 0x3ae29c: 0x501023  subu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x3ae2a0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x3ae2a0u;
    {
        const bool branch_taken_0x3ae2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AE2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE2A0u;
        // 0x3ae2a4: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2), 0x3ae2a4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae2a0) {
            ctx->pc = 0x3AE250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3ae250;
        }
    }
    ctx->pc = 0x3AE2A8u;
    // 0x3ae2a8: 0x100000af  b           . + 4 + (0xAF << 2)
    {
        const bool branch_taken_0x3ae2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3ae2ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ae2a8) {
            ctx->pc = 0x3AE568u;
            goto label_3ae568;
        }
    }
label_3ae2b0:
    // 0x3ae2b0: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x3ae2b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x3ae2b4: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    {
        const bool branch_taken_0x3ae2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3ae2b8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ae2b4) {
            ctx->pc = 0x3AE3F8u;
            goto label_3ae3f8;
        }
    }
    // 0x3ae2bc: 0x0  nop
    // NOP
label_3ae2c0:
    // 0x3ae2c0: 0x9623000c  lhu         $v1, 0xC($s1)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3ae2c0u));
    // 0x3ae2c4: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x3ae2c4u;
    {
        const bool branch_taken_0x3ae2c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AE2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE2C4u;
        // 0x3ae2c8: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x3ae2c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae2c4) {
            ctx->pc = 0x3AE2E8u;
            goto label_3ae2e8;
        }
    }
    // 0x3ae2cc: 0x0  nop
    ctx->pc = 0x3ae2ccu;
    // NOP
label_3ae2d0:
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3ae2d0: 0x8e930000  lw          $s3, 0x0($s4)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->pc = 0x3AE2D0u));
        // 0x3ae2d4: 0x8e920004  lw          $s2, 0x4($s4)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), ctx->pc = 0x3AE2D4u));
        // 0x3ae2d8: 0x0  nop
        // NOP
        // 0x3ae2dc: 0x0  nop
        // NOP
    }
    // 0x3ae2e0: 0x1240fffb  beqz        $s2, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x3ae2e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x3ae2e4: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        if (branch_taken_0x3ae2e0) {
            ctx->pc = 0x3AE2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3ae2d0;
        }
    }
    ctx->pc = 0x3AE2E8u;
label_3ae2e8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3ae2e8: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae2ec: 0x30620200  andi        $v0, $v1, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3ae2f0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x3ae2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3ae2f4: 0x250102b  sltu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        if (branch_taken_0x3ae2f0) {
            ctx->pc = 0x3AE32Cu;
            goto label_3ae32c;
        }
    }
    // 0x3ae2f8: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3ae2f8u));
    // 0x3ae2fc: 0x242800b  movn        $s0, $s2, $v0
    ctx->pc = 0x3ae2fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
    // 0x3ae300: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae304: 0xc0e947d  jal         func_3A51F4
    SET_GPR_U32(ctx, 31, 0x3AE30Cu);
    // 0x3ae308: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memmove_0x3a51f4, 0x3a51f4u, 0x3ae30cu)) {
        return;
    }
    ctx->pc = 0x3AE30Cu;
label_3ae30c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3ae30c: 0x8e230008  lw          $v1, 0x8($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->pc = 0x3AE30Cu)))));
        // 0x3ae310: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AE310u)))));
        // 0x3ae314: 0x701823  subu        $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r16))))));
        // 0x3ae318: 0x501021  addu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        // 0x3ae31c: 0xae230008  sw          $v1, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AE31Cu);
        // 0x3ae320: 0xae220000  sw          $v0, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AE320u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3ae324: 0x1000002b  b           . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x3ae324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3ae328: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ae324) {
            ctx->pc = 0x3AE3D4u;
            goto label_3ae3d4;
        }
    }
    ctx->pc = 0x3AE32Cu;
label_3ae32c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3ae32c: 0x8e240000  lw          $a0, 0x0($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AE32Cu)))));
        // 0x3ae330: 0x8e220010  lw          $v0, 0x10($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3AE330u)))));
        // 0x3ae334: 0x44102b  sltu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r4) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3ae338: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x3ae338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3ae33c: 0x212102b  sltu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        if (branch_taken_0x3ae338) {
            ctx->pc = 0x3AE374u;
            goto label_3ae374;
        }
    }
    ctx->pc = 0x3AE340u;
    // 0x3ae340: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3ae340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3ae344: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ae340) {
            ctx->pc = 0x3AE374u;
            goto label_3ae374;
        }
    }
    // 0x3ae348: 0xc0e947d  jal         func_3A51F4
    SET_GPR_U32(ctx, 31, 0x3AE350u);
    // 0x3ae34c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memmove_0x3a51f4, 0x3a51f4u, 0x3ae350u)) {
        return;
    }
    ctx->pc = 0x3AE350u;
label_3ae350:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3ae350: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AE350u)))));
        // 0x3ae354: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae358: 0x701821  addu        $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 16))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3ae35c: 0xc0e9808  jal         func_3A6020
    SET_GPR_U32(ctx, 31, 0x3AE364u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE35Cu;
    // 0x3ae360: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3ae360u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fflush_0x3a6020, 0x3a6020u, 0x3ae364u)) {
        return;
    }
label_3ae364:
    // 0x3ae364: 0x5440007d  bnel        $v0, $zero, . + 4 + (0x7D << 2)
    ctx->pc = 0x3ae364u;
    {
        const bool branch_taken_0x3ae364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ae364) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AE364u;
            // 0x3ae368: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3ae368u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AE55Cu;
            goto label_3ae55c;
        }
    }
    // 0x3ae36c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3ae36cu;
    {
        const bool branch_taken_0x3ae36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE36Cu;
        // 0x3ae370: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 8), 0x3ae370u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae36c) {
            ctx->pc = 0x3AE3D8u;
            goto label_3ae3d8;
        }
    }
    ctx->pc = 0x3AE374u;
label_3ae374:
    {
        uint64_t bb_r16 = 0;
        // 0x3ae374: 0x8e300014  lw          $s0, 0x14($s1)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 20), ctx->pc = 0x3AE374u)))));
        // 0x3ae378: 0x250102b  sltu        $v0, $s2, $s0
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)bb_r16) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3ae37c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3ae37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ae37c) {
            // 0x3ae380: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x3AE3ACu;
            goto label_3ae3ac;
        }
    }
    ctx->pc = 0x3AE384u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3ae384: 0x8e220024  lw          $v0, 0x24($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 36), ctx->pc = 0x3AE384u));
        // 0x3ae388: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae38c: 0x8e24001c  lw          $a0, 0x1C($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 28), ctx->pc = 0x3AE38Cu));
    }
    // 0x3ae390: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AE398u);
        // 0x3ae394: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3AE390u, 0x3AE398u, "JALR")) {
            return;
        }
    }
label_3ae398:
    // 0x3ae398: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae39c: 0x5a00006f  blezl       $s0, . + 4 + (0x6F << 2)
    ctx->pc = 0x3ae39cu;
    {
        const bool branch_taken_0x3ae39c = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x3ae39c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AE39Cu;
            // 0x3ae3a0: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3ae3a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AE55Cu;
            goto label_3ae55c;
        }
    }
    // 0x3ae3a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3ae3a4u;
    {
        const bool branch_taken_0x3ae3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3A4u;
        // 0x3ae3a8: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 8), 0x3ae3a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae3a4) {
            ctx->pc = 0x3AE3D8u;
            goto label_3ae3d8;
        }
    }
label_3ae3ac:
    // 0x3ae3ac: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3ae3acu));
    // 0x3ae3b0: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae3b4: 0xc0e947d  jal         func_3A51F4
    SET_GPR_U32(ctx, 31, 0x3AE3BCu);
    // 0x3ae3b8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memmove_0x3a51f4, 0x3a51f4u, 0x3ae3bcu)) {
        return;
    }
    ctx->pc = 0x3AE3BCu;
label_3ae3bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3ae3bc: 0x8e230008  lw          $v1, 0x8($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->pc = 0x3AE3BCu)))));
        // 0x3ae3c0: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AE3C0u)))));
        // 0x3ae3c4: 0x701823  subu        $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r16))))));
        // 0x3ae3c8: 0x501021  addu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        // 0x3ae3cc: 0xae230008  sw          $v1, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AE3CCu);
        // 0x3ae3d0: 0xae220000  sw          $v0, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AE3D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3ae3d4:
    // 0x3ae3d4: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x3ae3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 8), 0x3ae3d4u));
label_3ae3d8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3ae3d8: 0x2709821  addu        $s3, $s3, $s0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r16))))));
        // 0x3ae3dc: 0x2509023  subu        $s2, $s2, $s0
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r18), static_cast<uint32_t>(bb_r16))))));
        // 0x3ae3e0: 0x501023  subu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3ae3e4: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x3ae3e4u;
    {
        const bool branch_taken_0x3ae3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AE3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3E4u;
        // 0x3ae3e8: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2), 0x3ae3e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae3e4) {
            ctx->pc = 0x3AE2C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3ae2c0;
        }
    }
    ctx->pc = 0x3AE3ECu;
    // 0x3ae3ec: 0x1000005e  b           . + 4 + (0x5E << 2)
    {
        const bool branch_taken_0x3ae3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3ae3f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ae3ec) {
            ctx->pc = 0x3AE568u;
            goto label_3ae568;
        }
    }
    // 0x3ae3f4: 0x0  nop
    ctx->pc = 0x3ae3f4u;
    // NOP
label_3ae3f8:
    // 0x3ae3f8: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x3ae3f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ae3f8) {
            ctx->pc = 0x3AE420u;
            goto label_3ae420;
        }
    }
    // 0x3ae400: 0xb82d  daddu       $s7, $zero, $zero
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae404: 0x0  nop
    ctx->pc = 0x3ae404u;
    // NOP
label_3ae408:
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3ae408: 0x8e930000  lw          $s3, 0x0($s4)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->pc = 0x3AE408u));
        // 0x3ae40c: 0x8e920004  lw          $s2, 0x4($s4)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), ctx->pc = 0x3AE40Cu));
        // 0x3ae410: 0x0  nop
        // NOP
        // 0x3ae414: 0x0  nop
        // NOP
    }
    // 0x3ae418: 0x1240fffb  beqz        $s2, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x3ae418 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x3ae41c: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        if (branch_taken_0x3ae418) {
            ctx->pc = 0x3AE408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3ae408;
        }
    }
label_3ae420:
    // 0x3ae420: 0x56e0000d  bnel        $s7, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x3ae420u;
    {
        const bool branch_taken_0x3ae420 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ae420) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AE420u;
            // 0x3ae424: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 20), 0x3ae424u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AE458u;
            goto label_3ae458;
        }
    }
    // 0x3ae428: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae42c: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3ae430: 0xc0e93f2  jal         func_3A4FC8
    SET_GPR_U32(ctx, 31, 0x3AE438u);
    // 0x3ae434: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A4FC8_0x3a4fc8, 0x3a4fc8u, 0x3ae438u)) {
        return;
    }
label_3ae438:
    // 0x3ae438: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3ae438u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae43c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3ae43c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3ae440: 0x2662ffff  addiu       $v0, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        if (branch_taken_0x3ae43c) {
            ctx->pc = 0x3AE44Cu;
            goto label_3ae44c;
        }
    }
    ctx->pc = 0x3AE444u;
    // 0x3ae444: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x3ae444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3ae448: 0x62a823  subu        $s5, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        if (branch_taken_0x3ae444) {
            ctx->pc = 0x3AE450u;
            goto label_3ae450;
        }
    }
label_3ae44c:
    // 0x3ae44c: 0x26550001  addiu       $s5, $s2, 0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3ae450:
    // 0x3ae450: 0x24170001  addiu       $s7, $zero, 0x1
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ae454: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x3ae454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 20), 0x3ae454u));
label_3ae458:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3ae458: 0x255202b  sltu        $a0, $s2, $s5
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((uint64_t)bb_r18 < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0));
        // 0x3ae45c: 0x8e250008  lw          $a1, 0x8($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3AE45Cu));
        // 0x3ae460: 0x240382d  daddu       $a3, $s2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae464: 0x8e280000  lw          $t0, 0x0($s1)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3AE464u)))));
        // 0x3ae468: 0x60482d  daddu       $t1, $v1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae46c: 0x8e220010  lw          $v0, 0x10($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x3AE46Cu)))));
        // 0x3ae470: 0x2a4380a  movz        $a3, $s5, $a0
        if (bb_r4 == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 21));
        // 0x3ae474: 0x48102b  sltu        $v0, $v0, $t0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r8) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x3ae478: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x3ae478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3ae47c: 0xa38021  addu        $s0, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        if (branch_taken_0x3ae478) {
            ctx->pc = 0x3AE4BCu;
            goto label_3ae4bc;
        }
    }
    // 0x3ae480: 0x207102a  slt         $v0, $s0, $a3
    ctx->pc = 0x3ae480u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x3ae484: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3ae484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3ae488: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ae484) {
            ctx->pc = 0x3AE4BCu;
            goto label_3ae4bc;
        }
    }
    // 0x3ae48c: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae490: 0xc0e947d  jal         func_3A51F4
    SET_GPR_U32(ctx, 31, 0x3AE498u);
    // 0x3ae494: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memmove_0x3a51f4, 0x3a51f4u, 0x3ae498u)) {
        return;
    }
    ctx->pc = 0x3AE498u;
label_3ae498:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3ae498: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AE498u)))));
        // 0x3ae49c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae4a0: 0x701821  addu        $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 16))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3ae4a4: 0xc0e9808  jal         func_3A6020
    SET_GPR_U32(ctx, 31, 0x3AE4ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE4A4u;
    // 0x3ae4a8: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3ae4a8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fflush_0x3a6020, 0x3a6020u, 0x3ae4acu)) {
        return;
    }
    ctx->pc = 0x3AE4ACu;
label_3ae4ac:
    // 0x3ae4ac: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x3ae4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3ae4b0: 0x2b0a823  subu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        if (branch_taken_0x3ae4ac) {
            ctx->pc = 0x3AE558u;
            goto label_3ae558;
        }
    }
    ctx->pc = 0x3AE4B4u;
    // 0x3ae4b4: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x3ae4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ae4b4) {
            ctx->pc = 0x3AE520u;
            goto label_3ae520;
        }
    }
    ctx->pc = 0x3AE4BCu;
label_3ae4bc:
    {
        uint64_t bb_r16 = 0;
        // 0x3ae4bc: 0x120802d  daddu       $s0, $t1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3ae4c0: 0xf0102a  slt         $v0, $a3, $s0
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)static_cast<int64_t>(bb_r16)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3ae4c4: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3ae4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ae4c4) {
            // 0x3ae4c8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x3AE4F4u;
            goto label_3ae4f4;
        }
    }
    ctx->pc = 0x3AE4CCu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3ae4cc: 0x8e220024  lw          $v0, 0x24($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 36), ctx->pc = 0x3AE4CCu));
        // 0x3ae4d0: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae4d4: 0x8e24001c  lw          $a0, 0x1C($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 28), ctx->pc = 0x3AE4D4u));
    }
    // 0x3ae4d8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AE4E0u);
        // 0x3ae4dc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3AE4D8u, 0x3AE4E0u, "JALR")) {
            return;
        }
    }
label_3ae4e0:
    // 0x3ae4e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ae4e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae4e4: 0x1a00001c  blez        $s0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x3ae4e4 = (GPR_S64(ctx, 16) <= 0);
        // 0x3ae4e8: 0x2b0a823  subu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        if (branch_taken_0x3ae4e4) {
            ctx->pc = 0x3AE558u;
            goto label_3ae558;
        }
    }
    ctx->pc = 0x3AE4ECu;
    // 0x3ae4ec: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3ae4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ae4ec) {
            ctx->pc = 0x3AE520u;
            goto label_3ae520;
        }
    }
label_3ae4f4:
    // 0x3ae4f4: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3ae4f4u));
    // 0x3ae4f8: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae4fc: 0xc0e947d  jal         func_3A51F4
    SET_GPR_U32(ctx, 31, 0x3AE504u);
    // 0x3ae500: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memmove_0x3a51f4, 0x3a51f4u, 0x3ae504u)) {
        return;
    }
    ctx->pc = 0x3AE504u;
label_3ae504:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3ae504: 0x8e230008  lw          $v1, 0x8($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->pc = 0x3AE504u)))));
        // 0x3ae508: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AE508u)))));
        // 0x3ae50c: 0x701823  subu        $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r16))))));
        // 0x3ae510: 0x501021  addu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        // 0x3ae514: 0xae230008  sw          $v1, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AE514u);
        // 0x3ae518: 0xae220000  sw          $v0, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AE518u);
        // 0x3ae51c: 0x2b0a823  subu        $s5, $s5, $s0
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r21), static_cast<uint32_t>(bb_r16))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_3ae520:
    // 0x3ae520: 0x56a00006  bnel        $s5, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3ae520u;
    {
        const bool branch_taken_0x3ae520 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ae520) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AE520u;
            // 0x3ae524: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 8), 0x3ae524u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AE53Cu;
            goto label_3ae53c;
        }
    }
    // 0x3ae528: 0xc0e9808  jal         func_3A6020
    SET_GPR_U32(ctx, 31, 0x3AE530u);
    // 0x3ae52c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fflush_0x3a6020, 0x3a6020u, 0x3ae530u)) {
        return;
    }
    ctx->pc = 0x3AE530u;
label_3ae530:
    // 0x3ae530: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x3ae530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3ae534: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ae530) {
            ctx->pc = 0x3AE558u;
            goto label_3ae558;
        }
    }
    // 0x3ae538: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x3ae538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 8), 0x3ae538u));
label_3ae53c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3ae53c: 0x2709821  addu        $s3, $s3, $s0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r16))))));
        // 0x3ae540: 0x2509023  subu        $s2, $s2, $s0
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r18), static_cast<uint32_t>(bb_r16))))));
        // 0x3ae544: 0x501023  subu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3ae548: 0x1440ffab  bnez        $v0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x3ae548u;
    {
        const bool branch_taken_0x3ae548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AE54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE548u;
        // 0x3ae54c: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2), 0x3ae54cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae548) {
            ctx->pc = 0x3AE3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3ae3f8;
        }
    }
    ctx->pc = 0x3AE550u;
label_3ae550:
    // 0x3ae550: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3ae550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3ae554: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ae550) {
            ctx->pc = 0x3AE568u;
            goto label_3ae568;
        }
    }
label_3ae558:
    // 0x3ae558: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x3ae558u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3ae558u));
label_3ae55c:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x3ae55c: 0x2402ffff  addiu       $v0, $zero, -0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x3ae560: 0x34630040  ori         $v1, $v1, 0x40
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)64));
        // 0x3ae564: 0xa623000c  sh          $v1, 0xC($s1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AE564u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3ae568:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3ae568: 0x7bb00080  lq          $s0, 0x80($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x3AE568u));
        // 0x3ae56c: 0x7bb10070  lq          $s1, 0x70($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x3AE56Cu));
        // 0x3ae570: 0x7bb20060  lq          $s2, 0x60($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x3AE570u));
        // 0x3ae574: 0x7bb30050  lq          $s3, 0x50($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3AE574u));
        // 0x3ae578: 0x7bb40040  lq          $s4, 0x40($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3AE578u));
        // 0x3ae57c: 0x7bb50030  lq          $s5, 0x30($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3AE57Cu));
        // 0x3ae580: 0x7bb60020  lq          $s6, 0x20($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3AE580u));
        // 0x3ae584: 0x7bb70010  lq          $s7, 0x10($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3AE584u));
        // 0x3ae588: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3AE588u));
    }
    // 0x3ae58c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3ae590: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3ae594: 0x0  nop
    // NOP
    ctx->pc = 0x3ae598u;
}
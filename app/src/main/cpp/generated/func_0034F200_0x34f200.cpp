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

// Function: func_0034F200
// Address: 0x34f200 - 0x34f390
void func_0034F200_0x34f200(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034F200_0x34f200");
#endif

    if (__builtin_expect(ctx->pc != 0x34f200u, 0)) {
        switch (ctx->pc) {
            case 0x34f248u: goto label_34f248;
            case 0x34f28cu: goto label_34f28c;
            case 0x34f2b4u: goto label_34f2b4;
            case 0x34f2f0u: goto label_34f2f0;
            case 0x34f320u: goto label_34f320;
            case 0x34f334u: goto label_34f334;
            case 0x34f344u: goto label_34f344;
            case 0x34f358u: goto label_34f358;
            default: break;
        }
    }

    ctx->pc = 0x34f200u;

    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x34f200: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x34f204: 0xffb50078  sd          $s5, 0x78($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bb_r21, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F204u);
        // 0x34f208: 0xc0a82d  daddu       $s5, $a2, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34f20c: 0x3a0302d  daddu       $a2, $sp, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34f210: 0xffb00050  sd          $s0, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F210u);
        // 0x34f214: 0xffb20060  sd          $s2, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r18, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F214u);
        // 0x34f218: 0x100902d  daddu       $s2, $t0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34f21c: 0xffb40070  sd          $s4, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r20, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F21Cu);
        // 0x34f220: 0x80a02d  daddu       $s4, $a0, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34f224: 0xffb60080  sd          $s6, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bb_r22, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F224u);
        // 0x34f228: 0xa0b02d  daddu       $s6, $a1, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34f22c: 0xffb10058  sd          $s1, 0x58($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F22Cu);
        // 0x34f230: 0xffb30068  sd          $s3, 0x68($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F230u);
        // 0x34f234: 0xffb70088  sd          $s7, 0x88($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F234u);
        // 0x34f238: 0xffbe0090  sd          $fp, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F238u);
        // 0x34f23c: 0xffbf0098  sd          $ra, 0x98($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), bb_r31, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F23Cu);
        // 0x34f240: 0xc0d30a8  jal         func_34C2A0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x34F248u))));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x34f244: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034C2A0_0x34c2a0, 0x34c2a0u, 0x34f248u)) {
        return;
    }
label_34f248:
    // 0x34f248: 0x54400046  bnel        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x34f248u;
    {
        const bool branch_taken_0x34f248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f248) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F248u;
            // 0x34f24c: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 80), 0x34f24cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F364u;
            goto label_34f364;
        }
    }
    ctx->pc = 0x34F250u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34f250: 0x8fb10004  lw          $s1, 0x4($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x34F250u)))));
        // 0x34f254: 0x8fa3000c  lw          $v1, 0xC($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34F254u)))));
        // 0x34f258: 0x8fb30000  lw          $s3, 0x0($sp)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34F258u));
        // 0x34f25c: 0x2231821  addu        $v1, $s1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r3))))));
        // 0x34f260: 0x8fb70008  lw          $s7, 0x8($sp)
        SET_GPR_S32(ctx, 23, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34F260u));
        // 0x34f264: 0x70182a  slt         $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x34f268: 0x1460003d  bnez        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x34f268u;
    {
        const bool branch_taken_0x34f268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34F26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F268u;
        // 0x34f26c: 0x8fbe0014  lw          $fp, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x34f26cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f268) {
            ctx->pc = 0x34F360u;
            goto label_34f360;
        }
    }
    // 0x34f270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34f270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34f274: 0x56c20014  bnel        $s6, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x34f274 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x34f274) {
            // 0x34f278: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x34F2C8u;
            goto label_34f2c8;
        }
    }
    ctx->pc = 0x34F27Cu;
    // 0x34f27c: 0x6400022  bltz        $s2, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x34f27c = (GPR_S64(ctx, 18) < 0);
        // 0x34f280: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34f27c) {
            ctx->pc = 0x34F308u;
            goto label_34f308;
        }
    }
    // 0x34f284: 0xc0d65bc  jal         func_3596F0
    SET_GPR_U32(ctx, 31, 0x34F28Cu);
    // 0x34f288: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003596F0_0x3596f0, 0x3596f0u, 0x34f28cu)) {
        return;
    }
    ctx->pc = 0x34F28Cu;
label_34f28c:
    // 0x34f28c: 0x54400034  bnel        $v0, $zero, . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x34f28c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f28c) {
            // 0x34f290: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x34F360u;
            goto label_34f360;
        }
    }
    ctx->pc = 0x34F294u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34f294: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34f298: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x34f29c: 0x27a60020  addiu       $a2, $sp, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x34f2a0: 0x27a70040  addiu       $a3, $sp, 0x40
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64));
        // 0x34f2a4: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 18), ctx->pc = 0x34F2A4u);
        // 0x34f2a8: 0xafb30028  sw          $s3, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U32(ctx, 19), ctx->pc = 0x34F2A8u);
    }
    // 0x34f2ac: 0xc0d64fc  jal         func_3593F0
    SET_GPR_U32(ctx, 31, 0x34F2B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F2ACu;
    // 0x34f2b0: 0xafb0002c  sw          $s0, 0x2C($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 16), 0x34f2b0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003593F0_0x3593f0, 0x3593f0u, 0x34f2b4u)) {
        return;
    }
    ctx->pc = 0x34F2B4u;
label_34f2b4:
    // 0x34f2b4: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x34f2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f2b4) {
            // 0x34f2b8: 0x230102a  slt         $v0, $s1, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
            ctx->pc = 0x34F30Cu;
            goto label_34f30c;
        }
    }
    // 0x34f2bc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x34f2bcu;
    {
        const bool branch_taken_0x34f2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F2BCu;
        // 0x34f2c0: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 80), 0x34f2c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f2bc) {
            ctx->pc = 0x34F364u;
            goto label_34f364;
        }
    }
    // 0x34f2c4: 0x0  nop
    ctx->pc = 0x34f2c4u;
    // NOP
label_34f2c8:
    // 0x34f2c8: 0x16c20010  bne         $s6, $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x34f2c8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        // 0x34f2cc: 0x230102a  slt         $v0, $s1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        if (branch_taken_0x34f2c8) {
            ctx->pc = 0x34F30Cu;
            goto label_34f30c;
        }
    }
    ctx->pc = 0x34F2D0u;
    {
        uint64_t bb_r2 = 0;
        // 0x34f2d0: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x34f2d4: 0x8c42e2fc  lw          $v0, -0x1D04($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3EE2FCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x34f2d8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x34f2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x34f2dc: 0x268412e0  addiu       $a0, $s4, 0x12E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4832));
        if (branch_taken_0x34f2d8) {
            ctx->pc = 0x34F308u;
            goto label_34f308;
        }
    }
    ctx->pc = 0x34F2E0u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34f2e0: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 18), ctx->pc = 0x34F2E0u);
        // 0x34f2e4: 0xafb00038  sw          $s0, 0x38($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U32(ctx, 16), ctx->pc = 0x34F2E4u);
    }
    // 0x34f2e8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34F2F0u);
        // 0x34f2ec: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x34F2E8u, 0x34F2F0u, "JALR")) {
            return;
        }
    }
label_34f2f0:
    // 0x34f2f0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x34f2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34f2f4: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x34f2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x34f2f4) {
            // 0x34f2f8: 0x230102a  slt         $v0, $s1, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
            ctx->pc = 0x34F30Cu;
            goto label_34f30c;
        }
    }
    ctx->pc = 0x34F2FCu;
    // 0x34f2fc: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x34f2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x34f300: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34f2fc) {
            ctx->pc = 0x34F360u;
            goto label_34f360;
        }
    }
    // 0x34f304: 0x0  nop
    // NOP
label_34f308:
    // 0x34f308: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x34f308u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_34f30c:
    // 0x34f30c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x34f30c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x34f310: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34f30c) {
            ctx->pc = 0x34F328u;
            goto label_34f328;
        }
    }
    // 0x34f314: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f318: 0xc0d9a58  jal         func_366960
    SET_GPR_U32(ctx, 31, 0x34F320u);
    // 0x34f31c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00366960_0x366960, 0x366960u, 0x34f320u)) {
        return;
    }
    ctx->pc = 0x34F320u;
label_34f320:
    // 0x34f320: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x34f320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x34f324: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34f320) {
            ctx->pc = 0x34F348u;
            goto label_34f348;
        }
    }
label_34f328:
    // 0x34f328: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f32c: 0xc0d9a58  jal         func_366960
    SET_GPR_U32(ctx, 31, 0x34F334u);
    // 0x34f330: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00366960_0x366960, 0x366960u, 0x34f334u)) {
        return;
    }
label_34f334:
    // 0x34f334: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f338: 0x2b12821  addu        $a1, $s5, $s1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x34f33c: 0xc0d9a58  jal         func_366960
    SET_GPR_U32(ctx, 31, 0x34F344u);
    // 0x34f340: 0x2113023  subu        $a2, $s0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00366960_0x366960, 0x366960u, 0x34f344u)) {
        return;
    }
label_34f344:
    // 0x34f344: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34f348:
    // 0x34f348: 0x2c0282d  daddu       $a1, $s6, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f34c: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f350: 0xc0d30de  jal         func_34C378
    SET_GPR_U32(ctx, 31, 0x34F358u);
    // 0x34f354: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034C378_0x34c378, 0x34c378u, 0x34f358u)) {
        return;
    }
label_34f358:
    // 0x34f358: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34f35c: 0x62100a  movz        $v0, $v1, $v0
    ctx->pc = 0x34f35cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_34f360:
    // 0x34f360: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x34f360u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 80), 0x34f360u));
label_34f364:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34f364: 0xdfb10058  ld          $s1, 0x58($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x34F364u));
        // 0x34f368: 0xdfb20060  ld          $s2, 0x60($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x34F368u));
        // 0x34f36c: 0xdfb30068  ld          $s3, 0x68($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x34F36Cu));
        // 0x34f370: 0xdfb40070  ld          $s4, 0x70($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x34F370u));
        // 0x34f374: 0xdfb50078  ld          $s5, 0x78($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->pc = 0x34F374u));
        // 0x34f378: 0xdfb60080  ld          $s6, 0x80($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x34F378u));
        // 0x34f37c: 0xdfb70088  ld          $s7, 0x88($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), ctx->pc = 0x34F37Cu));
        // 0x34f380: 0xdfbe0090  ld          $fp, 0x90($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x34F380u));
        // 0x34f384: 0xdfbf0098  ld          $ra, 0x98($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->pc = 0x34F384u));
    }
    // 0x34f388: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34f38c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F390u;
}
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

// Function: func_0013D540
// Address: 0x13d540 - 0x13d698
void func_0013D540_0x13d540(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013D540_0x13d540");
#endif

    if (__builtin_expect(ctx->pc != 0x13d540u, 0)) {
        switch (ctx->pc) {
            case 0x13d568u: goto label_13d568;
            case 0x13d570u: goto label_13d570;
            case 0x13d5d0u: goto label_13d5d0;
            case 0x13d5e0u: goto label_13d5e0;
            case 0x13d5f0u: goto label_13d5f0;
            case 0x13d644u: goto label_13d644;
            case 0x13d650u: goto label_13d650;
            case 0x13d65cu: goto label_13d65c;
            case 0x13d670u: goto label_13d670;
            case 0x13d678u: goto label_13d678;
            default: break;
        }
    }

    ctx->pc = 0x13d540u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x13d540: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x13d544: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13D544u);
        // 0x13d548: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13D548u);
        // 0x13d54c: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13d550: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13D550u);
        // 0x13d554: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13d558: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13D558u);
        // 0x13d55c: 0x26510094  addiu       $s1, $s2, 0x94
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 148));
        // 0x13d560: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13D560u);
        // 0x13d564: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_13d568:
    // 0x13d568: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x13D570u);
    // 0x13d56c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x13d570u)) {
        return;
    }
    ctx->pc = 0x13D570u;
label_13d570:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x13d570: 0x102080  sll         $a0, $s0, 2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 2)))));
        // 0x13d574: 0x26030001  addiu       $v1, $s0, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x13d578: 0x2242021  addu        $a0, $s1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r4))))));
        // 0x13d57c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65535));
        // 0x13d580: 0xac820000  sw          $v0, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x13D580u);
        // 0x13d584: 0x2e02000b  sltiu       $v0, $s0, 0xB
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r16 < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x13d588: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x13d588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x13d58c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x13d588) {
            ctx->pc = 0x13D568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d568;
        }
    }
    // 0x13d590: 0x96430092  lhu         $v1, 0x92($s2)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 146), 0x13d590u));
    // 0x13d594: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13d594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d598: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x13d598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x13d59c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x13d598) {
            ctx->pc = 0x13D5D8u;
            goto label_13d5d8;
        }
    }
    ctx->pc = 0x13D5A0u;
    // 0x13d5a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x13d5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x13d5a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x13d5a0) {
            ctx->pc = 0x13D5B8u;
            goto label_13d5b8;
        }
    }
    ctx->pc = 0x13D5A8u;
    // 0x13d5a8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x13d5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x13d5ac: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x13d5a8) {
            ctx->pc = 0x13D5C8u;
            goto label_13d5c8;
        }
    }
    ctx->pc = 0x13D5B0u;
    // 0x13d5b0: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x13d5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x13d5b4: 0x3c040400  lui         $a0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
        if (branch_taken_0x13d5b0) {
            ctx->pc = 0x13D5F8u;
            goto label_13d5f8;
        }
    }
    ctx->pc = 0x13D5B8u;
label_13d5b8:
    // 0x13d5b8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x13d5b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x13d5bc: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x13d5b8) {
            ctx->pc = 0x13D5E8u;
            goto label_13d5e8;
        }
    }
    ctx->pc = 0x13D5C0u;
    // 0x13d5c0: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x13d5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x13d5c4: 0x3c040400  lui         $a0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
        if (branch_taken_0x13d5c0) {
            ctx->pc = 0x13D5F8u;
            goto label_13d5f8;
        }
    }
label_13d5c8:
    // 0x13d5c8: 0xc04f5a6  jal         func_13D698
    SET_GPR_U32(ctx, 31, 0x13D5D0u);
    // 0x13d5cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &IconScreen_stepGrow_0x13d698, 0x13d698u, 0x13d5d0u)) {
        return;
    }
    ctx->pc = 0x13D5D0u;
label_13d5d0:
    // 0x13d5d0: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x13d5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x13d5d4: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x13d5d0) {
            ctx->pc = 0x13D5F4u;
            goto label_13d5f4;
        }
    }
label_13d5d8:
    // 0x13d5d8: 0xc04f5ec  jal         func_13D7B0
    SET_GPR_U32(ctx, 31, 0x13D5E0u);
    // 0x13d5dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0013D7B0_0x13d7b0, 0x13d7b0u, 0x13d5e0u)) {
        return;
    }
    ctx->pc = 0x13D5E0u;
label_13d5e0:
    // 0x13d5e0: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x13d5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x13d5e4: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x13d5e0) {
            ctx->pc = 0x13D5F4u;
            goto label_13d5f4;
        }
    }
label_13d5e8:
    // 0x13d5e8: 0xc04f6a6  jal         func_13DA98
    SET_GPR_U32(ctx, 31, 0x13D5F0u);
    // 0x13d5ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &IconScreen_waitChildDone_0x13da98, 0x13da98u, 0x13d5f0u)) {
        return;
    }
label_13d5f0:
    // 0x13d5f0: 0x3c020057  lui         $v0, 0x57
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_13d5f4:
    // 0x13d5f4: 0x3c040400  lui         $a0, 0x400
    ctx->pc = 0x13d5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
label_13d5f8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x13d5f8: 0x8c439b70  lw          $v1, -0x6490($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294941552), ctx->pc = 0x13D5F8u)))));
        // 0x13d5fc: 0x8c620014  lw          $v0, 0x14($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x13D5FCu)))));
        // 0x13d600: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 4)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x13d604: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x13d604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x13d608: 0x3c060800  lui         $a2, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2048 << 16));
        if (branch_taken_0x13d604) {
            ctx->pc = 0x13D644u;
            goto label_13d644;
        }
    }
    ctx->pc = 0x13D60Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x13d60c: 0x8e450098  lw          $a1, 0x98($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 152), ctx->pc = 0x13D60Cu)))));
        // 0x13d610: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x13d614: 0x8ca2002c  lw          $v0, 0x2C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13D614u)))));
        // 0x13d618: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r6));
        // 0x13d61c: 0xaca2002c  sw          $v0, 0x2C($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13D61Cu);
        // 0x13d620: 0x8e4300a4  lw          $v1, 0xA4($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 164), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13D620u)))));
        // 0x13d624: 0x8c62002c  lw          $v0, 0x2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13D624u)))));
        // 0x13d628: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r6));
        // 0x13d62c: 0xac62002c  sw          $v0, 0x2C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13D62Cu);
        // 0x13d630: 0x8e450094  lw          $a1, 0x94($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 148), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13D630u)))));
        // 0x13d634: 0x8ca2002c  lw          $v0, 0x2C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13D634u)))));
        // 0x13d638: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r6));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x13d63c: 0xc04f6d4  jal         func_13DB50
    SET_GPR_U32(ctx, 31, 0x13D644u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D63Cu;
    // 0x13d640: 0xaca2002c  sw          $v0, 0x2C($a1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 2), 0x13d640u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0013DB50_0x13db50, 0x13db50u, 0x13d644u)) {
        return;
    }
    ctx->pc = 0x13D644u;
label_13d644:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x13d644: 0x265300d0  addiu       $s3, $s2, 0xD0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 208));
        // 0x13d648: 0x26500120  addiu       $s0, $s2, 0x120
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 288));
        // 0x13d64c: 0x24110004  addiu       $s1, $zero, 0x4
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    }
label_13d650:
    // 0x13d650: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d654: 0xc0b5778  jal         func_2D5DE0
    SET_GPR_U32(ctx, 31, 0x13D65Cu);
    // 0x13d658: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_Main_0x2d5de0, 0x2d5de0u, 0x13d65cu)) {
        return;
    }
label_13d65c:
    // 0x13d65c: 0x0  nop
    ctx->pc = 0x13d65cu;
    // NOP
    // 0x13d660: 0x621fffb  bgez        $s1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x13d660 = (GPR_S64(ctx, 17) >= 0);
        // 0x13d664: 0x2610007c  addiu       $s0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        if (branch_taken_0x13d660) {
            ctx->pc = 0x13D650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d650;
        }
    }
    // 0x13d668: 0xc0aaa90  jal         func_2AAA40
    SET_GPR_U32(ctx, 31, 0x13D670u);
    // 0x13d66c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_move_0x2aaa40, 0x2aaa40u, 0x13d670u)) {
        return;
    }
label_13d670:
    // 0x13d670: 0xc0aaa90  jal         func_2AAA40
    SET_GPR_U32(ctx, 31, 0x13D678u);
    // 0x13d674: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_move_0x2aaa40, 0x2aaa40u, 0x13d678u)) {
        return;
    }
    ctx->pc = 0x13D678u;
label_13d678:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x13d678: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x13D678u));
        // 0x13d67c: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x13D67Cu));
        // 0x13d680: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x13D680u));
        // 0x13d684: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x13D684u));
        // 0x13d688: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x13D688u));
    }
    // 0x13d68c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x13d690: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x13d694: 0x0  nop
    // NOP
    ctx->pc = 0x13d698u;
}
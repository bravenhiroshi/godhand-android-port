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

// Function: cOl0e_setFake
// Address: 0x173820 - 0x173900
void cOl0e_setFake_0x173820(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOl0e_setFake_0x173820");
#endif

    if (__builtin_expect(ctx->pc != 0x173820u, 0)) {
        switch (ctx->pc) {
            case 0x173868u: goto label_173868;
            case 0x1738a8u: goto label_1738a8;
            default: break;
        }
    }

    ctx->pc = 0x173820u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x173820: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x173824: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x173828: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x173828u);
        // 0x17382c: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17382Cu);
        // 0x173830: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x173834: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x173834u);
        // 0x173838: 0x9e0205b0  lwu         $v0, 0x5B0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1456), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x173838u))));
        // 0x17383c: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x173840: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x173844: 0x10430029  beq         $v0, $v1, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x173844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x173848: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x173844) {
            ctx->pc = 0x1738ECu;
            goto label_1738ec;
        }
    }
    // 0x17384c: 0x16230011  bne         $s1, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x17384cu;
    {
        const bool branch_taken_0x17384c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x173850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17384Cu;
        // 0x173850: 0xa2110d9b  sb          $s1, 0xD9B($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 3483), (uint8_t)GPR_U32(ctx, 17), 0x173850u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17384c) {
            ctx->pc = 0x173894u;
            goto label_173894;
        }
    }
    // 0x173854: 0x8e040600  lw          $a0, 0x600($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1536), 0x173854u));
    // 0x173858: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x173858u;
    {
        const bool branch_taken_0x173858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x173858) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173858u;
            // 0x17385c: 0x8e040da8  lw          $a0, 0xDA8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 3496), 0x17385cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17386Cu;
            goto label_17386c;
        }
    }
    // 0x173860: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x173868u);
    // 0x173864: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x173868u)) {
        return;
    }
label_173868:
    // 0x173868: 0x8e040da8  lw          $a0, 0xDA8($s0)
    ctx->pc = 0x173868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 3496), 0x173868u));
label_17386c:
    // 0x17386c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x17386c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x173870: 0x2403fffe  addiu       $v1, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        if (branch_taken_0x17386c) {
            ctx->pc = 0x173880u;
            goto label_173880;
        }
    }
    ctx->pc = 0x173874u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x173874: 0x8c820008  lw          $v0, 0x8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->pc = 0x173874u)))));
        // 0x173878: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        // 0x17387c: 0xac820008  sw          $v0, 0x8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x17387Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_173880:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x173880: 0x8e0205b8  lw          $v0, 0x5B8($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1464), ctx->pc = 0x173880u));
        // 0x173884: 0x2403feff  addiu       $v1, $zero, -0x101
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
        // 0x173888: 0xa21102f4  sb          $s1, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 17), ctx->pc = 0x173888u);
    }
    // 0x17388c: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x17388c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x173890: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        if (branch_taken_0x17388c) {
            ctx->pc = 0x1738CCu;
            goto label_1738cc;
        }
    }
label_173894:
    // 0x173894: 0x8e040600  lw          $a0, 0x600($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1536), 0x173894u));
    // 0x173898: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x173898u;
    {
        const bool branch_taken_0x173898 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x173898) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173898u;
            // 0x17389c: 0x8e030da8  lw          $v1, 0xDA8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 3496), 0x17389cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1738ACu;
            goto label_1738ac;
        }
    }
    // 0x1738a0: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1738A8u);
    // 0x1738a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1738a8u)) {
        return;
    }
label_1738a8:
    // 0x1738a8: 0x8e030da8  lw          $v1, 0xDA8($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 3496), 0x1738a8u));
label_1738ac:
    // 0x1738ac: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1738acu;
    {
        const bool branch_taken_0x1738ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1738ac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1738ACu;
            // 0x1738b0: 0x8e0205b8  lw          $v0, 0x5B8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1464), 0x1738b0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1738C4u;
            goto label_1738c4;
        }
    }
    ctx->pc = 0x1738B4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1738b4: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->pc = 0x1738B4u)))));
        // 0x1738b8: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x1738bc: 0xac620008  sw          $v0, 0x8($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1738BCu);
        // 0x1738c0: 0x8e0205b8  lw          $v0, 0x5B8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1464), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1738C0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1738c4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1738c4: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1738C4u);
        // 0x1738c8: 0x34420100  ori         $v0, $v0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)256));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1738cc:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x1738cc: 0xa20002f5  sb          $zero, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1738CCu);
        // 0x1738d0: 0xae0205b8  sw          $v0, 0x5B8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1464), GPR_U32(ctx, 2), ctx->pc = 0x1738D0u);
        // 0x1738d4: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1738D4u);
        // 0x1738d8: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1738D8u);
        // 0x1738dc: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1738e0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1738e4: 0x0  nop
        // NOP
        // 0x1738e8: 0xe600024c  swc1        $f0, 0x24C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 588), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1738E8u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_1738ec:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1738ec: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1738ECu));
        // 0x1738f0: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1738F0u));
        // 0x1738f4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1738F4u));
    }
    // 0x1738f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1738fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1738F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173900u;
}
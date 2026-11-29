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

// Function: func_0016B1F8
// Address: 0x16b1f8 - 0x16bc78
void func_0016B1F8_0x16b1f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016B1F8_0x16b1f8");
#endif

    if (__builtin_expect(ctx->pc != 0x16b1f8u, 0)) {
        switch (ctx->pc) {
            case 0x16b2a8u: goto label_16b2a8;
            case 0x16b32cu: goto label_16b32c;
            case 0x16b3c4u: goto label_16b3c4;
            case 0x16b47cu: goto label_16b47c;
            case 0x16b53cu: goto label_16b53c;
            case 0x16b574u: goto label_16b574;
            case 0x16b5ccu: goto label_16b5cc;
            case 0x16b618u: goto label_16b618;
            case 0x16b658u: goto label_16b658;
            case 0x16b6c0u: goto label_16b6c0;
            case 0x16b728u: goto label_16b728;
            case 0x16b734u: goto label_16b734;
            case 0x16b73cu: goto label_16b73c;
            case 0x16b758u: goto label_16b758;
            case 0x16b7a0u: goto label_16b7a0;
            case 0x16b7e0u: goto label_16b7e0;
            case 0x16b854u: goto label_16b854;
            case 0x16b88cu: goto label_16b88c;
            case 0x16b898u: goto label_16b898;
            case 0x16b8a0u: goto label_16b8a0;
            case 0x16b8a8u: goto label_16b8a8;
            case 0x16b8b4u: goto label_16b8b4;
            case 0x16b8e8u: goto label_16b8e8;
            case 0x16b91cu: goto label_16b91c;
            case 0x16b954u: goto label_16b954;
            case 0x16b968u: goto label_16b968;
            case 0x16b9acu: goto label_16b9ac;
            case 0x16b9c0u: goto label_16b9c0;
            case 0x16b9d8u: goto label_16b9d8;
            case 0x16ba14u: goto label_16ba14;
            case 0x16ba3cu: goto label_16ba3c;
            case 0x16ba48u: goto label_16ba48;
            case 0x16ba50u: goto label_16ba50;
            case 0x16badcu: goto label_16badc;
            case 0x16bb30u: goto label_16bb30;
            case 0x16bb7cu: goto label_16bb7c;
            case 0x16bbbcu: goto label_16bbbc;
            case 0x16bc28u: goto label_16bc28;
            default: break;
        }
    }

    ctx->pc = 0x16b1f8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x16b1f8: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x16b1fc: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16B1FCu);
        // 0x16b200: 0x7fb20060  sq          $s2, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16B200u);
        // 0x16b204: 0x7fb40040  sq          $s4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16B204u);
        // 0x16b208: 0x24120002  addiu       $s2, $zero, 0x2
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x16b20c: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16B20Cu);
        // 0x16b210: 0x80a02d  daddu       $s4, $a0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b214: 0x7fb30050  sq          $s3, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16B214u);
        // 0x16b218: 0x7fb50030  sq          $s5, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16B218u);
        // 0x16b21c: 0x7fb60020  sq          $s6, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16B21Cu);
        // 0x16b220: 0x7fb70010  sq          $s7, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16B220u);
        // 0x16b224: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16B224u);
        // 0x16b228: 0x8283005b  lb          $v1, 0x5B($s4)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 20), 91), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16B228u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x16b22c: 0x107200d4  beq         $v1, $s2, . + 4 + (0xD4 << 2)
    {
        const bool branch_taken_0x16b22c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        // 0x16b230: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16b22c) {
            ctx->pc = 0x16B580u;
            goto label_16b580;
        }
    }
    // 0x16b234: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x16b234u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x16b238: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x16b238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16b23c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x16b238) {
            ctx->pc = 0x16B250u;
            goto label_16b250;
        }
    }
    ctx->pc = 0x16B240u;
    // 0x16b240: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x16b240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x16b244: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x16b240) {
            ctx->pc = 0x16B264u;
            goto label_16b264;
        }
    }
    // 0x16b248: 0x10000281  b           . + 4 + (0x281 << 2)
    ctx->pc = 0x16b248u;
    {
        const bool branch_taken_0x16b248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B248u;
        // 0x16b24c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x16b24cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b248) {
            ctx->pc = 0x16BC50u;
            goto label_16bc50;
        }
    }
label_16b250:
    // 0x16b250: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16b254: 0x10620224  beq         $v1, $v0, . + 4 + (0x224 << 2)
    ctx->pc = 0x16b254u;
    {
        const bool branch_taken_0x16b254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B254u;
        // 0x16b258: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x16b258u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b254) {
            ctx->pc = 0x16BAE8u;
            goto label_16bae8;
        }
    }
    // 0x16b25c: 0x1000027d  b           . + 4 + (0x27D << 2)
    ctx->pc = 0x16b25cu;
    {
        const bool branch_taken_0x16b25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B25Cu;
        // 0x16b260: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x16b260u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b25c) {
            ctx->pc = 0x16BC54u;
            goto label_16bc54;
        }
    }
    ctx->pc = 0x16B264u;
label_16b264:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x16b264: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x16b268: 0x21638  dsll        $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 24));
        // 0x16b26c: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x16b270: 0x212b8  dsll        $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 10));
        // 0x16b274: 0x246374a0  addiu       $v1, $v1, 0x74A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29856)))));
        // 0x16b278: 0xdc6401b0  ld          $a0, 0x1B0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16B278u)));
        // 0x16b27c: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16b280: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x16b280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16b284: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16b280) {
            ctx->pc = 0x16B2F4u;
            goto label_16b2f4;
        }
    }
    ctx->pc = 0x16B288u;
    {
        uint64_t bb_r4 = 0;
        // 0x16b288: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16b28c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x16b290: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x16b294: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b298: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b29c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b2a0: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x16B2A8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16b2a4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x16b2a8u)) {
        return;
    }
    ctx->pc = 0x16B2A8u;
label_16b2a8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x16b2a8: 0x968301d2  lhu         $v1, 0x1D2($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 466), ctx->pc = 0x16B2A8u))));
        // 0x16b2ac: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x16b2b0: 0x31400  sll         $v0, $v1, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x16b2b4: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x16b2b8: 0x28420006  slti        $v0, $v0, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)6) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16b2bc: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x16b2bcu;
    {
        const bool branch_taken_0x16b2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B2BCu;
        // 0x16b2c0: 0xa68301d2  sh          $v1, 0x1D2($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 466), (uint16_t)GPR_U32(ctx, 3), 0x16b2c0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b2bc) {
            ctx->pc = 0x16B424u;
            goto label_16b424;
        }
    }
    ctx->pc = 0x16B2C4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16b2c4: 0x968201d0  lhu         $v0, 0x1D0($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 464), ctx->pc = 0x16B2C4u))));
        // 0x16b2c8: 0x24030005  addiu       $v1, $zero, 0x5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x16b2cc: 0xa68301d2  sh          $v1, 0x1D2($s4)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 466), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16B2CCu);
        // 0x16b2d0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x16b2d4: 0x21c00  sll         $v1, $v0, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x16b2d8: 0x31c03  sra         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 16)))));
        // 0x16b2dc: 0x24630006  addiu       $v1, $v1, 0x6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 6)))));
        // 0x16b2e0: 0x203182b  sltu        $v1, $s0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 16) < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16b2e4: 0x1060004f  beqz        $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x16b2e4u;
    {
        const bool branch_taken_0x16b2e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B2E4u;
        // 0x16b2e8: 0xa68201d0  sh          $v0, 0x1D0($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 464), (uint16_t)GPR_U32(ctx, 2), 0x16b2e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b2e4) {
            ctx->pc = 0x16B424u;
            goto label_16b424;
        }
    }
    // 0x16b2ec: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x16b2ecu;
    {
        const bool branch_taken_0x16b2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B2ECu;
        // 0x16b2f0: 0xa68001d2  sh          $zero, 0x1D2($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 466), (uint16_t)GPR_U32(ctx, 0), 0x16b2f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b2ec) {
            ctx->pc = 0x16B420u;
            goto label_16b420;
        }
    }
    ctx->pc = 0x16B2F4u;
label_16b2f4:
    {
        uint64_t bb_r2 = 0;
        // 0x16b2f4: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x16b2f8: 0x21638  dsll        $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 24));
        // 0x16b2fc: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x16b300: 0x21278  dsll        $v0, $v0, 9
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 9));
        // 0x16b304: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16b308: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x16b308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16b30c: 0x2406015f  addiu       $a2, $zero, 0x15F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        if (branch_taken_0x16b308) {
            ctx->pc = 0x16B388u;
            goto label_16b388;
        }
    }
    ctx->pc = 0x16B310u;
    {
        uint64_t bb_r4 = 0;
        // 0x16b310: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16b314: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x16b318: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b31c: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b320: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b324: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x16B32Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16b328: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x16b32cu)) {
        return;
    }
    ctx->pc = 0x16B32Cu;
label_16b32c:
    {
        uint64_t bb_r3 = 0;
        // 0x16b32c: 0x968301d2  lhu         $v1, 0x1D2($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 466), ctx->pc = 0x16B32Cu))));
        // 0x16b330: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x16b334: 0x31400  sll         $v0, $v1, 16
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16b338: 0x441000b  bgez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x16b338u;
    {
        const bool branch_taken_0x16b338 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x16B33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B338u;
        // 0x16b33c: 0xa68301d2  sh          $v1, 0x1D2($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 466), (uint16_t)GPR_U32(ctx, 3), 0x16b33cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b338) {
            ctx->pc = 0x16B368u;
            goto label_16b368;
        }
    }
    ctx->pc = 0x16B340u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16b340: 0x968201d0  lhu         $v0, 0x1D0($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 464), ctx->pc = 0x16B340u))));
        // 0x16b344: 0xa68001d2  sh          $zero, 0x1D2($s4)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 466), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16B344u);
        // 0x16b348: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x16b34c: 0x21c00  sll         $v1, $v0, 16
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16b350: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x16b350u;
    {
        const bool branch_taken_0x16b350 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B350u;
        // 0x16b354: 0xa68201d0  sh          $v0, 0x1D0($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 464), (uint16_t)GPR_U32(ctx, 2), 0x16b354u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b350) {
            ctx->pc = 0x16B368u;
            goto label_16b368;
        }
    }
    ctx->pc = 0x16B358u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16b358: 0x24020005  addiu       $v0, $zero, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x16b35c: 0x2603fffa  addiu       $v1, $s0, -0x6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 4294967290)))));
        // 0x16b360: 0xa68201d2  sh          $v0, 0x1D2($s4)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 466), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16B360u);
        // 0x16b364: 0xa68301d0  sh          $v1, 0x1D0($s4)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 464), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16B364u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_16b368:
    {
        uint64_t bb_r2 = 0;
        // 0x16b368: 0x868201d2  lh          $v0, 0x1D2($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 466), ctx->pc = 0x16B368u)))));
        // 0x16b36c: 0x50102b  sltu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16b370: 0x54400237  bnel        $v0, $zero, . + 4 + (0x237 << 2)
    ctx->pc = 0x16b370u;
    {
        const bool branch_taken_0x16b370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b370) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B370u;
            // 0x16b374: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x16b374u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16BC50u;
            goto label_16bc50;
        }
    }
    ctx->pc = 0x16B378u;
    // 0x16b378: 0x12000054  beqz        $s0, . + 4 + (0x54 << 2)
    {
        const bool branch_taken_0x16b378 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x16b37c: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        if (branch_taken_0x16b378) {
            ctx->pc = 0x16B4CCu;
            goto label_16b4cc;
        }
    }
    // 0x16b380: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x16b380u;
    {
        const bool branch_taken_0x16b380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B380u;
        // 0x16b384: 0xa68201d2  sh          $v0, 0x1D2($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 466), (uint16_t)GPR_U32(ctx, 2), 0x16b384u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b380) {
            ctx->pc = 0x16B4D8u;
            goto label_16b4d8;
        }
    }
    ctx->pc = 0x16B388u;
label_16b388:
    {
        uint64_t bb_r2 = 0;
        // 0x16b388: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x16b38c: 0x21678  dsll        $v0, $v0, 25
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 25));
        // 0x16b390: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x16b394: 0x212f8  dsll        $v0, $v0, 11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 11));
        // 0x16b398: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16b39c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x16b39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16b3a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16b39c) {
            ctx->pc = 0x16B440u;
            goto label_16b440;
        }
    }
    ctx->pc = 0x16B3A4u;
    {
        uint64_t bb_r4 = 0;
        // 0x16b3a4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16b3a8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x16b3ac: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x16b3b0: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b3b4: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b3b8: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b3bc: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x16B3C4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16b3c0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x16b3c4u)) {
        return;
    }
    ctx->pc = 0x16B3C4u;
label_16b3c4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x16b3c4: 0x968301d0  lhu         $v1, 0x1D0($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 464), ctx->pc = 0x16B3C4u))));
        // 0x16b3c8: 0x24630006  addiu       $v1, $v1, 0x6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 6)))));
        // 0x16b3cc: 0x32400  sll         $a0, $v1, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x16b3d0: 0x42403  sra         $a0, $a0, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r4)), 16)))));
        // 0x16b3d4: 0x24820006  addiu       $v0, $a0, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 6)))));
        // 0x16b3d8: 0x202102b  sltu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 16) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16b3dc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x16b3dcu;
    {
        const bool branch_taken_0x16b3dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B3DCu;
        // 0x16b3e0: 0xa68301d0  sh          $v1, 0x1D0($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 464), (uint16_t)GPR_U32(ctx, 3), 0x16b3e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b3dc) {
            ctx->pc = 0x16B424u;
            goto label_16b424;
        }
    }
    // 0x16b3e4: 0x868201d2  lh          $v0, 0x1D2($s4)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 20), 466), 0x16b3e4u));
    // 0x16b3e8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x16b3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16b3ec: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x16b3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x16b3f0: 0x2602fffa  addiu       $v0, $s0, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
        if (branch_taken_0x16b3ec) {
            ctx->pc = 0x16B408u;
            goto label_16b408;
        }
    }
    // 0x16b3f4: 0x50820005  beql        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16b3f4u;
    {
        const bool branch_taken_0x16b3f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x16b3f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B3F4u;
            // 0x16b3f8: 0x868201d0  lh          $v0, 0x1D0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 20), 464), 0x16b3f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B40Cu;
            goto label_16b40c;
        }
    }
    // 0x16b3fc: 0xa68301d2  sh          $v1, 0x1D2($s4)
    WRITE16_PC(ADD32(GPR_U32(ctx, 20), 466), (uint16_t)GPR_U32(ctx, 3), 0x16b3fcu);
    // 0x16b400: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16b400u;
    {
        const bool branch_taken_0x16b400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B400u;
        // 0x16b404: 0xa68201d0  sh          $v0, 0x1D0($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 464), (uint16_t)GPR_U32(ctx, 2), 0x16b404u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b400) {
            ctx->pc = 0x16B424u;
            goto label_16b424;
        }
    }
label_16b408:
    // 0x16b408: 0x868201d0  lh          $v0, 0x1D0($s4)
    ctx->pc = 0x16b408u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 20), 464), 0x16b408u));
label_16b40c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x16b40c: 0x24420006  addiu       $v0, $v0, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 6)))));
        // 0x16b410: 0x202102b  sltu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 16) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16b414: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x16b414u;
    {
        const bool branch_taken_0x16b414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b414) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B414u;
            // 0x16b418: 0x868201d2  lh          $v0, 0x1D2($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 20), 466), 0x16b418u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B428u;
            goto label_16b428;
        }
    }
    // 0x16b41c: 0xa68001d2  sh          $zero, 0x1D2($s4)
    WRITE16_PC(ADD32(GPR_U32(ctx, 20), 466), (uint16_t)GPR_U32(ctx, 0), 0x16b41cu);
label_16b420:
    // 0x16b420: 0xa68001d0  sh          $zero, 0x1D0($s4)
    WRITE16_PC(ADD32(GPR_U32(ctx, 20), 464), (uint16_t)GPR_U32(ctx, 0), 0x16b420u);
label_16b424:
    // 0x16b424: 0x868201d2  lh          $v0, 0x1D2($s4)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 20), 466), 0x16b424u));
label_16b428:
    // 0x16b428: 0x50102b  sltu        $v0, $v0, $s0
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x16b42c: 0x14400208  bnez        $v0, . + 4 + (0x208 << 2)
    ctx->pc = 0x16b42cu;
    {
        const bool branch_taken_0x16b42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B42Cu;
        // 0x16b430: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x16b430u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b42c) {
            ctx->pc = 0x16BC50u;
            goto label_16bc50;
        }
    }
    // 0x16b434: 0xa68001d0  sh          $zero, 0x1D0($s4)
    WRITE16_PC(ADD32(GPR_U32(ctx, 20), 464), (uint16_t)GPR_U32(ctx, 0), 0x16b434u);
    // 0x16b438: 0x10000205  b           . + 4 + (0x205 << 2)
    ctx->pc = 0x16b438u;
    {
        const bool branch_taken_0x16b438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B438u;
        // 0x16b43c: 0xa68001d2  sh          $zero, 0x1D2($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 466), (uint16_t)GPR_U32(ctx, 0), 0x16b43cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b438) {
            ctx->pc = 0x16BC50u;
            goto label_16bc50;
        }
    }
    ctx->pc = 0x16B440u;
label_16b440:
    {
        uint64_t bb_r2 = 0;
        // 0x16b440: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x16b444: 0x215f8  dsll        $v0, $v0, 23
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 23));
        // 0x16b448: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x16b44c: 0x21338  dsll        $v0, $v0, 12
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 12));
        // 0x16b450: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16b454: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x16b454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16b458: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x16b454) {
            ctx->pc = 0x16B4E0u;
            goto label_16b4e0;
        }
    }
    ctx->pc = 0x16B45Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16b45c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b460: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x16b464: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x16b468: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b46c: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b470: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b474: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x16B47Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16b478: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x16b47cu)) {
        return;
    }
    ctx->pc = 0x16B47Cu;
label_16b47c:
    {
        uint64_t bb_r3 = 0;
        // 0x16b47c: 0x968301d0  lhu         $v1, 0x1D0($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 464), ctx->pc = 0x16B47Cu))));
        // 0x16b480: 0x2463fffa  addiu       $v1, $v1, -0x6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967290)))));
        // 0x16b484: 0x31400  sll         $v0, $v1, 16
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16b488: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16b488u;
    {
        const bool branch_taken_0x16b488 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x16B48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B488u;
        // 0x16b48c: 0xa68301d0  sh          $v1, 0x1D0($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 464), (uint16_t)GPR_U32(ctx, 3), 0x16b48cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b488) {
            ctx->pc = 0x16B4B4u;
            goto label_16b4b4;
        }
    }
    // 0x16b490: 0x868201d2  lh          $v0, 0x1D2($s4)
    ctx->pc = 0x16b490u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 20), 466), 0x16b490u));
    // 0x16b494: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x16b494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16b498: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x16b494) {
            ctx->pc = 0x16B4A8u;
            goto label_16b4a8;
        }
    }
    // 0x16b49c: 0xa68001d2  sh          $zero, 0x1D2($s4)
    WRITE16_PC(ADD32(GPR_U32(ctx, 20), 466), (uint16_t)GPR_U32(ctx, 0), 0x16b49cu);
    // 0x16b4a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16b4a0u;
    {
        const bool branch_taken_0x16b4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B4A0u;
        // 0x16b4a4: 0xa68001d0  sh          $zero, 0x1D0($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 464), (uint16_t)GPR_U32(ctx, 0), 0x16b4a4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b4a0) {
            ctx->pc = 0x16B4B4u;
            goto label_16b4b4;
        }
    }
    ctx->pc = 0x16B4A8u;
label_16b4a8:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16b4a8: 0x2603fffa  addiu       $v1, $s0, -0x6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 4294967290)))));
        // 0x16b4ac: 0xa68201d2  sh          $v0, 0x1D2($s4)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 466), (uint16_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16B4ACu);
        // 0x16b4b0: 0xa68301d0  sh          $v1, 0x1D0($s4)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 464), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16B4B0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_16b4b4:
    {
        uint64_t bb_r2 = 0;
        // 0x16b4b4: 0x868201d2  lh          $v0, 0x1D2($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 466), ctx->pc = 0x16B4B4u)))));
        // 0x16b4b8: 0x50102b  sltu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16b4bc: 0x544001e4  bnel        $v0, $zero, . + 4 + (0x1E4 << 2)
    ctx->pc = 0x16b4bcu;
    {
        const bool branch_taken_0x16b4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b4bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B4BCu;
            // 0x16b4c0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x16b4c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16BC50u;
            goto label_16bc50;
        }
    }
    ctx->pc = 0x16B4C4u;
    // 0x16b4c4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x16b4c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x16b4c8: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        if (branch_taken_0x16b4c4) {
            ctx->pc = 0x16B4D4u;
            goto label_16b4d4;
        }
    }
label_16b4cc:
    // 0x16b4cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16b4ccu;
    {
        const bool branch_taken_0x16b4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B4CCu;
        // 0x16b4d0: 0xa68001d2  sh          $zero, 0x1D2($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 466), (uint16_t)GPR_U32(ctx, 0), 0x16b4d0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b4cc) {
            ctx->pc = 0x16B4D8u;
            goto label_16b4d8;
        }
    }
label_16b4d4:
    // 0x16b4d4: 0xa68201d2  sh          $v0, 0x1D2($s4)
    WRITE16_PC(ADD32(GPR_U32(ctx, 20), 466), (uint16_t)GPR_U32(ctx, 2), 0x16b4d4u);
label_16b4d8:
    // 0x16b4d8: 0x100001dc  b           . + 4 + (0x1DC << 2)
    ctx->pc = 0x16b4d8u;
    {
        const bool branch_taken_0x16b4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B4D8u;
        // 0x16b4dc: 0xa68001d0  sh          $zero, 0x1D0($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 464), (uint16_t)GPR_U32(ctx, 0), 0x16b4dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b4d8) {
            ctx->pc = 0x16BC4Cu;
            goto label_16bc4c;
        }
    }
    ctx->pc = 0x16B4E0u;
label_16b4e0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x16b4e0: 0xdc6301a0  ld          $v1, 0x1A0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 416), ctx->pc = 0x16B4E0u)));
        // 0x16b4e4: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x16b4e8: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16b4ec: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x16b4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16b4f0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x16b4ec) {
            ctx->pc = 0x16B544u;
            goto label_16b544;
        }
    }
    ctx->pc = 0x16B4F4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16b4f4: 0x868201d2  lh          $v0, 0x1D2($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 466), ctx->pc = 0x16B4F4u)))));
        // 0x16b4f8: 0x24420005  addiu       $v0, $v0, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5)))));
        // 0x16b4fc: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16b500: 0x2821021  addu        $v0, $s4, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), static_cast<uint32_t>(bb_r2))))));
        // 0x16b504: 0x8c430120  lw          $v1, 0x120($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16B504u)))));
        // 0x16b508: 0x9064008b  lbu         $a0, 0x8B($v1)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 139), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16B508u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16b50c: 0x148501d0  bne         $a0, $a1, . + 4 + (0x1D0 << 2)
    ctx->pc = 0x16b50cu;
    {
        const bool branch_taken_0x16b50c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x16B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B50Cu;
        // 0x16b510: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x16b510u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b50c) {
            ctx->pc = 0x16BC50u;
            goto label_16bc50;
        }
    }
    ctx->pc = 0x16B514u;
    {
        uint64_t bb_r4 = 0;
        // 0x16b514: 0xa292005b  sb          $s2, 0x5B($s4)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 20), 91), (uint8_t)GPR_U32(ctx, 18), ctx->pc = 0x16B514u);
        // 0x16b518: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16b51c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x16b520: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b524: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        // 0x16b528: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b52c: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b530: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b534: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x16B53Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16b538: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x16b53cu)) {
        return;
    }
label_16b53c:
    // 0x16b53c: 0x100001c3  b           . + 4 + (0x1C3 << 2)
    ctx->pc = 0x16b53cu;
    {
        const bool branch_taken_0x16b53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B53Cu;
        // 0x16b540: 0xa28001d4  sb          $zero, 0x1D4($s4) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 20), 468), (uint8_t)GPR_U32(ctx, 0), 0x16b540u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b53c) {
            ctx->pc = 0x16BC4Cu;
            goto label_16bc4c;
        }
    }
    ctx->pc = 0x16B544u;
label_16b544:
    {
        uint64_t bb_r2 = 0;
        // 0x16b544: 0x3c022000  lui         $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x16b548: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16b54c: 0x104001bf  beqz        $v0, . + 4 + (0x1BF << 2)
    {
        const bool branch_taken_0x16b54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16b550: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x16b54c) {
            ctx->pc = 0x16BC4Cu;
            goto label_16bc4c;
        }
    }
    ctx->pc = 0x16B554u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16b554: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b558: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x16b55c: 0x24060161  addiu       $a2, $zero, 0x161
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        // 0x16b560: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b564: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b568: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b56c: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x16B574u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16b570: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x16b574u)) {
        return;
    }
label_16b574:
    // 0x16b574: 0x24030004  addiu       $v1, $zero, 0x4
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16b578: 0x100001b4  b           . + 4 + (0x1B4 << 2)
    ctx->pc = 0x16b578u;
    {
        const bool branch_taken_0x16b578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B578u;
        // 0x16b57c: 0xa283005b  sb          $v1, 0x5B($s4) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 20), 91), (uint8_t)GPR_U32(ctx, 3), 0x16b57cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b578) {
            ctx->pc = 0x16BC4Cu;
            goto label_16bc4c;
        }
    }
    ctx->pc = 0x16B580u;
label_16b580:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = 0;
        // 0x16b580: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x16b584: 0x34048000  ori         $a0, $zero, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x16b588: 0x42678  dsll        $a0, $a0, 25
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 25));
        // 0x16b58c: 0x34848000  ori         $a0, $a0, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)32768));
        // 0x16b590: 0x422f8  dsll        $a0, $a0, 11
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 11));
        // 0x16b594: 0x245074a0  addiu       $s0, $v0, 0x74A0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856)))));
        // 0x16b598: 0xde0301b0  ld          $v1, 0x1B0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16B598u)));
        // 0x16b59c: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x16b5a0: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x16b5a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x16b5a4: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16b5a0) {
            ctx->pc = 0x16B5D8u;
            goto label_16b5d8;
        }
    }
    ctx->pc = 0x16B5A8u;
    {
        uint64_t bb_r4 = 0;
        // 0x16b5a8: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16b5ac: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b5b0: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x16b5b4: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x16b5b8: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b5bc: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b5c0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b5c4: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x16B5CCu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16b5c8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x16b5ccu)) {
        return;
    }
    ctx->pc = 0x16B5CCu;
label_16b5cc:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16b5cc: 0x928301d4  lbu         $v1, 0x1D4($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 468), ctx->pc = 0x16B5CCu))));
        // 0x16b5d0: 0x38630001  xori        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ (uint64_t)(uint16_t)1));
        // 0x16b5d4: 0xa28301d4  sb          $v1, 0x1D4($s4)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 468), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16B5D4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_16b5d8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x16b5d8: 0xde0201b0  ld          $v0, 0x1B0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 432), ctx->pc = 0x16B5D8u)));
        // 0x16b5dc: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x16b5e0: 0x31df8  dsll        $v1, $v1, 23
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 23));
        // 0x16b5e4: 0x34638000  ori         $v1, $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32768));
        // 0x16b5e8: 0x31b38  dsll        $v1, $v1, 12
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 12));
        // 0x16b5ec: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16b5f0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x16b5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16b5f4: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x16b5f0) {
            ctx->pc = 0x16B624u;
            goto label_16b624;
        }
    }
    ctx->pc = 0x16B5F8u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16b5f8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b5fc: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x16b600: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x16b604: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b608: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b60c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b610: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x16B618u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16b614: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x16b618u)) {
        return;
    }
    ctx->pc = 0x16B618u;
label_16b618:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16b618: 0x928301d4  lbu         $v1, 0x1D4($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 468), ctx->pc = 0x16B618u))));
        // 0x16b61c: 0x38630001  xori        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ (uint64_t)(uint16_t)1));
        // 0x16b620: 0xa28301d4  sb          $v1, 0x1D4($s4)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 468), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16B620u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_16b624:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x16b624: 0xde0201a0  ld          $v0, 0x1A0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 416), ctx->pc = 0x16B624u)));
        // 0x16b628: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x16b62c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16b630: 0x1040011c  beqz        $v0, . + 4 + (0x11C << 2)
    {
        const bool branch_taken_0x16b630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16b634: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x16b630) {
            ctx->pc = 0x16BAA4u;
            goto label_16baa4;
        }
    }
    ctx->pc = 0x16B638u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16b638: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b63c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x16b640: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        // 0x16b644: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b648: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16b64c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b650: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x16B658u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16b654: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x16b658u)) {
        return;
    }
    ctx->pc = 0x16B658u;
label_16b658:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x16b658: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x16b65c: 0x3c04003c  lui         $a0, 0x3C
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
        // 0x16b660: 0xa283005b  sb          $v1, 0x5B($s4)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 20), 91), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16B660u);
        // 0x16b664: 0x8c82d930  lw          $v0, -0x26D0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3BD930u)))));
        // 0x16b668: 0x80430edd  lb          $v1, 0xEDD($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3805), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16B668u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16b66c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x16b66c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x16b670: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x16b66c) {
            ctx->pc = 0x16B684u;
            goto label_16b684;
        }
    }
    ctx->pc = 0x16B674u;
    // 0x16b674: 0x106200da  beq         $v1, $v0, . + 4 + (0xDA << 2)
    {
        const bool branch_taken_0x16b674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x16b678: 0x26e274a0  addiu       $v0, $s7, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
        if (branch_taken_0x16b674) {
            ctx->pc = 0x16B9E0u;
            goto label_16b9e0;
        }
    }
    ctx->pc = 0x16B67Cu;
    // 0x16b67c: 0x1000010b  b           . + 4 + (0x10B << 2)
    {
        const bool branch_taken_0x16b67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16b680: 0x3c042000  lui         $a0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x16b67c) {
            ctx->pc = 0x16BAACu;
            goto label_16baac;
        }
    }
label_16b684:
    // 0x16b684: 0x828201d4  lb          $v0, 0x1D4($s4)
    ctx->pc = 0x16b684u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 20), 468), 0x16b684u));
    // 0x16b688: 0x14400107  bnez        $v0, . + 4 + (0x107 << 2)
    {
        const bool branch_taken_0x16b688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16b68c: 0x26e274a0  addiu       $v0, $s7, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
        if (branch_taken_0x16b688) {
            ctx->pc = 0x16BAA8u;
            goto label_16baa8;
        }
    }
    ctx->pc = 0x16B690u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = 0;
        // 0x16b690: 0x868201d2  lh          $v0, 0x1D2($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 466), ctx->pc = 0x16B690u)))));
        // 0x16b694: 0x3c030057  lui         $v1, 0x57
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x16b698: 0x26910120  addiu       $s1, $s4, 0x120
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 288)))));
        // 0x16b69c: 0x24759b70  addiu       $s5, $v1, -0x6490
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294941552)))));
        // 0x16b6a0: 0x2442000b  addiu       $v0, $v0, 0xB
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 11)))));
        // 0x16b6a4: 0x60b02d  daddu       $s6, $v1, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b6a8: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16b6ac: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r21 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b6b0: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r2))))));
        // 0x16b6b4: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x16B6B4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x16b6b8: 0xc07ea1c  jal         func_1FA870
    SET_GPR_U32(ctx, 31, 0x16B6C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B6B8u;
    // 0x16b6bc: 0x8c650084  lw          $a1, 0x84($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x16b6bcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_subGold_0x1fa870, 0x1fa870u, 0x16b6c0u)) {
        return;
    }
label_16b6c0:
    // 0x16b6c0: 0x828301b4  lb          $v1, 0x1B4($s4)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 20), 436), 0x16b6c0u));
    // 0x16b6c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16b6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b6c8: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x16b6c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x16b6cc: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x16b6c8) {
            ctx->pc = 0x16B74Cu;
            goto label_16b74c;
        }
    }
    ctx->pc = 0x16B6D0u;
    // 0x16b6d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x16b6d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b6d0) {
            ctx->pc = 0x16B6E8u;
            goto label_16b6e8;
        }
    }
    ctx->pc = 0x16B6D8u;
    // 0x16b6d8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x16b6d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x16b6dc: 0x26e274a0  addiu       $v0, $s7, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
        if (branch_taken_0x16b6d8) {
            ctx->pc = 0x16B6F8u;
            goto label_16b6f8;
        }
    }
    ctx->pc = 0x16B6E0u;
    // 0x16b6e0: 0x100000f2  b           . + 4 + (0xF2 << 2)
    {
        const bool branch_taken_0x16b6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16b6e4: 0x3c042000  lui         $a0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x16b6e0) {
            ctx->pc = 0x16BAACu;
            goto label_16baac;
        }
    }
    ctx->pc = 0x16B6E8u;
label_16b6e8:
    // 0x16b6e8: 0x1072002f  beq         $v1, $s2, . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x16b6e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        // 0x16b6ec: 0x26e274a0  addiu       $v0, $s7, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
        if (branch_taken_0x16b6e8) {
            ctx->pc = 0x16B7A8u;
            goto label_16b7a8;
        }
    }
    ctx->pc = 0x16B6F0u;
    // 0x16b6f0: 0x100000ee  b           . + 4 + (0xEE << 2)
    {
        const bool branch_taken_0x16b6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16b6f4: 0x3c042000  lui         $a0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x16b6f0) {
            ctx->pc = 0x16BAACu;
            goto label_16baac;
        }
    }
    ctx->pc = 0x16B6F8u;
label_16b6f8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        // 0x16b6f8: 0x868201d2  lh          $v0, 0x1D2($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 466), ctx->pc = 0x16B6F8u)))));
        // 0x16b6fc: 0x3c100060  lui         $s0, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16b700: 0x2610ec58  addiu       $s0, $s0, -0x13A8
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294962264)))));
        // 0x16b704: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x16b708: 0x24420018  addiu       $v0, $v0, 0x18
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 24)))));
        // 0x16b70c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b710: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16b714: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2))))));
        // 0x16b718: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16B718u)))));
        // 0x16b71c: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16B71Cu));
        // 0x16b720: 0xc0b26ec  jal         func_2C9BB0
        SET_GPR_U32(ctx, 31, 0x16B728u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x16b724: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9BB0_0x2c9bb0, 0x2c9bb0u, 0x16b728u)) {
        return;
    }
label_16b728:
    // 0x16b728: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b72c: 0xc0b2428  jal         func_2C90A0
    SET_GPR_U32(ctx, 31, 0x16B734u);
    // 0x16b730: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C90A0_0x2c90a0, 0x2c90a0u, 0x16b734u)) {
        return;
    }
label_16b734:
    // 0x16b734: 0xc0b2654  jal         func_2C9950
    SET_GPR_U32(ctx, 31, 0x16B73Cu);
    // 0x16b738: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9950_0x2c9950, 0x2c9950u, 0x16b73cu)) {
        return;
    }
    ctx->pc = 0x16B73Cu;
label_16b73c:
    {
        uint64_t bb_r2 = 0;
        // 0x16b73c: 0x92820286  lbu         $v0, 0x286($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 20), 646), ctx->pc = 0x16B73Cu))));
        // 0x16b740: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16b744: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x16b744u;
    {
        const bool branch_taken_0x16b744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B744u;
        // 0x16b748: 0xa2820286  sb          $v0, 0x286($s4) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 20), 646), (uint8_t)GPR_U32(ctx, 2), 0x16b748u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b744) {
            ctx->pc = 0x16BAA4u;
            goto label_16baa4;
        }
    }
label_16b74c:
    // 0x16b74c: 0x2a0202d  daddu       $a0, $s5, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b750: 0xc07f066  jal         func_1FC198
    SET_GPR_U32(ctx, 31, 0x16B758u);
    // 0x16b754: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getReelSlot_0x1fc198, 0x1fc198u, 0x16b758u)) {
        return;
    }
label_16b758:
    // 0x16b758: 0x3842001f  xori        $v0, $v0, 0x1F
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x16b75c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x16b75cu;
    {
        const bool branch_taken_0x16b75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b75c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B75Cu;
            // 0x16b760: 0x868301d2  lh          $v1, 0x1D2($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 20), 466), 0x16b760u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B774u;
            goto label_16b774;
        }
    }
    ctx->pc = 0x16B764u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16b764: 0x92820286  lbu         $v0, 0x286($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 646), ctx->pc = 0x16B764u))));
        // 0x16b768: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x16b76c: 0xa2820286  sb          $v0, 0x286($s4)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 646), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16B76Cu);
        // 0x16b770: 0x868301d2  lh          $v1, 0x1D2($s4)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 466), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16B770u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_16b774:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x16b774: 0x24060014  addiu       $a2, $zero, 0x14
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x16b778: 0x3c050043  lui         $a1, 0x43
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)67 << 16)))));
        // 0x16b77c: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b780: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16b784: 0x24a5ad58  addiu       $a1, $a1, -0x52A8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294946136)))));
        // 0x16b788: 0x2831821  addu        $v1, $s4, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), static_cast<uint32_t>(bb_r3))))));
        // 0x16b78c: 0x8c6201b8  lw          $v0, 0x1B8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 440), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16B78Cu)))));
        // 0x16b790: 0x461018  mult        $v0, $v0, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16b794: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x16b798: 0xc07ee2e  jal         func_1FB8B8
    SET_GPR_U32(ctx, 31, 0x16B7A0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B798u;
    // 0x16b79c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x16b79cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_setGodReel_0x1fb8b8, 0x1fb8b8u, 0x16b7a0u)) {
        return;
    }
    ctx->pc = 0x16B7A0u;
label_16b7a0:
    // 0x16b7a0: 0x100000c1  b           . + 4 + (0xC1 << 2)
    {
        const bool branch_taken_0x16b7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16b7a4: 0x26e274a0  addiu       $v0, $s7, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
        if (branch_taken_0x16b7a0) {
            ctx->pc = 0x16BAA8u;
            goto label_16baa8;
        }
    }
    ctx->pc = 0x16B7A8u;
label_16b7a8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        uint64_t bb_r18 = 0;
        uint64_t bb_r19 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16b7a8: 0x868301d2  lh          $v1, 0x1D2($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 466), ctx->pc = 0x16B7A8u)))));
        // 0x16b7ac: 0x269001b8  addiu       $s0, $s4, 0x1B8
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 440)))));
        // 0x16b7b0: 0x2413001c  addiu       $s3, $zero, 0x1C
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 28)))));
        // 0x16b7b4: 0x3c110043  lui         $s1, 0x43
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)67 << 16)))));
        // 0x16b7b8: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16b7bc: 0x2632ab60  addiu       $s2, $s1, -0x54A0
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294945632)))));
        // 0x16b7c0: 0x2031821  addu        $v1, $s0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r3))))));
        // 0x16b7c4: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b7c8: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x16B7C8u)))));
        // 0x16b7cc: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x16b7d0: 0x531018  mult        $v0, $v0, $s3
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r19)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16b7d4: 0x521021  addu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r18))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x16b7d8: 0xc07eb3e  jal         func_1FACF8
    SET_GPR_U32(ctx, 31, 0x16B7E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B7D8u;
    // 0x16b7dc: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x16b7dcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addStock_0x1facf8, 0x1facf8u, 0x16b7e0u)) {
        return;
    }
    ctx->pc = 0x16B7E0u;
label_16b7e0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x16b7e0: 0x868201d2  lh          $v0, 0x1D2($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 466), ctx->pc = 0x16B7E0u)))));
        // 0x16b7e4: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b7e8: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16b7ec: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x16b7f0: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16B7F0u)))));
        // 0x16b7f4: 0x731018  mult        $v0, $v1, $s3
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16b7f8: 0x521821  addu        $v1, $v0, $s2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        // 0x16b7fc: 0x8c630000  lw          $v1, 0x0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16B7FCu)))));
        // 0x16b800: 0x2c620012  sltiu       $v0, $v1, 0x12
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x16b804: 0x104000a7  beqz        $v0, . + 4 + (0xA7 << 2)
    {
        const bool branch_taken_0x16b804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16b808: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x16b804) {
            ctx->pc = 0x16BAA4u;
            goto label_16baa4;
        }
    }
    ctx->pc = 0x16B80Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x16b80c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16b810: 0x2442fdb0  addiu       $v0, $v0, -0x250
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966704)))));
        // 0x16b814: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x16b818: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16B818u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16b81c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x16B824u: goto label_16b824;
            case 0x16B85Cu: goto label_16b85c;
            case 0x16B8BCu: goto label_16b8bc;
            case 0x16B8F0u: goto label_16b8f0;
            case 0x16B924u: goto label_16b924;
            case 0x16B97Cu: goto label_16b97c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B81Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x16B824u;
label_16b824:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x16b824: 0x868301d2  lh          $v1, 0x1D2($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 466), ctx->pc = 0x16B824u)))));
        // 0x16b828: 0x2405001c  addiu       $a1, $zero, 0x1C
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 28)))));
        // 0x16b82c: 0x2626ab60  addiu       $a2, $s1, -0x54A0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294945632)))));
        // 0x16b830: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16b834: 0x26d19b70  addiu       $s1, $s6, -0x6490
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 4294941552)))));
        // 0x16b838: 0xe31821  addu        $v1, $a3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), static_cast<uint32_t>(bb_r3))))));
        // 0x16b83c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b840: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x16B840u)))));
        // 0x16b844: 0x451018  mult        $v0, $v0, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16b848: 0x461021  addu        $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x16b84c: 0xc07eb62  jal         func_1FAD88
    SET_GPR_U32(ctx, 31, 0x16B854u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B84Cu;
    // 0x16b850: 0x90450018  lbu         $a1, 0x18($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 24), 0x16b850u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addVitalItem_0x1fad88, 0x1fad88u, 0x16b854u)) {
        return;
    }
    ctx->pc = 0x16B854u;
label_16b854:
    // 0x16b854: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x16b854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b854) {
            ctx->pc = 0x16B898u;
            goto label_16b898;
        }
    }
    ctx->pc = 0x16B85Cu;
label_16b85c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x16b85c: 0x868301d2  lh          $v1, 0x1D2($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 466), ctx->pc = 0x16B85Cu)))));
        // 0x16b860: 0x2405001c  addiu       $a1, $zero, 0x1C
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 28)))));
        // 0x16b864: 0x2626ab60  addiu       $a2, $s1, -0x54A0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294945632)))));
        // 0x16b868: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16b86c: 0x26d19b70  addiu       $s1, $s6, -0x6490
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 4294941552)))));
        // 0x16b870: 0xe31821  addu        $v1, $a3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), static_cast<uint32_t>(bb_r3))))));
        // 0x16b874: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b878: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x16B878u)))));
        // 0x16b87c: 0x451018  mult        $v0, $v0, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16b880: 0x461021  addu        $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x16b884: 0xc07eb62  jal         func_1FAD88
    SET_GPR_U32(ctx, 31, 0x16B88Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B884u;
    // 0x16b888: 0x90450018  lbu         $a1, 0x18($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 24), 0x16b888u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addVitalItem_0x1fad88, 0x1fad88u, 0x16b88cu)) {
        return;
    }
label_16b88c:
    // 0x16b88c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b890: 0xc07eb7c  jal         func_1FADF0
    SET_GPR_U32(ctx, 31, 0x16B898u);
    // 0x16b894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addTensionItem_0x1fadf0, 0x1fadf0u, 0x16b898u)) {
        return;
    }
label_16b898:
    // 0x16b898: 0xc07eb2c  jal         func_1FACB0
    SET_GPR_U32(ctx, 31, 0x16B8A0u);
    // 0x16b89c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_updateVitalMax_0x1facb0, 0x1facb0u, 0x16b8a0u)) {
        return;
    }
label_16b8a0:
    // 0x16b8a0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x16B8A8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x16b8a8u)) {
        return;
    }
label_16b8a8:
    // 0x16b8a8: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b8ac: 0xc07eb20  jal         func_1FAC80
    SET_GPR_U32(ctx, 31, 0x16B8B4u);
    // 0x16b8b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getVitalMax_0x1fac80, 0x1fac80u, 0x16b8b4u)) {
        return;
    }
label_16b8b4:
    // 0x16b8b4: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x16b8b4u;
    {
        const bool branch_taken_0x16b8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B8B4u;
        // 0x16b8b8: 0xa602054a  sh          $v0, 0x54A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 2), 0x16b8b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b8b4) {
            ctx->pc = 0x16BAA4u;
            goto label_16baa4;
        }
    }
    ctx->pc = 0x16B8BCu;
label_16b8bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x16b8bc: 0x868301d2  lh          $v1, 0x1D2($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 466), ctx->pc = 0x16B8BCu)))));
        // 0x16b8c0: 0x2405001c  addiu       $a1, $zero, 0x1C
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 28)))));
        // 0x16b8c4: 0x2626ab60  addiu       $a2, $s1, -0x54A0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294945632)))));
        // 0x16b8c8: 0x26c49b70  addiu       $a0, $s6, -0x6490
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294941552));
        // 0x16b8cc: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16b8d0: 0xe31821  addu        $v1, $a3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), static_cast<uint32_t>(bb_r3))))));
        // 0x16b8d4: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16B8D4u)))));
        // 0x16b8d8: 0x451018  mult        $v0, $v0, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16b8dc: 0x461021  addu        $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x16b8e0: 0xc07eb7c  jal         func_1FADF0
    SET_GPR_U32(ctx, 31, 0x16B8E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B8E0u;
    // 0x16b8e4: 0x90450018  lbu         $a1, 0x18($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 24), 0x16b8e4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addTensionItem_0x1fadf0, 0x1fadf0u, 0x16b8e8u)) {
        return;
    }
    ctx->pc = 0x16B8E8u;
label_16b8e8:
    // 0x16b8e8: 0x1000006f  b           . + 4 + (0x6F << 2)
    {
        const bool branch_taken_0x16b8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16b8ec: 0x26e274a0  addiu       $v0, $s7, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
        if (branch_taken_0x16b8e8) {
            ctx->pc = 0x16BAA8u;
            goto label_16baa8;
        }
    }
    ctx->pc = 0x16B8F0u;
label_16b8f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x16b8f0: 0x868301d2  lh          $v1, 0x1D2($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 466), ctx->pc = 0x16B8F0u)))));
        // 0x16b8f4: 0x2405001c  addiu       $a1, $zero, 0x1C
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 28)))));
        // 0x16b8f8: 0x2626ab60  addiu       $a2, $s1, -0x54A0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294945632)))));
        // 0x16b8fc: 0x26c49b70  addiu       $a0, $s6, -0x6490
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294941552));
        // 0x16b900: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16b904: 0xe31821  addu        $v1, $a3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), static_cast<uint32_t>(bb_r3))))));
        // 0x16b908: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16B908u)))));
        // 0x16b90c: 0x451018  mult        $v0, $v0, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16b910: 0x461021  addu        $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x16b914: 0xc07eb90  jal         func_1FAE40
    SET_GPR_U32(ctx, 31, 0x16B91Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B914u;
    // 0x16b918: 0x90450018  lbu         $a1, 0x18($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 24), 0x16b918u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addReelItem_0x1fae40, 0x1fae40u, 0x16b91cu)) {
        return;
    }
    ctx->pc = 0x16B91Cu;
label_16b91c:
    // 0x16b91c: 0x10000062  b           . + 4 + (0x62 << 2)
    {
        const bool branch_taken_0x16b91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16b920: 0x26e274a0  addiu       $v0, $s7, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
        if (branch_taken_0x16b91c) {
            ctx->pc = 0x16BAA8u;
            goto label_16baa8;
        }
    }
    ctx->pc = 0x16B924u;
label_16b924:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        // 0x16b924: 0x868301d2  lh          $v1, 0x1D2($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 466), ctx->pc = 0x16B924u)))));
        // 0x16b928: 0x2405001c  addiu       $a1, $zero, 0x1C
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 28)))));
        // 0x16b92c: 0x2626ab60  addiu       $a2, $s1, -0x54A0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294945632)))));
        // 0x16b930: 0x26d09b70  addiu       $s0, $s6, -0x6490
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 4294941552)))));
        // 0x16b934: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16b938: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b93c: 0xe31821  addu        $v1, $a3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), static_cast<uint32_t>(bb_r3))))));
        // 0x16b940: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16B940u)))));
        // 0x16b944: 0x451018  mult        $v0, $v0, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16b948: 0x461021  addu        $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x16b94c: 0xc07ef4a  jal         func_1FBD28
    SET_GPR_U32(ctx, 31, 0x16B954u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B94Cu;
    // 0x16b950: 0x90450018  lbu         $a1, 0x18($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 24), 0x16b950u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addComboST_0x1fbd28, 0x1fbd28u, 0x16b954u)) {
        return;
    }
    ctx->pc = 0x16B954u;
label_16b954:
    {
        uint64_t bb_r4 = 0;
        // 0x16b954: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16b958: 0x2405001a  addiu       $a1, $zero, 0x1A
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        // 0x16b95c: 0x2484ec58  addiu       $a0, $a0, -0x13A8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962264)))));
        // 0x16b960: 0xc0b26de  jal         func_2C9B78
        SET_GPR_U32(ctx, 31, 0x16B968u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16b964: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9B78_0x2c9b78, 0x2c9b78u, 0x16b968u)) {
        return;
    }
label_16b968:
    // 0x16b968: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b96c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b970: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x16b970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16b974: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x16b974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16b978: 0x2407001a  addiu       $a3, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        if (branch_taken_0x16b974) {
            ctx->pc = 0x16B9D0u;
            goto label_16b9d0;
        }
    }
    ctx->pc = 0x16B97Cu;
label_16b97c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        // 0x16b97c: 0x868301d2  lh          $v1, 0x1D2($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 466), ctx->pc = 0x16B97Cu)))));
        // 0x16b980: 0x2405001c  addiu       $a1, $zero, 0x1C
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 28)))));
        // 0x16b984: 0x2626ab60  addiu       $a2, $s1, -0x54A0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294945632)))));
        // 0x16b988: 0x26d09b70  addiu       $s0, $s6, -0x6490
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 4294941552)))));
        // 0x16b98c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16b990: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16b994: 0xe31821  addu        $v1, $a3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), static_cast<uint32_t>(bb_r3))))));
        // 0x16b998: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16B998u)))));
        // 0x16b99c: 0x451018  mult        $v0, $v0, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16b9a0: 0x461021  addu        $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x16b9a4: 0xc07ef4a  jal         func_1FBD28
    SET_GPR_U32(ctx, 31, 0x16B9ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B9A4u;
    // 0x16b9a8: 0x90450018  lbu         $a1, 0x18($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 24), 0x16b9a8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addComboST_0x1fbd28, 0x1fbd28u, 0x16b9acu)) {
        return;
    }
    ctx->pc = 0x16B9ACu;
label_16b9ac:
    {
        uint64_t bb_r4 = 0;
        // 0x16b9ac: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16b9b0: 0x24050020  addiu       $a1, $zero, 0x20
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x16b9b4: 0x2484ec58  addiu       $a0, $a0, -0x13A8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962264)))));
        // 0x16b9b8: 0xc0b26de  jal         func_2C9B78
        SET_GPR_U32(ctx, 31, 0x16B9C0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16b9bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9B78_0x2c9b78, 0x2c9b78u, 0x16b9c0u)) {
        return;
    }
label_16b9c0:
    // 0x16b9c0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b9c4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b9c8: 0x24060005  addiu       $a2, $zero, 0x5
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16b9cc: 0x24070020  addiu       $a3, $zero, 0x20
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_16b9d0:
    // 0x16b9d0: 0xc07edf6  jal         func_1FB7D8
    SET_GPR_U32(ctx, 31, 0x16B9D8u);
    // 0x16b9d4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_setCombo_0x1fb7d8, 0x1fb7d8u, 0x16b9d8u)) {
        return;
    }
    ctx->pc = 0x16B9D8u;
label_16b9d8:
    // 0x16b9d8: 0x10000033  b           . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x16b9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16b9dc: 0x26e274a0  addiu       $v0, $s7, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
        if (branch_taken_0x16b9d8) {
            ctx->pc = 0x16BAA8u;
            goto label_16baa8;
        }
    }
label_16b9e0:
    // 0x16b9e0: 0x828201d4  lb          $v0, 0x1D4($s4)
    ctx->pc = 0x16b9e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 20), 468), 0x16b9e0u));
    // 0x16b9e4: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x16b9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16b9e8: 0x26e274a0  addiu       $v0, $s7, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
        if (branch_taken_0x16b9e4) {
            ctx->pc = 0x16BAA8u;
            goto label_16baa8;
        }
    }
    ctx->pc = 0x16B9ECu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16b9ec: 0x868201d2  lh          $v0, 0x1D2($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 466), ctx->pc = 0x16B9ECu)))));
        // 0x16b9f0: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x16b9f4: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x16b9f8: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x16b9fc: 0x2442000b  addiu       $v0, $v0, 0xB
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 11)))));
        // 0x16ba00: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16ba04: 0x2821021  addu        $v0, $s4, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), static_cast<uint32_t>(bb_r2))))));
        // 0x16ba08: 0x8c430120  lw          $v1, 0x120($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16BA08u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16ba0c: 0xc07e9d4  jal         func_1FA750
    SET_GPR_U32(ctx, 31, 0x16BA14u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BA0Cu;
    // 0x16ba10: 0x8c650084  lw          $a1, 0x84($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x16ba10u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGold_0x1fa750, 0x1fa750u, 0x16ba14u)) {
        return;
    }
label_16ba14:
    // 0x16ba14: 0x828201b4  lb          $v0, 0x1B4($s4)
    ctx->pc = 0x16ba14u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 20), 436), 0x16ba14u));
    // 0x16ba18: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x16ba18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16ba1c: 0x26e274a0  addiu       $v0, $s7, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
        if (branch_taken_0x16ba18) {
            ctx->pc = 0x16BAA8u;
            goto label_16baa8;
        }
    }
    ctx->pc = 0x16BA20u;
    {
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16ba20: 0x868201d0  lh          $v0, 0x1D0($s4)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 464), ctx->pc = 0x16BA20u));
        // 0x16ba24: 0x3c110060  lui         $s1, 0x60
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16ba28: 0x868501d2  lh          $a1, 0x1D2($s4)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 466), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x16BA28u));
        // 0x16ba2c: 0x2630ec58  addiu       $s0, $s1, -0x13A8
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294962264)))));
        // 0x16ba30: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16ba34: 0xc0b26fe  jal         func_2C9BF8
        SET_GPR_U32(ctx, 31, 0x16BA3Cu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x16ba38: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9BF8_0x2c9bf8, 0x2c9bf8u, 0x16ba3cu)) {
        return;
    }
label_16ba3c:
    // 0x16ba3c: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16ba40: 0xc0b2428  jal         func_2C90A0
    SET_GPR_U32(ctx, 31, 0x16BA48u);
    // 0x16ba44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C90A0_0x2c90a0, 0x2c90a0u, 0x16ba48u)) {
        return;
    }
label_16ba48:
    // 0x16ba48: 0xc0b2654  jal         func_2C9950
    SET_GPR_U32(ctx, 31, 0x16BA50u);
    // 0x16ba4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9950_0x2c9950, 0x2c9950u, 0x16ba50u)) {
        return;
    }
    ctx->pc = 0x16BA50u;
label_16ba50:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x16ba50: 0x868401d0  lh          $a0, 0x1D0($s4)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 464), ctx->pc = 0x16BA50u)))));
        // 0x16ba54: 0x8e020010  lw          $v0, 0x10($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16BA54u)))));
        // 0x16ba58: 0x24830006  addiu       $v1, $a0, 0x6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 6)))));
        // 0x16ba5c: 0x43102b  sltu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16ba60: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16ba60u;
    {
        const bool branch_taken_0x16ba60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BA60u;
        // 0x16ba64: 0x968501d0  lhu         $a1, 0x1D0($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 20), 464), 0x16ba64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ba60) {
            ctx->pc = 0x16BA74u;
            goto label_16ba74;
        }
    }
    ctx->pc = 0x16BA68u;
    // 0x16ba68: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x16ba68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x16ba6c: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        if (branch_taken_0x16ba68) {
            ctx->pc = 0x16BA74u;
            goto label_16ba74;
        }
    }
    // 0x16ba70: 0xa68201d0  sh          $v0, 0x1D0($s4)
    ctx->pc = 0x16ba70u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 20), 464), (uint16_t)GPR_U32(ctx, 2), 0x16ba70u);
label_16ba74:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x16ba74: 0x2623ec58  addiu       $v1, $s1, -0x13A8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294962264)))));
        // 0x16ba78: 0x868201d2  lh          $v0, 0x1D2($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 466), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16BA78u)))));
        // 0x16ba7c: 0x8c630010  lw          $v1, 0x10($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16BA7Cu)))));
        // 0x16ba80: 0x43102b  sltu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16ba84: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x16ba84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16ba88: 0x26e274a0  addiu       $v0, $s7, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
        if (branch_taken_0x16ba84) {
            ctx->pc = 0x16BAA8u;
            goto label_16baa8;
        }
    }
    ctx->pc = 0x16BA8Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x16ba8c: 0x2462ffff  addiu       $v0, $v1, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x16ba90: 0x21c00  sll         $v1, $v0, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16ba94: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x16ba94u;
    {
        const bool branch_taken_0x16ba94 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BA94u;
        // 0x16ba98: 0xa68201d2  sh          $v0, 0x1D2($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 466), (uint16_t)GPR_U32(ctx, 2), 0x16ba98u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ba94) {
            ctx->pc = 0x16BAA0u;
            goto label_16baa0;
        }
    }
    // 0x16ba9c: 0xa68001d2  sh          $zero, 0x1D2($s4)
    WRITE16_PC(ADD32(GPR_U32(ctx, 20), 466), (uint16_t)GPR_U32(ctx, 0), 0x16ba9cu);
label_16baa0:
    // 0x16baa0: 0xa68001d0  sh          $zero, 0x1D0($s4)
    WRITE16_PC(ADD32(GPR_U32(ctx, 20), 464), (uint16_t)GPR_U32(ctx, 0), 0x16baa0u);
label_16baa4:
    // 0x16baa4: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
label_16baa8:
    // 0x16baa8: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x16baa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
label_16baac:
    {
        uint64_t bb_r3 = 0;
        // 0x16baac: 0xdc4301a0  ld          $v1, 0x1A0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 2), 416), ctx->pc = 0x16BAACu)));
        // 0x16bab0: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 4)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16bab4: 0x10600065  beqz        $v1, . + 4 + (0x65 << 2)
    {
        const bool branch_taken_0x16bab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x16bab8: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x16bab4) {
            ctx->pc = 0x16BC4Cu;
            goto label_16bc4c;
        }
    }
    ctx->pc = 0x16BABCu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16babc: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16bac0: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x16bac4: 0x24060161  addiu       $a2, $zero, 0x161
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        // 0x16bac8: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16bacc: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16bad0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16bad4: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x16BADCu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16bad8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x16badcu)) {
        return;
    }
label_16badc:
    // 0x16badc: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16bae0: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x16bae0u;
    {
        const bool branch_taken_0x16bae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BAE0u;
        // 0x16bae4: 0xa283005b  sb          $v1, 0x5B($s4) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 20), 91), (uint8_t)GPR_U32(ctx, 3), 0x16bae4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bae0) {
            ctx->pc = 0x16BC4Cu;
            goto label_16bc4c;
        }
    }
    ctx->pc = 0x16BAE8u;
label_16bae8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = 0;
        // 0x16bae8: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x16baec: 0x34048000  ori         $a0, $zero, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x16baf0: 0x42678  dsll        $a0, $a0, 25
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 25));
        // 0x16baf4: 0x34848000  ori         $a0, $a0, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)32768));
        // 0x16baf8: 0x422f8  dsll        $a0, $a0, 11
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 11));
        // 0x16bafc: 0x245074a0  addiu       $s0, $v0, 0x74A0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856)))));
        // 0x16bb00: 0xde0301a0  ld          $v1, 0x1A0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 416), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16BB00u)));
        // 0x16bb04: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x16bb08: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x16bb08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x16bb0c: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x16bb08) {
            ctx->pc = 0x16BB3Cu;
            goto label_16bb3c;
        }
    }
    ctx->pc = 0x16BB10u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16bb10: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16bb14: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x16bb18: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x16bb1c: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16bb20: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16bb24: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16bb28: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x16BB30u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16bb2c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x16bb30u)) {
        return;
    }
    ctx->pc = 0x16BB30u;
label_16bb30:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16bb30: 0x928301d4  lbu         $v1, 0x1D4($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 468), ctx->pc = 0x16BB30u))));
        // 0x16bb34: 0x38630001  xori        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ (uint64_t)(uint16_t)1));
        // 0x16bb38: 0xa28301d4  sb          $v1, 0x1D4($s4)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 468), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16BB38u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_16bb3c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x16bb3c: 0xde0201a0  ld          $v0, 0x1A0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 416), ctx->pc = 0x16BB3Cu)));
        // 0x16bb40: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x16bb44: 0x31df8  dsll        $v1, $v1, 23
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 23));
        // 0x16bb48: 0x34638000  ori         $v1, $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32768));
        // 0x16bb4c: 0x31b38  dsll        $v1, $v1, 12
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 12));
        // 0x16bb50: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16bb54: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x16bb54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16bb58: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x16bb54) {
            ctx->pc = 0x16BB88u;
            goto label_16bb88;
        }
    }
    ctx->pc = 0x16BB5Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16bb5c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16bb60: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x16bb64: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x16bb68: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16bb6c: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16bb70: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16bb74: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x16BB7Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16bb78: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x16bb7cu)) {
        return;
    }
    ctx->pc = 0x16BB7Cu;
label_16bb7c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16bb7c: 0x928301d4  lbu         $v1, 0x1D4($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 468), ctx->pc = 0x16BB7Cu))));
        // 0x16bb80: 0x38630001  xori        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ (uint64_t)(uint16_t)1));
        // 0x16bb84: 0xa28301d4  sb          $v1, 0x1D4($s4)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 468), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16BB84u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_16bb88:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x16bb88: 0xde0301a0  ld          $v1, 0x1A0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 416), ctx->pc = 0x16BB88u)));
        // 0x16bb8c: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x16bb90: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16bb94: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x16bb94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16bb98: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x16bb94) {
            ctx->pc = 0x16BBFCu;
            goto label_16bbfc;
        }
    }
    ctx->pc = 0x16BB9Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16bb9c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16bba0: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x16bba4: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        // 0x16bba8: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16bbac: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16bbb0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16bbb4: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x16BBBCu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16bbb8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x16bbbcu)) {
        return;
    }
label_16bbbc:
    // 0x16bbbc: 0x828301d4  lb          $v1, 0x1D4($s4)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 20), 468), 0x16bbbcu));
    // 0x16bbc0: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x16bbc0u;
    {
        const bool branch_taken_0x16bbc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16BBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BBC0u;
        // 0x16bbc4: 0xa2800286  sb          $zero, 0x286($s4) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 20), 646), (uint8_t)GPR_U32(ctx, 0), 0x16bbc4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bbc0) {
            ctx->pc = 0x16BC44u;
            goto label_16bc44;
        }
    }
    // 0x16bbc8: 0x828301b4  lb          $v1, 0x1B4($s4)
    ctx->pc = 0x16bbc8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 20), 436), 0x16bbc8u));
    // 0x16bbcc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x16bbcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x16bbd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x16bbcc) {
            ctx->pc = 0x16BBE4u;
            goto label_16bbe4;
        }
    }
    // 0x16bbd4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16bbd4u;
    {
        const bool branch_taken_0x16bbd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16BBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BBD4u;
        // 0x16bbd8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x16bbd8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bbd4) {
            ctx->pc = 0x16BBF0u;
            goto label_16bbf0;
        }
    }
    // 0x16bbdc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x16bbdcu;
    {
        const bool branch_taken_0x16bbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BBDCu;
        // 0x16bbe0: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x16bbe0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bbdc) {
            ctx->pc = 0x16BC54u;
            goto label_16bc54;
        }
    }
label_16bbe4:
    // 0x16bbe4: 0xa280005a  sb          $zero, 0x5A($s4)
    WRITE8_PC(ADD32(GPR_U32(ctx, 20), 90), (uint8_t)GPR_U32(ctx, 0), 0x16bbe4u);
    // 0x16bbe8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x16bbe8u;
    {
        const bool branch_taken_0x16bbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BBE8u;
        // 0x16bbec: 0xae820060  sw          $v0, 0x60($s4) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 20), 96), GPR_U32(ctx, 2), 0x16bbecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bbe8) {
            ctx->pc = 0x16BC4Cu;
            goto label_16bc4c;
        }
    }
label_16bbf0:
    // 0x16bbf0: 0xae920060  sw          $s2, 0x60($s4)
    WRITE32_PC(ADD32(GPR_U32(ctx, 20), 96), GPR_U32(ctx, 18), 0x16bbf0u);
    // 0x16bbf4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x16bbf4u;
    {
        const bool branch_taken_0x16bbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BBF4u;
        // 0x16bbf8: 0xa280005a  sb          $zero, 0x5A($s4) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 20), 90), (uint8_t)GPR_U32(ctx, 0), 0x16bbf8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bbf4) {
            ctx->pc = 0x16BC4Cu;
            goto label_16bc4c;
        }
    }
    ctx->pc = 0x16BBFCu;
label_16bbfc:
    {
        uint64_t bb_r2 = 0;
        // 0x16bbfc: 0x3c022000  lui         $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x16bc00: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16bc04: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x16bc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16bc08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16bc04) {
            ctx->pc = 0x16BC4Cu;
            goto label_16bc4c;
        }
    }
    ctx->pc = 0x16BC0Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16bc0c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x16bc10: 0x24060161  addiu       $a2, $zero, 0x161
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        // 0x16bc14: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16bc18: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x16bc1c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16bc20: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x16BC28u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16bc24: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x16bc28u)) {
        return;
    }
    ctx->pc = 0x16BC28u;
label_16bc28:
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16bc28: 0x828201d4  lb          $v0, 0x1D4($s4)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 468), ctx->pc = 0x16BC28u));
        // 0x16bc2c: 0x928301d4  lbu         $v1, 0x1D4($s4)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 468), ctx->pc = 0x16BC2Cu));
    }
    // 0x16bc30: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16bc30u;
    {
        const bool branch_taken_0x16bc30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16BC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC30u;
        // 0x16bc34: 0xa2800286  sb          $zero, 0x286($s4) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 20), 646), (uint8_t)GPR_U32(ctx, 0), 0x16bc34u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bc30) {
            ctx->pc = 0x16BC44u;
            goto label_16bc44;
        }
    }
    // 0x16bc38: 0x38620001  xori        $v0, $v1, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x16bc3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16bc3cu;
    {
        const bool branch_taken_0x16bc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC3Cu;
        // 0x16bc40: 0xa28201d4  sb          $v0, 0x1D4($s4) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 20), 468), (uint8_t)GPR_U32(ctx, 2), 0x16bc40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bc3c) {
            ctx->pc = 0x16BC4Cu;
            goto label_16bc4c;
        }
    }
    ctx->pc = 0x16BC44u;
label_16bc44:
    {
        uint64_t bb_r2 = 0;
        // 0x16bc44: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x16bc48: 0xa282005b  sb          $v0, 0x5B($s4)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 20), 91), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16BC48u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_16bc4c:
    // 0x16bc4c: 0x7bb00080  lq          $s0, 0x80($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x16bc4cu));
label_16bc50:
    // 0x16bc50: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x16bc50u;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x16bc50u));
label_16bc54:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x16bc54: 0x7bb20060  lq          $s2, 0x60($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x16BC54u));
        // 0x16bc58: 0x7bb30050  lq          $s3, 0x50($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x16BC58u));
        // 0x16bc5c: 0x7bb40040  lq          $s4, 0x40($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x16BC5Cu));
        // 0x16bc60: 0x7bb50030  lq          $s5, 0x30($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x16BC60u));
        // 0x16bc64: 0x7bb60020  lq          $s6, 0x20($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x16BC64u));
        // 0x16bc68: 0x7bb70010  lq          $s7, 0x10($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x16BC68u));
        // 0x16bc6c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x16BC6Cu));
    }
    // 0x16bc70: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x16bc74: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BC78u;
}
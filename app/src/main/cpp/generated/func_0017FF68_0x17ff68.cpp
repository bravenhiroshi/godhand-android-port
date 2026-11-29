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

// Function: func_0017FF68
// Address: 0x17ff68 - 0x180140
void func_0017FF68_0x17ff68(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017FF68_0x17ff68");
#endif

    if (__builtin_expect(ctx->pc != 0x17ff68u, 0)) {
        switch (ctx->pc) {
            case 0x17ffe0u: goto label_17ffe0;
            case 0x18005cu: goto label_18005c;
            case 0x1800b8u: goto label_1800b8;
            case 0x1800e0u: goto label_1800e0;
            case 0x1800ecu: goto label_1800ec;
            default: break;
        }
    }

    ctx->pc = 0x17ff68u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x17ff68: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x17ff6c: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17FF6Cu);
        // 0x17ff70: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17FF70u);
        // 0x17ff74: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17ff78: 0x7fb20060  sq          $s2, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17FF78u);
        // 0x17ff7c: 0x7fb30050  sq          $s3, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17FF7Cu);
        // 0x17ff80: 0x7fb40040  sq          $s4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17FF80u);
        // 0x17ff84: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17FF84u);
        // 0x17ff88: 0xe7b40090  swc1        $f20, 0x90($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17FF88u); }
        // 0x17ff8c: 0x922302f5  lbu         $v1, 0x2F5($s1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 757), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17FF8Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x17ff90: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x17ff90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x17ff94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x17ff90) {
            ctx->pc = 0x17FFA8u;
            goto label_17ffa8;
        }
    }
    // 0x17ff98: 0x1062004c  beq         $v1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x17ff98u;
    {
        const bool branch_taken_0x17ff98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x17FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FF98u;
        // 0x17ff9c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x17ff9cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ff98) {
            ctx->pc = 0x1800CCu;
            goto label_1800cc;
        }
    }
    // 0x17ffa0: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x17ffa0u;
    {
        const bool branch_taken_0x17ffa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FFA0u;
        // 0x17ffa4: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x17ffa4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ffa0) {
            ctx->pc = 0x180124u;
            goto label_180124;
        }
    }
label_17ffa8:
    // 0x17ffa8: 0x8e230a24  lw          $v1, 0xA24($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 2596), 0x17ffa8u));
    // 0x17ffac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17ffacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17ffb0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x17ffb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x17ffb4: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x17ffb0) {
            ctx->pc = 0x17FFC0u;
            goto label_17ffc0;
        }
    }
    // 0x17ffb8: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x17ffb8u;
    {
        const bool branch_taken_0x17ffb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FFB8u;
        // 0x17ffbc: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x17ffbcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ffb8) {
            ctx->pc = 0x180110u;
            goto label_180110;
        }
    }
    ctx->pc = 0x17FFC0u;
label_17ffc0:
    {
        uint64_t bb_r1 = 0;
        // 0x17ffc0: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x17ffc4: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x17ffc8: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x17ffcc: 0x24538020  addiu       $s3, $v0, -0x7FE0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934560));
        // 0x17ffd0: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17ffd4: 0x27b40020  addiu       $s4, $sp, 0x20
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        // 0x17ffd8: 0x26320600  addiu       $s2, $s1, 0x600
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1536));
        // 0x17ffdc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_17ffe0:
    // 0x17ffe0: 0x922302b4  lbu         $v1, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x17ffe0u));
    // 0x17ffe4: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ffe8: 0x6000002  bltz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17ffe8u;
    {
        const bool branch_taken_0x17ffe8 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x17FFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FFE8u;
        // 0x17ffec: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x17ffecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ffe8) {
            ctx->pc = 0x17FFF4u;
            goto label_17fff4;
        }
    }
    // 0x17fff0: 0x203102a  slt         $v0, $s0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_17fff4:
    // 0x17fff4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17fff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17fff8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x17fff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x17fffc: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        if (branch_taken_0x17fff8) {
            ctx->pc = 0x180010u;
            goto label_180010;
        }
    }
    ctx->pc = 0x180000u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x180000: 0x8e230278  lw          $v1, 0x278($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 632), ctx->pc = 0x180000u)))));
        // 0x180004: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x180008: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x180008u;
    {
        const bool branch_taken_0x180008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180008u;
        // 0x18000c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x18000cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180008) {
            ctx->pc = 0x180014u;
            goto label_180014;
        }
    }
label_180010:
    // 0x180010: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x180010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_180014:
    // 0x180014: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x180014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x180018: 0x24420100  addiu       $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
        if (branch_taken_0x180014) {
            ctx->pc = 0x18005Cu;
            goto label_18005c;
        }
    }
    ctx->pc = 0x18001Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f20 = ctx->f[20];
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x18001c: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x18001Cu);
        // 0x180020: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x180020u));
        // 0x180024: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x180024u));
        // 0x180028: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x18002c: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x18002Cu);
        // 0x180030: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x180030u));
        // 0x180034: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x180034u);
        // 0x180038: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x18003c: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x180040: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x180044: 0x2407003c  addiu       $a3, $zero, 0x3C
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        // 0x180048: 0x27a80010  addiu       $t0, $sp, 0x10
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x18004c: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(bb_f20);
        // 0x180050: 0x4600a346  mov.s       $f13, $f20
        ctx->f[13] = FPU_MOV_S(bb_f20);
        // 0x180054: 0xc071a62  jal         func_1C6988
        SET_GPR_U32(ctx, 31, 0x18005Cu);
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x180058: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmSub_initMove1_ang_0x1c6988, 0x1c6988u, 0x18005cu)) {
        return;
    }
    ctx->pc = 0x18005Cu;
label_18005c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x18005c: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x180060: 0x26520160  addiu       $s2, $s2, 0x160
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 352)))));
        // 0x180064: 0x2a020003  slti        $v0, $s0, 0x3
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x180068: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    {
        const bool branch_taken_0x180068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x18006c: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        if (branch_taken_0x180068) {
            ctx->pc = 0x17FFE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ffe0;
        }
    }
    ctx->pc = 0x180070u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x180070: 0x922302b4  lbu         $v1, 0x2B4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 692), ctx->pc = 0x180070u))));
        // 0x180074: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x180078: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x18007c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18007cu;
    {
        const bool branch_taken_0x18007c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18007Cu;
        // 0x180080: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x180080u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18007c) {
            ctx->pc = 0x180090u;
            goto label_180090;
        }
    }
    // 0x180084: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x180084u));
    // 0x180088: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x180088u;
    {
        const bool branch_taken_0x180088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180088u;
        // 0x18008c: 0x8c490004  lw          $t1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x18008cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180088) {
            ctx->pc = 0x180094u;
            goto label_180094;
        }
    }
label_180090:
    // 0x180090: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x180090u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_180094:
    {
        uint64_t bb_r4 = 0;
        // 0x180094: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x180098: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x18009c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1800a0: 0x240600df  addiu       $a2, $zero, 0xDF
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
        // 0x1800a4: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1800a8: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1800ac: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1800b0: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x1800B8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1800b4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1800b8u)) {
        return;
    }
    ctx->pc = 0x1800B8u;
label_1800b8:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1800b8: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1800bc: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1800BCu);
        // 0x1800c0: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1800C0u);
        // 0x1800c4: 0xa2230a28  sb          $v1, 0xA28($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2600), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1800C4u);
        // 0x1800c8: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1800C8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1800cc:
    // 0x1800cc: 0x982d  daddu       $s3, $zero, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1800d0: 0x24140001  addiu       $s4, $zero, 0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1800d4: 0x26300600  addiu       $s0, $s1, 0x600
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1536));
    // 0x1800d8: 0x24120002  addiu       $s2, $zero, 0x2
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1800dc: 0x0  nop
    // NOP
label_1800e0:
    // 0x1800e0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1800e4: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x1800ECu);
    // 0x1800e8: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmSub_move_0x1c3f38, 0x1c3f38u, 0x1800ecu)) {
        return;
    }
label_1800ec:
    // 0x1800ec: 0x26100160  addiu       $s0, $s0, 0x160
    ctx->pc = 0x1800ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 352));
    // 0x1800f0: 0x641fffb  bgez        $s2, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x1800f0 = (GPR_S64(ctx, 18) >= 0);
        // 0x1800f4: 0x282980b  movn        $s3, $s4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 20));
        if (branch_taken_0x1800f0) {
            ctx->pc = 0x1800E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1800e0;
        }
    }
    // 0x1800f8: 0x16600009  bnez        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x1800f8u;
    {
        const bool branch_taken_0x1800f8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1800FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1800F8u;
        // 0x1800fc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1800fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1800f8) {
            ctx->pc = 0x180120u;
            goto label_180120;
        }
    }
    ctx->pc = 0x180100u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x180100: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x180104: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x180104u);
        // 0x180108: 0xae220a24  sw          $v0, 0xA24($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2596), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x180108u);
        // 0x18010c: 0xa2200a28  sb          $zero, 0xA28($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2600), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x18010Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_180110:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x180110: 0xa22002f4  sb          $zero, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x180110u);
        // 0x180114: 0xa22002f5  sb          $zero, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x180114u);
        // 0x180118: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x180118u);
        // 0x18011c: 0x7bb00080  lq          $s0, 0x80($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 128), ctx->pc = 0x18011Cu));
    }
label_180120:
    // 0x180120: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x180120u;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x180120u));
label_180124:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x180124: 0x7bb20060  lq          $s2, 0x60($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x180124u));
        // 0x180128: 0x7bb30050  lq          $s3, 0x50($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x180128u));
        // 0x18012c: 0x7bb40040  lq          $s4, 0x40($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x18012Cu));
        // 0x180130: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x180130u));
        // 0x180134: 0xc7b40090  lwc1        $f20, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x180134u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x180138: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x18013c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180140u;
}
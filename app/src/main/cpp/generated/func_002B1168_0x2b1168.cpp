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

// Function: func_002B1168
// Address: 0x2b1168 - 0x2b1270
void func_002B1168_0x2b1168(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B1168_0x2b1168");
#endif

    if (__builtin_expect(ctx->pc != 0x2b1168u, 0)) {
        switch (ctx->pc) {
            case 0x2b1198u: goto label_2b1198;
            case 0x2b11a8u: goto label_2b11a8;
            case 0x2b11b4u: goto label_2b11b4;
            case 0x2b11e8u: goto label_2b11e8;
            case 0x2b11f0u: goto label_2b11f0;
            default: break;
        }
    }

    ctx->pc = 0x2b1168u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2b1168: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x2b116c: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x2b1170: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B1170u);
        // 0x2b1174: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)65535));
        // 0x2b1178: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b117c: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B117Cu);
        // 0x2b1180: 0x8c4423a4  lw          $a0, 0x23A4($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C23A4u)))));
        // 0x2b1184: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B1184u);
        // 0x2b1188: 0xe7b40040  swc1        $f20, 0x40($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B1188u); }
        // 0x2b118c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B118Cu);
        // 0x2b1190: 0xc0abab4  jal         func_2AEAD0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2B1198u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2b1194: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cMessage_getMessageAddr_0x2aead0, 0x2aead0u, 0x2b1198u)) {
        return;
    }
label_2b1198:
    // 0x2b1198: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2b1198u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2b119c: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x2b119c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b11a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b119c) {
            ctx->pc = 0x2B11F8u;
            goto label_2b11f8;
        }
    }
    // 0x2b11a4: 0x0  nop
    // NOP
label_2b11a8:
    // 0x2b11a8: 0x96050000  lhu         $a1, 0x0($s0)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2b11a8u));
    // 0x2b11ac: 0xc0a92e2  jal         func_2A4B88
    SET_GPR_U32(ctx, 31, 0x2B11B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B11ACu;
    // 0x2b11b0: 0x8c442380  lw          $a0, 0x2380($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9088), 0x2b11b0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A4B88_0x2a4b88, 0x2a4b88u, 0x2b11b4u)) {
        return;
    }
    ctx->pc = 0x2B11B4u;
label_2b11b4:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2b11b4: 0xc6400000  lwc1        $f0, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x2B11B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b11b8: 0x44821800  mtc1        $v0, $f3
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x2b11bc: 0x0  nop
        // NOP
        // 0x2b11c0: 0x468018e0  cvt.s.w     $f3, $f3
        { int32_t tmp; std::memcpy(&tmp, &bb_f3, sizeof(tmp)); bb_f3 = FPU_CVT_S_W(tmp); }
        // 0x2b11c4: 0xc6210040  lwc1        $f1, 0x40($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 64), ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->pc = 0x2B11C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b11c8: 0xc6220048  lwc1        $f2, 0x48($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x2B11C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b11cc: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x2b11d0: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x2b11d4: 0x460018c2  mul.s       $f3, $f3, $f0
        bb_f3 = FPU_MUL_S(bb_f3, bb_f0);
        // 0x2b11d8: 0x4603a034  c.lt.s      $f20, $f3
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2b11dc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x2b11e0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2b11e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b11e0) {
            // 0x2b11e4: 0x46001d06  mov.s       $f20, $f3 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[3]);
            ctx->pc = 0x2B11E8u;
            goto label_2b11e8;
        }
    }
label_2b11e8:
    // 0x2b11e8: 0xc0abc7e  jal         func_2AF1F8
    SET_GPR_U32(ctx, 31, 0x2B11F0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B11E8u;
    // 0x2b11ec: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2b11ecu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cMessCommon_getCodeSize_0x2af1f8, 0x2af1f8u, 0x2b11f0u)) {
        return;
    }
    ctx->pc = 0x2B11F0u;
label_2b11f0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b11f0: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2b11f4: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_2b11f8:
    {
        uint64_t bb_r3 = 0;
        // 0x2b11f8: 0x96030000  lhu         $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x2B11F8u))));
        // 0x2b11fc: 0x313c2  srl         $v0, $v1, 15
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(static_cast<uint32_t>(bb_r3), 15));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b1200: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    {
        const bool branch_taken_0x2b1200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b1204: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x2b1200) {
            ctx->pc = 0x2B11A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b11a8;
        }
    }
    ctx->pc = 0x2B1208u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2b1208: 0x3063ff00  andi        $v1, $v1, 0xFF00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65280));
        // 0x2b120c: 0x34028000  ori         $v0, $zero, 0x8000
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b1210: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x2b1210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b1210) {
            ctx->pc = 0x2B11E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b11e8;
        }
    }
    ctx->pc = 0x2B1218u;
    {
        uint64_t bb_r2 = 0;
        // 0x2b1218: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x2B1218u)))));
        // 0x2b121c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b1220: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2b1220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b1224: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x2b1220) {
            ctx->pc = 0x2B1248u;
            goto label_2b1248;
        }
    }
    ctx->pc = 0x2B1228u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f20 = ctx->f[20];
        // 0x2b1228: 0xc6200038  lwc1        $f0, 0x38($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 56), ctx->pc = 0x2B1228u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b122c: 0x3c014140  lui         $at, 0x4140
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16704 << 16)))));
        // 0x2b1230: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2b1234: 0xc6220048  lwc1        $f2, 0x48($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 72), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B1234u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b1238: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2b123c: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x2b1240: 0x4600a500  add.s       $f20, $f20, $f0
        bb_f20 = FPU_ADD_S(bb_f20, bb_f0);
        // 0x2b1244: 0x4600a006  mov.s       $f0, $f20
        bb_f0 = FPU_MOV_S(bb_f20);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[20] = bb_f20;
    }
label_2b1248:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b1248: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2B1248u));
        // 0x2b124c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2B124Cu));
        // 0x2b1250: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2B1250u));
        // 0x2b1254: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B1254u));
        // 0x2b1258: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2B1258u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2b125c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b1260: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B125Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1264u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b1264: 0x0  nop
        // NOP
        // 0x2b1268: 0x27bd0060  addiu       $sp, $sp, 0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x2b126c: 0x0  nop
        // NOP
        ctx->pc = 0x2b1270u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}
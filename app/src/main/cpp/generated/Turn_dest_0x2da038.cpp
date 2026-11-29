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

// Function: Turn_dest
// Address: 0x2da038 - 0x2da1f8
void Turn_dest_0x2da038(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Turn_dest_0x2da038");
#endif

    if (__builtin_expect(ctx->pc != 0x2da038u, 0)) {
        switch (ctx->pc) {
            case 0x2da0bcu: goto label_2da0bc;
            default: break;
        }
    }

    ctx->pc = 0x2da038u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f22 = ctx->f[22];
        float bb_f23 = ctx->f[23];
        // 0x2da038: 0xc4800000  lwc1        $f0, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x2DA038u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2da03c: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2da040: 0xc4a20000  lwc1        $f2, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x2DA040u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2da044: 0xe7b70028  swc1        $f23, 0x28($sp)
        { float f = bb_f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2DA044u); }
        // 0x2da048: 0x46001081  sub.s       $f2, $f2, $f0
        bb_f2 = FPU_SUB_S(bb_f2, bb_f0);
        // 0x2da04c: 0xe7b60020  swc1        $f22, 0x20($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2DA04Cu); }
        // 0x2da050: 0xe7b40010  swc1        $f20, 0x10($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2DA050u); }
        // 0x2da054: 0x460065c6  mov.s       $f23, $f12
        bb_f23 = FPU_MOV_S(ctx->f[12]);
        // 0x2da058: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[23] = bb_f23; ctx->pc = 0x2DA058u);
        // 0x2da05c: 0x46006d86  mov.s       $f22, $f13
        bb_f22 = FPU_MOV_S(ctx->f[13]);
        // 0x2da060: 0xe7b50018  swc1        $f21, 0x18($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2DA060u); }
        // 0x2da064: 0x44801800  mtc1        $zero, $f3
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x2da068: 0xc4a10008  lwc1        $f1, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2DA068u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        // 0x2da06c: 0xc4800008  lwc1        $f0, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2DA06Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2da070: 0x46031032  c.eq.s      $f2, $f3
        ctx->fcr31 = (FPU_C_EQ_S(bb_f2, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da074: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
    }
    // 0x2da078: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2da078 = (!(ctx->fcr31 & 0x800000));
        // 0x2da07c: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x2da078) {
            ctx->pc = 0x2DA090u;
            goto label_2da090;
        }
    }
    // 0x2da080: 0x4603a032  c.eq.s      $f20, $f3
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da084: 0x0  nop
    ctx->pc = 0x2da084u;
    // NOP
    // 0x2da088: 0x45010054  bc1t        . + 4 + (0x54 << 2)
    {
        const bool branch_taken_0x2da088 = ((ctx->fcr31 & 0x800000));
        // 0x2da08c: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        if (branch_taken_0x2da088) {
            ctx->pc = 0x2DA1DCu;
            goto label_2da1dc;
        }
    }
    ctx->pc = 0x2DA090u;
label_2da090:
    {
        float bb_f21 = 0.0f;
        // 0x2da090: 0x4480a800  mtc1        $zero, $f21
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x2da094: 0x0  nop
        // NOP
        // 0x2da098: 0x4615a032  c.eq.s      $f20, $f21
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], bb_f21)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da09c: 0x0  nop
        // NOP
        ctx->f[21] = bb_f21;
    }
    // 0x2da0a0: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2da0a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da0a0) {
            ctx->pc = 0x2DA0E0u;
            goto label_2da0e0;
        }
    }
    // 0x2da0a8: 0x0  nop
    // NOP
    // 0x2da0ac: 0x0  nop
    // NOP
    // 0x2da0b0: 0x46141303  div.s       $f12, $f2, $f20
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[2], ctx->f[20]);
    // 0x2da0b4: 0xc0e8592  jal         func_3A1648
    SET_GPR_U32(ctx, 31, 0x2DA0BCu);
    if (!runtime->callDirectStatic(rdram, ctx, &atanf_0x3a1648, 0x3a1648u, 0x2da0bcu)) {
        return;
    }
label_2da0bc:
    // 0x2da0bc: 0x4615a034  c.lt.s      $f20, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da0c0: 0x0  nop
    ctx->pc = 0x2da0c0u;
    // NOP
    // 0x2da0c4: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2da0c4 = (!(ctx->fcr31 & 0x800000));
        // 0x2da0c8: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2da0c4) {
            ctx->pc = 0x2DA104u;
            goto label_2da104;
        }
    }
    ctx->pc = 0x2DA0CCu;
    {
        uint64_t bb_r1 = 0;
        // 0x2da0cc: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2da0d0: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da0d4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2da0d8: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2da0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2da0dc: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x2da0d8) {
            ctx->pc = 0x2DA104u;
            goto label_2da104;
        }
    }
    ctx->pc = 0x2DA0E0u;
label_2da0e0:
    {
        uint64_t bb_r1 = 0;
        // 0x2da0e0: 0x4602a834  c.lt.s      $f21, $f2
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da0e4: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x2da0e8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da0ec: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2da0f0: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2da0f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da0f0) {
            // 0x2da0f4: 0x46170b01  sub.s       $f12, $f1, $f23 (Delay Slot)
            ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[23]);
            ctx->pc = 0x2DA10Cu;
            goto label_2da10c;
        }
    }
    ctx->pc = 0x2DA0F8u;
    {
        uint64_t bb_r1 = 0;
        // 0x2da0f8: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x2da0fc: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da100: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2da104:
    // 0x2da104: 0x0  nop
    // NOP
    // 0x2da108: 0x46170b01  sub.s       $f12, $f1, $f23
    ctx->pc = 0x2da108u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[23]);
label_2da10c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2da10c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2da110: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da114: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da118: 0x0  nop
        // NOP
        // 0x2da11c: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da120: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2da124: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2da124 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da124) {
            ctx->pc = 0x2DA140u;
            goto label_2da140;
        }
    }
    ctx->pc = 0x2DA12Cu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f12 = ctx->f[12];
        // 0x2da12c: 0x3c0140c9  lui         $at, 0x40C9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16585 << 16)))));
        // 0x2da130: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da134: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da138: 0x0  nop
        // NOP
        // 0x2da13c: 0x46006301  sub.s       $f12, $f12, $f0
        bb_f12 = FPU_SUB_S(bb_f12, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
label_2da140:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2da140: 0x3c01c049  lui         $at, 0xC049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49225 << 16)))));
        // 0x2da144: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da148: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da14c: 0x0  nop
        // NOP
        // 0x2da150: 0x46006034  c.lt.s      $f12, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da154: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2da158: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2da158 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da158) {
            ctx->pc = 0x2DA174u;
            goto label_2da174;
        }
    }
    ctx->pc = 0x2DA160u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f12 = ctx->f[12];
        // 0x2da160: 0x3c0140c9  lui         $at, 0x40C9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16585 << 16)))));
        // 0x2da164: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da168: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da16c: 0x0  nop
        // NOP
        // 0x2da170: 0x46006300  add.s       $f12, $f12, $f0
        bb_f12 = FPU_ADD_S(bb_f12, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
label_2da174:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2da174: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da178: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x2da17c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x2da180: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da184: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2da188: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2da188 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da188) {
            // 0x2da18c: 0x46006007  neg.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[12]);
            ctx->pc = 0x2DA1ACu;
            goto label_2da1ac;
        }
    }
    ctx->pc = 0x2DA190u;
    {
        uint64_t bb_r1 = 0;
        // 0x2da190: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2da194: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2da198: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2da198 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da198) {
            // 0x2da19c: 0x46006007  neg.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[12]);
            ctx->pc = 0x2DA1ACu;
            goto label_2da1ac;
        }
    }
    // 0x2da1a0: 0x460cb034  c.lt.s      $f22, $f12
    ctx->pc = 0x2da1a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da1a4: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2da1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da1a4) {
            ctx->pc = 0x2DA1B0u;
            goto label_2da1b0;
        }
    }
label_2da1ac:
    // 0x2da1ac: 0x4600b034  c.lt.s      $f22, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2da1b0:
    // 0x2da1b0: 0x0  nop
    ctx->pc = 0x2da1b0u;
    // NOP
    // 0x2da1b4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2da1b4 = ((ctx->fcr31 & 0x800000));
        // 0x2da1b8: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[22]);
        if (branch_taken_0x2da1b4) {
            ctx->pc = 0x2DA1D8u;
            goto label_2da1d8;
        }
    }
    ctx->pc = 0x2DA1BCu;
    {
        float bb_f0 = 0.0f;
        // 0x2da1bc: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da1c0: 0x0  nop
        // NOP
        // 0x2da1c4: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da1c8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x2da1cc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2da1cc = ((ctx->fcr31 & 0x800000));
        // 0x2da1d0: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x2da1cc) {
            ctx->pc = 0x2DA1D8u;
            goto label_2da1d8;
        }
    }
    // 0x2da1d4: 0x46006347  neg.s       $f13, $f12
    ctx->f[13] = FPU_NEG_S(ctx->f[12]);
label_2da1d8:
    // 0x2da1d8: 0x46016802  mul.s       $f0, $f13, $f1
    ctx->pc = 0x2da1d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[13], ctx->f[1]);
label_2da1dc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2da1dc: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2DA1DCu));
        // 0x2da1e0: 0xc7b70028  lwc1        $f23, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x2DA1E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x2da1e4: 0xc7b60020  lwc1        $f22, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2DA1E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2da1e8: 0xc7b50018  lwc1        $f21, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x2DA1E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2da1ec: 0xc7b40010  lwc1        $f20, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2DA1ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2da1f0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2da1f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA1F8u;
}
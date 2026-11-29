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

// Function: _start
// Address: 0x100008 - 0x100248
void _start_0x100008(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_start_0x100008");
#endif

    if (__builtin_expect(ctx->pc != 0x100008u, 0)) {
        switch (ctx->pc) {
            case 0x10012cu: goto label_10012c;
            case 0x100158u: goto label_100158;
            case 0x100178u: goto label_100178;
            case 0x1001ccu: goto label_1001cc;
            case 0x1001e8u: goto label_1001e8;
            case 0x1001f0u: goto label_1001f0;
            case 0x1001f8u: goto label_1001f8;
            case 0x100210u: goto label_100210;
            case 0x100228u: goto label_100228;
            case 0x100240u: goto label_100240;
            default: break;
        }
    }

    ctx->pc = 0x100008u;

    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x100008: 0x70000c28  padduw      $at, $zero, $zero
        SET_GPR_VEC(ctx, 1, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x10000c: 0x70001428  padduw      $v0, $zero, $zero
        SET_GPR_VEC(ctx, 2, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100010: 0x70001c28  padduw      $v1, $zero, $zero
        SET_GPR_VEC(ctx, 3, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100014: 0x70002428  padduw      $a0, $zero, $zero
        SET_GPR_VEC(ctx, 4, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100018: 0x70002c28  padduw      $a1, $zero, $zero
        SET_GPR_VEC(ctx, 5, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x10001c: 0x70003428  padduw      $a2, $zero, $zero
        SET_GPR_VEC(ctx, 6, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100020: 0x70003c28  padduw      $a3, $zero, $zero
        SET_GPR_VEC(ctx, 7, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100024: 0x70004428  padduw      $t0, $zero, $zero
        SET_GPR_VEC(ctx, 8, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100028: 0x70004c28  padduw      $t1, $zero, $zero
        SET_GPR_VEC(ctx, 9, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x10002c: 0x70005428  padduw      $t2, $zero, $zero
        SET_GPR_VEC(ctx, 10, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100030: 0x70005c28  padduw      $t3, $zero, $zero
        SET_GPR_VEC(ctx, 11, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100034: 0x70006428  padduw      $t4, $zero, $zero
        SET_GPR_VEC(ctx, 12, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100038: 0x70006c28  padduw      $t5, $zero, $zero
        SET_GPR_VEC(ctx, 13, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x10003c: 0x70007428  padduw      $t6, $zero, $zero
        SET_GPR_VEC(ctx, 14, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100040: 0x70007c28  padduw      $t7, $zero, $zero
        SET_GPR_VEC(ctx, 15, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100044: 0x70008428  padduw      $s0, $zero, $zero
        SET_GPR_VEC(ctx, 16, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100048: 0x70008c28  padduw      $s1, $zero, $zero
        SET_GPR_VEC(ctx, 17, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x10004c: 0x70009428  padduw      $s2, $zero, $zero
        SET_GPR_VEC(ctx, 18, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100050: 0x70009c28  padduw      $s3, $zero, $zero
        SET_GPR_VEC(ctx, 19, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100054: 0x7000a428  padduw      $s4, $zero, $zero
        SET_GPR_VEC(ctx, 20, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100058: 0x7000ac28  padduw      $s5, $zero, $zero
        SET_GPR_VEC(ctx, 21, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x10005c: 0x7000b428  padduw      $s6, $zero, $zero
        SET_GPR_VEC(ctx, 22, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100060: 0x7000bc28  padduw      $s7, $zero, $zero
        SET_GPR_VEC(ctx, 23, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100064: 0x7000c428  padduw      $t8, $zero, $zero
        SET_GPR_VEC(ctx, 24, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100068: 0x7000cc28  padduw      $t9, $zero, $zero
        SET_GPR_VEC(ctx, 25, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x10006c: 0x7000e428  padduw      $gp, $zero, $zero
        SET_GPR_VEC(ctx, 28, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100070: 0x7000ec28  padduw      $sp, $zero, $zero
        SET_GPR_VEC(ctx, 29, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100074: 0x7000f428  padduw      $fp, $zero, $zero
        SET_GPR_VEC(ctx, 30, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x100078: 0x7000fc28  padduw      $ra, $zero, $zero
        SET_GPR_VEC(ctx, 31, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x10007c: 0x11  mthi        $zero
        ctx->hi = GPR_U64(ctx, 0);
        // 0x100080: 0x70000011  mthi1       $zero
        ctx->hi1 = GPR_U64(ctx, 0);
        // 0x100084: 0x13  mtlo        $zero
        ctx->lo = GPR_U64(ctx, 0);
        // 0x100088: 0x70000013  mtlo1       $zero
        ctx->lo1 = GPR_U64(ctx, 0);
        // 0x10008c: 0x4190000  mtsah       $zero, 0x0
        ctx->sa = ((GPR_U32(ctx, 0) ^ (uint32_t)0) & 0x7) << 4;
        // 0x100090: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x100094: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x100098: 0x44801000  mtc1        $zero, $f2
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x10009c: 0x44801800  mtc1        $zero, $f3
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
        // 0x1000a0: 0x44802000  mtc1        $zero, $f4
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
        // 0x1000a4: 0x44802800  mtc1        $zero, $f5
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
        // 0x1000a8: 0x44803000  mtc1        $zero, $f6
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
        // 0x1000ac: 0x44803800  mtc1        $zero, $f7
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
        // 0x1000b0: 0x44804000  mtc1        $zero, $f8
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
        // 0x1000b4: 0x44804800  mtc1        $zero, $f9
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
        // 0x1000b8: 0x44805000  mtc1        $zero, $f10
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
        // 0x1000bc: 0x44805800  mtc1        $zero, $f11
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
        // 0x1000c0: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x1000c4: 0x44806800  mtc1        $zero, $f13
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x1000c8: 0x44807000  mtc1        $zero, $f14
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
        // 0x1000cc: 0x44807800  mtc1        $zero, $f15
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
        // 0x1000d0: 0x44808000  mtc1        $zero, $f16
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x1000d4: 0x44808800  mtc1        $zero, $f17
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
        // 0x1000d8: 0x44809000  mtc1        $zero, $f18
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        // 0x1000dc: 0x44809800  mtc1        $zero, $f19
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
        // 0x1000e0: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x1000e4: 0x4480a800  mtc1        $zero, $f21
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x1000e8: 0x4480b000  mtc1        $zero, $f22
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
        // 0x1000ec: 0x4480b800  mtc1        $zero, $f23
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
        // 0x1000f0: 0x4480c000  mtc1        $zero, $f24
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
        // 0x1000f4: 0x4480c800  mtc1        $zero, $f25
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
        // 0x1000f8: 0x4480d000  mtc1        $zero, $f26
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
        // 0x1000fc: 0x4480d800  mtc1        $zero, $f27
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
        // 0x100100: 0x4480e000  mtc1        $zero, $f28
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
        // 0x100104: 0x4480e800  mtc1        $zero, $f29
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[29], &bits, sizeof(bits)); }
        // 0x100108: 0x4480f000  mtc1        $zero, $f30
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[30], &bits, sizeof(bits)); }
        // 0x10010c: 0x4480f800  mtc1        $zero, $f31
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[31], &bits, sizeof(bits)); }
        // 0x100110: 0x46010018  adda.s      $f0, $f1
        FPU_SET_ACC(ctx, FPU_ADD_S(bb_f0, bb_f1));
        // 0x100114: 0x40f  sync.p
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x100118: 0x44c0f800  ctc1        $zero, $FpcCsr
        ctx->fcr31 = GPR_U32(ctx, 0) & 0x0183FFFF;
        // 0x10011c: 0x3c020046  lui         $v0, 0x46
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        // 0x100120: 0x3c030078  lui         $v1, 0x78
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)120 << 16));
        // 0x100124: 0x24420d00  addiu       $v0, $v0, 0xD00
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3328));
        // 0x100128: 0x246367b4  addiu       $v1, $v1, 0x67B4
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26548));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_10012c:
    // 0x10012c: 0x3044000f  andi        $a0, $v0, 0xF
    ctx->pc = 0x10012cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x100130: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x100130 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x100130) {
            ctx->pc = 0x10014Cu;
            goto label_10014c;
        }
    }
    ctx->pc = 0x100138u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x100138: 0xa0400000  sb          $zero, 0x0($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x100138u);
        // 0x10013c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x100140: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x100144: 0x804004b  j           func_10012C
    ctx->pc = 0x10012cu;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_10012c;
    ctx->pc = 0x10014Cu;
label_10014c:
    {
        uint64_t bb_r4 = 0;
        // 0x10014c: 0x3c04ffff  lui         $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x100150: 0x3484fff0  ori         $a0, $a0, 0xFFF0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65520));
        // 0x100154: 0x642024  and         $a0, $v1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r4));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_100158:
    // 0x100158: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x100158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x100158) {
            ctx->pc = 0x100178u;
            goto label_100178;
        }
    }
    ctx->pc = 0x100160u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x100160: 0x7c400000  sq          $zero, 0x0($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_VEC(ctx, 0), ctx->pc = 0x100160u);
        // 0x100164: 0x24420010  addiu       $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x100168: 0x0  nop
        // NOP
        // 0x10016c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x100170: 0x8040056  j           func_100158
    ctx->pc = 0x100158u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_100158;
    ctx->pc = 0x100178u;
label_100178:
    // 0x100178: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x100178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x100178) {
            ctx->pc = 0x100198u;
            goto label_100198;
        }
    }
    ctx->pc = 0x100180u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x100180: 0xa0400000  sb          $zero, 0x0($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x100180u);
        // 0x100184: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x100188: 0x0  nop
        // NOP
        // 0x10018c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x100190: 0x804005e  j           func_100178
    ctx->pc = 0x100178u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_100178;
    ctx->pc = 0x100198u;
label_100198:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x100198: 0x3c040047  lui         $a0, 0x47
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)71 << 16)))));
        // 0x10019c: 0x3c050200  lui         $a1, 0x200
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x1001a0: 0x3c060000  lui         $a2, 0x0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)0 << 16)))));
        // 0x1001a4: 0x3c070075  lui         $a3, 0x75
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x1001a8: 0x3c080010  lui         $t0, 0x10
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16 << 16)))));
        // 0x1001ac: 0x24848cf0  addiu       $a0, $a0, -0x7310
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294937840)))));
        // 0x1001b0: 0x24a5c000  addiu       $a1, $a1, -0x4000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294950912)))));
        // 0x1001b4: 0x24c64000  addiu       $a2, $a2, 0x4000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16384)))));
        // 0x1001b8: 0x24e75a40  addiu       $a3, $a3, 0x5A40
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 23104)))));
        // 0x1001bc: 0x25080250  addiu       $t0, $t0, 0x250
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 592)))));
        // 0x1001c0: 0x80e02d  daddu       $gp, $a0, $zero
        SET_GPR_U64(ctx, 28, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1001c4: 0x2403003c  addiu       $v1, $zero, 0x3C
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x1001c8: 0xc  syscall     0
    ctx->pc = 0x1001CCu;
if (!runtime->handleSyscall(rdram, ctx, 0x0u)) {
    return;
}
label_1001cc:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x1001cc: 0x40e82d  daddu       $sp, $v0, $zero
        SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1001d0: 0x3c040078  lui         $a0, 0x78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x1001d4: 0x3c050001  lui         $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x1001d8: 0x248467b4  addiu       $a0, $a0, 0x67B4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 26548)))));
        // 0x1001dc: 0x24a5f000  addiu       $a1, $a1, -0x1000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294963200)))));
        // 0x1001e0: 0x2403003d  addiu       $v1, $zero, 0x3D
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1001e4: 0xc  syscall     0
    ctx->pc = 0x1001E8u;
if (!runtime->handleSyscall(rdram, ctx, 0x0u)) {
    return;
}
label_1001e8:
    // 0x1001e8: 0xc0ed984  jal         func_3B6610
    SET_GPR_U32(ctx, 31, 0x1001F0u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__InitSys_0x3b6610, 0x3b6610u, 0x1001f0u)) {
        return;
    }
label_1001f0:
    // 0x1001f0: 0xc0ebfc8  jal         func_3AFF20
    SET_GPR_U32(ctx, 31, 0x1001F8u);
    // 0x1001f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &FlushCache_0x3aff20, 0x3aff20u, 0x1001f8u)) {
        return;
    }
    ctx->pc = 0x1001F8u;
label_1001f8:
    {
        uint64_t bb_r16 = 0;
        // 0x1001f8: 0x3c100032  lui         $s0, 0x32
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x1001fc: 0x26100260  addiu       $s0, $s0, 0x260
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 608)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x100200: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x100200 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x100200) {
            ctx->pc = 0x100210u;
            goto label_100210;
        }
    }
    ctx->pc = 0x100208u;
    // 0x100208: 0x200f809  jalr        $s0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x100210u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x100208u, 0x100210u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x100210u;
label_100210:
    {
        uint64_t bb_r4 = 0;
        // 0x100210: 0x3c040032  lui         $a0, 0x32
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x100214: 0x24840268  addiu       $a0, $a0, 0x268
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 616)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x100218: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x100218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x100218) {
            ctx->pc = 0x100228u;
            goto label_100228;
        }
    }
    // 0x100220: 0xc0e9ee2  jal         func_3A7B88
    SET_GPR_U32(ctx, 31, 0x100228u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A7B88_0x3a7b88, 0x3a7b88u, 0x100228u)) {
        return;
    }
    ctx->pc = 0x100228u;
label_100228:
    {
        uint64_t bb_r2 = 0;
        // 0x100228: 0x42000038  ei
        ctx->cop0_status |= 0x10000; // Enable interrupts
        // 0x10022c: 0x3c020075  lui         $v0, 0x75
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x100230: 0x24425a40  addiu       $v0, $v0, 0x5A40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 23104)))));
        // 0x100234: 0x8c440000  lw          $a0, 0x0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x755A40u));
        // 0x100238: 0xc0c2b10  jal         func_30AC40
        SET_GPR_U32(ctx, 31, 0x100240u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x10023c: 0x24450004  addiu       $a1, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030AC40_0x30ac40, 0x30ac40u, 0x100240u)) {
        return;
    }
label_100240:
    // 0x100240: 0x80c76dc  j           func_31DB70
    // 0x100244: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x31DB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31DB70u, 0x100240u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x100248u;
}
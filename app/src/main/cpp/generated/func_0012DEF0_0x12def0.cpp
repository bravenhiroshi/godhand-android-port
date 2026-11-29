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

// Function: func_0012DEF0
// Address: 0x12def0 - 0x12e5c8
void func_0012DEF0_0x12def0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012DEF0_0x12def0");
#endif

    if (__builtin_expect(ctx->pc != 0x12def0u, 0)) {
        switch (ctx->pc) {
            case 0x12df68u: goto label_12df68;
            case 0x12df78u: goto label_12df78;
            case 0x12e0a8u: goto label_12e0a8;
            case 0x12e204u: goto label_12e204;
            case 0x12e214u: goto label_12e214;
            case 0x12e28cu: goto label_12e28c;
            case 0x12e2ccu: goto label_12e2cc;
            case 0x12e2e0u: goto label_12e2e0;
            case 0x12e3f4u: goto label_12e3f4;
            case 0x12e404u: goto label_12e404;
            case 0x12e42cu: goto label_12e42c;
            case 0x12e48cu: goto label_12e48c;
            case 0x12e510u: goto label_12e510;
            case 0x12e524u: goto label_12e524;
            case 0x12e54cu: goto label_12e54c;
            case 0x12e574u: goto label_12e574;
            case 0x12e588u: goto label_12e588;
            default: break;
        }
    }

    ctx->pc = 0x12def0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r10 = 0;
        uint64_t bb_r11 = 0;
        uint64_t bb_r12 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12def0: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966832)))));
        // 0x12def4: 0x182d  daddu       $v1, $zero, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x12def8: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x12defc: 0x27a70020  addiu       $a3, $sp, 0x20
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x12df00: 0x27aa0030  addiu       $t2, $sp, 0x30
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x12df04: 0x27ab0040  addiu       $t3, $sp, 0x40
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x12df08: 0x27ac0080  addiu       $t4, $sp, 0x80
        static_cast<void>(bb_r12 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128)))));
        // 0x12df0c: 0x7fb101b0  sq          $s1, 0x1B0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF0Cu);
        // 0x12df10: 0x7fb201a0  sq          $s2, 0x1A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF10u);
        // 0x12df14: 0xc0882d  daddu       $s1, $a2, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12df18: 0x7fb30190  sq          $s3, 0x190($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF18u);
        // 0x12df1c: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12df20: 0x7fb40180  sq          $s4, 0x180($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF20u);
        // 0x12df24: 0x27b30050  addiu       $s3, $sp, 0x50
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x12df28: 0x7fb60160  sq          $s6, 0x160($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF28u);
        // 0x12df2c: 0xa0a02d  daddu       $s4, $a1, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12df30: 0x7fb70150  sq          $s7, 0x150($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF30u);
        // 0x12df34: 0x3c160042  lui         $s6, 0x42
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)66 << 16));
        // 0x12df38: 0x7fbe0140  sq          $fp, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF38u);
        // 0x12df3c: 0x27b70060  addiu       $s7, $sp, 0x60
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96));
        // 0x12df40: 0x7fb001c0  sq          $s0, 0x1C0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF40u);
        // 0x12df44: 0x27be0070  addiu       $fp, $sp, 0x70
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112));
        // 0x12df48: 0x7fb50170  sq          $s5, 0x170($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF48u);
        // 0x12df4c: 0xffbf0130  sd          $ra, 0x130($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF4Cu);
        // 0x12df50: 0xafa20114  sw          $v0, 0x114($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 276), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF50u);
        // 0x12df54: 0xafa70118  sw          $a3, 0x118($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF54u);
        // 0x12df58: 0xafaa011c  sw          $t2, 0x11C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 284), static_cast<uint32_t>(bb_r10), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF58u);
        // 0x12df5c: 0xafab0120  sw          $t3, 0x120($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), static_cast<uint32_t>(bb_r11), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF5Cu);
        // 0x12df60: 0xafac0110  sw          $t4, 0x110($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), static_cast<uint32_t>(bb_r12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12DF60u);
        // 0x12df64: 0x24750001  addiu       $s5, $v1, 0x1
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_12df68:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x12df68: 0x34100  sll         $t0, $v1, 4
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(static_cast<uint32_t>(bb_r3), 4));
        // 0x12df6c: 0x3a0102d  daddu       $v0, $sp, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12df70: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x12df74: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_12df78:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x12df78: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x12DF78u);
        // 0x12df7c: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x12df80: 0x0  nop
        // NOP
        // 0x12df84: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x12df88: 0x14a3fffb  bne         $a1, $v1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x12df88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        // 0x12df8c: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x12df88) {
            ctx->pc = 0x12DF78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12df78;
        }
    }
    ctx->pc = 0x12DF90u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x12df90: 0x26c4d640  addiu       $a0, $s6, -0x29C0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 4294956608)))));
        // 0x12df94: 0x1042821  addu        $a1, $t0, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 8), static_cast<uint32_t>(bb_r4))))));
        // 0x12df98: 0x8ca20000  lw          $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x12DF98u)))));
        // 0x12df9c: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x12dfa0: 0x521021  addu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        // 0x12dfa4: 0x24420110  addiu       $v0, $v0, 0x110
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 272)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x12dfa8: 0x13a20007  beq         $sp, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12dfa8 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        // 0x12dfac: 0x881821  addu        $v1, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        if (branch_taken_0x12dfa8) {
            ctx->pc = 0x12DFC8u;
            goto label_12dfc8;
        }
    }
    ctx->pc = 0x12DFB0u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12dfb0: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x12DFB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12dfb4: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x12DFB4u); }
        // 0x12dfb8: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12DFB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12dfbc: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12DFBCu); }
        // 0x12dfc0: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12DFC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12dfc4: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12DFC4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12dfc8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x12dfc8: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->pc = 0x12DFC8u)))));
        // 0x12dfcc: 0x8fa30114  lw          $v1, 0x114($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 276), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12DFCCu)))));
        // 0x12dfd0: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x12dfd4: 0x521021  addu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        // 0x12dfd8: 0x24420110  addiu       $v0, $v0, 0x110
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 272)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x12dfdc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12dfdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x12dfe0: 0x881821  addu        $v1, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        if (branch_taken_0x12dfdc) {
            ctx->pc = 0x12DFFCu;
            goto label_12dffc;
        }
    }
    ctx->pc = 0x12DFE4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12dfe4: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x12DFE4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12dfe8: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->pc = 0x12DFE8u); }
        // 0x12dfec: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12DFECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12dff0: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12DFF0u); }
        // 0x12dff4: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12DFF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12dff8: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12DFF8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12dffc:
    {
        uint64_t bb_r2 = 0;
        // 0x12dffc: 0x8fa70118  lw          $a3, 0x118($sp)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 280), ctx->pc = 0x12DFFCu));
        // 0x12e000: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 8), ctx->pc = 0x12E000u)))));
        // 0x12e004: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x12e008: 0x521021  addu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        // 0x12e00c: 0x24420110  addiu       $v0, $v0, 0x110
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 272)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12e010: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12e010 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        // 0x12e014: 0x881821  addu        $v1, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        if (branch_taken_0x12e010) {
            ctx->pc = 0x12E030u;
            goto label_12e030;
        }
    }
    ctx->pc = 0x12E018u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12e018: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x12E018u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12e01c: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->pc = 0x12E01Cu); }
        // 0x12e020: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12E020u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12e024: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E024u); }
        // 0x12e028: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E028u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12e02c: 0xe7a00028  swc1        $f0, 0x28($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E02Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12e030:
    {
        uint64_t bb_r2 = 0;
        // 0x12e030: 0x8faa011c  lw          $t2, 0x11C($sp)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 284), ctx->pc = 0x12E030u));
        // 0x12e034: 0x8c62000c  lw          $v0, 0xC($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 12), ctx->pc = 0x12E034u)))));
        // 0x12e038: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x12e03c: 0x521021  addu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        // 0x12e040: 0x24420110  addiu       $v0, $v0, 0x110
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 272)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12e044: 0x51420008  beql        $t2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12e044u;
    {
        const bool branch_taken_0x12e044 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        if (branch_taken_0x12e044) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12E044u;
            // 0x12e048: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x12e048u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12E068u;
            goto label_12e068;
        }
    }
    ctx->pc = 0x12E04Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12e04c: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x12E04Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12e050: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->pc = 0x12E050u); }
        // 0x12e054: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12E054u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12e058: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E058u); }
        // 0x12e05c: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E05Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12e060: 0xe7a00038  swc1        $f0, 0x38($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E060u); }
        // 0x12e064: 0x8ca20000  lw          $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E064u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12e068:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x12e068: 0x8fab0120  lw          $t3, 0x120($sp)
        SET_GPR_S32(ctx, 11, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 288), ctx->pc = 0x12E068u));
        // 0x12e06c: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x12e070: 0x521021  addu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        // 0x12e074: 0x24420110  addiu       $v0, $v0, 0x110
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 272)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12e078: 0x51620008  beql        $t3, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x12e078 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 2));
        if (branch_taken_0x12e078) {
            // 0x12e07c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x12E09Cu;
            goto label_12e09c;
        }
    }
    ctx->pc = 0x12E080u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12e080: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x12E080u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12e084: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->pc = 0x12E084u); }
        // 0x12e088: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12E088u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12e08c: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E08Cu); }
        // 0x12e090: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E090u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12e094: 0xe7a00048  swc1        $f0, 0x48($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E094u); }
        // 0x12e098: 0x260102d  daddu       $v0, $s3, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12e09c:
    // 0x12e09c: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12e0a0: 0x2405ffff  addiu       $a1, $zero, -0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12e0a4: 0x0  nop
    ctx->pc = 0x12e0a4u;
    // NOP
label_12e0a8:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x12e0a8: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x12E0A8u);
        // 0x12e0ac: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x12e0b0: 0x0  nop
        // NOP
        // 0x12e0b4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x12e0b8: 0x1465fffb  bne         $v1, $a1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x12e0b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        // 0x12e0bc: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x12e0b8) {
            ctx->pc = 0x12E0A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e0a8;
        }
    }
    ctx->pc = 0x12E0C0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x12e0c0: 0x26c4d640  addiu       $a0, $s6, -0x29C0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 4294956608)))));
        // 0x12e0c4: 0x1041821  addu        $v1, $t0, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 8), static_cast<uint32_t>(bb_r4))))));
        // 0x12e0c8: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x12E0C8u)))));
        // 0x12e0cc: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x12e0d0: 0x521021  addu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        // 0x12e0d4: 0x24420110  addiu       $v0, $v0, 0x110
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 272)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x12e0d8: 0x12620007  beq         $s3, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12e0d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        // 0x12e0dc: 0x881821  addu        $v1, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        if (branch_taken_0x12e0d8) {
            ctx->pc = 0x12E0F8u;
            goto label_12e0f8;
        }
    }
    ctx->pc = 0x12E0E0u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12e0e0: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x12E0E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12e0e4: 0xe7a00050  swc1        $f0, 0x50($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, ctx->f[0] = bb_f0; ctx->pc = 0x12E0E4u); }
        // 0x12e0e8: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12E0E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12e0ec: 0xe7a10054  swc1        $f1, 0x54($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E0ECu); }
        // 0x12e0f0: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E0F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12e0f4: 0xe7a00058  swc1        $f0, 0x58($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E0F4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12e0f8:
    {
        uint64_t bb_r2 = 0;
        // 0x12e0f8: 0x8c62000c  lw          $v0, 0xC($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 12), ctx->pc = 0x12E0F8u)))));
        // 0x12e0fc: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x12e100: 0x521021  addu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        // 0x12e104: 0x24420110  addiu       $v0, $v0, 0x110
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 272)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12e108: 0x12e20007  beq         $s7, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12e108 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        // 0x12e10c: 0x881821  addu        $v1, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        if (branch_taken_0x12e108) {
            ctx->pc = 0x12E128u;
            goto label_12e128;
        }
    }
    ctx->pc = 0x12E110u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12e110: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x12E110u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12e114: 0xe7a00060  swc1        $f0, 0x60($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, ctx->f[0] = bb_f0; ctx->pc = 0x12E114u); }
        // 0x12e118: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12E118u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12e11c: 0xe7a10064  swc1        $f1, 0x64($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E11Cu); }
        // 0x12e120: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E120u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12e124: 0xe7a00068  swc1        $f0, 0x68($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E124u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12e128:
    {
        uint64_t bb_r2 = 0;
        // 0x12e128: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 4), ctx->pc = 0x12E128u)))));
        // 0x12e12c: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x12e130: 0x521021  addu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        // 0x12e134: 0x24420110  addiu       $v0, $v0, 0x110
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 272)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12e138: 0x13c20007  beq         $fp, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12e138 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        // 0x12e13c: 0x881821  addu        $v1, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        if (branch_taken_0x12e138) {
            ctx->pc = 0x12E158u;
            goto label_12e158;
        }
    }
    ctx->pc = 0x12E140u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12e140: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x12E140u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12e144: 0xe7a00070  swc1        $f0, 0x70($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, ctx->f[0] = bb_f0; ctx->pc = 0x12E144u); }
        // 0x12e148: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12E148u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12e14c: 0xe7a10074  swc1        $f1, 0x74($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E14Cu); }
        // 0x12e150: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E150u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12e154: 0xe7a00078  swc1        $f0, 0x78($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E154u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12e158:
    {
        uint64_t bb_r2 = 0;
        // 0x12e158: 0x8fac0110  lw          $t4, 0x110($sp)
        SET_GPR_S32(ctx, 12, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 272), ctx->pc = 0x12E158u));
        // 0x12e15c: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 8), ctx->pc = 0x12E15Cu)))));
        // 0x12e160: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x12e164: 0x521021  addu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        // 0x12e168: 0x24420110  addiu       $v0, $v0, 0x110
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 272)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12e16c: 0x11820007  beq         $t4, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12e16c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 2));
        // 0x12e170: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x12e16c) {
            ctx->pc = 0x12E18Cu;
            goto label_12e18c;
        }
    }
    ctx->pc = 0x12E174u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12e174: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x12E174u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12e178: 0xe7a00080  swc1        $f0, 0x80($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, ctx->f[0] = bb_f0; ctx->pc = 0x12E178u); }
        // 0x12e17c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12E17Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12e180: 0xe7a10084  swc1        $f1, 0x84($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E180u); }
        // 0x12e184: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E184u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12e188: 0xe7a00088  swc1        $f0, 0x88($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12E188u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12e18c:
    // 0x12e18c: 0x12850056  beq         $s4, $a1, . + 4 + (0x56 << 2)
    {
        const bool branch_taken_0x12e18c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 5));
        // 0x12e190: 0x2a820002  slti        $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x12e18c) {
            ctx->pc = 0x12E2E8u;
            goto label_12e2e8;
        }
    }
    ctx->pc = 0x12E194u;
    // 0x12e194: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x12e194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12e198: 0x2a820020  slti        $v0, $s4, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)32) ? 1 : 0);
        if (branch_taken_0x12e194) {
            ctx->pc = 0x12E1ACu;
            goto label_12e1ac;
        }
    }
    ctx->pc = 0x12E19Cu;
    // 0x12e19c: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12e19c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x12e1a0: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e19c) {
            ctx->pc = 0x12E1BCu;
            goto label_12e1bc;
        }
    }
    ctx->pc = 0x12E1A4u;
    // 0x12e1a4: 0x100000fa  b           . + 4 + (0xFA << 2)
    {
        const bool branch_taken_0x12e1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e1a8: 0x2c620006  sltiu       $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        if (branch_taken_0x12e1a4) {
            ctx->pc = 0x12E590u;
            goto label_12e590;
        }
    }
    ctx->pc = 0x12E1ACu;
label_12e1ac:
    // 0x12e1ac: 0x104000f6  beqz        $v0, . + 4 + (0xF6 << 2)
    {
        const bool branch_taken_0x12e1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12e1b0: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x12e1ac) {
            ctx->pc = 0x12E588u;
            goto label_12e588;
        }
    }
    ctx->pc = 0x12E1B4u;
    // 0x12e1b4: 0x10000095  b           . + 4 + (0x95 << 2)
    {
        const bool branch_taken_0x12e1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e1b8: 0x27a30090  addiu       $v1, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        if (branch_taken_0x12e1b4) {
            ctx->pc = 0x12E40Cu;
            goto label_12e40c;
        }
    }
    ctx->pc = 0x12E1BCu;
label_12e1bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x12e1bc: 0x2481021  addu        $v0, $s2, $t0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8))))));
        // 0x12e1c0: 0x944400b2  lhu         $a0, 0xB2($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 178), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E1C0u))));
        // 0x12e1c4: 0x30830001  andi        $v1, $a0, 0x1
        SET_GPR_U64(ctx, 3, bb_r4 & (uint64_t)(uint16_t)1);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x12e1c8: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x12e1c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x12e1cc: 0x30820002  andi        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
        if (branch_taken_0x12e1c8) {
            ctx->pc = 0x12E21Cu;
            goto label_12e21c;
        }
    }
    ctx->pc = 0x12E1D0u;
    // 0x12e1d0: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x12e1d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x12e1d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e1d0) {
            ctx->pc = 0x12E1E4u;
            goto label_12e1e4;
        }
    }
    // 0x12e1d8: 0x3c0680ff  lui         $a2, 0x80FF
    ctx->pc = 0x12e1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33023 << 16));
    // 0x12e1dc: 0x100000d9  b           . + 4 + (0xD9 << 2)
    {
        const bool branch_taken_0x12e1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e1e0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x12e1dc) {
            ctx->pc = 0x12E544u;
            goto label_12e544;
        }
    }
    ctx->pc = 0x12E1E4u;
label_12e1e4:
    // 0x12e1e4: 0x162500e9  bne         $s1, $a1, . + 4 + (0xE9 << 2)
    {
        const bool branch_taken_0x12e1e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        // 0x12e1e8: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e1e4) {
            ctx->pc = 0x12E58Cu;
            goto label_12e58c;
        }
    }
    ctx->pc = 0x12E1ECu;
    {
        uint64_t bb_r6 = 0;
        // 0x12e1ec: 0x3c0680ff  lui         $a2, 0x80FF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)33023 << 16)))));
        // 0x12e1f0: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12e1f4: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x12e1f8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x12e1fc: 0xc057bc4  jal         func_15EF10
        SET_GPR_U32(ctx, 31, 0x12E204u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12e200: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x12e204u)) {
        return;
    }
label_12e204:
    // 0x12e204: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e208: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e20c: 0xc04cd2a  jal         func_1334A8
    SET_GPR_U32(ctx, 31, 0x12E214u);
    // 0x12e210: 0x3c0620ff  lui         $a2, 0x20FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8447 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001334A8_0x1334a8, 0x1334a8u, 0x12e214u)) {
        return;
    }
    ctx->pc = 0x12E214u;
label_12e214:
    // 0x12e214: 0x100000dd  b           . + 4 + (0xDD << 2)
    {
        const bool branch_taken_0x12e214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e218: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e214) {
            ctx->pc = 0x12E58Cu;
            goto label_12e58c;
        }
    }
    ctx->pc = 0x12E21Cu;
label_12e21c:
    // 0x12e21c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x12e21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12e220: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        if (branch_taken_0x12e21c) {
            ctx->pc = 0x12E24Cu;
            goto label_12e24c;
        }
    }
    ctx->pc = 0x12E224u;
    // 0x12e224: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x12e224 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x12e228: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e224) {
            ctx->pc = 0x12E23Cu;
            goto label_12e23c;
        }
    }
    // 0x12e22c: 0x3c0680ff  lui         $a2, 0x80FF
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33023 << 16));
    // 0x12e230: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x12e230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12e234: 0x100000c3  b           . + 4 + (0xC3 << 2)
    {
        const bool branch_taken_0x12e234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e238: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x12e234) {
            ctx->pc = 0x12E544u;
            goto label_12e544;
        }
    }
    ctx->pc = 0x12E23Cu;
label_12e23c:
    // 0x12e23c: 0x162500d3  bne         $s1, $a1, . + 4 + (0xD3 << 2)
    {
        const bool branch_taken_0x12e23c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        // 0x12e240: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e23c) {
            ctx->pc = 0x12E58Cu;
            goto label_12e58c;
        }
    }
    ctx->pc = 0x12E244u;
    // 0x12e244: 0x100000ac  b           . + 4 + (0xAC << 2)
    {
        const bool branch_taken_0x12e244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e244) {
            ctx->pc = 0x12E4F8u;
            goto label_12e4f8;
        }
    }
    ctx->pc = 0x12E24Cu;
label_12e24c:
    // 0x12e24c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x12e24c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e24c) {
            ctx->pc = 0x12E294u;
            goto label_12e294;
        }
    }
    ctx->pc = 0x12E254u;
    // 0x12e254: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x12e254 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x12e258: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e254) {
            ctx->pc = 0x12E26Cu;
            goto label_12e26c;
        }
    }
    // 0x12e25c: 0x3c068000  lui         $a2, 0x8000
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
    // 0x12e260: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x12e260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12e264: 0x100000b7  b           . + 4 + (0xB7 << 2)
    {
        const bool branch_taken_0x12e264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e268: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x12e264) {
            ctx->pc = 0x12E544u;
            goto label_12e544;
        }
    }
    ctx->pc = 0x12E26Cu;
label_12e26c:
    // 0x12e26c: 0x162500c7  bne         $s1, $a1, . + 4 + (0xC7 << 2)
    {
        const bool branch_taken_0x12e26c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        // 0x12e270: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e26c) {
            ctx->pc = 0x12E58Cu;
            goto label_12e58c;
        }
    }
    ctx->pc = 0x12E274u;
    {
        uint64_t bb_r6 = 0;
        // 0x12e274: 0x3c0680ff  lui         $a2, 0x80FF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)33023 << 16)))));
        // 0x12e278: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12e27c: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x12e280: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x12e284: 0xc057bc4  jal         func_15EF10
        SET_GPR_U32(ctx, 31, 0x12E28Cu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12e288: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x12e28cu)) {
        return;
    }
    ctx->pc = 0x12E28Cu;
label_12e28c:
    // 0x12e28c: 0x100000a1  b           . + 4 + (0xA1 << 2)
    {
        const bool branch_taken_0x12e28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e290: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x12e28c) {
            ctx->pc = 0x12E514u;
            goto label_12e514;
        }
    }
    ctx->pc = 0x12E294u;
label_12e294:
    // 0x12e294: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x12e294 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x12e298: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e294) {
            ctx->pc = 0x12E2ACu;
            goto label_12e2ac;
        }
    }
    // 0x12e29c: 0x3c068080  lui         $a2, 0x8080
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32896 << 16));
    // 0x12e2a0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x12e2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12e2a4: 0x100000a7  b           . + 4 + (0xA7 << 2)
    {
        const bool branch_taken_0x12e2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e2a8: 0x34c68080  ori         $a2, $a2, 0x8080 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
        if (branch_taken_0x12e2a4) {
            ctx->pc = 0x12E544u;
            goto label_12e544;
        }
    }
    ctx->pc = 0x12E2ACu;
label_12e2ac:
    // 0x12e2ac: 0x162500b7  bne         $s1, $a1, . + 4 + (0xB7 << 2)
    {
        const bool branch_taken_0x12e2ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        // 0x12e2b0: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e2ac) {
            ctx->pc = 0x12E58Cu;
            goto label_12e58c;
        }
    }
    ctx->pc = 0x12E2B4u;
    {
        uint64_t bb_r6 = 0;
        // 0x12e2b4: 0x3c0680ff  lui         $a2, 0x80FF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)33023 << 16)))));
        // 0x12e2b8: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12e2bc: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x12e2c0: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x12e2c4: 0xc057bc4  jal         func_15EF10
        SET_GPR_U32(ctx, 31, 0x12E2CCu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12e2c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x12e2ccu)) {
        return;
    }
label_12e2cc:
    // 0x12e2cc: 0x3c068080  lui         $a2, 0x8080
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32896 << 16));
    // 0x12e2d0: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e2d4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e2d8: 0xc04cd2a  jal         func_1334A8
    SET_GPR_U32(ctx, 31, 0x12E2E0u);
    // 0x12e2dc: 0x34c68080  ori         $a2, $a2, 0x8080 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001334A8_0x1334a8, 0x1334a8u, 0x12e2e0u)) {
        return;
    }
    ctx->pc = 0x12E2E0u;
label_12e2e0:
    // 0x12e2e0: 0x100000aa  b           . + 4 + (0xAA << 2)
    {
        const bool branch_taken_0x12e2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e2e4: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e2e0) {
            ctx->pc = 0x12E58Cu;
            goto label_12e58c;
        }
    }
    ctx->pc = 0x12E2E8u;
label_12e2e8:
    // 0x12e2e8: 0x1620001f  bnez        $s1, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x12e2e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x12e2ec: 0x2481021  addu        $v0, $s2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
        if (branch_taken_0x12e2e8) {
            ctx->pc = 0x12E368u;
            goto label_12e368;
        }
    }
    ctx->pc = 0x12E2F0u;
    {
        uint64_t bb_r4 = 0;
        // 0x12e2f0: 0x944400b0  lhu         $a0, 0xB0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 2), 176), ctx->pc = 0x12E2F0u))));
        // 0x12e2f4: 0x2c83000a  sltiu       $v1, $a0, 0xA
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x12e2f8: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x12e2f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x12e2fc: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x12e2f8) {
            ctx->pc = 0x12E354u;
            goto label_12e354;
        }
    }
    ctx->pc = 0x12E300u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x12e300: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x12e304: 0x2442d3c0  addiu       $v0, $v0, -0x2C40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294955968)))));
        // 0x12e308: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x12e30c: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12E30Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x12e310: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12E318u: goto label_12e318;
            case 0x12E324u: goto label_12e324;
            case 0x12E330u: goto label_12e330;
            case 0x12E33Cu: goto label_12e33c;
            case 0x12E348u: goto label_12e348;
            case 0x12E354u: goto label_12e354;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E310u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_12e318:
    // 0x12e318: 0x3c068000  lui         $a2, 0x8000
    ctx->pc = 0x12e318u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
    // 0x12e31c: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x12e31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e320: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x12e31c) {
            ctx->pc = 0x12E35Cu;
            goto label_12e35c;
        }
    }
label_12e324:
    // 0x12e324: 0x3c0680ff  lui         $a2, 0x80FF
    ctx->pc = 0x12e324u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33023 << 16));
    // 0x12e328: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x12e328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e32c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e328) {
            ctx->pc = 0x12E360u;
            goto label_12e360;
        }
    }
label_12e330:
    // 0x12e330: 0x3c068080  lui         $a2, 0x8080
    ctx->pc = 0x12e330u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32896 << 16));
    // 0x12e334: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x12e334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e338: 0x34c68080  ori         $a2, $a2, 0x8080 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
        if (branch_taken_0x12e334) {
            ctx->pc = 0x12E35Cu;
            goto label_12e35c;
        }
    }
label_12e33c:
    // 0x12e33c: 0x3c068000  lui         $a2, 0x8000
    ctx->pc = 0x12e33cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
    // 0x12e340: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x12e340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e344: 0x34c6ff00  ori         $a2, $a2, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65280);
        if (branch_taken_0x12e340) {
            ctx->pc = 0x12E35Cu;
            goto label_12e35c;
        }
    }
label_12e348:
    // 0x12e348: 0x3c0680ff  lui         $a2, 0x80FF
    ctx->pc = 0x12e348u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33023 << 16));
    // 0x12e34c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x12e34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e350: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x12e34c) {
            ctx->pc = 0x12E35Cu;
            goto label_12e35c;
        }
    }
    ctx->pc = 0x12E354u;
label_12e354:
    {
        uint64_t bb_r6 = 0;
        // 0x12e354: 0x3c068000  lui         $a2, 0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x12e358: 0x34c600ff  ori         $a2, $a2, 0xFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)255));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_12e35c:
    // 0x12e35c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12e35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_12e360:
    // 0x12e360: 0x10000078  b           . + 4 + (0x78 << 2)
    {
        const bool branch_taken_0x12e360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e364: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x12e360) {
            ctx->pc = 0x12E544u;
            goto label_12e544;
        }
    }
    ctx->pc = 0x12E368u;
label_12e368:
    // 0x12e368: 0x16340088  bne         $s1, $s4, . + 4 + (0x88 << 2)
    {
        const bool branch_taken_0x12e368 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        // 0x12e36c: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e368) {
            ctx->pc = 0x12E58Cu;
            goto label_12e58c;
        }
    }
    ctx->pc = 0x12E370u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x12e370: 0x2481021  addu        $v0, $s2, $t0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8))))));
        // 0x12e374: 0x944400b0  lhu         $a0, 0xB0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 176), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E374u))));
        // 0x12e378: 0x2c83000a  sltiu       $v1, $a0, 0xA
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x12e37c: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x12e37c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x12e380: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x12e37c) {
            ctx->pc = 0x12E3D4u;
            goto label_12e3d4;
        }
    }
    ctx->pc = 0x12E384u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x12e384: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x12e388: 0x2442d3f0  addiu       $v0, $v0, -0x2C10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294956016)))));
        // 0x12e38c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x12e390: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12E390u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x12e394: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12E39Cu: goto label_12e39c;
            case 0x12E3A8u: goto label_12e3a8;
            case 0x12E3B0u: goto label_12e3b0;
            case 0x12E3BCu: goto label_12e3bc;
            case 0x12E3C8u: goto label_12e3c8;
            case 0x12E3D4u: goto label_12e3d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E394u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_12e39c:
    // 0x12e39c: 0x3c102000  lui         $s0, 0x2000
    ctx->pc = 0x12e39cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8192 << 16));
    // 0x12e3a0: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x12e3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e3a4: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x12e3a0) {
            ctx->pc = 0x12E3DCu;
            goto label_12e3dc;
        }
    }
    ctx->pc = 0x12E3A8u;
label_12e3a8:
    // 0x12e3a8: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x12e3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e3ac: 0x3c1020ff  lui         $s0, 0x20FF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8447 << 16));
        if (branch_taken_0x12e3a8) {
            ctx->pc = 0x12E3DCu;
            goto label_12e3dc;
        }
    }
label_12e3b0:
    // 0x12e3b0: 0x3c102080  lui         $s0, 0x2080
    ctx->pc = 0x12e3b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8320 << 16));
    // 0x12e3b4: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x12e3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e3b8: 0x36108080  ori         $s0, $s0, 0x8080 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32896);
        if (branch_taken_0x12e3b4) {
            ctx->pc = 0x12E3DCu;
            goto label_12e3dc;
        }
    }
label_12e3bc:
    // 0x12e3bc: 0x3c102000  lui         $s0, 0x2000
    ctx->pc = 0x12e3bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8192 << 16));
    // 0x12e3c0: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x12e3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e3c4: 0x3610ff00  ori         $s0, $s0, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65280);
        if (branch_taken_0x12e3c0) {
            ctx->pc = 0x12E3DCu;
            goto label_12e3dc;
        }
    }
label_12e3c8:
    // 0x12e3c8: 0x3c1020ff  lui         $s0, 0x20FF
    ctx->pc = 0x12e3c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8447 << 16));
    // 0x12e3cc: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x12e3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e3d0: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x12e3cc) {
            ctx->pc = 0x12E3DCu;
            goto label_12e3dc;
        }
    }
    ctx->pc = 0x12E3D4u;
label_12e3d4:
    {
        uint64_t bb_r16 = 0;
        // 0x12e3d4: 0x3c102000  lui         $s0, 0x2000
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x12e3d8: 0x361000ff  ori         $s0, $s0, 0xFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)255));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_12e3dc:
    {
        uint64_t bb_r6 = 0;
        // 0x12e3dc: 0x3c0680ff  lui         $a2, 0x80FF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)33023 << 16)))));
        // 0x12e3e0: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12e3e4: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x12e3e8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x12e3ec: 0xc057bc4  jal         func_15EF10
        SET_GPR_U32(ctx, 31, 0x12E3F4u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12e3f0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x12e3f4u)) {
        return;
    }
label_12e3f4:
    // 0x12e3f4: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e3f8: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e3fc: 0xc04cd2a  jal         func_1334A8
    SET_GPR_U32(ctx, 31, 0x12E404u);
    // 0x12e400: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001334A8_0x1334a8, 0x1334a8u, 0x12e404u)) {
        return;
    }
    ctx->pc = 0x12E404u;
label_12e404:
    // 0x12e404: 0x10000061  b           . + 4 + (0x61 << 2)
    {
        const bool branch_taken_0x12e404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e408: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e404) {
            ctx->pc = 0x12E58Cu;
            goto label_12e58c;
        }
    }
    ctx->pc = 0x12E40Cu;
label_12e40c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r6 = 0;
        // 0x12e40c: 0x2446d2e0  addiu       $a2, $v0, -0x2D20
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294955744)))));
        // 0x12e410: 0x60482d  daddu       $t1, $v1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12e414: 0x30c20007  andi        $v0, $a2, 0x7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 & (uint64_t)(uint16_t)7));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12e418: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x12e418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12e41c: 0x2687fffe  addiu       $a3, $s4, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
        if (branch_taken_0x12e418) {
            ctx->pc = 0x12E480u;
            goto label_12e480;
        }
    }
    // 0x12e420: 0x72880  sll         $a1, $a3, 2
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x12e424: 0x24c20080  addiu       $v0, $a2, 0x80
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x12e428: 0x264400b4  addiu       $a0, $s2, 0xB4
    ctx->pc = 0x12e428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 180));
label_12e42c:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        uint64_t bb_r12 = Ps2GetGprU64(ctx, 12);
        // 0x12e42c: 0x68c70007  ldl         $a3, 0x7($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, ctx->pc = 0x12E42Cu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r7 = static_cast<uint64_t>((bb_r7 & keepMask) | (mem << shift))); }
        // 0x12e430: 0x6cc70000  ldr         $a3, 0x0($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x12E430u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r7 = static_cast<uint64_t>((bb_r7 & keepMask) | (mem >> shift))); }
        // 0x12e434: 0x68ca000f  ldl         $t2, 0xF($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x12E434u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r10 = static_cast<uint64_t>((bb_r10 & keepMask) | (mem << shift))); }
        // 0x12e438: 0x6cca0008  ldr         $t2, 0x8($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x12E438u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r10 = static_cast<uint64_t>((bb_r10 & keepMask) | (mem >> shift))); }
        // 0x12e43c: 0x68cb0017  ldl         $t3, 0x17($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x12E43Cu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r11 = static_cast<uint64_t>((bb_r11 & keepMask) | (mem << shift))); }
        // 0x12e440: 0x6ccb0010  ldr         $t3, 0x10($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x12E440u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r11 = static_cast<uint64_t>((bb_r11 & keepMask) | (mem >> shift))); }
        // 0x12e444: 0x68cc001f  ldl         $t4, 0x1F($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x12E444u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r12 = static_cast<uint64_t>((bb_r12 & keepMask) | (mem << shift))); }
        // 0x12e448: 0x6ccc0018  ldr         $t4, 0x18($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E448u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r12 = static_cast<uint64_t>((bb_r12 & keepMask) | (mem >> shift))); }
        // 0x12e44c: 0xb0670007  sdl         $a3, 0x7($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E44Cu); uint64_t val = bb_r7; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E44Cu); }
        // 0x12e450: 0xb4670000  sdr         $a3, 0x0($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E450u); uint64_t val = bb_r7; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E450u); }
        // 0x12e454: 0xb06a000f  sdl         $t2, 0xF($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E454u); uint64_t val = bb_r10; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E454u); }
        // 0x12e458: 0xb46a0008  sdr         $t2, 0x8($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E458u); uint64_t val = bb_r10; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E458u); }
        // 0x12e45c: 0xb06b0017  sdl         $t3, 0x17($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E45Cu); uint64_t val = bb_r11; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E45Cu); }
        // 0x12e460: 0xb46b0010  sdr         $t3, 0x10($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E460u); uint64_t val = bb_r11; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E460u); }
        // 0x12e464: 0xb06c001f  sdl         $t4, 0x1F($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E464u); uint64_t val = bb_r12; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E464u); }
        // 0x12e468: 0xb46c0018  sdr         $t4, 0x18($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E468u); uint64_t val = bb_r12; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E468u); }
        // 0x12e46c: 0x24c60020  addiu       $a2, $a2, 0x20
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 32)))));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
    }
    // 0x12e470: 0x14c2ffee  bne         $a2, $v0, . + 4 + (-0x12 << 2)
    {
        const bool branch_taken_0x12e470 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        // 0x12e474: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        if (branch_taken_0x12e470) {
            ctx->pc = 0x12E42Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e42c;
        }
    }
    ctx->pc = 0x12E478u;
    // 0x12e478: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x12e478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e47c: 0x882021  addu        $a0, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        if (branch_taken_0x12e478) {
            ctx->pc = 0x12E4BCu;
            goto label_12e4bc;
        }
    }
label_12e480:
    // 0x12e480: 0x72880  sll         $a1, $a3, 2
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x12e484: 0x24c20080  addiu       $v0, $a2, 0x80
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x12e488: 0x264400b4  addiu       $a0, $s2, 0xB4
    ctx->pc = 0x12e488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 180));
label_12e48c:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = 0;
        uint64_t bb_r10 = 0;
        uint64_t bb_r11 = 0;
        uint64_t bb_r12 = 0;
        // 0x12e48c: 0xdcc70000  ld          $a3, 0x0($a2)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), ctx->pc = 0x12E48Cu)));
        // 0x12e490: 0xdcca0008  ld          $t2, 0x8($a2)
        static_cast<void>(bb_r10 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x12E490u)));
        // 0x12e494: 0xdccb0010  ld          $t3, 0x10($a2)
        static_cast<void>(bb_r11 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x12E494u)));
        // 0x12e498: 0xdccc0018  ld          $t4, 0x18($a2)
        static_cast<void>(bb_r12 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 24), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x12E498u)));
        // 0x12e49c: 0xfc670000  sd          $a3, 0x0($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bb_r7, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E49Cu);
        // 0x12e4a0: 0xfc6a0008  sd          $t2, 0x8($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bb_r10, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E4A0u);
        // 0x12e4a4: 0xfc6b0010  sd          $t3, 0x10($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), bb_r11, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E4A4u);
        // 0x12e4a8: 0xfc6c0018  sd          $t4, 0x18($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), bb_r12, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12E4A8u);
        // 0x12e4ac: 0x24c60020  addiu       $a2, $a2, 0x20
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 32)))));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
    }
    // 0x12e4b0: 0x14c2fff6  bne         $a2, $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x12e4b0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        // 0x12e4b4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        if (branch_taken_0x12e4b0) {
            ctx->pc = 0x12E48Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e48c;
        }
    }
    // 0x12e4b8: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x12e4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
label_12e4bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x12e4bc: 0x1252821  addu        $a1, $t1, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 9), static_cast<uint32_t>(bb_r5))))));
        // 0x12e4c0: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x12E4C0u)))));
        // 0x12e4c4: 0x8ca30000  lw          $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x12E4C4u)))));
        // 0x12e4c8: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x12e4cc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x12e4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e4cc) {
            ctx->pc = 0x12E52Cu;
            goto label_12e52c;
        }
    }
    ctx->pc = 0x12E4D4u;
    // 0x12e4d4: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x12e4d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x12e4d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x12e4d4) {
            ctx->pc = 0x12E4F0u;
            goto label_12e4f0;
        }
    }
    // 0x12e4dc: 0x3c0680ff  lui         $a2, 0x80FF
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33023 << 16));
    // 0x12e4e0: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e4e4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x12e4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12e4e8: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x12e4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e4ec: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x12e4e8) {
            ctx->pc = 0x12E544u;
            goto label_12e544;
        }
    }
    ctx->pc = 0x12E4F0u;
label_12e4f0:
    // 0x12e4f0: 0x16220026  bne         $s1, $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x12e4f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        // 0x12e4f4: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e4f0) {
            ctx->pc = 0x12E58Cu;
            goto label_12e58c;
        }
    }
    ctx->pc = 0x12E4F8u;
label_12e4f8:
    {
        uint64_t bb_r6 = 0;
        // 0x12e4f8: 0x3c0680ff  lui         $a2, 0x80FF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)33023 << 16)))));
        // 0x12e4fc: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12e500: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x12e504: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x12e508: 0xc057bc4  jal         func_15EF10
        SET_GPR_U32(ctx, 31, 0x12E510u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12e50c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x12e510u)) {
        return;
    }
label_12e510:
    // 0x12e510: 0x3c0620ff  lui         $a2, 0x20FF
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8447 << 16));
label_12e514:
    // 0x12e514: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e518: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e51c: 0xc04cd2a  jal         func_1334A8
    SET_GPR_U32(ctx, 31, 0x12E524u);
    // 0x12e520: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001334A8_0x1334a8, 0x1334a8u, 0x12e524u)) {
        return;
    }
    ctx->pc = 0x12E524u;
label_12e524:
    // 0x12e524: 0x10000019  b           . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x12e524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e528: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e524) {
            ctx->pc = 0x12E58Cu;
            goto label_12e58c;
        }
    }
    ctx->pc = 0x12E52Cu;
label_12e52c:
    // 0x12e52c: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x12e52c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x12e530: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x12e52c) {
            ctx->pc = 0x12E554u;
            goto label_12e554;
        }
    }
    ctx->pc = 0x12E534u;
    {
        uint64_t bb_r6 = 0;
        // 0x12e534: 0x3c068000  lui         $a2, 0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x12e538: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12e53c: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x12e540: 0x34c600ff  ori         $a2, $a2, 0xFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)255));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_12e544:
    // 0x12e544: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x12E54Cu);
    // 0x12e548: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x12e54cu)) {
        return;
    }
    ctx->pc = 0x12E54Cu;
label_12e54c:
    // 0x12e54c: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x12e54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12e550: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e54c) {
            ctx->pc = 0x12E58Cu;
            goto label_12e58c;
        }
    }
    ctx->pc = 0x12E554u;
label_12e554:
    // 0x12e554: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x12e554 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        // 0x12e558: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e554) {
            ctx->pc = 0x12E58Cu;
            goto label_12e58c;
        }
    }
    ctx->pc = 0x12E55Cu;
    {
        uint64_t bb_r6 = 0;
        // 0x12e55c: 0x3c0680ff  lui         $a2, 0x80FF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)33023 << 16)))));
        // 0x12e560: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12e564: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x12e568: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x12e56c: 0xc057bc4  jal         func_15EF10
        SET_GPR_U32(ctx, 31, 0x12E574u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12e570: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x12e574u)) {
        return;
    }
label_12e574:
    // 0x12e574: 0x3c062000  lui         $a2, 0x2000
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    // 0x12e578: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e57c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e580: 0xc04cd2a  jal         func_1334A8
    SET_GPR_U32(ctx, 31, 0x12E588u);
    // 0x12e584: 0x34c600ff  ori         $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)255);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001334A8_0x1334a8, 0x1334a8u, 0x12e588u)) {
        return;
    }
label_12e588:
    // 0x12e588: 0x2a0182d  daddu       $v1, $s5, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_12e58c:
    // 0x12e58c: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x12e58cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_12e590:
    // 0x12e590: 0x1440fe75  bnez        $v0, . + 4 + (-0x18B << 2)
    {
        const bool branch_taken_0x12e590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x12e594: 0x24750001  addiu       $s5, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        if (branch_taken_0x12e590) {
            ctx->pc = 0x12DF68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12df68;
        }
    }
    ctx->pc = 0x12E598u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12e598: 0x7bb001c0  lq          $s0, 0x1C0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), ctx->pc = 0x12E598u));
        // 0x12e59c: 0x7bb101b0  lq          $s1, 0x1B0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), ctx->pc = 0x12E59Cu));
        // 0x12e5a0: 0x7bb201a0  lq          $s2, 0x1A0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), ctx->pc = 0x12E5A0u));
        // 0x12e5a4: 0x7bb30190  lq          $s3, 0x190($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), ctx->pc = 0x12E5A4u));
        // 0x12e5a8: 0x7bb40180  lq          $s4, 0x180($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), ctx->pc = 0x12E5A8u));
        // 0x12e5ac: 0x7bb50170  lq          $s5, 0x170($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), ctx->pc = 0x12E5ACu));
        // 0x12e5b0: 0x7bb60160  lq          $s6, 0x160($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x12E5B0u));
        // 0x12e5b4: 0x7bb70150  lq          $s7, 0x150($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), ctx->pc = 0x12E5B4u));
        // 0x12e5b8: 0x7bbe0140  lq          $fp, 0x140($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x12E5B8u));
        // 0x12e5bc: 0xdfbf0130  ld          $ra, 0x130($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x12E5BCu));
    }
    // 0x12e5c0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x12e5c4: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E5C8u;
}
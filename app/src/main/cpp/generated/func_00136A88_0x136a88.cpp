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

// Function: func_00136A88
// Address: 0x136a88 - 0x137670
void func_00136A88_0x136a88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00136A88_0x136a88");
#endif

    if (__builtin_expect(ctx->pc != 0x136a88u, 0)) {
        switch (ctx->pc) {
            case 0x136b20u: goto label_136b20;
            case 0x136b98u: goto label_136b98;
            case 0x136bc0u: goto label_136bc0;
            case 0x136c18u: goto label_136c18;
            case 0x136c74u: goto label_136c74;
            case 0x136cd0u: goto label_136cd0;
            case 0x136da4u: goto label_136da4;
            case 0x136e08u: goto label_136e08;
            case 0x136e18u: goto label_136e18;
            case 0x136e7cu: goto label_136e7c;
            case 0x136e8cu: goto label_136e8c;
            case 0x136ef0u: goto label_136ef0;
            case 0x136f40u: goto label_136f40;
            case 0x137008u: goto label_137008;
            default: break;
        }
    }

    ctx->pc = 0x136a88u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x136a88: 0x27bdfde0  addiu       $sp, $sp, -0x220
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966752)))));
        // 0x136a8c: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x136a90: 0x7fb201d0  sq          $s2, 0x1D0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136A90u);
        // 0x136a94: 0x27a20080  addiu       $v0, $sp, 0x80
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128));
        // 0x136a98: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x136a9c: 0x7fb301c0  sq          $s3, 0x1C0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136A9Cu);
        // 0x136aa0: 0x27a400b0  addiu       $a0, $sp, 0xB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 176)))));
        // 0x136aa4: 0xa0982d  daddu       $s3, $a1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x136aa8: 0xafa40138  sw          $a0, 0x138($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 312), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136AA8u);
        // 0x136aac: 0x27a500c0  addiu       $a1, $sp, 0xC0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 192)))));
        // 0x136ab0: 0x27a400d0  addiu       $a0, $sp, 0xD0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 208)))));
        // 0x136ab4: 0xafa5013c  sw          $a1, 0x13C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 316), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136AB4u);
        // 0x136ab8: 0xafa40144  sw          $a0, 0x144($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 324), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136AB8u);
        // 0x136abc: 0x27a50040  addiu       $a1, $sp, 0x40
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x136ac0: 0x27a400e0  addiu       $a0, $sp, 0xE0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 224)))));
        // 0x136ac4: 0xafa50110  sw          $a1, 0x110($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136AC4u);
        // 0x136ac8: 0xafa40148  sw          $a0, 0x148($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136AC8u);
        // 0x136acc: 0x27a500f0  addiu       $a1, $sp, 0xF0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 240)))));
        // 0x136ad0: 0x27a40100  addiu       $a0, $sp, 0x100
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 256)))));
        // 0x136ad4: 0xafa5014c  sw          $a1, 0x14C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 332), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136AD4u);
        // 0x136ad8: 0xafa40150  sw          $a0, 0x150($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136AD8u);
        // 0x136adc: 0x27a50044  addiu       $a1, $sp, 0x44
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 68)))));
        // 0x136ae0: 0x27a40048  addiu       $a0, $sp, 0x48
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 72)))));
        // 0x136ae4: 0x7fb401b0  sq          $s4, 0x1B0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136AE4u);
        // 0x136ae8: 0xafa40118  sw          $a0, 0x118($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136AE8u);
        // 0x136aec: 0xc0a02d  daddu       $s4, $a2, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x136af0: 0x7fb001f0  sq          $s0, 0x1F0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136AF0u);
        // 0x136af4: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x136af8: 0x7fb101e0  sq          $s1, 0x1E0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136AF8u);
        // 0x136afc: 0x7fb501a0  sq          $s5, 0x1A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136AFCu);
        // 0x136b00: 0x7fb60190  sq          $s6, 0x190($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136B00u);
        // 0x136b04: 0x7fb70180  sq          $s7, 0x180($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136B04u);
        // 0x136b08: 0x7fbe0170  sq          $fp, 0x170($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136B08u);
        // 0x136b0c: 0xffbf0160  sd          $ra, 0x160($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136B0Cu);
        // 0x136b10: 0xe7b60210  swc1        $f22, 0x210($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136B10u); }
        // 0x136b14: 0xe7b50208  swc1        $f21, 0x208($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 520), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136B14u); }
        // 0x136b18: 0xe7b40200  swc1        $f20, 0x200($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136B18u); }
        // 0x136b1c: 0xafa50114  sw          $a1, 0x114($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 276), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x136B1Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_136b20:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x136b20: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x136B20u);
        // 0x136b24: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x136b28: 0x0  nop
        // NOP
        // 0x136b2c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x136b30: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x136b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x136b34: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x136b30) {
            ctx->pc = 0x136B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136b20;
        }
    }
    ctx->pc = 0x136B38u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x136b38: 0xae800000  sw          $zero, 0x0($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), GPR_U32(ctx, 0), ctx->pc = 0x136B38u);
        // 0x136b3c: 0x26450010  addiu       $a1, $s2, 0x10
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 16)))));
        // 0x136b40: 0xafa5011c  sw          $a1, 0x11C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 284), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x136B40u);
        // 0x136b44: 0x26420014  addiu       $v0, $s2, 0x14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 20)))));
        // 0x136b48: 0x26430018  addiu       $v1, $s2, 0x18
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 24)))));
        // 0x136b4c: 0x26640010  addiu       $a0, $s3, 0x10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 16)))));
        // 0x136b50: 0xc6940000  lwc1        $f20, 0x0($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x136B50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        // 0x136b54: 0x26650014  addiu       $a1, $s3, 0x14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 20)))));
        // 0x136b58: 0xafa20128  sw          $v0, 0x128($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 296), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x136B58u);
        // 0x136b5c: 0x382d  daddu       $a3, $zero, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x136b60: 0xafa30130  sw          $v1, 0x130($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x136B60u);
        // 0x136b64: 0x26620018  addiu       $v0, $s3, 0x18
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 24)))));
        // 0x136b68: 0x26430050  addiu       $v1, $s2, 0x50
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 80)))));
        // 0x136b6c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x136b70: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x136b74: 0x3c013a83  lui         $at, 0x3A83
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)14979 << 16)))));
        // 0x136b78: 0x3421126f  ori         $at, $at, 0x126F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4719));
        // 0x136b7c: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
        // 0x136b80: 0xafa40124  sw          $a0, 0x124($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 292), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x136B80u);
        // 0x136b84: 0xafa5012c  sw          $a1, 0x12C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 300), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x136B84u);
        // 0x136b88: 0xafa20134  sw          $v0, 0x134($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 308), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x136B88u);
        // 0x136b8c: 0xafa30140  sw          $v1, 0x140($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x136B8Cu);
        // 0x136b90: 0x78100  sll         $s0, $a3, 4
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(static_cast<uint32_t>(bb_r7), 4));
        // 0x136b94: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_136b98:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x136b98: 0x8fa4011c  lw          $a0, 0x11C($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 284), ctx->pc = 0x136B98u)))));
        // 0x136b9c: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x136ba0: 0x8fa50128  lw          $a1, 0x128($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 296), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x136BA0u)))));
        // 0x136ba4: 0x8fa20130  lw          $v0, 0x130($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x136BA4u)))));
        // 0x136ba8: 0x90f021  addu        $fp, $a0, $s0
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r16)));
        // 0x136bac: 0xafa70120  sw          $a3, 0x120($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x136BACu);
        // 0x136bb0: 0xb0b821  addu        $s7, $a1, $s0
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r16)));
        // 0x136bb4: 0x50b021  addu        $s6, $v0, $s0
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16)));
        // 0x136bb8: 0x21da821  addu        $s5, $s0, $sp
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r29)));
        // 0x136bbc: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_136bc0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        // 0x136bc0: 0x8fa30134  lw          $v1, 0x134($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 308), ctx->pc = 0x136BC0u)))));
        // 0x136bc4: 0x111100  sll         $v0, $s1, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 4)))));
        // 0x136bc8: 0x8fa50124  lw          $a1, 0x124($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 292), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x136BC8u)))));
        // 0x136bcc: 0x622021  addu        $a0, $v1, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x136bd0: 0xc7c50000  lwc1        $f5, 0x0($fp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 30), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x136BD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x136bd4: 0xa21821  addu        $v1, $a1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x136bd8: 0xc4840000  lwc1        $f4, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[5] = bb_f5; ctx->pc = 0x136BD8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x136bdc: 0x8fa5012c  lw          $a1, 0x12C($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 300), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x136BDCu)))));
        // 0x136be0: 0xc4620000  lwc1        $f2, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x136BE0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x136be4: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x136be8: 0xc6e00000  lwc1        $f0, 0x0($s7)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x136BE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x136bec: 0xc4430000  lwc1        $f3, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x136BECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x136bf0: 0xc6c10000  lwc1        $f1, 0x0($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x136BF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x136bf4: 0xe7a50080  swc1        $f5, 0x80($sp)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x136BF4u); }
        // 0x136bf8: 0xe7a00084  swc1        $f0, 0x84($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x136BF8u); }
        // 0x136bfc: 0xe7a10088  swc1        $f1, 0x88($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x136BFCu); }
        // 0x136c00: 0xe7a20090  swc1        $f2, 0x90($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x136C00u); }
        // 0x136c04: 0xe7a30094  swc1        $f3, 0x94($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x136C04u); }
        // 0x136c08: 0xe7a40098  swc1        $f4, 0x98($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x136C08u); }
        // 0x136c0c: 0xfba000c0  sqc2        $vf0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x136C0Cu);
        // 0x136c10: 0xc04078a  jal         func_101E28
        SET_GPR_U32(ctx, 31, 0x136C18u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x136c14: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x136c18u)) {
        return;
    }
label_136c18:
    // 0x136c18: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136c1c: 0x0  nop
    // NOP
    // 0x136c20: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x136c20u;
    {
        const bool branch_taken_0x136c20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x136C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136C20u;
        // 0x136c24: 0xc7a30080  lwc1        $f3, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 128), 0x136c24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x136c20) {
            ctx->pc = 0x136C5Cu;
            goto label_136c5c;
        }
    }
    ctx->pc = 0x136C28u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        // 0x136c28: 0x0  nop
        // NOP
        // 0x136c2c: 0x0  nop
        // NOP
        // 0x136c30: 0x4600a883  div.s       $f2, $f21, $f0
        bb_f2 = ps2FpuDivide(ctx->fcr31, ctx->f[21], bb_f0);
        // 0x136c34: 0xc7a40084  lwc1        $f4, 0x84($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), ctx->f[2] = bb_f2; ctx->pc = 0x136C34u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x136c38: 0xc7a10088  lwc1        $f1, 0x88($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x136C38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x136c3c: 0xc7a0008c  lwc1        $f0, 0x8C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 140), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x136C3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x136c40: 0xe7a000cc  swc1        $f0, 0xCC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 204), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x136C40u); }
        // 0x136c44: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x136c48: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x136c4c: 0x46022102  mul.s       $f4, $f4, $f2
        bb_f4 = FPU_MUL_S(bb_f4, bb_f2);
        // 0x136c50: 0xe7a100c8  swc1        $f1, 0xC8($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 200), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136C50u); }
        // 0x136c54: 0xe7a300c0  swc1        $f3, 0xC0($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136C54u); }
        // 0x136c58: 0xe7a400c4  swc1        $f4, 0xC4($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 196), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136C58u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_136c5c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x136c5c: 0x8fa2013c  lw          $v0, 0x13C($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 316), ctx->pc = 0x136C5Cu)))));
        // 0x136c60: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x136C60u));
        // 0x136c64: 0xfba400b0  sqc2        $vf4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x136C64u);
        // 0x136c68: 0xfba000d0  sqc2        $vf0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x136C68u);
        // 0x136c6c: 0xc04078a  jal         func_101E28
        SET_GPR_U32(ctx, 31, 0x136C74u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x136c70: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x136c74u)) {
        return;
    }
label_136c74:
    // 0x136c74: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136c78: 0x0  nop
    // NOP
    // 0x136c7c: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x136c7cu;
    {
        const bool branch_taken_0x136c7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x136C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136C7Cu;
        // 0x136c80: 0xc7a30090  lwc1        $f3, 0x90($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 144), 0x136c80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x136c7c) {
            ctx->pc = 0x136CB8u;
            goto label_136cb8;
        }
    }
    ctx->pc = 0x136C84u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        // 0x136c84: 0x0  nop
        // NOP
        // 0x136c88: 0x0  nop
        // NOP
        // 0x136c8c: 0x4600a883  div.s       $f2, $f21, $f0
        bb_f2 = ps2FpuDivide(ctx->fcr31, ctx->f[21], bb_f0);
        // 0x136c90: 0xc7a40094  lwc1        $f4, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), ctx->f[2] = bb_f2; ctx->pc = 0x136C90u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x136c94: 0xc7a10098  lwc1        $f1, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x136C94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x136c98: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 156), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x136C98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x136c9c: 0xe7a000dc  swc1        $f0, 0xDC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 220), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x136C9Cu); }
        // 0x136ca0: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x136ca4: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x136ca8: 0x46022102  mul.s       $f4, $f4, $f2
        bb_f4 = FPU_MUL_S(bb_f4, bb_f2);
        // 0x136cac: 0xe7a100d8  swc1        $f1, 0xD8($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 216), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136CACu); }
        // 0x136cb0: 0xe7a300d0  swc1        $f3, 0xD0($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136CB0u); }
        // 0x136cb4: 0xe7a400d4  swc1        $f4, 0xD4($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 212), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136CB4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_136cb8:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x136cb8: 0x8fa30144  lw          $v1, 0x144($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 324), ctx->pc = 0x136CB8u)))));
        // 0x136cbc: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x136CBCu));
        // 0x136cc0: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x136CC0u);
        // 0x136cc4: 0x8fa40138  lw          $a0, 0x138($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 312), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x136CC4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x136cc8: 0xc0c28d2  jal         func_30A348
    SET_GPR_U32(ctx, 31, 0x136CD0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136CC8u;
    // 0x136ccc: 0x8fa5013c  lw          $a1, 0x13C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 316), 0x136cccu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InnerProduct_0x30a348, 0x30a348u, 0x136cd0u)) {
        return;
    }
    ctx->pc = 0x136CD0u;
label_136cd0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        float bb_f0 = ctx->f[0];
        // 0x136cd0: 0x111880  sll         $v1, $s1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 2)))));
        // 0x136cd4: 0x702021  addu        $a0, $v1, $s0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 16))))));
        // 0x136cd8: 0x3a41021  addu        $v0, $sp, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r4))))));
        // 0x136cdc: 0x751821  addu        $v1, $v1, $s5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 21))))));
        // 0x136ce0: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x136CE0u); }
        // 0x136ce4: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x136CE4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x136ce8: 0x46140034  c.lt.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x136cec: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x136cf0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x136cf0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x136cf0) {
            // 0x136cf4: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[0]);
            ctx->pc = 0x136CF8u;
            goto label_136cf8;
        }
    }
    ctx->pc = 0x136CF8u;
label_136cf8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = ctx->f[0];
        // 0x136cf8: 0x8fa50110  lw          $a1, 0x110($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 272), ctx->pc = 0x136CF8u)))));
        // 0x136cfc: 0x46160000  add.s       $f0, $f0, $f22
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[22]);
        // 0x136d00: 0x26220001  addiu       $v0, $s1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x136d04: 0xa42021  addu        $a0, $a1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r4))))));
        // 0x136d08: 0x3051ffff  andi        $s1, $v0, 0xFFFF
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x136d0c: 0x2e230003  sltiu       $v1, $s1, 0x3
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r17 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
    }
    // 0x136d10: 0x1460ffab  bnez        $v1, . + 4 + (-0x55 << 2)
    ctx->pc = 0x136d10u;
    {
        const bool branch_taken_0x136d10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x136D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136D10u;
        // 0x136d14: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), bits, 0x136d14u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x136d10) {
            ctx->pc = 0x136BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136bc0;
        }
    }
    ctx->pc = 0x136D18u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = 0;
        // 0x136d18: 0x8fa20120  lw          $v0, 0x120($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 288), ctx->pc = 0x136D18u)))));
        // 0x136d1c: 0x3047ffff  andi        $a3, $v0, 0xFFFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x136d20: 0x2ce20003  sltiu       $v0, $a3, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r7 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x136d24: 0x5440ff9c  bnel        $v0, $zero, . + 4 + (-0x64 << 2)
    {
        const bool branch_taken_0x136d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x136d24) {
            // 0x136d28: 0x78100  sll         $s0, $a3, 4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
            ctx->pc = 0x136B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136b98;
        }
    }
    ctx->pc = 0x136D2Cu;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        float bb_f8 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x136d2c: 0xfba000c0  sqc2        $vf0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x136D2Cu);
        // 0x136d30: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x136D30u));
        // 0x136d34: 0xda450000  lqc2        $vf5, 0x0($s2)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x136D34u));
        // 0x136d38: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x136d3c: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D3Cu);
        // 0x136d40: 0x8fa3013c  lw          $v1, 0x13C($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 316), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D40u)))));
        // 0x136d44: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D44u));
        // 0x136d48: 0xfba400b0  sqc2        $vf4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D48u);
        // 0x136d4c: 0xc6400010  lwc1        $f0, 0x10($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x136d50: 0xc6410014  lwc1        $f1, 0x14($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D50u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x136d54: 0xc6420018  lwc1        $f2, 0x18($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x136d58: 0xc6430020  lwc1        $f3, 0x20($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D58u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x136d5c: 0xc6440024  lwc1        $f4, 0x24($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x136d60: 0xc6450028  lwc1        $f5, 0x28($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 40), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D60u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x136d64: 0xc6460030  lwc1        $f6, 0x30($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D64u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x136d68: 0xc6470034  lwc1        $f7, 0x34($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D68u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x136d6c: 0xc6480038  lwc1        $f8, 0x38($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f8 = f; }
        // 0x136d70: 0xe7a00080  swc1        $f0, 0x80($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D70u); }
        // 0x136d74: 0xe7a10084  swc1        $f1, 0x84($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D74u); }
        // 0x136d78: 0xe7a20088  swc1        $f2, 0x88($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D78u); }
        // 0x136d7c: 0xe7a30090  swc1        $f3, 0x90($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D7Cu); }
        // 0x136d80: 0xe7a40094  swc1        $f4, 0x94($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D80u); }
        // 0x136d84: 0xe7a50098  swc1        $f5, 0x98($sp)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D84u); }
        // 0x136d88: 0xe7a600a0  swc1        $f6, 0xA0($sp)
        { float f = bb_f6; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D88u); }
        // 0x136d8c: 0xe7a700a4  swc1        $f7, 0xA4($sp)
        { float f = bb_f7; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D8Cu); }
        // 0x136d90: 0xe7a800a8  swc1        $f8, 0xA8($sp)
        { float f = bb_f8; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D90u); }
        // 0x136d94: 0xfba000e0  sqc2        $vf0, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x136D94u);
        // 0x136d98: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x136d9c: 0xc04078a  jal         func_101E28
        SET_GPR_U32(ctx, 31, 0x136DA4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[8] = bb_f8;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x136da0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x136da4u)) {
        return;
    }
label_136da4:
    // 0x136da4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136da8: 0x0  nop
    // NOP
    // 0x136dac: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x136dacu;
    {
        const bool branch_taken_0x136dac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x136DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136DACu;
        // 0x136db0: 0xc7a40080  lwc1        $f4, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 128), 0x136db0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x136dac) {
            ctx->pc = 0x136DF0u;
            goto label_136df0;
        }
    }
    ctx->pc = 0x136DB4u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = ctx->f[4];
        // 0x136db4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x136db8: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x136dbc: 0x0  nop
        // NOP
        // 0x136dc0: 0x0  nop
        // NOP
        // 0x136dc4: 0x46000843  div.s       $f1, $f1, $f0
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f0);
        // 0x136dc8: 0xc7a30084  lwc1        $f3, 0x84($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x136DC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x136dcc: 0xc7a20088  lwc1        $f2, 0x88($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x136DCCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x136dd0: 0xc7a0008c  lwc1        $f0, 0x8C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 140), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x136DD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x136dd4: 0xe7a000ec  swc1        $f0, 0xEC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 236), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x136DD4u); }
        // 0x136dd8: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x136ddc: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x136de0: 0x460118c2  mul.s       $f3, $f3, $f1
        bb_f3 = FPU_MUL_S(bb_f3, bb_f1);
        // 0x136de4: 0xe7a200e8  swc1        $f2, 0xE8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 232), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136DE4u); }
        // 0x136de8: 0xe7a400e0  swc1        $f4, 0xE0($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136DE8u); }
        // 0x136dec: 0xe7a300e4  swc1        $f3, 0xE4($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 228), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136DECu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_136df0:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x136df0: 0x8fa40148  lw          $a0, 0x148($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), ctx->pc = 0x136DF0u)))));
        // 0x136df4: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x136DF4u));
        // 0x136df8: 0xfba400d0  sqc2        $vf4, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x136DF8u);
        // 0x136dfc: 0x8fa50144  lw          $a1, 0x144($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 324), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x136DFCu));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x136e00: 0xc0c28d2  jal         func_30A348
    SET_GPR_U32(ctx, 31, 0x136E08u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136E00u;
    // 0x136e04: 0x8fa40138  lw          $a0, 0x138($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 312), 0x136e04u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InnerProduct_0x30a348, 0x30a348u, 0x136e08u)) {
        return;
    }
label_136e08:
    // 0x136e08: 0x46000586  mov.s       $f22, $f0
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x136e0c: 0xfba000f0  sqc2        $vf0, 0xF0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[0]), 0x136e0cu);
    // 0x136e10: 0xc04078a  jal         func_101E28
    SET_GPR_U32(ctx, 31, 0x136E18u);
    // 0x136e14: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x136e18u)) {
        return;
    }
label_136e18:
    // 0x136e18: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136e1c: 0x0  nop
    // NOP
    // 0x136e20: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x136e20u;
    {
        const bool branch_taken_0x136e20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x136E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136E20u;
        // 0x136e24: 0xc7a40090  lwc1        $f4, 0x90($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 144), 0x136e24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x136e20) {
            ctx->pc = 0x136E64u;
            goto label_136e64;
        }
    }
    ctx->pc = 0x136E28u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = ctx->f[4];
        // 0x136e28: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x136e2c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x136e30: 0x0  nop
        // NOP
        // 0x136e34: 0x0  nop
        // NOP
        // 0x136e38: 0x46000843  div.s       $f1, $f1, $f0
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f0);
        // 0x136e3c: 0xc7a30094  lwc1        $f3, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x136E3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x136e40: 0xc7a20098  lwc1        $f2, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x136E40u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x136e44: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 156), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x136E44u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x136e48: 0xe7a000fc  swc1        $f0, 0xFC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 252), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x136E48u); }
        // 0x136e4c: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x136e50: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x136e54: 0x460118c2  mul.s       $f3, $f3, $f1
        bb_f3 = FPU_MUL_S(bb_f3, bb_f1);
        // 0x136e58: 0xe7a200f8  swc1        $f2, 0xF8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 248), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136E58u); }
        // 0x136e5c: 0xe7a400f0  swc1        $f4, 0xF0($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136E5Cu); }
        // 0x136e60: 0xe7a300f4  swc1        $f3, 0xF4($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 244), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136E60u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_136e64:
    {
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x136e64: 0x8fa5014c  lw          $a1, 0x14C($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 332), ctx->pc = 0x136E64u)))));
        // 0x136e68: 0xd8a40000  lqc2        $vf4, 0x0($a1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x136E68u));
        // 0x136e6c: 0xfba400e0  sqc2        $vf4, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x136E6Cu);
        // 0x136e70: 0x8fa50148  lw          $a1, 0x148($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x136E70u)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x136e74: 0xc0c28d2  jal         func_30A348
    SET_GPR_U32(ctx, 31, 0x136E7Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136E74u;
    // 0x136e78: 0x8fa40138  lw          $a0, 0x138($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 312), 0x136e78u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InnerProduct_0x30a348, 0x30a348u, 0x136e7cu)) {
        return;
    }
label_136e7c:
    // 0x136e7c: 0x46000546  mov.s       $f21, $f0
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x136e80: 0xfba00100  sqc2        $vf0, 0x100($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[0]), 0x136e80u);
    // 0x136e84: 0xc04078a  jal         func_101E28
    SET_GPR_U32(ctx, 31, 0x136E8Cu);
    // 0x136e88: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x136e8cu)) {
        return;
    }
label_136e8c:
    // 0x136e8c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136e90: 0x0  nop
    // NOP
    // 0x136e94: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x136e94u;
    {
        const bool branch_taken_0x136e94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x136E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136E94u;
        // 0x136e98: 0xc7a300a4  lwc1        $f3, 0xA4($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 164), 0x136e98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x136e94) {
            ctx->pc = 0x136ED8u;
            goto label_136ed8;
        }
    }
    ctx->pc = 0x136E9Cu;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        // 0x136e9c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x136ea0: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x136ea4: 0xc7a400a0  lwc1        $f4, 0xA0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x136EA4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x136ea8: 0x0  nop
        // NOP
        // 0x136eac: 0x0  nop
        // NOP
        // 0x136eb0: 0x46000843  div.s       $f1, $f1, $f0
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f0);
        // 0x136eb4: 0xc7a200a8  lwc1        $f2, 0xA8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[4] = bb_f4; ctx->pc = 0x136EB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x136eb8: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 172), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x136EB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x136ebc: 0xe7a0010c  swc1        $f0, 0x10C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 268), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x136EBCu); }
        // 0x136ec0: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x136ec4: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x136ec8: 0x460118c2  mul.s       $f3, $f3, $f1
        bb_f3 = FPU_MUL_S(bb_f3, bb_f1);
        // 0x136ecc: 0xe7a20108  swc1        $f2, 0x108($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136ECCu); }
        // 0x136ed0: 0xe7a40100  swc1        $f4, 0x100($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136ED0u); }
        // 0x136ed4: 0xe7a30104  swc1        $f3, 0x104($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 260), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136ED4u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_136ed8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x136ed8: 0x8fa20150  lw          $v0, 0x150($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), ctx->pc = 0x136ED8u)))));
        // 0x136edc: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x136EDCu));
        // 0x136ee0: 0xfba400f0  sqc2        $vf4, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x136EE0u);
        // 0x136ee4: 0x8fa5014c  lw          $a1, 0x14C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 332), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x136EE4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x136ee8: 0xc0c28d2  jal         func_30A348
    SET_GPR_U32(ctx, 31, 0x136EF0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136EE8u;
    // 0x136eec: 0x8fa40138  lw          $a0, 0x138($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 312), 0x136eecu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InnerProduct_0x30a348, 0x30a348u, 0x136ef0u)) {
        return;
    }
    ctx->pc = 0x136EF0u;
label_136ef0:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x136ef0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x136ef4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x136ef8: 0x4600a186  mov.s       $f6, $f20
        ctx->f[6] = FPU_MOV_S(ctx->f[20]);
        // 0x136efc: 0x8fa3013c  lw          $v1, 0x13C($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 316), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x136EFCu)))));
        // 0x136f00: 0x382d  daddu       $a3, $zero, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x136f04: 0xe7a000c8  swc1        $f0, 0xC8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 200), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x136F04u); }
        // 0x136f08: 0xe7b600c0  swc1        $f22, 0xC0($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x136F08u); }
        // 0x136f0c: 0xe7b500c4  swc1        $f21, 0xC4($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 196), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x136F0Cu); }
        // 0x136f10: 0x8fa90140  lw          $t1, 0x140($sp)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x136F10u));
        // 0x136f14: 0x8fa80114  lw          $t0, 0x114($sp)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 276), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x136F14u));
        // 0x136f18: 0x8fa60118  lw          $a2, 0x118($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x136F18u));
        // 0x136f1c: 0x8fa50110  lw          $a1, 0x110($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x136F1Cu));
        // 0x136f20: 0xe461000c  swc1        $f1, 0xC($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x136F20u); }
        // 0x136f24: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x136F24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x136f28: 0xc7a100c4  lwc1        $f1, 0xC4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 196), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x136F28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x136f2c: 0xc7a200c8  lwc1        $f2, 0xC8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 200), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x136F2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x136f30: 0xe7a000b0  swc1        $f0, 0xB0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x136F30u); }
        // 0x136f34: 0xe7a100b4  swc1        $f1, 0xB4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 180), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x136F34u); }
        // 0x136f38: 0xe7a200b8  swc1        $f2, 0xB8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x136F38u); }
        // 0x136f3c: 0x71900  sll         $v1, $a3, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 4)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_136f40:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x136f40: 0xc6620050  lwc1        $f2, 0x50($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 80), ctx->pc = 0x136F40u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x136f44: 0xa31021  addu        $v0, $a1, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r3))))));
        // 0x136f48: 0x1032021  addu        $a0, $t0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 8), static_cast<uint32_t>(bb_r3))))));
        // 0x136f4c: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[2] = bb_f2; ctx->pc = 0x136F4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x136f50: 0xc31821  addu        $v1, $a2, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), static_cast<uint32_t>(bb_r3))))));
        // 0x136f54: 0xc4830000  lwc1        $f3, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x136F54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x136f58: 0x71080  sll         $v0, $a3, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 7), 2)))));
        // 0x136f5c: 0xc6610054  lwc1        $f1, 0x54($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x136F5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x136f60: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x136f64: 0xc4640000  lwc1        $f4, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x136F64u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x136f68: 0x5d2021  addu        $a0, $v0, $sp
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 29))))));
        // 0x136f6c: 0x46030842  mul.s       $f1, $f1, $f3
        bb_f1 = FPU_MUL_S(bb_f1, bb_f3);
        // 0x136f70: 0xc6600058  lwc1        $f0, 0x58($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 88), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136F70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x136f74: 0xc48300b0  lwc1        $f3, 0xB0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 176), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136F74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x136f78: 0x1221021  addu        $v0, $t1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 9), static_cast<uint32_t>(bb_r2))))));
        // 0x136f7c: 0x46040002  mul.s       $f0, $f0, $f4
        bb_f0 = FPU_MUL_S(bb_f0, bb_f4);
        // 0x136f80: 0xc4450000  lwc1        $f5, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x136F80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
        // 0x136f84: 0x46011080  add.s       $f2, $f2, $f1
        bb_f2 = FPU_ADD_S(bb_f2, bb_f1);
        // 0x136f88: 0x46061834  c.lt.s      $f3, $f6
        ctx->fcr31 = (FPU_C_OLT_S(bb_f3, ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x136f8c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
    // 0x136f90: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x136f90 = (!(ctx->fcr31 & 0x800000));
        // 0x136f94: 0x46001100  add.s       $f4, $f2, $f0 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        if (branch_taken_0x136f90) {
            ctx->pc = 0x136F9Cu;
            goto label_136f9c;
        }
    }
    // 0x136f98: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x136f98u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
label_136f9c:
    {
        float bb_f1 = 0.0f;
        // 0x136f9c: 0x46042840  add.s       $f1, $f5, $f4
        bb_f1 = FPU_ADD_S(ctx->f[5], ctx->f[4]);
        // 0x136fa0: 0x46030834  c.lt.s      $f1, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x136fa4: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x136fa8: 0x450101a1  bc1t        . + 4 + (0x1A1 << 2)
    {
        const bool branch_taken_0x136fa8 = ((ctx->fcr31 & 0x800000));
        // 0x136fac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x136fa8) {
            ctx->pc = 0x137630u;
            goto label_137630;
        }
    }
    ctx->pc = 0x136FB0u;
    {
        float bb_f0 = 0.0f;
        // 0x136fb0: 0xc6800000  lwc1        $f0, 0x0($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x136FB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x136fb4: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x136fb8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x136fbc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x136fbcu;
    {
        const bool branch_taken_0x136fbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x136fbc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136FBCu;
            // 0x136fc0: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 0), bits, 0x136fc0u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x136FC4u;
            goto label_136fc4;
        }
    }
    ctx->pc = 0x136FC4u;
label_136fc4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x136fc4: 0x24e20001  addiu       $v0, $a3, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x136fc8: 0x3047ffff  andi        $a3, $v0, 0xFFFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x136fcc: 0x2ce30003  sltiu       $v1, $a3, 0x3
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r7 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x136fd0: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    {
        const bool branch_taken_0x136fd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x136fd4: 0x71900  sll         $v1, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        if (branch_taken_0x136fd0) {
            ctx->pc = 0x136F40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136f40;
        }
    }
    ctx->pc = 0x136FD8u;
    {
        uint64_t bb_r7 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x136fd8: 0xc7aa00b0  lwc1        $f10, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x136FD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
        // 0x136fdc: 0x382d  daddu       $a3, $zero, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x136fe0: 0x8fad0110  lw          $t5, 0x110($sp)
        SET_GPR_S32(ctx, 13, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x136FE0u));
        // 0x136fe4: 0x27ac0050  addiu       $t4, $sp, 0x50
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x136fe8: 0xc7a900b4  lwc1        $f9, 0xB4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 180), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x136FE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
        // 0x136fec: 0x27ab0060  addiu       $t3, $sp, 0x60
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96));
        // 0x136ff0: 0xc7a800b8  lwc1        $f8, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x136FF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
        // 0x136ff4: 0x266a0050  addiu       $t2, $s3, 0x50
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
        // 0x136ff8: 0x44805800  mtc1        $zero, $f11
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
        // 0x136ffc: 0x27a90010  addiu       $t1, $sp, 0x10
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x137000: 0x27a80020  addiu       $t0, $sp, 0x20
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x137004: 0x71880  sll         $v1, $a3, 2
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(static_cast<uint32_t>(bb_r7), 2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_137008:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        // 0x137008: 0xc6450050  lwc1        $f5, 0x50($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), ctx->pc = 0x137008u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x13700c: 0x3a31021  addu        $v0, $sp, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r3))))));
        // 0x137010: 0x1232021  addu        $a0, $t1, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 9), static_cast<uint32_t>(bb_r3))))));
        // 0x137014: 0xc4420000  lwc1        $f2, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[5] = bb_f5; ctx->pc = 0x137014u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x137018: 0x1032821  addu        $a1, $t0, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 8), static_cast<uint32_t>(bb_r3))))));
        // 0x13701c: 0xc4800000  lwc1        $f0, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->pc = 0x13701Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x137020: 0x1a33021  addu        $a2, $t5, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 13), static_cast<uint32_t>(bb_r3))))));
        // 0x137024: 0x46025082  mul.s       $f2, $f10, $f2
        bb_f2 = FPU_MUL_S(ctx->f[10], bb_f2);
        // 0x137028: 0xc4a30000  lwc1        $f3, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->pc = 0x137028u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x13702c: 0x46004802  mul.s       $f0, $f9, $f0
        bb_f0 = FPU_MUL_S(ctx->f[9], bb_f0);
        // 0x137030: 0x1831021  addu        $v0, $t4, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 12), static_cast<uint32_t>(bb_r3))))));
        // 0x137034: 0xc4c60000  lwc1        $f6, 0x0($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->pc = 0x137034u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x137038: 0x460340c2  mul.s       $f3, $f8, $f3
        bb_f3 = FPU_MUL_S(ctx->f[8], bb_f3);
        // 0x13703c: 0xc4470000  lwc1        $f7, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x13703Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x137040: 0x1632021  addu        $a0, $t3, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 11), static_cast<uint32_t>(bb_r3))))));
        // 0x137044: 0x46001080  add.s       $f2, $f2, $f0
        bb_f2 = FPU_ADD_S(bb_f2, bb_f0);
        // 0x137048: 0xc6410054  lwc1        $f1, 0x54($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137048u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13704c: 0x46062942  mul.s       $f5, $f5, $f6
        bb_f5 = FPU_MUL_S(bb_f5, bb_f6);
        // 0x137050: 0xc4840000  lwc1        $f4, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137050u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x137054: 0x46070842  mul.s       $f1, $f1, $f7
        bb_f1 = FPU_MUL_S(bb_f1, bb_f7);
        // 0x137058: 0xc6400058  lwc1        $f0, 0x58($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 88), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137058u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13705c: 0x46031080  add.s       $f2, $f2, $f3
        bb_f2 = FPU_ADD_S(bb_f2, bb_f3);
        // 0x137060: 0x1431821  addu        $v1, $t2, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 10), static_cast<uint32_t>(bb_r3))))));
        // 0x137064: 0x46040002  mul.s       $f0, $f0, $f4
        bb_f0 = FPU_MUL_S(bb_f0, bb_f4);
        // 0x137068: 0x46012940  add.s       $f5, $f5, $f1
        bb_f5 = FPU_ADD_S(bb_f5, bb_f1);
        // 0x13706c: 0xc4640000  lwc1        $f4, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x13706Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x137070: 0x460b1034  c.lt.s      $f2, $f11
        ctx->fcr31 = (FPU_C_OLT_S(bb_f2, ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137074: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
    }
    // 0x137078: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x137078 = (!(ctx->fcr31 & 0x800000));
        // 0x13707c: 0x46002940  add.s       $f5, $f5, $f0 (Delay Slot)
        ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
        if (branch_taken_0x137078) {
            ctx->pc = 0x137084u;
            goto label_137084;
        }
    }
    // 0x137080: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x137080u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_137084:
    {
        float bb_f1 = 0.0f;
        // 0x137084: 0x46042840  add.s       $f1, $f5, $f4
        bb_f1 = FPU_ADD_S(ctx->f[5], ctx->f[4]);
        // 0x137088: 0x46020834  c.lt.s      $f1, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x13708c: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x137090: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x137090 = ((ctx->fcr31 & 0x800000));
        // 0x137094: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x137090) {
            ctx->pc = 0x13709Cu;
            goto label_13709c;
        }
    }
    // 0x137098: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13709c:
    // 0x13709c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13709cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1370a0: 0x14400163  bnez        $v0, . + 4 + (0x163 << 2)
    {
        const bool branch_taken_0x1370a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1370a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1370a0) {
            ctx->pc = 0x137630u;
            goto label_137630;
        }
    }
    ctx->pc = 0x1370A8u;
    {
        float bb_f0 = 0.0f;
        // 0x1370a8: 0xc6800000  lwc1        $f0, 0x0($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x1370A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1370ac: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1370b0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x1370b4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1370b4u;
    {
        const bool branch_taken_0x1370b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1370b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1370B4u;
            // 0x1370b8: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 0), bits, 0x1370b8u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1370BCu;
            goto label_1370bc;
        }
    }
    ctx->pc = 0x1370BCu;
label_1370bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1370bc: 0x24e20001  addiu       $v0, $a3, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x1370c0: 0x3047ffff  andi        $a3, $v0, 0xFFFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x1370c4: 0x2ce30003  sltiu       $v1, $a3, 0x3
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r7 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1370c8: 0x5460ffcf  bnel        $v1, $zero, . + 4 + (-0x31 << 2)
    {
        const bool branch_taken_0x1370c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1370c8) {
            // 0x1370cc: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
            ctx->pc = 0x137008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137008;
        }
    }
    ctx->pc = 0x1370D0u;
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        float bb_f9 = 0.0f;
        // 0x1370d0: 0xc7a10010  lwc1        $f1, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1370D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1370d4: 0xc7a30020  lwc1        $f3, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[1] = bb_f1; ctx->pc = 0x1370D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1370d8: 0xc7a200b8  lwc1        $f2, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x1370D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1370dc: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 180), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1370DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1370e0: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x1370e4: 0xc6440054  lwc1        $f4, 0x54($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1370E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x1370e8: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x1370ec: 0xc7a10060  lwc1        $f1, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1370ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1370f0: 0xc6430058  lwc1        $f3, 0x58($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1370F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1370f4: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x1370f8: 0xc7a60050  lwc1        $f6, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1370F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x1370fc: 0x460011c1  sub.s       $f7, $f2, $f0
        bb_f7 = FPU_SUB_S(bb_f2, bb_f0);
        // 0x137100: 0xc7a50048  lwc1        $f5, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137100u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x137104: 0xc6610054  lwc1        $f1, 0x54($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137104u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x137108: 0x460618c2  mul.s       $f3, $f3, $f6
        bb_f3 = FPU_MUL_S(bb_f3, bb_f6);
        // 0x13710c: 0xc6600058  lwc1        $f0, 0x58($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x13710Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x137110: 0xc7a20044  lwc1        $f2, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137110u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x137114: 0x46050842  mul.s       $f1, $f1, $f5
        bb_f1 = FPU_MUL_S(bb_f1, bb_f5);
        // 0x137118: 0x44804800  mtc1        $zero, $f9
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f9, &bits, sizeof(bits)); }
        // 0x13711c: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x137120: 0x46093834  c.lt.s      $f7, $f9
        ctx->fcr31 = (FPU_C_OLT_S(bb_f7, bb_f9)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137124: 0x46032140  add.s       $f5, $f4, $f3
        bb_f5 = FPU_ADD_S(bb_f4, bb_f3);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[9] = bb_f9;
    }
    // 0x137128: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x137128 = (!(ctx->fcr31 & 0x800000));
        // 0x13712c: 0x46000900  add.s       $f4, $f1, $f0 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x137128) {
            ctx->pc = 0x137134u;
            goto label_137134;
        }
    }
    // 0x137130: 0x460039c7  neg.s       $f7, $f7
    ctx->pc = 0x137130u;
    ctx->f[7] = FPU_NEG_S(ctx->f[7]);
label_137134:
    {
        float bb_f1 = 0.0f;
        // 0x137134: 0x46042840  add.s       $f1, $f5, $f4
        bb_f1 = FPU_ADD_S(ctx->f[5], ctx->f[4]);
        // 0x137138: 0x46070834  c.lt.s      $f1, $f7
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x13713c: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x137140: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x137140 = ((ctx->fcr31 & 0x800000));
        // 0x137144: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x137140) {
            ctx->pc = 0x13714Cu;
            goto label_13714c;
        }
    }
    // 0x137148: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13714c:
    // 0x13714c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13714cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137150: 0x54400137  bnel        $v0, $zero, . + 4 + (0x137 << 2)
    {
        const bool branch_taken_0x137150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x137150) {
            // 0x137154: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x137630u;
            goto label_137630;
        }
    }
    ctx->pc = 0x137158u;
    {
        float bb_f0 = 0.0f;
        // 0x137158: 0xc6800000  lwc1        $f0, 0x0($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x137158u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13715c: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137160: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x137164: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x137164u;
    {
        const bool branch_taken_0x137164 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x137164) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x137164u;
            // 0x137168: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 0), bits, 0x137168u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x13716Cu;
            goto label_13716c;
        }
    }
    ctx->pc = 0x13716Cu;
label_13716c:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        // 0x13716c: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x13716Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x137170: 0xc7a30024  lwc1        $f3, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[1] = bb_f1; ctx->pc = 0x137170u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x137174: 0xc7a200b8  lwc1        $f2, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x137174u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x137178: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 180), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x137178u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13717c: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x137180: 0xc6440054  lwc1        $f4, 0x54($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x137180u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x137184: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x137188: 0xc7a10064  lwc1        $f1, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x137188u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13718c: 0xc6430058  lwc1        $f3, 0x58($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x13718Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x137190: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x137194: 0xc7a60054  lwc1        $f6, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x137194u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x137198: 0x460011c1  sub.s       $f7, $f2, $f0
        bb_f7 = FPU_SUB_S(bb_f2, bb_f0);
        // 0x13719c: 0xc7a50048  lwc1        $f5, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x13719Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x1371a0: 0xc6610050  lwc1        $f1, 0x50($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x1371A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1371a4: 0x460618c2  mul.s       $f3, $f3, $f6
        bb_f3 = FPU_MUL_S(bb_f3, bb_f6);
        // 0x1371a8: 0xc6600058  lwc1        $f0, 0x58($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x1371A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1371ac: 0xc7a20040  lwc1        $f2, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x1371ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1371b0: 0x46050842  mul.s       $f1, $f1, $f5
        bb_f1 = FPU_MUL_S(bb_f1, bb_f5);
        // 0x1371b4: 0x46093834  c.lt.s      $f7, $f9
        ctx->fcr31 = (FPU_C_OLT_S(bb_f7, ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1371b8: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x1371bc: 0x46032140  add.s       $f5, $f4, $f3
        bb_f5 = FPU_ADD_S(bb_f4, bb_f3);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
    }
    // 0x1371c0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1371c0 = (!(ctx->fcr31 & 0x800000));
        // 0x1371c4: 0x46000900  add.s       $f4, $f1, $f0 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x1371c0) {
            ctx->pc = 0x1371CCu;
            goto label_1371cc;
        }
    }
    // 0x1371c8: 0x460039c7  neg.s       $f7, $f7
    ctx->pc = 0x1371c8u;
    ctx->f[7] = FPU_NEG_S(ctx->f[7]);
label_1371cc:
    {
        float bb_f1 = 0.0f;
        // 0x1371cc: 0x46042840  add.s       $f1, $f5, $f4
        bb_f1 = FPU_ADD_S(ctx->f[5], ctx->f[4]);
        // 0x1371d0: 0x46070834  c.lt.s      $f1, $f7
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1371d4: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x1371d8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1371d8 = ((ctx->fcr31 & 0x800000));
        // 0x1371dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1371d8) {
            ctx->pc = 0x1371E4u;
            goto label_1371e4;
        }
    }
    // 0x1371e0: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1371e4:
    // 0x1371e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1371e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1371e8: 0x54400111  bnel        $v0, $zero, . + 4 + (0x111 << 2)
    {
        const bool branch_taken_0x1371e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1371e8) {
            // 0x1371ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x137630u;
            goto label_137630;
        }
    }
    ctx->pc = 0x1371F0u;
    {
        float bb_f0 = 0.0f;
        // 0x1371f0: 0xc6800000  lwc1        $f0, 0x0($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x1371F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1371f4: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1371f8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x1371fc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1371fcu;
    {
        const bool branch_taken_0x1371fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1371fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1371FCu;
            // 0x137200: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 0), bits, 0x137200u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x137204u;
            goto label_137204;
        }
    }
    ctx->pc = 0x137204u;
label_137204:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        // 0x137204: 0xc7a10018  lwc1        $f1, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x137204u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x137208: 0xc7a30028  lwc1        $f3, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[1] = bb_f1; ctx->pc = 0x137208u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x13720c: 0xc7a200b8  lwc1        $f2, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x13720Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x137210: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 180), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x137210u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x137214: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x137218: 0xc6440054  lwc1        $f4, 0x54($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x137218u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x13721c: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x137220: 0xc7a10068  lwc1        $f1, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x137220u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x137224: 0xc6430058  lwc1        $f3, 0x58($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x137224u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x137228: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x13722c: 0xc7a60058  lwc1        $f6, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x13722Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x137230: 0x460011c1  sub.s       $f7, $f2, $f0
        bb_f7 = FPU_SUB_S(bb_f2, bb_f0);
        // 0x137234: 0xc7a50044  lwc1        $f5, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137234u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x137238: 0xc6610050  lwc1        $f1, 0x50($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137238u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13723c: 0x460618c2  mul.s       $f3, $f3, $f6
        bb_f3 = FPU_MUL_S(bb_f3, bb_f6);
        // 0x137240: 0xc6600054  lwc1        $f0, 0x54($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137240u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x137244: 0xc7a20040  lwc1        $f2, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137244u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x137248: 0x46050842  mul.s       $f1, $f1, $f5
        bb_f1 = FPU_MUL_S(bb_f1, bb_f5);
        // 0x13724c: 0x46093834  c.lt.s      $f7, $f9
        ctx->fcr31 = (FPU_C_OLT_S(bb_f7, ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137250: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x137254: 0x46032140  add.s       $f5, $f4, $f3
        bb_f5 = FPU_ADD_S(bb_f4, bb_f3);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
    }
    // 0x137258: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x137258 = (!(ctx->fcr31 & 0x800000));
        // 0x13725c: 0x46000900  add.s       $f4, $f1, $f0 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x137258) {
            ctx->pc = 0x137264u;
            goto label_137264;
        }
    }
    // 0x137260: 0x460039c7  neg.s       $f7, $f7
    ctx->pc = 0x137260u;
    ctx->f[7] = FPU_NEG_S(ctx->f[7]);
label_137264:
    {
        float bb_f1 = 0.0f;
        // 0x137264: 0x46042840  add.s       $f1, $f5, $f4
        bb_f1 = FPU_ADD_S(ctx->f[5], ctx->f[4]);
        // 0x137268: 0x46070834  c.lt.s      $f1, $f7
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x13726c: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x137270: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x137270 = ((ctx->fcr31 & 0x800000));
        // 0x137274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x137270) {
            ctx->pc = 0x13727Cu;
            goto label_13727c;
        }
    }
    // 0x137278: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13727c:
    // 0x13727c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13727cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137280: 0x544000eb  bnel        $v0, $zero, . + 4 + (0xEB << 2)
    {
        const bool branch_taken_0x137280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x137280) {
            // 0x137284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x137630u;
            goto label_137630;
        }
    }
    ctx->pc = 0x137288u;
    {
        float bb_f0 = 0.0f;
        // 0x137288: 0xc6800000  lwc1        $f0, 0x0($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x137288u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13728c: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137290: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x137294: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x137294u;
    {
        const bool branch_taken_0x137294 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x137294) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x137294u;
            // 0x137298: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 0), bits, 0x137298u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x13729Cu;
            goto label_13729c;
        }
    }
    ctx->pc = 0x13729Cu;
label_13729c:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        // 0x13729c: 0xc7a10020  lwc1        $f1, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x13729Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1372a0: 0xc7a30000  lwc1        $f3, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[1] = bb_f1; ctx->pc = 0x1372A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1372a4: 0xc7a200b0  lwc1        $f2, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x1372A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1372a8: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1372A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1372ac: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x1372b0: 0xc6440050  lwc1        $f4, 0x50($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1372B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x1372b4: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x1372b8: 0xc7a10060  lwc1        $f1, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1372B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1372bc: 0xc6430058  lwc1        $f3, 0x58($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1372BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1372c0: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x1372c4: 0xc7a60040  lwc1        $f6, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1372C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x1372c8: 0x460011c1  sub.s       $f7, $f2, $f0
        bb_f7 = FPU_SUB_S(bb_f2, bb_f0);
        // 0x1372cc: 0xc7a50058  lwc1        $f5, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x1372CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x1372d0: 0xc6610054  lwc1        $f1, 0x54($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x1372D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1372d4: 0x460618c2  mul.s       $f3, $f3, $f6
        bb_f3 = FPU_MUL_S(bb_f3, bb_f6);
        // 0x1372d8: 0xc6600058  lwc1        $f0, 0x58($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x1372D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1372dc: 0xc7a20054  lwc1        $f2, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x1372DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1372e0: 0x46050842  mul.s       $f1, $f1, $f5
        bb_f1 = FPU_MUL_S(bb_f1, bb_f5);
        // 0x1372e4: 0x46093834  c.lt.s      $f7, $f9
        ctx->fcr31 = (FPU_C_OLT_S(bb_f7, ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1372e8: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x1372ec: 0x46032140  add.s       $f5, $f4, $f3
        bb_f5 = FPU_ADD_S(bb_f4, bb_f3);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
    }
    // 0x1372f0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1372f0 = (!(ctx->fcr31 & 0x800000));
        // 0x1372f4: 0x46000900  add.s       $f4, $f1, $f0 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x1372f0) {
            ctx->pc = 0x1372FCu;
            goto label_1372fc;
        }
    }
    // 0x1372f8: 0x460039c7  neg.s       $f7, $f7
    ctx->pc = 0x1372f8u;
    ctx->f[7] = FPU_NEG_S(ctx->f[7]);
label_1372fc:
    {
        float bb_f1 = 0.0f;
        // 0x1372fc: 0x46042840  add.s       $f1, $f5, $f4
        bb_f1 = FPU_ADD_S(ctx->f[5], ctx->f[4]);
        // 0x137300: 0x46070834  c.lt.s      $f1, $f7
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137304: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x137308: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x137308 = ((ctx->fcr31 & 0x800000));
        // 0x13730c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x137308) {
            ctx->pc = 0x137314u;
            goto label_137314;
        }
    }
    // 0x137310: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_137314:
    // 0x137314: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137318: 0x544000c5  bnel        $v0, $zero, . + 4 + (0xC5 << 2)
    {
        const bool branch_taken_0x137318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x137318) {
            // 0x13731c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x137630u;
            goto label_137630;
        }
    }
    ctx->pc = 0x137320u;
    {
        float bb_f0 = 0.0f;
        // 0x137320: 0xc6800000  lwc1        $f0, 0x0($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x137320u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x137324: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137328: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x13732c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x13732cu;
    {
        const bool branch_taken_0x13732c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13732c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13732Cu;
            // 0x137330: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 0), bits, 0x137330u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x137334u;
            goto label_137334;
        }
    }
    ctx->pc = 0x137334u;
label_137334:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        // 0x137334: 0xc7a10024  lwc1        $f1, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->pc = 0x137334u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x137338: 0xc7a30004  lwc1        $f3, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->f[1] = bb_f1; ctx->pc = 0x137338u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x13733c: 0xc7a200b0  lwc1        $f2, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x13733Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x137340: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x137340u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x137344: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x137348: 0xc6440050  lwc1        $f4, 0x50($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x137348u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x13734c: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x137350: 0xc7a10064  lwc1        $f1, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x137350u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x137354: 0xc6430058  lwc1        $f3, 0x58($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x137354u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x137358: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x13735c: 0xc7a60044  lwc1        $f6, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x13735Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x137360: 0x460011c1  sub.s       $f7, $f2, $f0
        bb_f7 = FPU_SUB_S(bb_f2, bb_f0);
        // 0x137364: 0xc7a50058  lwc1        $f5, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137364u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x137368: 0xc6610050  lwc1        $f1, 0x50($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137368u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13736c: 0x460618c2  mul.s       $f3, $f3, $f6
        bb_f3 = FPU_MUL_S(bb_f3, bb_f6);
        // 0x137370: 0xc6600058  lwc1        $f0, 0x58($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137370u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x137374: 0xc7a20050  lwc1        $f2, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137374u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x137378: 0x46050842  mul.s       $f1, $f1, $f5
        bb_f1 = FPU_MUL_S(bb_f1, bb_f5);
        // 0x13737c: 0x46093834  c.lt.s      $f7, $f9
        ctx->fcr31 = (FPU_C_OLT_S(bb_f7, ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137380: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x137384: 0x46032140  add.s       $f5, $f4, $f3
        bb_f5 = FPU_ADD_S(bb_f4, bb_f3);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
    }
    // 0x137388: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x137388 = (!(ctx->fcr31 & 0x800000));
        // 0x13738c: 0x46000900  add.s       $f4, $f1, $f0 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x137388) {
            ctx->pc = 0x137394u;
            goto label_137394;
        }
    }
    // 0x137390: 0x460039c7  neg.s       $f7, $f7
    ctx->pc = 0x137390u;
    ctx->f[7] = FPU_NEG_S(ctx->f[7]);
label_137394:
    {
        float bb_f1 = 0.0f;
        // 0x137394: 0x46042840  add.s       $f1, $f5, $f4
        bb_f1 = FPU_ADD_S(ctx->f[5], ctx->f[4]);
        // 0x137398: 0x46070834  c.lt.s      $f1, $f7
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x13739c: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x1373a0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1373a0 = ((ctx->fcr31 & 0x800000));
        // 0x1373a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1373a0) {
            ctx->pc = 0x1373ACu;
            goto label_1373ac;
        }
    }
    // 0x1373a8: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1373ac:
    // 0x1373ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1373acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1373b0: 0x5440009f  bnel        $v0, $zero, . + 4 + (0x9F << 2)
    {
        const bool branch_taken_0x1373b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1373b0) {
            // 0x1373b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x137630u;
            goto label_137630;
        }
    }
    ctx->pc = 0x1373B8u;
    {
        float bb_f0 = 0.0f;
        // 0x1373b8: 0xc6800000  lwc1        $f0, 0x0($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x1373B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1373bc: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1373c0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x1373c4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1373c4u;
    {
        const bool branch_taken_0x1373c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1373c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1373C4u;
            // 0x1373c8: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 0), bits, 0x1373c8u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1373CCu;
            goto label_1373cc;
        }
    }
    ctx->pc = 0x1373CCu;
label_1373cc:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        // 0x1373cc: 0xc7a10028  lwc1        $f1, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x1373CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1373d0: 0xc7a30008  lwc1        $f3, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x1373D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1373d4: 0xc7a200b0  lwc1        $f2, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x1373D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1373d8: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1373D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1373dc: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x1373e0: 0xc6440050  lwc1        $f4, 0x50($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1373E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x1373e4: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x1373e8: 0xc7a10068  lwc1        $f1, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1373E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1373ec: 0xc6430058  lwc1        $f3, 0x58($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1373ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1373f0: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x1373f4: 0xc7a60048  lwc1        $f6, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1373F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x1373f8: 0x460011c1  sub.s       $f7, $f2, $f0
        bb_f7 = FPU_SUB_S(bb_f2, bb_f0);
        // 0x1373fc: 0xc7a50054  lwc1        $f5, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x1373FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x137400: 0xc6610050  lwc1        $f1, 0x50($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137400u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x137404: 0x460618c2  mul.s       $f3, $f3, $f6
        bb_f3 = FPU_MUL_S(bb_f3, bb_f6);
        // 0x137408: 0xc6600054  lwc1        $f0, 0x54($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137408u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13740c: 0xc7a20050  lwc1        $f2, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x13740Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x137410: 0x46050842  mul.s       $f1, $f1, $f5
        bb_f1 = FPU_MUL_S(bb_f1, bb_f5);
        // 0x137414: 0x46093834  c.lt.s      $f7, $f9
        ctx->fcr31 = (FPU_C_OLT_S(bb_f7, ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137418: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x13741c: 0x46032140  add.s       $f5, $f4, $f3
        bb_f5 = FPU_ADD_S(bb_f4, bb_f3);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
    }
    // 0x137420: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x137420 = (!(ctx->fcr31 & 0x800000));
        // 0x137424: 0x46000900  add.s       $f4, $f1, $f0 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x137420) {
            ctx->pc = 0x13742Cu;
            goto label_13742c;
        }
    }
    // 0x137428: 0x460039c7  neg.s       $f7, $f7
    ctx->pc = 0x137428u;
    ctx->f[7] = FPU_NEG_S(ctx->f[7]);
label_13742c:
    {
        float bb_f1 = 0.0f;
        // 0x13742c: 0x46042840  add.s       $f1, $f5, $f4
        bb_f1 = FPU_ADD_S(ctx->f[5], ctx->f[4]);
        // 0x137430: 0x46070834  c.lt.s      $f1, $f7
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137434: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x137438: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x137438 = ((ctx->fcr31 & 0x800000));
        // 0x13743c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x137438) {
            ctx->pc = 0x137444u;
            goto label_137444;
        }
    }
    // 0x137440: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_137444:
    // 0x137444: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137448: 0x54400079  bnel        $v0, $zero, . + 4 + (0x79 << 2)
    {
        const bool branch_taken_0x137448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x137448) {
            // 0x13744c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x137630u;
            goto label_137630;
        }
    }
    ctx->pc = 0x137450u;
    {
        float bb_f0 = 0.0f;
        // 0x137450: 0xc6800000  lwc1        $f0, 0x0($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x137450u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x137454: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137458: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x13745c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x13745cu;
    {
        const bool branch_taken_0x13745c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13745c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13745Cu;
            // 0x137460: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 0), bits, 0x137460u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x137464u;
            goto label_137464;
        }
    }
    ctx->pc = 0x137464u;
label_137464:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        // 0x137464: 0xc7a10000  lwc1        $f1, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x137464u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x137468: 0xc7a30010  lwc1        $f3, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[1] = bb_f1; ctx->pc = 0x137468u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x13746c: 0xc7a200b4  lwc1        $f2, 0xB4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 180), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x13746Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x137470: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x137470u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x137474: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x137478: 0xc6440050  lwc1        $f4, 0x50($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x137478u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x13747c: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x137480: 0xc7a10050  lwc1        $f1, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x137480u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x137484: 0xc6430054  lwc1        $f3, 0x54($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x137484u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x137488: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x13748c: 0xc7a60040  lwc1        $f6, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x13748Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x137490: 0x460011c1  sub.s       $f7, $f2, $f0
        bb_f7 = FPU_SUB_S(bb_f2, bb_f0);
        // 0x137494: 0xc7a50068  lwc1        $f5, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137494u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x137498: 0xc6610054  lwc1        $f1, 0x54($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137498u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13749c: 0x460618c2  mul.s       $f3, $f3, $f6
        bb_f3 = FPU_MUL_S(bb_f3, bb_f6);
        // 0x1374a0: 0xc6600058  lwc1        $f0, 0x58($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x1374A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1374a4: 0xc7a20064  lwc1        $f2, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x1374A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1374a8: 0x46050842  mul.s       $f1, $f1, $f5
        bb_f1 = FPU_MUL_S(bb_f1, bb_f5);
        // 0x1374ac: 0x46093834  c.lt.s      $f7, $f9
        ctx->fcr31 = (FPU_C_OLT_S(bb_f7, ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1374b0: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x1374b4: 0x46032140  add.s       $f5, $f4, $f3
        bb_f5 = FPU_ADD_S(bb_f4, bb_f3);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
    }
    // 0x1374b8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1374b8 = (!(ctx->fcr31 & 0x800000));
        // 0x1374bc: 0x46000900  add.s       $f4, $f1, $f0 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x1374b8) {
            ctx->pc = 0x1374C4u;
            goto label_1374c4;
        }
    }
    // 0x1374c0: 0x460039c7  neg.s       $f7, $f7
    ctx->pc = 0x1374c0u;
    ctx->f[7] = FPU_NEG_S(ctx->f[7]);
label_1374c4:
    {
        float bb_f1 = 0.0f;
        // 0x1374c4: 0x46042840  add.s       $f1, $f5, $f4
        bb_f1 = FPU_ADD_S(ctx->f[5], ctx->f[4]);
        // 0x1374c8: 0x46070834  c.lt.s      $f1, $f7
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1374cc: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x1374d0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1374d0 = ((ctx->fcr31 & 0x800000));
        // 0x1374d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1374d0) {
            ctx->pc = 0x1374DCu;
            goto label_1374dc;
        }
    }
    // 0x1374d8: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1374dc:
    // 0x1374dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1374dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1374e0: 0x54400053  bnel        $v0, $zero, . + 4 + (0x53 << 2)
    {
        const bool branch_taken_0x1374e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1374e0) {
            // 0x1374e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x137630u;
            goto label_137630;
        }
    }
    ctx->pc = 0x1374E8u;
    {
        float bb_f0 = 0.0f;
        // 0x1374e8: 0xc6800000  lwc1        $f0, 0x0($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x1374E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1374ec: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1374f0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x1374f4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1374f4u;
    {
        const bool branch_taken_0x1374f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1374f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1374F4u;
            // 0x1374f8: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 0), bits, 0x1374f8u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1374FCu;
            goto label_1374fc;
        }
    }
    ctx->pc = 0x1374FCu;
label_1374fc:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        // 0x1374fc: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x1374FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x137500: 0xc7a30014  lwc1        $f3, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->f[1] = bb_f1; ctx->pc = 0x137500u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x137504: 0xc7a200b4  lwc1        $f2, 0xB4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 180), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x137504u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x137508: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x137508u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13750c: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x137510: 0xc6440050  lwc1        $f4, 0x50($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x137510u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x137514: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x137518: 0xc7a10054  lwc1        $f1, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x137518u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13751c: 0xc6430054  lwc1        $f3, 0x54($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x13751Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x137520: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x137524: 0xc7a60044  lwc1        $f6, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x137524u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x137528: 0x460011c1  sub.s       $f7, $f2, $f0
        bb_f7 = FPU_SUB_S(bb_f2, bb_f0);
        // 0x13752c: 0xc7a50068  lwc1        $f5, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x13752Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x137530: 0xc6610050  lwc1        $f1, 0x50($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137530u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x137534: 0x460618c2  mul.s       $f3, $f3, $f6
        bb_f3 = FPU_MUL_S(bb_f3, bb_f6);
        // 0x137538: 0xc6600058  lwc1        $f0, 0x58($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x137538u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13753c: 0xc7a20060  lwc1        $f2, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x13753Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x137540: 0x46050842  mul.s       $f1, $f1, $f5
        bb_f1 = FPU_MUL_S(bb_f1, bb_f5);
        // 0x137544: 0x46093834  c.lt.s      $f7, $f9
        ctx->fcr31 = (FPU_C_OLT_S(bb_f7, ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137548: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x13754c: 0x46032140  add.s       $f5, $f4, $f3
        bb_f5 = FPU_ADD_S(bb_f4, bb_f3);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
    }
    // 0x137550: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x137550 = (!(ctx->fcr31 & 0x800000));
        // 0x137554: 0x46000900  add.s       $f4, $f1, $f0 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x137550) {
            ctx->pc = 0x13755Cu;
            goto label_13755c;
        }
    }
    // 0x137558: 0x460039c7  neg.s       $f7, $f7
    ctx->pc = 0x137558u;
    ctx->f[7] = FPU_NEG_S(ctx->f[7]);
label_13755c:
    {
        float bb_f1 = 0.0f;
        // 0x13755c: 0x46042840  add.s       $f1, $f5, $f4
        bb_f1 = FPU_ADD_S(ctx->f[5], ctx->f[4]);
        // 0x137560: 0x46070834  c.lt.s      $f1, $f7
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137564: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x137568: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x137568 = ((ctx->fcr31 & 0x800000));
        // 0x13756c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x137568) {
            ctx->pc = 0x137574u;
            goto label_137574;
        }
    }
    // 0x137570: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_137574:
    // 0x137574: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137578: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x137578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x137578) {
            // 0x13757c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x137630u;
            goto label_137630;
        }
    }
    ctx->pc = 0x137580u;
    {
        float bb_f0 = 0.0f;
        // 0x137580: 0xc6800000  lwc1        $f0, 0x0($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x137580u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x137584: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137588: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x13758c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x13758cu;
    {
        const bool branch_taken_0x13758c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13758c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13758Cu;
            // 0x137590: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 0), bits, 0x137590u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x137594u;
            goto label_137594;
        }
    }
    ctx->pc = 0x137594u;
label_137594:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        float bb_f8 = 0.0f;
        // 0x137594: 0xc7a20008  lwc1        $f2, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x137594u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x137598: 0xc7a30018  lwc1        $f3, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[2] = bb_f2; ctx->pc = 0x137598u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x13759c: 0xc7a100b4  lwc1        $f1, 0xB4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 180), ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x13759Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1375a0: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1375A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1375a4: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x1375a8: 0xc6450054  lwc1        $f5, 0x54($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1375A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x1375ac: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x1375b0: 0xc6640054  lwc1        $f4, 0x54($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->pc = 0x1375B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x1375b4: 0xc6420050  lwc1        $f2, 0x50($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1375B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1375b8: 0xc7a30058  lwc1        $f3, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1375B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1375bc: 0x46000a01  sub.s       $f8, $f1, $f0
        bb_f8 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x1375c0: 0xc7a60048  lwc1        $f6, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[8] = bb_f8; ctx->pc = 0x1375C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x1375c4: 0xc6600050  lwc1        $f0, 0x50($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[8] = bb_f8; ctx->pc = 0x1375C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1375c8: 0x46031082  mul.s       $f2, $f2, $f3
        bb_f2 = FPU_MUL_S(bb_f2, bb_f3);
        // 0x1375cc: 0xc7a70064  lwc1        $f7, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[8] = bb_f8; ctx->pc = 0x1375CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x1375d0: 0x46062942  mul.s       $f5, $f5, $f6
        bb_f5 = FPU_MUL_S(bb_f5, bb_f6);
        // 0x1375d4: 0xc7a10060  lwc1        $f1, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x1375D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1375d8: 0x46094034  c.lt.s      $f8, $f9
        ctx->fcr31 = (FPU_C_OLT_S(bb_f8, ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1375dc: 0x46070002  mul.s       $f0, $f0, $f7
        bb_f0 = FPU_MUL_S(bb_f0, bb_f7);
        // 0x1375e0: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x1375e4: 0x46051140  add.s       $f5, $f2, $f5
        bb_f5 = FPU_ADD_S(bb_f2, bb_f5);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[8] = bb_f8;
    }
    // 0x1375e8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1375e8 = (!(ctx->fcr31 & 0x800000));
        // 0x1375ec: 0x46040100  add.s       $f4, $f0, $f4 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
        if (branch_taken_0x1375e8) {
            ctx->pc = 0x1375F4u;
            goto label_1375f4;
        }
    }
    // 0x1375f0: 0x46004207  neg.s       $f8, $f8
    ctx->pc = 0x1375f0u;
    ctx->f[8] = FPU_NEG_S(ctx->f[8]);
label_1375f4:
    {
        float bb_f1 = 0.0f;
        // 0x1375f4: 0x46042840  add.s       $f1, $f5, $f4
        bb_f1 = FPU_ADD_S(ctx->f[5], ctx->f[4]);
        // 0x1375f8: 0x46080834  c.lt.s      $f1, $f8
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1375fc: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x137600: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x137600 = ((ctx->fcr31 & 0x800000));
        // 0x137604: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x137600) {
            ctx->pc = 0x13760Cu;
            goto label_13760c;
        }
    }
    // 0x137608: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13760c:
    // 0x13760c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13760cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137610: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x137610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x137614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x137610) {
            ctx->pc = 0x137630u;
            goto label_137630;
        }
    }
    ctx->pc = 0x137618u;
    {
        float bb_f0 = 0.0f;
        // 0x137618: 0xc6800000  lwc1        $f0, 0x0($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x137618u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13761c: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x137620: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x137624: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x137624u;
    {
        const bool branch_taken_0x137624 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x137624) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x137624u;
            // 0x137628: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 0), bits, 0x137628u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x13762Cu;
            goto label_13762c;
        }
    }
label_13762c:
    // 0x13762c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13762cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_137630:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x137630: 0x7bb001f0  lq          $s0, 0x1F0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), ctx->pc = 0x137630u));
        // 0x137634: 0x7bb101e0  lq          $s1, 0x1E0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), ctx->pc = 0x137634u));
        // 0x137638: 0x7bb201d0  lq          $s2, 0x1D0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), ctx->pc = 0x137638u));
        // 0x13763c: 0x7bb301c0  lq          $s3, 0x1C0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), ctx->pc = 0x13763Cu));
        // 0x137640: 0x7bb401b0  lq          $s4, 0x1B0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), ctx->pc = 0x137640u));
        // 0x137644: 0x7bb501a0  lq          $s5, 0x1A0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), ctx->pc = 0x137644u));
        // 0x137648: 0x7bb60190  lq          $s6, 0x190($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), ctx->pc = 0x137648u));
        // 0x13764c: 0x7bb70180  lq          $s7, 0x180($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), ctx->pc = 0x13764Cu));
        // 0x137650: 0x7bbe0170  lq          $fp, 0x170($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), ctx->pc = 0x137650u));
        // 0x137654: 0xdfbf0160  ld          $ra, 0x160($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x137654u));
        // 0x137658: 0xc7b60210  lwc1        $f22, 0x210($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), ctx->pc = 0x137658u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x13765c: 0xc7b50208  lwc1        $f21, 0x208($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 520), ctx->pc = 0x13765Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x137660: 0xc7b40200  lwc1        $f20, 0x200($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), ctx->pc = 0x137660u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x137664: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x137668: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x13766c: 0x0  nop
    // NOP
    ctx->pc = 0x137670u;
}
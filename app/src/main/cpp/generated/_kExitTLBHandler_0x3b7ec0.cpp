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

// Function: _kExitTLBHandler
// Address: 0x3b7ec0 - 0x3b7fe0
void _kExitTLBHandler_0x3b7ec0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_kExitTLBHandler_0x3b7ec0");
#endif

    if (__builtin_expect(ctx->pc != 0x3b7ec0u, 0)) {
        switch (ctx->pc) {
            case 0x3b7fd8u: goto label_3b7fd8;
            default: break;
        }
    }

    ctx->pc = 0x3b7ec0u;

    {
        uint64_t bb_r26 = 0;
        // 0x3b7ec0: 0x40016000  mfc0        $at, Status
        SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_status);
        // 0x3b7ec4: 0x241affe4  addiu       $k0, $zero, -0x1C
        static_cast<void>(bb_r26 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967268)))));
        // 0x3b7ec8: 0x3a0824  and         $at, $at, $k0
        SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & bb_r26);
        // 0x3b7ecc: 0x40816000  mtc0        $at, Status
        ctx->cop0_status = GPR_U32(ctx, 1) & 0xFF57FFFF;
        // 0x3b7ed0: 0x40f  sync.p
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x3b7ed4: 0x3c020078  lui         $v0, 0x78
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        // 0x3b7ed8: 0x8c4254a8  lw          $v0, 0x54A8($v0)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7854A8u));
        // 0x3b7edc: 0x40827000  mtc0        $v0, EPC
        ctx->cop0_epc = GPR_U32(ctx, 2);
        // 0x3b7ee0: 0x40f  sync.p
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x3b7ee4: 0x3c020078  lui         $v0, 0x78
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        // 0x3b7ee8: 0xdc425480  ld          $v0, 0x5480($v0)
        SET_GPR_U64(ctx, 2, FAST_READ64(0x785480u));
        // 0x3b7eec: 0x400011  mthi        $v0
        ctx->hi = GPR_U64(ctx, 2);
        // 0x3b7ef0: 0x3c020078  lui         $v0, 0x78
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        // 0x3b7ef4: 0xdc425488  ld          $v0, 0x5488($v0)
        SET_GPR_U64(ctx, 2, FAST_READ64(0x785488u));
        // 0x3b7ef8: 0x70400011  mthi1       $v0
        ctx->hi1 = GPR_U64(ctx, 2);
        // 0x3b7efc: 0x3c020078  lui         $v0, 0x78
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        // 0x3b7f00: 0xdc425490  ld          $v0, 0x5490($v0)
        SET_GPR_U64(ctx, 2, FAST_READ64(0x785490u));
        // 0x3b7f04: 0x400013  mtlo        $v0
        ctx->lo = GPR_U64(ctx, 2);
        // 0x3b7f08: 0x3c020078  lui         $v0, 0x78
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        // 0x3b7f0c: 0xdc425498  ld          $v0, 0x5498($v0)
        SET_GPR_U64(ctx, 2, FAST_READ64(0x785498u));
        // 0x3b7f10: 0x70400013  mtlo1       $v0
        ctx->lo1 = GPR_U64(ctx, 2);
        // 0x3b7f14: 0x3c020078  lui         $v0, 0x78
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        // 0x3b7f18: 0xdc4254a0  ld          $v0, 0x54A0($v0)
        SET_GPR_U64(ctx, 2, FAST_READ64(0x7854A0u));
        // 0x3b7f1c: 0x400029  mtsa        $v0
        ctx->sa = GPR_U32(ctx, 2) & 0x7F;
        // 0x3b7f20: 0x40f  sync.p
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x3b7f24: 0x3c1a0078  lui         $k0, 0x78
        static_cast<void>(bb_r26 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x3b7f28: 0x275a5280  addiu       $k0, $k0, 0x5280
        static_cast<void>(bb_r26 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r26), 21120)))));
        // 0x3b7f2c: 0x7b410010  lq          $at, 0x10($k0)
        SET_GPR_VEC(ctx, 1, FAST_READ128(0x785290u));
        // 0x3b7f30: 0x7b420020  lq          $v0, 0x20($k0)
        SET_GPR_VEC(ctx, 2, FAST_READ128(0x7852A0u));
        // 0x3b7f34: 0x7b430030  lq          $v1, 0x30($k0)
        SET_GPR_VEC(ctx, 3, FAST_READ128(0x7852B0u));
        // 0x3b7f38: 0x7b440040  lq          $a0, 0x40($k0)
        SET_GPR_VEC(ctx, 4, FAST_READ128(0x7852C0u));
        // 0x3b7f3c: 0x7b450050  lq          $a1, 0x50($k0)
        SET_GPR_VEC(ctx, 5, FAST_READ128(0x7852D0u));
        // 0x3b7f40: 0x7b460060  lq          $a2, 0x60($k0)
        SET_GPR_VEC(ctx, 6, FAST_READ128(0x7852E0u));
        // 0x3b7f44: 0x7b470070  lq          $a3, 0x70($k0)
        SET_GPR_VEC(ctx, 7, FAST_READ128(0x7852F0u));
        // 0x3b7f48: 0x7b480080  lq          $t0, 0x80($k0)
        SET_GPR_VEC(ctx, 8, FAST_READ128(0x785300u));
        // 0x3b7f4c: 0x7b490090  lq          $t1, 0x90($k0)
        SET_GPR_VEC(ctx, 9, FAST_READ128(0x785310u));
        // 0x3b7f50: 0x7b4a00a0  lq          $t2, 0xA0($k0)
        SET_GPR_VEC(ctx, 10, FAST_READ128(0x785320u));
        // 0x3b7f54: 0x7b4b00b0  lq          $t3, 0xB0($k0)
        SET_GPR_VEC(ctx, 11, FAST_READ128(0x785330u));
        // 0x3b7f58: 0x7b4c00c0  lq          $t4, 0xC0($k0)
        SET_GPR_VEC(ctx, 12, FAST_READ128(0x785340u));
        // 0x3b7f5c: 0x7b4d00d0  lq          $t5, 0xD0($k0)
        SET_GPR_VEC(ctx, 13, FAST_READ128(0x785350u));
        // 0x3b7f60: 0x7b4e00e0  lq          $t6, 0xE0($k0)
        SET_GPR_VEC(ctx, 14, FAST_READ128(0x785360u));
        // 0x3b7f64: 0x7b4f00f0  lq          $t7, 0xF0($k0)
        SET_GPR_VEC(ctx, 15, FAST_READ128(0x785370u));
        // 0x3b7f68: 0x7b500100  lq          $s0, 0x100($k0)
        SET_GPR_VEC(ctx, 16, FAST_READ128(0x785380u));
        // 0x3b7f6c: 0x7b510110  lq          $s1, 0x110($k0)
        SET_GPR_VEC(ctx, 17, FAST_READ128(0x785390u));
        // 0x3b7f70: 0x7b520120  lq          $s2, 0x120($k0)
        SET_GPR_VEC(ctx, 18, FAST_READ128(0x7853A0u));
        // 0x3b7f74: 0x7b530130  lq          $s3, 0x130($k0)
        SET_GPR_VEC(ctx, 19, FAST_READ128(0x7853B0u));
        // 0x3b7f78: 0x7b540140  lq          $s4, 0x140($k0)
        SET_GPR_VEC(ctx, 20, FAST_READ128(0x7853C0u));
        // 0x3b7f7c: 0x7b550150  lq          $s5, 0x150($k0)
        SET_GPR_VEC(ctx, 21, FAST_READ128(0x7853D0u));
        // 0x3b7f80: 0x7b560160  lq          $s6, 0x160($k0)
        SET_GPR_VEC(ctx, 22, FAST_READ128(0x7853E0u));
        // 0x3b7f84: 0x7b570170  lq          $s7, 0x170($k0)
        SET_GPR_VEC(ctx, 23, FAST_READ128(0x7853F0u));
        // 0x3b7f88: 0x7b580180  lq          $t8, 0x180($k0)
        SET_GPR_VEC(ctx, 24, FAST_READ128(0x785400u));
        // 0x3b7f8c: 0x7b590190  lq          $t9, 0x190($k0)
        SET_GPR_VEC(ctx, 25, FAST_READ128(0x785410u));
        // 0x3b7f90: 0x7b5c01c0  lq          $gp, 0x1C0($k0)
        SET_GPR_VEC(ctx, 28, FAST_READ128(0x785440u));
        // 0x3b7f94: 0x7b5d01d0  lq          $sp, 0x1D0($k0)
        SET_GPR_VEC(ctx, 29, FAST_READ128(0x785450u));
        // 0x3b7f98: 0x7b5e01e0  lq          $fp, 0x1E0($k0)
        SET_GPR_VEC(ctx, 30, FAST_READ128(0x785460u));
        // 0x3b7f9c: 0x7b5f01f0  lq          $ra, 0x1F0($k0)
        SET_GPR_VEC(ctx, 31, FAST_READ128(0x785470u));
        // 0x3b7fa0: 0x401a6000  mfc0        $k0, Status
        static_cast<void>(bb_r26 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ctx->cop0_status))));
        // 0x3b7fa4: 0x375a0013  ori         $k0, $k0, 0x13
        static_cast<void>(bb_r26 = static_cast<uint64_t>(bb_r26 | (uint64_t)(uint16_t)19));
        // 0x3b7fa8: 0x409a6000  mtc0        $k0, Status
        ctx->cop0_status = static_cast<uint32_t>(bb_r26) & 0xFF57FFFF;
        // 0x3b7fac: 0x40f  sync.p
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        Ps2SetGprScalar64(ctx, 26, static_cast<int64_t>(bb_r26));
    }
    // 0x3b7fb0: 0x42000018  eret
    ctx->pc = 0x3b7fb0u;
    if (ctx->cop0_status & 0x4) { 
    ctx->pc = ctx->cop0_errorepc; 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->pc = ctx->cop0_epc; 
    ctx->cop0_status &= ~0x2; 
} 
runtime->clearLLBit(ctx); 
return;
    {
        uint64_t bb_r1 = 0;
        // 0x3b7fb4: 0x0  nop
        // NOP
        // 0x3b7fb8: 0x0  nop
        // NOP
        // 0x3b7fbc: 0x0  nop
        // NOP
        // 0x3b7fc0: 0x3c010000  lui         $at, 0x0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)0 << 16)))));
        // 0x3b7fc4: 0x220821  addu        $at, $at, $v0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r1), GPR_U32(ctx, 2))))));
        // 0x3b7fc8: 0x8c210000  lw          $at, 0x0($at)
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r1), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x3B7FC8u)))));
        // 0x3b7fcc: 0x3c1d0000  lui         $sp, 0x0
        SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)0 << 16));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x3b7fd0: 0x20f809  jalr        $at
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        SET_GPR_U32(ctx, 31, 0x3B7FD8u);
        // 0x3b7fd4: 0x27bd1000  addiu       $sp, $sp, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4096));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B7FD0u, 0x3B7FD8u, "JALR")) {
            return;
        }
    }
label_3b7fd8:
    // 0x3b7fd8: 0x3ffffcd  break       1023, 1023
    ctx->pc = 0x3b7fd8u;
    runtime->handleBreak(rdram, ctx);
    // 0x3b7fdc: 0x0  nop
    // NOP
    ctx->pc = 0x3b7fe0u;
}
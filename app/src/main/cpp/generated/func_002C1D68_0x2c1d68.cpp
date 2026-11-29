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

// Function: func_002C1D68
// Address: 0x2c1d68 - 0x2c2070
void func_002C1D68_0x2c1d68(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002C1D68_0x2c1d68");
#endif

    if (__builtin_expect(ctx->pc != 0x2c1d68u, 0)) {
        switch (ctx->pc) {
            case 0x2c1d98u: goto label_2c1d98;
            case 0x2c1e3cu: goto label_2c1e3c;
            case 0x2c1e78u: goto label_2c1e78;
            case 0x2c1ed4u: goto label_2c1ed4;
            case 0x2c1ee8u: goto label_2c1ee8;
            case 0x2c1f14u: goto label_2c1f14;
            case 0x2c1f98u: goto label_2c1f98;
            case 0x2c1fa8u: goto label_2c1fa8;
            case 0x2c1fb8u: goto label_2c1fb8;
            case 0x2c1fc8u: goto label_2c1fc8;
            case 0x2c2038u: goto label_2c2038;
            default: break;
        }
    }

    ctx->pc = 0x2c1d68u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c1d68: 0x27bdfee0  addiu       $sp, $sp, -0x120
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967008)))));
        // 0x2c1d6c: 0x24030003  addiu       $v1, $zero, 0x3
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x2c1d70: 0x7fb200f0  sq          $s2, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1D70u);
        // 0x2c1d74: 0x3a0102d  daddu       $v0, $sp, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1d78: 0x7fb00110  sq          $s0, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1D78u);
        // 0x2c1d7c: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1d80: 0x7fb10100  sq          $s1, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1D80u);
        // 0x2c1d84: 0xc0802d  daddu       $s0, $a2, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1d88: 0x7fb300e0  sq          $s3, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1D88u);
        // 0x2c1d8c: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1d90: 0xffbf00d0  sd          $ra, 0xD0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1D90u);
        // 0x2c1d94: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_2c1d98:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2c1d98: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2C1D98u);
        // 0x2c1d9c: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x2c1da0: 0x0  nop
        // NOP
        // 0x2c1da4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c1da8: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2c1da8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x2c1dac: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x2c1da8) {
            ctx->pc = 0x2C1D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c1d98;
        }
    }
    ctx->pc = 0x2C1DB0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2c1db0: 0x6a02000b  ldl         $v0, 0xB($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, ctx->pc = 0x2C1DB0u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x2c1db4: 0x6e020004  ldr         $v0, 0x4($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C1DB4u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x2c1db8: 0x6a030013  ldl         $v1, 0x13($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C1DB8u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem << shift))); }
        // 0x2c1dbc: 0x6e03000c  ldr         $v1, 0xC($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C1DBCu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem >> shift))); }
        // 0x2c1dc0: 0x6a04001b  ldl         $a0, 0x1B($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C1DC0u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem << shift))); }
        // 0x2c1dc4: 0x6e040014  ldr         $a0, 0x14($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2C1DC4u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem >> shift))); }
        // 0x2c1dc8: 0x6a050023  ldl         $a1, 0x23($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2C1DC8u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem << shift))); }
        // 0x2c1dcc: 0x6e05001c  ldr         $a1, 0x1C($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DCCu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem >> shift))); }
        // 0x2c1dd0: 0xb2220007  sdl         $v0, 0x7($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DD0u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DD0u); }
        // 0x2c1dd4: 0xb6220000  sdr         $v0, 0x0($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DD4u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DD4u); }
        // 0x2c1dd8: 0xb223000f  sdl         $v1, 0xF($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DD8u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DD8u); }
        // 0x2c1ddc: 0xb6230008  sdr         $v1, 0x8($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DDCu); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DDCu); }
        // 0x2c1de0: 0xb2240017  sdl         $a0, 0x17($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DE0u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DE0u); }
        // 0x2c1de4: 0xb6240010  sdr         $a0, 0x10($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DE4u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DE4u); }
        // 0x2c1de8: 0xb225001f  sdl         $a1, 0x1F($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DE8u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DE8u); }
        // 0x2c1dec: 0xb6250018  sdr         $a1, 0x18($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DECu); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DECu); }
        // 0x2c1df0: 0x6a02002b  ldl         $v0, 0x2B($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DF0u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x2c1df4: 0x6e020024  ldr         $v0, 0x24($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DF4u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x2c1df8: 0x6a030033  ldl         $v1, 0x33($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DF8u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem << shift))); }
        // 0x2c1dfc: 0x6e03002c  ldr         $v1, 0x2C($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1DFCu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem >> shift))); }
        // 0x2c1e00: 0xb2220027  sdl         $v0, 0x27($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1E00u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1E00u); }
        // 0x2c1e04: 0xb6220020  sdr         $v0, 0x20($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1E04u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1E04u); }
        // 0x2c1e08: 0xb223002f  sdl         $v1, 0x2F($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1E08u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1E08u); }
        // 0x2c1e0c: 0xb6230028  sdr         $v1, 0x28($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1E0Cu); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1E0Cu); }
        // 0x2c1e10: 0x8e050048  lw          $a1, 0x48($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2C1E10u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2c1e14: 0x50a0008f  beql        $a1, $zero, . + 4 + (0x8F << 2)
    ctx->pc = 0x2c1e14u;
    {
        const bool branch_taken_0x2c1e14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1e14) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1E14u;
            // 0x2c1e18: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x2c1e18u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2054u;
            goto label_2c2054;
        }
    }
    // 0x2c1e1c: 0x8606004c  lh          $a2, 0x4C($s0)
    SET_GPR_S32(ctx, 6, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 76), 0x2c1e1cu));
    // 0x2c1e20: 0x4c30008  bgezl       $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x2c1e20u;
    {
        const bool branch_taken_0x2c1e20 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x2c1e20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1E20u;
            // 0x2c1e24: 0x90a302b4  lbu         $v1, 0x2B4($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 692), 0x2c1e24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1E44u;
            goto label_2c1e44;
        }
    }
    ctx->pc = 0x2C1E28u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2c1e28: 0x27a20080  addiu       $v0, $sp, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), 128)))));
        // 0x2c1e2c: 0x24a50080  addiu       $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 128)))));
        // 0x2c1e30: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1e34: 0xc051d4a  jal         func_147528
        SET_GPR_U32(ctx, 31, 0x2C1E3Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2c1e38: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x2c1e3cu)) {
        return;
    }
label_2c1e3c:
    // 0x2c1e3c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2c1e3cu;
    {
        const bool branch_taken_0x2c1e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1E3Cu;
        // 0x2c1e40: 0x92030034  lbu         $v1, 0x34($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 52), 0x2c1e40u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1e3c) {
            ctx->pc = 0x2C1E7Cu;
            goto label_2c1e7c;
        }
    }
    ctx->pc = 0x2C1E44u;
label_2c1e44:
    {
        uint64_t bb_r4 = 0;
        // 0x2c1e44: 0x27a40080  addiu       $a0, $sp, 0x80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), 128)))));
        // 0x2c1e48: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1e4c: 0xc3102a  slt         $v0, $a2, $v1
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2c1e50: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2c1e50u;
    {
        const bool branch_taken_0x2c1e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1E50u;
        // 0x2c1e54: 0xafa300c0  sw          $v1, 0xC0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3), 0x2c1e54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1e50) {
            ctx->pc = 0x2C1E6Cu;
            goto label_2c1e6c;
        }
    }
    ctx->pc = 0x2C1E58u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2c1e58: 0x8ca30278  lw          $v1, 0x278($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 632), ctx->pc = 0x2C1E58u)))));
        // 0x2c1e5c: 0x61080  sll         $v0, $a2, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 6), 2)))));
        // 0x2c1e60: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c1e64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2c1e64u;
    {
        const bool branch_taken_0x2c1e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1E64u;
        // 0x2c1e68: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x2c1e68u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1e64) {
            ctx->pc = 0x2C1E70u;
            goto label_2c1e70;
        }
    }
label_2c1e6c:
    // 0x2c1e6c: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c1e70:
    // 0x2c1e70: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x2C1E78u);
    // 0x2c1e74: 0x24450080  addiu       $a1, $v0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x2c1e78u)) {
        return;
    }
label_2c1e78:
    // 0x2c1e78: 0x92030034  lbu         $v1, 0x34($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 52), 0x2c1e78u));
label_2c1e7c:
    // 0x2c1e7c: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x2c1e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x2c1e80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2c1e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c1e84: 0x27a20040  addiu       $v0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        if (branch_taken_0x2c1e80) {
            ctx->pc = 0x2C1E94u;
            goto label_2c1e94;
        }
    }
    // 0x2c1e88: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2c1e88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c1e8c: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x2c1e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c1e90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c1e8c) {
            ctx->pc = 0x2C1EE0u;
            goto label_2c1ee0;
        }
    }
label_2c1e94:
    // 0x2c1e94: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x2c1e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x2c1e98: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x2c1e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c1e9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c1e98) {
            ctx->pc = 0x2C1F04u;
            goto label_2c1f04;
        }
    }
    ctx->pc = 0x2C1EA0u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x2c1ea0: 0x82020047  lb          $v0, 0x47($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 71), ctx->pc = 0x2C1EA0u)))));
        // 0x2c1ea4: 0x3c013c8e  lui         $at, 0x3C8E
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15502 << 16)))));
        // 0x2c1ea8: 0x3421fa35  ori         $at, $at, 0xFA35
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)64053));
        // 0x2c1eac: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2c1eb0: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2c1eb4: 0x8e030048  lw          $v1, 0x48($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x2C1EB4u)))));
        // 0x2c1eb8: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2c1ebc: 0x0  nop
        // NOP
        // 0x2c1ec0: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x2c1ec4: 0xc4600104  lwc1        $f0, 0x104($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 260), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->pc = 0x2C1EC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x2c1ec8: 0x46016302  mul.s       $f12, $f12, $f1
        bb_f12 = FPU_MUL_S(bb_f12, bb_f1);
        // 0x2c1ecc: 0xc0b0c74  jal         func_2C31D0
        SET_GPR_U32(ctx, 31, 0x2C1ED4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x2c1ed0: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C31D0_0x2c31d0, 0x2c31d0u, 0x2c1ed4u)) {
        return;
    }
    ctx->pc = 0x2C1ED4u;
label_2c1ed4:
    {
        uint64_t bb_r2 = 0;
        // 0x2c1ed4: 0x27a20040  addiu       $v0, $sp, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), 64)))));
        // 0x2c1ed8: 0x46000306  mov.s       $f12, $f0
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        // 0x2c1edc: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2c1ee0:
    // 0x2c1ee0: 0xc051e62  jal         func_147988
    SET_GPR_U32(ctx, 31, 0x2C1EE8u);
    // 0x2c1ee4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotY_0x147988, 0x147988u, 0x2c1ee8u)) {
        return;
    }
    ctx->pc = 0x2C1EE8u;
label_2c1ee8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2c1ee8: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x2C1EE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2c1eec: 0xc7a100b4  lwc1        $f1, 0xB4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 180), ctx->f[0] = bb_f0; ctx->pc = 0x2C1EECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2c1ef0: 0xc7a200b8  lwc1        $f2, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2C1EF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x2c1ef4: 0xe7a00070  swc1        $f0, 0x70($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2C1EF4u); }
        // 0x2c1ef8: 0xe7a10074  swc1        $f1, 0x74($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2C1EF8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2c1efc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2c1efcu;
    {
        const bool branch_taken_0x2c1efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1EFCu;
        // 0x2c1f00: 0xe7a20078  swc1        $f2, 0x78($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 120), bits, 0x2c1f00u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1efc) {
            ctx->pc = 0x2C1F14u;
            goto label_2c1f14;
        }
    }
label_2c1f04:
    // 0x2c1f04: 0x27b00040  addiu       $s0, $sp, 0x40
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2c1f08: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1f0c: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x2C1F14u);
    // 0x2c1f10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x2c1f14u)) {
        return;
    }
label_2c1f14:
    // 0x2c1f14: 0x92230001  lbu         $v1, 0x1($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1), 0x2c1f14u));
    // 0x2c1f18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c1f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c1f1c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2c1f1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2c1f20: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2c1f1c) {
            ctx->pc = 0x2C1F34u;
            goto label_2c1f34;
        }
    }
    // 0x2c1f24: 0x5062003b  beql        $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x2c1f24u;
    {
        const bool branch_taken_0x2c1f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c1f24) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1F24u;
            // 0x2c1f28: 0xc6220010  lwc1        $f2, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 16), 0x2c1f28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2014u;
            goto label_2c2014;
        }
    }
    // 0x2c1f2c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x2c1f2cu;
    {
        const bool branch_taken_0x2c1f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1F2Cu;
        // 0x2c1f30: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x2c1f30u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1f2c) {
            ctx->pc = 0x2C2054u;
            goto label_2c2054;
        }
    }
    ctx->pc = 0x2C1F34u;
label_2c1f34:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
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
        // 0x2c1f34: 0xc6200004  lwc1        $f0, 0x4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->pc = 0x2C1F34u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2c1f38: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1f3c: 0xc6280010  lwc1        $f8, 0x10($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), ctx->f[0] = bb_f0; ctx->pc = 0x2C1F3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f8 = f; }
        // 0x2c1f40: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1f44: 0xc6260014  lwc1        $f6, 0x14($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), ctx->f[0] = bb_f0; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F44u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x2c1f48: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1f4c: 0xc6210018  lwc1        $f1, 0x18($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 24), ctx->f[0] = bb_f0; ctx->f[6] = bb_f6; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2c1f50: 0xc622001c  lwc1        $f2, 0x1C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 28), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[6] = bb_f6; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F50u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2c1f54: 0xc6230020  lwc1        $f3, 0x20($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[6] = bb_f6; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2c1f58: 0xc6240024  lwc1        $f4, 0x24($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[6] = bb_f6; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F58u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2c1f5c: 0xc6250028  lwc1        $f5, 0x28($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 40), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x2c1f60: 0xc627002c  lwc1        $f7, 0x2C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 44), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F60u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x2c1f64: 0xe7a80000  swc1        $f8, 0x0($sp)
        { float f = bb_f8; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F64u); }
        // 0x2c1f68: 0xe7a60008  swc1        $f6, 0x8($sp)
        { float f = bb_f6; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F68u); }
        // 0x2c1f6c: 0xe7a10010  swc1        $f1, 0x10($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F6Cu); }
        // 0x2c1f70: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F70u); }
        // 0x2c1f74: 0xe7a30020  swc1        $f3, 0x20($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F74u); }
        // 0x2c1f78: 0xe7a40028  swc1        $f4, 0x28($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F78u); }
        // 0x2c1f7c: 0xe7a50030  swc1        $f5, 0x30($sp)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F7Cu); }
        // 0x2c1f80: 0xe7a00034  swc1        $f0, 0x34($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F80u); }
        // 0x2c1f84: 0xe7a70038  swc1        $f7, 0x38($sp)
        { float f = bb_f7; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F84u); }
        // 0x2c1f88: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F88u); }
        // 0x2c1f8c: 0xe7a00014  swc1        $f0, 0x14($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x2C1F8Cu); }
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
    // 0x2c1f90: 0xc054236  jal         func_1508D8
    SET_GPR_U32(ctx, 31, 0x2C1F98u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1F90u;
    // 0x2c1f94: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x2c1f94u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_func_0030A2B0_001508D8_0x1508d8, 0x1508d8u, 0x2c1f98u)) {
        return;
    }
label_2c1f98:
    // 0x2c1f98: 0x27a40010  addiu       $a0, $sp, 0x10
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2c1f9c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1fa0: 0xc054236  jal         func_1508D8
    SET_GPR_U32(ctx, 31, 0x2C1FA8u);
    // 0x2c1fa4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_func_0030A2B0_001508D8_0x1508d8, 0x1508d8u, 0x2c1fa8u)) {
        return;
    }
label_2c1fa8:
    // 0x2c1fa8: 0x27a40020  addiu       $a0, $sp, 0x20
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2c1fac: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1fb0: 0xc054236  jal         func_1508D8
    SET_GPR_U32(ctx, 31, 0x2C1FB8u);
    // 0x2c1fb4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_func_0030A2B0_001508D8_0x1508d8, 0x1508d8u, 0x2c1fb8u)) {
        return;
    }
label_2c1fb8:
    // 0x2c1fb8: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2c1fbc: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1fc0: 0xc054236  jal         func_1508D8
    SET_GPR_U32(ctx, 31, 0x2C1FC8u);
    // 0x2c1fc4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_func_0030A2B0_001508D8_0x1508d8, 0x1508d8u, 0x2c1fc8u)) {
        return;
    }
    ctx->pc = 0x2C1FC8u;
label_2c1fc8:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        // 0x2c1fc8: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x2C1FC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2c1fcc: 0xc7a20000  lwc1        $f2, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[1] = bb_f1; ctx->pc = 0x2C1FCCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2c1fd0: 0xc7a30008  lwc1        $f3, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2C1FD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2c1fd4: 0xc7a40010  lwc1        $f4, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2C1FD4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2c1fd8: 0xc7a50018  lwc1        $f5, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2C1FD8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x2c1fdc: 0xc7a60020  lwc1        $f6, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2C1FDCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x2c1fe0: 0xc7a70028  lwc1        $f7, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x2C1FE0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x2c1fe4: 0xc7a80030  lwc1        $f8, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x2C1FE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
        // 0x2c1fe8: 0xc7a00038  lwc1        $f0, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x2C1FE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2c1fec: 0xe6210004  swc1        $f1, 0x4($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x2C1FECu); }
        // 0x2c1ff0: 0xe620002c  swc1        $f0, 0x2C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 44), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x2C1FF0u); }
        // 0x2c1ff4: 0xe6220010  swc1        $f2, 0x10($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x2C1FF4u); }
        // 0x2c1ff8: 0xe6230014  swc1        $f3, 0x14($s1)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x2C1FF8u); }
        // 0x2c1ffc: 0xe6240018  swc1        $f4, 0x18($s1)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x2C1FFCu); }
        // 0x2c2000: 0xe625001c  swc1        $f5, 0x1C($s1)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 28), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x2C2000u); }
        // 0x2c2004: 0xe6260020  swc1        $f6, 0x20($s1)
        { float f = bb_f6; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x2C2004u); }
        // 0x2c2008: 0xe6270024  swc1        $f7, 0x24($s1)
        { float f = bb_f7; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x2C2008u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
    }
    // 0x2c200c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2c200cu;
    {
        const bool branch_taken_0x2c200c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C200Cu;
        // 0x2c2010: 0xe6280028  swc1        $f8, 0x28($s1) (Delay Slot)
        { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 40), bits, 0x2c2010u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c200c) {
            ctx->pc = 0x2C2050u;
            goto label_2c2050;
        }
    }
    ctx->pc = 0x2C2014u;
label_2c2014:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        // 0x2c2014: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c2018: 0xc6210004  lwc1        $f1, 0x4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->pc = 0x2C2018u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2c201c: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c2020: 0xc6200014  lwc1        $f0, 0x14($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), ctx->f[1] = bb_f1; ctx->pc = 0x2C2020u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x2c2024: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c2028: 0xe7a20000  swc1        $f2, 0x0($sp)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2C2028u); }
        // 0x2c202c: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2C202Cu); }
        ctx->f[1] = bb_f1;
    }
    // 0x2c2030: 0xc054236  jal         func_1508D8
    SET_GPR_U32(ctx, 31, 0x2C2038u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2030u;
    // 0x2c2034: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x2c2034u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_func_0030A2B0_001508D8_0x1508d8, 0x1508d8u, 0x2c2038u)) {
        return;
    }
    ctx->pc = 0x2C2038u;
label_2c2038:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2c2038: 0xc7a10000  lwc1        $f1, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2C2038u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2c203c: 0xc7a20004  lwc1        $f2, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->f[1] = bb_f1; ctx->pc = 0x2C203Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2c2040: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2C2040u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2c2044: 0xe6210010  swc1        $f1, 0x10($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2C2044u); }
        // 0x2c2048: 0xe6200014  swc1        $f0, 0x14($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2C2048u); }
        // 0x2c204c: 0xe6220004  swc1        $f2, 0x4($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2C204Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2c2050:
    // 0x2c2050: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x2c2050u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x2c2050u));
label_2c2054:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c2054: 0x7bb10100  lq          $s1, 0x100($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x2C2054u));
        // 0x2c2058: 0x7bb200f0  lq          $s2, 0xF0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x2C2058u));
        // 0x2c205c: 0x7bb300e0  lq          $s3, 0xE0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x2C205Cu));
        // 0x2c2060: 0xdfbf00d0  ld          $ra, 0xD0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x2C2060u));
    }
    // 0x2c2064: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c2068: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2c206c: 0x0  nop
    // NOP
    ctx->pc = 0x2c2070u;
}
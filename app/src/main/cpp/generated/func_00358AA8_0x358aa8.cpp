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

// Function: func_00358AA8
// Address: 0x358aa8 - 0x358e78
void func_00358AA8_0x358aa8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00358AA8_0x358aa8");
#endif

    if (__builtin_expect(ctx->pc != 0x358aa8u, 0)) {
        switch (ctx->pc) {
            case 0x358af0u: goto label_358af0;
            case 0x358b54u: goto label_358b54;
            case 0x358ba8u: goto label_358ba8;
            case 0x358bb8u: goto label_358bb8;
            case 0x358bc0u: goto label_358bc0;
            case 0x358c80u: goto label_358c80;
            case 0x358c8cu: goto label_358c8c;
            case 0x358ca8u: goto label_358ca8;
            case 0x358cb4u: goto label_358cb4;
            case 0x358cd0u: goto label_358cd0;
            case 0x358ce4u: goto label_358ce4;
            case 0x358cf4u: goto label_358cf4;
            case 0x358d04u: goto label_358d04;
            case 0x358d18u: goto label_358d18;
            case 0x358d30u: goto label_358d30;
            case 0x358d40u: goto label_358d40;
            case 0x358d54u: goto label_358d54;
            case 0x358d64u: goto label_358d64;
            case 0x358d7cu: goto label_358d7c;
            case 0x358d90u: goto label_358d90;
            case 0x358da8u: goto label_358da8;
            case 0x358de0u: goto label_358de0;
            case 0x358df4u: goto label_358df4;
            case 0x358e00u: goto label_358e00;
            case 0x358e0cu: goto label_358e0c;
            case 0x358e1cu: goto label_358e1c;
            case 0x358e28u: goto label_358e28;
            case 0x358e40u: goto label_358e40;
            default: break;
        }
    }

    ctx->pc = 0x358aa8u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x358aa8: 0x27bdfd20  addiu       $sp, $sp, -0x2E0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966560)))));
        // 0x358aac: 0xffb00290  sd          $s0, 0x290($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x358AACu);
        // 0x358ab0: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x358ab4: 0x32020007  andi        $v0, $s0, 0x7
        SET_GPR_U64(ctx, 2, bb_r16 & (uint64_t)(uint16_t)7);
        // 0x358ab8: 0xffb10298  sd          $s1, 0x298($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 664), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x358AB8u);
        // 0x358abc: 0xffb202a0  sd          $s2, 0x2A0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 672), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x358ABCu);
        // 0x358ac0: 0x3a0202d  daddu       $a0, $sp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x358ac4: 0xffb302a8  sd          $s3, 0x2A8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 680), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x358AC4u);
        // 0x358ac8: 0x200182d  daddu       $v1, $s0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x358acc: 0xffb402b0  sd          $s4, 0x2B0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 688), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x358ACCu);
        // 0x358ad0: 0xffb502b8  sd          $s5, 0x2B8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 696), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x358AD0u);
        // 0x358ad4: 0xffb602c0  sd          $s6, 0x2C0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 704), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x358AD4u);
        // 0x358ad8: 0xffb702c8  sd          $s7, 0x2C8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 712), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x358AD8u);
        // 0x358adc: 0xffbe02d0  sd          $fp, 0x2D0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 720), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x358ADCu);
        // 0x358ae0: 0xffbf02d8  sd          $ra, 0x2D8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 728), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x358AE0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x358ae4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x358ae4u;
    {
        const bool branch_taken_0x358ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x358AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AE4u;
        // 0x358ae8: 0xafa00250  sw          $zero, 0x250($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 0), 0x358ae8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x358ae4) {
            ctx->pc = 0x358B50u;
            goto label_358b50;
        }
    }
    // 0x358aec: 0x26020040  addiu       $v0, $s0, 0x40
    ctx->pc = 0x358aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_358af0:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x358af0: 0x68650007  ldl         $a1, 0x7($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, ctx->pc = 0x358AF0u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem << shift))); }
        // 0x358af4: 0x6c650000  ldr         $a1, 0x0($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x358AF4u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem >> shift))); }
        // 0x358af8: 0x6866000f  ldl         $a2, 0xF($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x358AF8u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem << shift))); }
        // 0x358afc: 0x6c660008  ldr         $a2, 0x8($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358AFCu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem >> shift))); }
        // 0x358b00: 0x68670017  ldl         $a3, 0x17($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358B00u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r7 = static_cast<uint64_t>((bb_r7 & keepMask) | (mem << shift))); }
        // 0x358b04: 0x6c670010  ldr         $a3, 0x10($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x358B04u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r7 = static_cast<uint64_t>((bb_r7 & keepMask) | (mem >> shift))); }
        // 0x358b08: 0x6868001f  ldl         $t0, 0x1F($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x358B08u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r8 = static_cast<uint64_t>((bb_r8 & keepMask) | (mem << shift))); }
        // 0x358b0c: 0x6c680018  ldr         $t0, 0x18($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B0Cu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r8 = static_cast<uint64_t>((bb_r8 & keepMask) | (mem >> shift))); }
        // 0x358b10: 0xb0850007  sdl         $a1, 0x7($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B10u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B10u); }
        // 0x358b14: 0xb4850000  sdr         $a1, 0x0($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B14u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B14u); }
        // 0x358b18: 0xb086000f  sdl         $a2, 0xF($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B18u); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B18u); }
        // 0x358b1c: 0xb4860008  sdr         $a2, 0x8($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B1Cu); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B1Cu); }
        // 0x358b20: 0xb0870017  sdl         $a3, 0x17($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B20u); uint64_t val = bb_r7; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B20u); }
        // 0x358b24: 0xb4870010  sdr         $a3, 0x10($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B24u); uint64_t val = bb_r7; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B24u); }
        // 0x358b28: 0xb088001f  sdl         $t0, 0x1F($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B28u); uint64_t val = bb_r8; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B28u); }
        // 0x358b2c: 0xb4880018  sdr         $t0, 0x18($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B2Cu); uint64_t val = bb_r8; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B2Cu); }
        // 0x358b30: 0x24630020  addiu       $v1, $v1, 0x20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 32)))));
        // 0x358b34: 0x0  nop
        // NOP
        // 0x358b38: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x358b3c: 0x1462ffec  bne         $v1, $v0, . + 4 + (-0x14 << 2)
    {
        const bool branch_taken_0x358b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x358b40: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        if (branch_taken_0x358b3c) {
            ctx->pc = 0x358AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_358af0;
        }
    }
    ctx->pc = 0x358B44u;
    // 0x358b44: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x358b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x358b44) {
            ctx->pc = 0x358B88u;
            goto label_358b88;
        }
    }
    // 0x358b4c: 0x0  nop
    // NOP
label_358b50:
    // 0x358b50: 0x26020040  addiu       $v0, $s0, 0x40
    ctx->pc = 0x358b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_358b54:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x358b54: 0xdc650000  ld          $a1, 0x0($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x358B54u)));
        // 0x358b58: 0xdc660008  ld          $a2, 0x8($v1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x358B58u)));
        // 0x358b5c: 0xdc670010  ld          $a3, 0x10($v1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358B5Cu)));
        // 0x358b60: 0xdc680018  ld          $t0, 0x18($v1)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x358B60u)));
        // 0x358b64: 0xfc850000  sd          $a1, 0x0($a0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), bb_r5, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B64u);
        // 0x358b68: 0xfc860008  sd          $a2, 0x8($a0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), bb_r6, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B68u);
        // 0x358b6c: 0xfc870010  sd          $a3, 0x10($a0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), bb_r7, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B6Cu);
        // 0x358b70: 0xfc880018  sd          $t0, 0x18($a0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), bb_r8, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358B70u);
        // 0x358b74: 0x24630020  addiu       $v1, $v1, 0x20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 32)))));
        // 0x358b78: 0x0  nop
        // NOP
        // 0x358b7c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x358b80: 0x1462fff4  bne         $v1, $v0, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x358b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x358b84: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        if (branch_taken_0x358b80) {
            ctx->pc = 0x358B54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_358b54;
        }
    }
    ctx->pc = 0x358B88u;
label_358b88:
    {
        uint64_t bb_r2 = 0;
        // 0x358b88: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), ctx->pc = 0x358B88u)))));
        // 0x358b8c: 0xac820000  sw          $v0, 0x0($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x358B8Cu);
        // 0x358b90: 0x8e150a2c  lw          $s5, 0xA2C($s0)
        SET_GPR_S32(ctx, 21, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 2604), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x358B90u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x358b94: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x358b94 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x358b94) {
            ctx->pc = 0x358BB0u;
            goto label_358bb0;
        }
    }
    // 0x358b9c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358ba0: 0xc0d639e  jal         func_358E78
    SET_GPR_U32(ctx, 31, 0x358BA8u);
    // 0x358ba4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    if (!runtime->callDirectStatic(rdram, ctx, &SFD_GetWritePtr_0x358e78, 0x358e78u, 0x358ba8u)) {
        return;
    }
    ctx->pc = 0x358BA8u;
label_358ba8:
    {
        uint64_t bb_r8 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x358ba8: 0x8fa80064  lw          $t0, 0x64($sp)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->pc = 0x358BA8u)))));
        // 0x358bac: 0xafa80250  sw          $t0, 0x250($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358BACu);
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
label_358bb0:
    // 0x358bb0: 0xc0d3426  jal         func_34D098
    SET_GPR_U32(ctx, 31, 0x358BB8u);
    // 0x358bb4: 0x26040078  addiu       $a0, $s0, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034D098_0x34d098, 0x34d098u, 0x358bb8u)) {
        return;
    }
label_358bb8:
    // 0x358bb8: 0xc0d2f56  jal         func_34BD58
    SET_GPR_U32(ctx, 31, 0x358BC0u);
    // 0x358bbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SFBUF_DestroySj_0x34bd58, 0x34bd58u, 0x358bc0u)) {
        return;
    }
    ctx->pc = 0x358BC0u;
label_358bc0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x358bc0: 0x8e1609f8  lw          $s6, 0x9F8($s0)
        SET_GPR_S32(ctx, 22, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2552), ctx->pc = 0x358BC0u));
        // 0x358bc4: 0x8e0609fc  lw          $a2, 0x9FC($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2556), ctx->pc = 0x358BC4u)))));
        // 0x358bc8: 0x6a0212e7  ldl         $v0, 0x12E7($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 4839); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358BC8u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x358bcc: 0x6e0212e0  ldr         $v0, 0x12E0($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 4832); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358BCCu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x358bd0: 0x8e0312e8  lw          $v1, 0x12E8($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4840), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358BD0u)))));
        // 0x358bd4: 0xb3a20247  sdl         $v0, 0x247($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 583); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358BD4u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358BD4u); }
        // 0x358bd8: 0xb7a20240  sdr         $v0, 0x240($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 576); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358BD8u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358BD8u); }
        // 0x358bdc: 0xafa30248  sw          $v1, 0x248($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 584), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358BDCu);
        // 0x358be0: 0x8e1236b0  lw          $s2, 0x36B0($s0)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14000), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358BE0u));
        // 0x358be4: 0xafa60254  sw          $a2, 0x254($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 596), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358BE4u);
        // 0x358be8: 0x8e071014  lw          $a3, 0x1014($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4116), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358BE8u)))));
        // 0x358bec: 0x8e170d40  lw          $s7, 0xD40($s0)
        SET_GPR_S32(ctx, 23, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3392), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x358BECu));
        // 0x358bf0: 0x8e1e1004  lw          $fp, 0x1004($s0)
        SET_GPR_S32(ctx, 30, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x358BF0u));
        // 0x358bf4: 0xafa70258  sw          $a3, 0x258($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 600), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x358BF4u);
        // 0x358bf8: 0x8e081018  lw          $t0, 0x1018($s0)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4120), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x358BF8u)))));
        // 0x358bfc: 0xafa8025c  sw          $t0, 0x25C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 604), static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358BFCu);
        // 0x358c00: 0x8e020d48  lw          $v0, 0xD48($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3400), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358C00u)))));
        // 0x358c04: 0xafa20260  sw          $v0, 0x260($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358C04u);
        // 0x358c08: 0x8e030fdc  lw          $v1, 0xFDC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4060), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x358C08u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x358c0c: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x358c0cu;
    {
        const bool branch_taken_0x358c0c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x358C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C0Cu;
        // 0x358c10: 0xafa30264  sw          $v1, 0x264($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 3), 0x358c10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x358c0c) {
            ctx->pc = 0x358C40u;
            goto label_358c40;
        }
    }
    ctx->pc = 0x358C14u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x358c14: 0x8e440dd0  lw          $a0, 0xDD0($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 3536), ctx->pc = 0x358C14u)))));
        // 0x358c18: 0xafa40268  sw          $a0, 0x268($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x358C18u);
        // 0x358c1c: 0x8e450dc4  lw          $a1, 0xDC4($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 3524), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x358C1Cu)))));
        // 0x358c20: 0xafa5026c  sw          $a1, 0x26C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 620), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x358C20u);
        // 0x358c24: 0x8e460dc8  lw          $a2, 0xDC8($s2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 3528), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x358C24u)))));
        // 0x358c28: 0xafa60270  sw          $a2, 0x270($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358C28u);
        // 0x358c2c: 0x8e470dcc  lw          $a3, 0xDCC($s2)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 3532), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x358C2Cu)))));
        // 0x358c30: 0xafa70274  sw          $a3, 0x274($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 628), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x358C30u);
        // 0x358c34: 0x8e480dd4  lw          $t0, 0xDD4($s2)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 3540), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x358C34u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x358c38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x358c38u;
    {
        const bool branch_taken_0x358c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x358C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C38u;
        // 0x358c3c: 0xafa80278  sw          $t0, 0x278($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 632), GPR_U32(ctx, 8), 0x358c3cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x358c38) {
            ctx->pc = 0x358C54u;
            goto label_358c54;
        }
    }
    ctx->pc = 0x358C40u;
label_358c40:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x358c40: 0xafa00278  sw          $zero, 0x278($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 632), GPR_U32(ctx, 0), ctx->pc = 0x358C40u);
        // 0x358c44: 0xafa00274  sw          $zero, 0x274($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 628), GPR_U32(ctx, 0), ctx->pc = 0x358C44u);
        // 0x358c48: 0xafa00270  sw          $zero, 0x270($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), GPR_U32(ctx, 0), ctx->pc = 0x358C48u);
        // 0x358c4c: 0xafa0026c  sw          $zero, 0x26C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 620), GPR_U32(ctx, 0), ctx->pc = 0x358C4Cu);
        // 0x358c50: 0xafa00268  sw          $zero, 0x268($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), GPR_U32(ctx, 0), ctx->pc = 0x358C50u);
    }
label_358c54:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r20 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x358c54: 0x260313bc  addiu       $v1, $s0, 0x13BC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 5052)))));
        // 0x358c58: 0x27b40200  addiu       $s4, $sp, 0x200
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 512)))));
        // 0x358c5c: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x358C5Cu)))));
        // 0x358c60: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x358c64: 0x280282d  daddu       $a1, $s4, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x358c68: 0x24060040  addiu       $a2, $zero, 0x40
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        // 0x358c6c: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x358c70: 0xafa20280  sw          $v0, 0x280($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x358C70u);
        // 0x358c74: 0x8c630000  lw          $v1, 0x0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x358C74u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x358c78: 0xc0d40e4  jal         func_350390
    SET_GPR_U32(ctx, 31, 0x358C80u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C78u;
    // 0x358c7c: 0xafa3027c  sw          $v1, 0x27C($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 636), GPR_U32(ctx, 3), 0x358c7cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00350390_0x350390, 0x350390u, 0x358c80u)) {
        return;
    }
label_358c80:
    // 0x358c80: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358c84: 0xc0d6222  jal         func_358888
    SET_GPR_U32(ctx, 31, 0x358C8Cu);
    // 0x358c88: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00358888_0x358888, 0x358888u, 0x358c8cu)) {
        return;
    }
label_358c8c:
    // 0x358c8c: 0x5440006e  bnel        $v0, $zero, . + 4 + (0x6E << 2)
    ctx->pc = 0x358c8cu;
    {
        const bool branch_taken_0x358c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x358c8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x358C8Cu;
            // 0x358c90: 0xdfb00290  ld          $s0, 0x290($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 656), 0x358c90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x358E48u;
            goto label_358e48;
        }
    }
    // 0x358c94: 0x27b10070  addiu       $s1, $sp, 0x70
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x358c98: 0x26050b9c  addiu       $a1, $s0, 0xB9C
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2972));
    // 0x358c9c: 0x24060190  addiu       $a2, $zero, 0x190
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x358ca0: 0xc0d9a58  jal         func_366960
    SET_GPR_U32(ctx, 31, 0x358CA8u);
    // 0x358ca4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00366960_0x366960, 0x366960u, 0x358ca8u)) {
        return;
    }
label_358ca8:
    // 0x358ca8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358cac: 0xc0d60da  jal         func_358368
    SET_GPR_U32(ctx, 31, 0x358CB4u);
    // 0x358cb0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00358368_0x358368, 0x358368u, 0x358cb4u)) {
        return;
    }
label_358cb4:
    // 0x358cb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x358cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358cb8: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x358cb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x358cbc: 0x26040a0c  addiu       $a0, $s0, 0xA0C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2572));
        if (branch_taken_0x358cb8) {
            ctx->pc = 0x358CD8u;
            goto label_358cd8;
        }
    }
    // 0x358cc0: 0x3c05ff00  lui         $a1, 0xFF00
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65280 << 16));
    // 0x358cc4: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358cc8: 0xc0d375c  jal         func_34DD70
    SET_GPR_U32(ctx, 31, 0x358CD0u);
    // 0x358ccc: 0x34a50202  ori         $a1, $a1, 0x202 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)514);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034DD70_0x34dd70, 0x34dd70u, 0x358cd0u)) {
        return;
    }
label_358cd0:
    // 0x358cd0: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x358cd0u;
    {
        const bool branch_taken_0x358cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x358CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358CD0u;
        // 0x358cd4: 0xdfb00290  ld          $s0, 0x290($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 656), 0x358cd4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358cd0) {
            ctx->pc = 0x358E48u;
            goto label_358e48;
        }
    }
label_358cd8:
    // 0x358cd8: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358cdc: 0xc0d9a58  jal         func_366960
    SET_GPR_U32(ctx, 31, 0x358CE4u);
    // 0x358ce0: 0x24060190  addiu       $a2, $zero, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00366960_0x366960, 0x366960u, 0x358ce4u)) {
        return;
    }
label_358ce4:
    // 0x358ce4: 0x26040b9c  addiu       $a0, $s0, 0xB9C
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2972));
    // 0x358ce8: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358cec: 0xc0d9a58  jal         func_366960
    SET_GPR_U32(ctx, 31, 0x358CF4u);
    // 0x358cf0: 0x24060190  addiu       $a2, $zero, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00366960_0x366960, 0x366960u, 0x358cf4u)) {
        return;
    }
label_358cf4:
    // 0x358cf4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358cf8: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358cfc: 0xc0d4106  jal         func_350418
    SET_GPR_U32(ctx, 31, 0x358D04u);
    // 0x358d00: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00350418_0x350418, 0x350418u, 0x358d04u)) {
        return;
    }
    ctx->pc = 0x358D04u;
label_358d04:
    // 0x358d04: 0x12a0000e  beqz        $s5, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x358d04 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x358d04) {
            ctx->pc = 0x358D40u;
            goto label_358d40;
        }
    }
    // 0x358d0c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358d10: 0xc0d639e  jal         func_358E78
    SET_GPR_U32(ctx, 31, 0x358D18u);
    // 0x358d14: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    if (!runtime->callDirectStatic(rdram, ctx, &SFD_GetWritePtr_0x358e78, 0x358e78u, 0x358d18u)) {
        return;
    }
label_358d18:
    // 0x358d18: 0x5440004b  bnel        $v0, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x358d18u;
    {
        const bool branch_taken_0x358d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x358d18) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x358D18u;
            // 0x358d1c: 0xdfb00290  ld          $s0, 0x290($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 656), 0x358d1cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x358E48u;
            goto label_358e48;
        }
    }
    // 0x358d20: 0x8fa60064  lw          $a2, 0x64($sp)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 100), 0x358d20u));
    // 0x358d24: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358d28: 0xc0d63ba  jal         func_358EE8
    SET_GPR_U32(ctx, 31, 0x358D30u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358D28u;
    // 0x358d2c: 0x8fa50250  lw          $a1, 0x250($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 592), 0x358d2cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SFD_AddWritePtr_0x358ee8, 0x358ee8u, 0x358d30u)) {
        return;
    }
label_358d30:
    // 0x358d30: 0x54400045  bnel        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x358d30u;
    {
        const bool branch_taken_0x358d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x358d30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x358D30u;
            // 0x358d34: 0xdfb00290  ld          $s0, 0x290($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 656), 0x358d34u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x358E48u;
            goto label_358e48;
        }
    }
    // 0x358d38: 0xc0d63da  jal         func_358F68
    SET_GPR_U32(ctx, 31, 0x358D40u);
    // 0x358d3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00358F68_0x358f68, 0x358f68u, 0x358d40u)) {
        return;
    }
label_358d40:
    // 0x358d40: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x358d40u;
    {
        const bool branch_taken_0x358d40 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x358D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358D40u;
        // 0x358d44: 0x8fa60254  lw          $a2, 0x254($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 596), 0x358d44u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358d40) {
            ctx->pc = 0x358D54u;
            goto label_358d54;
        }
    }
    // 0x358d48: 0x2c0282d  daddu       $a1, $s6, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358d4c: 0xc0d3788  jal         func_34DE20
    SET_GPR_U32(ctx, 31, 0x358D54u);
    // 0x358d50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034DE20_0x34de20, 0x34de20u, 0x358d54u)) {
        return;
    }
    ctx->pc = 0x358D54u;
label_358d54:
    // 0x358d54: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x358d54 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        // 0x358d58: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x358d54) {
            ctx->pc = 0x358D64u;
            goto label_358d64;
        }
    }
    // 0x358d5c: 0xc0d6bb8  jal         func_35AEE0
    SET_GPR_U32(ctx, 31, 0x358D64u);
    // 0x358d60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035AEE0_0x35aee0, 0x35aee0u, 0x358d64u)) {
        return;
    }
label_358d64:
    // 0x358d64: 0x13c00005  beqz        $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x358d64u;
    {
        const bool branch_taken_0x358d64 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x358D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358D64u;
        // 0x358d68: 0x8fa60258  lw          $a2, 0x258($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 600), 0x358d68u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358d64) {
            ctx->pc = 0x358D7Cu;
            goto label_358d7c;
        }
    }
    // 0x358d6c: 0x3c0282d  daddu       $a1, $fp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358d70: 0x8fa7025c  lw          $a3, 0x25C($sp)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 604), 0x358d70u));
    // 0x358d74: 0xc0d6bda  jal         func_35AF68
    SET_GPR_U32(ctx, 31, 0x358D7Cu);
    // 0x358d78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035AF68_0x35af68, 0x35af68u, 0x358d7cu)) {
        return;
    }
label_358d7c:
    // 0x358d7c: 0x8fa20260  lw          $v0, 0x260($sp)
    ctx->pc = 0x358d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 608), 0x358d7cu));
    // 0x358d80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x358d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x358d84: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x358d80) {
            ctx->pc = 0x358D90u;
            goto label_358d90;
        }
    }
    // 0x358d88: 0xc0d6b9c  jal         func_35AE70
    SET_GPR_U32(ctx, 31, 0x358D90u);
    // 0x358d8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035AE70_0x35ae70, 0x35ae70u, 0x358d90u)) {
        return;
    }
label_358d90:
    // 0x358d90: 0x8fa30264  lw          $v1, 0x264($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 612), 0x358d90u));
    // 0x358d94: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x358d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x358d98: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x358d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x358d9c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x358d98) {
            ctx->pc = 0x358DA8u;
            goto label_358da8;
        }
    }
    // 0x358da0: 0xc0d5c54  jal         func_357150
    SET_GPR_U32(ctx, 31, 0x358DA8u);
    // 0x358da4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SFD_SetSpeed_0x357150, 0x357150u, 0x358da8u)) {
        return;
    }
label_358da8:
    // 0x358da8: 0x8fa20240  lw          $v0, 0x240($sp)
    ctx->pc = 0x358da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 576), 0x358da8u));
    // 0x358dac: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x358dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x358db0: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        if (branch_taken_0x358dac) {
            ctx->pc = 0x358DE0u;
            goto label_358de0;
        }
    }
    ctx->pc = 0x358DB4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x358db4: 0x6ba40247  ldl         $a0, 0x247($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 583); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, ctx->pc = 0x358DB4u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem << shift))); }
        // 0x358db8: 0x6fa40240  ldr         $a0, 0x240($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 576); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x358DB8u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem >> shift))); }
        // 0x358dbc: 0x8fa50248  lw          $a1, 0x248($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 584), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x358DBCu)))));
        // 0x358dc0: 0xb20412e7  sdl         $a0, 0x12E7($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 4839); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x358DC0u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x358DC0u); }
        // 0x358dc4: 0xb60412e0  sdr         $a0, 0x12E0($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 4832); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x358DC4u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x358DC4u); }
        // 0x358dc8: 0xae0512e8  sw          $a1, 0x12E8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4840), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x358DC8u);
        // 0x358dcc: 0x8c42e2f8  lw          $v0, -0x1D08($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294959864), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x358DCCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x358dd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x358dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x358dd4: 0x27a80240  addiu       $t0, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        if (branch_taken_0x358dd0) {
            ctx->pc = 0x358DE0u;
            goto label_358de0;
        }
    }
    ctx->pc = 0x358DD8u;
    // 0x358dd8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x358DE0u);
        // 0x358ddc: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x358DD8u, 0x358DE0u, "JALR")) {
            return;
        }
    }
label_358de0:
    // 0x358de0: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x358de0u;
    {
        const bool branch_taken_0x358de0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x358DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358DE0u;
        // 0x358de4: 0x8fa2027c  lw          $v0, 0x27C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 636), 0x358de4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358de0) {
            ctx->pc = 0x358E2Cu;
            goto label_358e2c;
        }
    }
    // 0x358de8: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358dec: 0xc0d65d6  jal         func_359758
    SET_GPR_U32(ctx, 31, 0x358DF4u);
    // 0x358df0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00359758_0x359758, 0x359758u, 0x358df4u)) {
        return;
    }
label_358df4:
    // 0x358df4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358df8: 0xc0d66fa  jal         func_359BE8
    SET_GPR_U32(ctx, 31, 0x358E00u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358DF8u;
    // 0x358dfc: 0x8fa50268  lw          $a1, 0x268($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x358dfcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00359BE8_0x359be8, 0x359be8u, 0x358e00u)) {
        return;
    }
label_358e00:
    // 0x358e00: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358e04: 0xc0d66bc  jal         func_359AF0
    SET_GPR_U32(ctx, 31, 0x358E0Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358E04u;
    // 0x358e08: 0x8fa5026c  lw          $a1, 0x26C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x358e08u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00359AF0_0x359af0, 0x359af0u, 0x358e0cu)) {
        return;
    }
label_358e0c:
    // 0x358e0c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358e10: 0x8fa50270  lw          $a1, 0x270($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 624), 0x358e10u));
    // 0x358e14: 0xc0d66d8  jal         func_359B60
    SET_GPR_U32(ctx, 31, 0x358E1Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358E14u;
    // 0x358e18: 0x8fa60274  lw          $a2, 0x274($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x358e18u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00359B60_0x359b60, 0x359b60u, 0x358e1cu)) {
        return;
    }
label_358e1c:
    // 0x358e1c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358e20: 0xc0d6716  jal         func_359C58
    SET_GPR_U32(ctx, 31, 0x358E28u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358E20u;
    // 0x358e24: 0x8fa50278  lw          $a1, 0x278($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 632), 0x358e24u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00359C58_0x359c58, 0x359c58u, 0x358e28u)) {
        return;
    }
label_358e28:
    // 0x358e28: 0x8fa2027c  lw          $v0, 0x27C($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 636), 0x358e28u));
label_358e2c:
    // 0x358e2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x358e2cu;
    {
        const bool branch_taken_0x358e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x358E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E2Cu;
        // 0x358e30: 0x8fa60280  lw          $a2, 0x280($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 640), 0x358e30u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358e2c) {
            ctx->pc = 0x358E40u;
            goto label_358e40;
        }
    }
    // 0x358e34: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358e38: 0xc0d64ba  jal         func_3592E8
    SET_GPR_U32(ctx, 31, 0x358E40u);
    // 0x358e3c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003592E8_0x3592e8, 0x3592e8u, 0x358e40u)) {
        return;
    }
label_358e40:
    // 0x358e40: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358e44: 0xdfb00290  ld          $s0, 0x290($sp)
    ctx->pc = 0x358e44u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 656), 0x358e44u));
label_358e48:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x358e48: 0xdfb10298  ld          $s1, 0x298($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 664), ctx->pc = 0x358E48u));
        // 0x358e4c: 0xdfb202a0  ld          $s2, 0x2A0($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 672), ctx->pc = 0x358E4Cu));
        // 0x358e50: 0xdfb302a8  ld          $s3, 0x2A8($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 680), ctx->pc = 0x358E50u));
        // 0x358e54: 0xdfb402b0  ld          $s4, 0x2B0($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 688), ctx->pc = 0x358E54u));
        // 0x358e58: 0xdfb502b8  ld          $s5, 0x2B8($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 696), ctx->pc = 0x358E58u));
        // 0x358e5c: 0xdfb602c0  ld          $s6, 0x2C0($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 704), ctx->pc = 0x358E5Cu));
        // 0x358e60: 0xdfb702c8  ld          $s7, 0x2C8($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 712), ctx->pc = 0x358E60u));
        // 0x358e64: 0xdfbe02d0  ld          $fp, 0x2D0($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 720), ctx->pc = 0x358E64u));
        // 0x358e68: 0xdfbf02d8  ld          $ra, 0x2D8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 728), ctx->pc = 0x358E68u));
    }
    // 0x358e6c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x358e70: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x358e74: 0x0  nop
    // NOP
    ctx->pc = 0x358e78u;
}
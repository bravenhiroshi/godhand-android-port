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

// Function: func_0034ADB8
// Address: 0x34adb8 - 0x34af70
void func_0034ADB8_0x34adb8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034ADB8_0x34adb8");
#endif

    if (__builtin_expect(ctx->pc != 0x34adb8u, 0)) {
        switch (ctx->pc) {
            case 0x34ae00u: goto label_34ae00;
            case 0x34ae94u: goto label_34ae94;
            case 0x34aea8u: goto label_34aea8;
            case 0x34aebcu: goto label_34aebc;
            case 0x34aed0u: goto label_34aed0;
            case 0x34aee0u: goto label_34aee0;
            case 0x34aeecu: goto label_34aeec;
            case 0x34aef8u: goto label_34aef8;
            case 0x34af04u: goto label_34af04;
            case 0x34af10u: goto label_34af10;
            case 0x34af1cu: goto label_34af1c;
            case 0x34af28u: goto label_34af28;
            case 0x34af34u: goto label_34af34;
            case 0x34af40u: goto label_34af40;
            case 0x34af4cu: goto label_34af4c;
            case 0x34af54u: goto label_34af54;
            default: break;
        }
    }

    ctx->pc = 0x34adb8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34adb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x34adbc: 0x3c020076  lui         $v0, 0x76
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x34adc0: 0xffb20050  sd          $s2, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r18, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34ADC0u);
        // 0x34adc4: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34adc8: 0xffb00040  sd          $s0, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34ADC8u);
        // 0x34adcc: 0x24480d90  addiu       $t0, $v0, 0xD90
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 3472));
        // 0x34add0: 0xffb10048  sd          $s1, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34ADD0u);
        // 0x34add4: 0xa0382d  daddu       $a3, $a1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x34add8: 0xffbf0058  sd          $ra, 0x58($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34ADD8u);
        // 0x34addc: 0x3c05ff00  lui         $a1, 0xFF00
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65280 << 16)))));
        // 0x34ade0: 0x8d020008  lw          $v0, 0x8($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x760D98u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x34ade4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x34ade4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x34ade8: 0x34a50c06  ori         $a1, $a1, 0xC06 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3078);
        if (branch_taken_0x34ade4) {
            ctx->pc = 0x34ADF8u;
            goto label_34adf8;
        }
    }
    // 0x34adec: 0x8d020018  lw          $v0, 0x18($t0)
    ctx->pc = 0x34adecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 24), 0x34adecu));
    // 0x34adf0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x34adf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x34adf4: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        if (branch_taken_0x34adf0) {
            ctx->pc = 0x34AE08u;
            goto label_34ae08;
        }
    }
label_34adf8:
    // 0x34adf8: 0xc0d375c  jal         func_34DD70
    SET_GPR_U32(ctx, 31, 0x34AE00u);
    // 0x34adfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034DD70_0x34dd70, 0x34dd70u, 0x34ae00u)) {
        return;
    }
label_34ae00:
    // 0x34ae00: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x34ae00u;
    {
        const bool branch_taken_0x34ae00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE00u;
        // 0x34ae04: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 64), 0x34ae04u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ae00) {
            ctx->pc = 0x34AF5Cu;
            goto label_34af5c;
        }
    }
    ctx->pc = 0x34AE08u;
label_34ae08:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        uint64_t bb_r11 = 0;
        uint64_t bb_r17 = 0;
        // 0x34ae08: 0x2406ffff  addiu       $a2, $zero, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x34ae0c: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x34ae10: 0x2442a038  addiu       $v0, $v0, -0x5FC8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294942776)))));
        // 0x34ae14: 0x69050007  ldl         $a1, 0x7($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x34AE14u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem << shift))); }
        // 0x34ae18: 0x6d050000  ldr         $a1, 0x0($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x34AE18u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem >> shift))); }
        // 0x34ae1c: 0x6909000f  ldl         $t1, 0xF($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x34AE1Cu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r9 = static_cast<uint64_t>((bb_r9 & keepMask) | (mem << shift))); }
        // 0x34ae20: 0x6d090008  ldr         $t1, 0x8($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x34AE20u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r9 = static_cast<uint64_t>((bb_r9 & keepMask) | (mem >> shift))); }
        // 0x34ae24: 0x690a0017  ldl         $t2, 0x17($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x34AE24u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r10 = static_cast<uint64_t>((bb_r10 & keepMask) | (mem << shift))); }
        // 0x34ae28: 0x6d0a0010  ldr         $t2, 0x10($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x34AE28u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r10 = static_cast<uint64_t>((bb_r10 & keepMask) | (mem >> shift))); }
        // 0x34ae2c: 0x8d0b0018  lw          $t3, 0x18($t0)
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x34AE2Cu)))));
        // 0x34ae30: 0xb0e5000f  sdl         $a1, 0xF($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x34AE30u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x34AE30u); }
        // 0x34ae34: 0xb4e50008  sdr         $a1, 0x8($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x34AE34u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x34AE34u); }
        // 0x34ae38: 0xb0e90017  sdl         $t1, 0x17($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x34AE38u); uint64_t val = bb_r9; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x34AE38u); }
        // 0x34ae3c: 0xb4e90010  sdr         $t1, 0x10($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x34AE3Cu); uint64_t val = bb_r9; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x34AE3Cu); }
        // 0x34ae40: 0xb0ea001f  sdl         $t2, 0x1F($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x34AE40u); uint64_t val = bb_r10; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x34AE40u); }
        // 0x34ae44: 0xb4ea0018  sdr         $t2, 0x18($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x34AE44u); uint64_t val = bb_r10; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x34AE44u); }
        // 0x34ae48: 0xaceb0020  sw          $t3, 0x20($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 32), static_cast<uint32_t>(bb_r11), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x34AE48u);
        // 0x34ae4c: 0x2405003f  addiu       $a1, $zero, 0x3F
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 63)))));
        // 0x34ae50: 0xace30028  sw          $v1, 0x28($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 40), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x34AE50u);
        // 0x34ae54: 0x3c11000f  lui         $s1, 0xF
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15 << 16)))));
        // 0x34ae58: 0x36314240  ori         $s1, $s1, 0x4240
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r17 | (uint64_t)(uint16_t)16960));
        // 0x34ae5c: 0xace2003c  sw          $v0, 0x3C($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 60), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34AE5Cu);
        // 0x34ae60: 0x26501020  addiu       $s0, $s2, 0x1020
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4128));
        // 0x34ae64: 0xace60044  sw          $a2, 0x44($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 68), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34AE64u);
        // 0x34ae68: 0xace0004c  sw          $zero, 0x4C($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 76), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34AE68u);
        // 0x34ae6c: 0xace00000  sw          $zero, 0x0($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34AE6Cu);
        // 0x34ae70: 0xace00004  sw          $zero, 0x4($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34AE70u);
        // 0x34ae74: 0xace60024  sw          $a2, 0x24($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 36), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34AE74u);
        // 0x34ae78: 0xace0002c  sw          $zero, 0x2C($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 44), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34AE78u);
        // 0x34ae7c: 0xace00030  sw          $zero, 0x30($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 48), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34AE7Cu);
        // 0x34ae80: 0xace00034  sw          $zero, 0x34($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 52), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34AE80u);
        // 0x34ae84: 0xace00038  sw          $zero, 0x38($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 56), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34AE84u);
        // 0x34ae88: 0xace00040  sw          $zero, 0x40($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 64), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34AE88u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x34ae8c: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x34AE94u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AE8Cu;
    // 0x34ae90: 0xace00048  sw          $zero, 0x48($a3) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 7), 72), GPR_U32(ctx, 0), 0x34ae90u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x34ae94u)) {
        return;
    }
label_34ae94:
    // 0x34ae94: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ae98: 0x24050040  addiu       $a1, $zero, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x34ae9c: 0xffa20000  sd          $v0, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2), 0x34ae9cu);
    // 0x34aea0: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x34AEA8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AEA0u;
    // 0x34aea4: 0xffb10008  sd          $s1, 0x8($sp) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17), 0x34aea4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x34aea8u)) {
        return;
    }
label_34aea8:
    // 0x34aea8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34aeac: 0x24050041  addiu       $a1, $zero, 0x41
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x34aeb0: 0xffa20010  sd          $v0, 0x10($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2), 0x34aeb0u);
    // 0x34aeb4: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x34AEBCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AEB4u;
    // 0x34aeb8: 0xffb10018  sd          $s1, 0x18($sp) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17), 0x34aeb8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x34aebcu)) {
        return;
    }
label_34aebc:
    // 0x34aebc: 0x24050042  addiu       $a1, $zero, 0x42
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x34aec0: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34aec4: 0xffa20020  sd          $v0, 0x20($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2), 0x34aec4u);
    // 0x34aec8: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x34AED0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AEC8u;
    // 0x34aecc: 0xffb10028  sd          $s1, 0x28($sp) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17), 0x34aeccu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x34aed0u)) {
        return;
    }
label_34aed0:
    // 0x34aed0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34aed4: 0xffa20030  sd          $v0, 0x30($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2), 0x34aed4u);
    // 0x34aed8: 0xc0d70e8  jal         func_35C3A0
    SET_GPR_U32(ctx, 31, 0x34AEE0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AED8u;
    // 0x34aedc: 0xffb10038  sd          $s1, 0x38($sp) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17), 0x34aedcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035C3A0_0x35c3a0, 0x35c3a0u, 0x34aee0u)) {
        return;
    }
label_34aee0:
    // 0x34aee0: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34aee4: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x34AEECu);
    // 0x34aee8: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x34aeecu)) {
        return;
    }
label_34aeec:
    // 0x34aeec: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34aef0: 0xc0d7130  jal         func_35C4C0
    SET_GPR_U32(ctx, 31, 0x34AEF8u);
    // 0x34aef4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj35C0_SetField_0_C4C0_0x35c4c0, 0x35c4c0u, 0x34aef8u)) {
        return;
    }
label_34aef8:
    // 0x34aef8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34aefc: 0xc0d7132  jal         func_35C4C8
    SET_GPR_U32(ctx, 31, 0x34AF04u);
    // 0x34af00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj35C0_CopyPair_138_C4C8_0x35c4c8, 0x35c4c8u, 0x34af04u)) {
        return;
    }
label_34af04:
    // 0x34af04: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34af08: 0xc0d7138  jal         func_35C4E0
    SET_GPR_U32(ctx, 31, 0x34AF10u);
    // 0x34af0c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj35C0_CopyPair_148_C4E0_0x35c4e0, 0x35c4e0u, 0x34af10u)) {
        return;
    }
label_34af10:
    // 0x34af10: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34af14: 0xc0d713e  jal         func_35C4F8
    SET_GPR_U32(ctx, 31, 0x34AF1Cu);
    // 0x34af18: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj35C0_CopyPair_158_C4F8_0x35c4f8, 0x35c4f8u, 0x34af1cu)) {
        return;
    }
label_34af1c:
    // 0x34af1c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34af20: 0xc0d7144  jal         func_35C510
    SET_GPR_U32(ctx, 31, 0x34AF28u);
    // 0x34af24: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj35C0_CopyPair_168_C510_0x35c510, 0x35c510u, 0x34af28u)) {
        return;
    }
label_34af28:
    // 0x34af28: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34af2c: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x34AF34u);
    // 0x34af30: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x34af34u)) {
        return;
    }
label_34af34:
    // 0x34af34: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34af38: 0xc0d714a  jal         func_35C528
    SET_GPR_U32(ctx, 31, 0x34AF40u);
    // 0x34af3c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj35C0_SetField10_IfPositive_C528_0x35c528, 0x35c528u, 0x34af40u)) {
        return;
    }
label_34af40:
    // 0x34af40: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34af44: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x34AF4Cu);
    // 0x34af48: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x34af4cu)) {
        return;
    }
label_34af4c:
    // 0x34af4c: 0xc0d8254  jal         func_360950
    SET_GPR_U32(ctx, 31, 0x34AF54u);
    // 0x34af50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00360950_0x360950, 0x360950u, 0x34af54u)) {
        return;
    }
label_34af54:
    // 0x34af54: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34af58: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x34af58u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 64), 0x34af58u));
label_34af5c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34af5c: 0xdfb10048  ld          $s1, 0x48($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x34AF5Cu));
        // 0x34af60: 0xdfb20050  ld          $s2, 0x50($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x34AF60u));
        // 0x34af64: 0xdfbf0058  ld          $ra, 0x58($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x34AF64u));
    }
    // 0x34af68: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34af6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34AF70u;
}
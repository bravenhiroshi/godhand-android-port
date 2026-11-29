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

// Function: func_001DC798
// Address: 0x1dc798 - 0x1dc980
void func_001DC798_0x1dc798(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001DC798_0x1dc798");
#endif

    if (__builtin_expect(ctx->pc != 0x1dc798u, 0)) {
        switch (ctx->pc) {
            case 0x1dc7e4u: goto label_1dc7e4;
            case 0x1dc7fcu: goto label_1dc7fc;
            case 0x1dc83cu: goto label_1dc83c;
            case 0x1dc894u: goto label_1dc894;
            case 0x1dc8e0u: goto label_1dc8e0;
            case 0x1dc938u: goto label_1dc938;
            default: break;
        }
    }

    ctx->pc = 0x1dc798u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1dc798: 0x27bdfec0  addiu       $sp, $sp, -0x140
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966976)))));
        // 0x1dc79c: 0x7fb00130  sq          $s0, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC79Cu);
        // 0x1dc7a0: 0x27a20036  addiu       $v0, $sp, 0x36
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 54)))));
        // 0x1dc7a4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dc7a8: 0x27a30028  addiu       $v1, $sp, 0x28
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 40)))));
        // 0x1dc7ac: 0x27a40038  addiu       $a0, $sp, 0x38
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 56)))));
        // 0x1dc7b0: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC7B0u);
        // 0x1dc7b4: 0xafa40010  sw          $a0, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC7B4u);
        // 0x1dc7b8: 0x27a50020  addiu       $a1, $sp, 0x20
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x1dc7bc: 0xafa30008  sw          $v1, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC7BCu);
        // 0x1dc7c0: 0x27a60030  addiu       $a2, $sp, 0x30
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x1dc7c4: 0x27a70022  addiu       $a3, $sp, 0x22
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 34));
        // 0x1dc7c8: 0x27a80032  addiu       $t0, $sp, 0x32
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 50));
        // 0x1dc7cc: 0xffbf0120  sd          $ra, 0x120($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), bb_r31, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC7CCu);
        // 0x1dc7d0: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1dc7d4: 0x27a90024  addiu       $t1, $sp, 0x24
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 36));
        // 0x1dc7d8: 0x27aa0034  addiu       $t2, $sp, 0x34
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 52));
        // 0x1dc7dc: 0xc076fee  jal         func_1DBFB8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1DC7E4u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1dc7e0: 0x27ab0026  addiu       $t3, $sp, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 38));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DBFB8_0x1dbfb8, 0x1dbfb8u, 0x1dc7e4u)) {
        return;
    }
    ctx->pc = 0x1DC7E4u;
label_1dc7e4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1dc7e4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dc7e8: 0x27a50040  addiu       $a1, $sp, 0x40
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64));
        // 0x1dc7ec: 0x27a60042  addiu       $a2, $sp, 0x42
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 66));
        // 0x1dc7f0: 0x27a70044  addiu       $a3, $sp, 0x44
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 68));
        // 0x1dc7f4: 0xc076fc6  jal         func_1DBF18
        SET_GPR_U32(ctx, 31, 0x1DC7FCu);
    }
    // 0x1dc7f8: 0x27a80046  addiu       $t0, $sp, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 70));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DBF18_0x1dbf18, 0x1dbf18u, 0x1dc7fcu)) {
        return;
    }
label_1dc7fc:
    // 0x1dc7fc: 0x97a20040  lhu         $v0, 0x40($sp)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1dc7fcu));
    // 0x1dc800: 0x24030005  addiu       $v1, $zero, 0x5
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1dc804: 0x10430058  beq         $v0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x1dc804u;
    {
        const bool branch_taken_0x1dc804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1DC808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC804u;
        // 0x1dc808: 0x97a20042  lhu         $v0, 0x42($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 66), 0x1dc808u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc804) {
            ctx->pc = 0x1DC968u;
            goto label_1dc968;
        }
    }
    // 0x1dc80c: 0x10430056  beq         $v0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x1dc80cu;
    {
        const bool branch_taken_0x1dc80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1DC810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC80Cu;
        // 0x1dc810: 0x97a20044  lhu         $v0, 0x44($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 68), 0x1dc810u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc80c) {
            ctx->pc = 0x1DC968u;
            goto label_1dc968;
        }
    }
    // 0x1dc814: 0x10430054  beq         $v0, $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x1dc814u;
    {
        const bool branch_taken_0x1dc814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1DC818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC814u;
        // 0x1dc818: 0x97a20046  lhu         $v0, 0x46($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 70), 0x1dc818u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc814) {
            ctx->pc = 0x1DC968u;
            goto label_1dc968;
        }
    }
    ctx->pc = 0x1DC81Cu;
    // 0x1dc81c: 0x10430052  beq         $v0, $v1, . + 4 + (0x52 << 2)
    {
        const bool branch_taken_0x1dc81c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x1dc820: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1dc81c) {
            ctx->pc = 0x1DC968u;
            goto label_1dc968;
        }
    }
    ctx->pc = 0x1DC824u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x1dc824: 0x27a30050  addiu       $v1, $sp, 0x50
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        // 0x1dc828: 0x2444b4d0  addiu       $a0, $v0, -0x4B30
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294948048)))));
        // 0x1dc82c: 0x30820007  andi        $v0, $a0, 0x7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)7));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1dc830: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x1dc830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1dc834: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1dc830) {
            ctx->pc = 0x1DC890u;
            goto label_1dc890;
        }
    }
    // 0x1dc838: 0x248200c0  addiu       $v0, $a0, 0xC0
    ctx->pc = 0x1dc838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
label_1dc83c:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x1dc83c: 0x68860007  ldl         $a2, 0x7($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, ctx->pc = 0x1DC83Cu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem << shift))); }
        // 0x1dc840: 0x6c860000  ldr         $a2, 0x0($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1DC840u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem >> shift))); }
        // 0x1dc844: 0x6887000f  ldl         $a3, 0xF($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1DC844u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r7 = static_cast<uint64_t>((bb_r7 & keepMask) | (mem << shift))); }
        // 0x1dc848: 0x6c870008  ldr         $a3, 0x8($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1DC848u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r7 = static_cast<uint64_t>((bb_r7 & keepMask) | (mem >> shift))); }
        // 0x1dc84c: 0x68880017  ldl         $t0, 0x17($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1DC84Cu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r8 = static_cast<uint64_t>((bb_r8 & keepMask) | (mem << shift))); }
        // 0x1dc850: 0x6c880010  ldr         $t0, 0x10($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1DC850u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r8 = static_cast<uint64_t>((bb_r8 & keepMask) | (mem >> shift))); }
        // 0x1dc854: 0x6889001f  ldl         $t1, 0x1F($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1DC854u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r9 = static_cast<uint64_t>((bb_r9 & keepMask) | (mem << shift))); }
        // 0x1dc858: 0x6c890018  ldr         $t1, 0x18($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC858u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r9 = static_cast<uint64_t>((bb_r9 & keepMask) | (mem >> shift))); }
        // 0x1dc85c: 0xb0660007  sdl         $a2, 0x7($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC85Cu); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC85Cu); }
        // 0x1dc860: 0xb4660000  sdr         $a2, 0x0($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC860u); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC860u); }
        // 0x1dc864: 0xb067000f  sdl         $a3, 0xF($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC864u); uint64_t val = bb_r7; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC864u); }
        // 0x1dc868: 0xb4670008  sdr         $a3, 0x8($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC868u); uint64_t val = bb_r7; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC868u); }
        // 0x1dc86c: 0xb0680017  sdl         $t0, 0x17($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC86Cu); uint64_t val = bb_r8; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC86Cu); }
        // 0x1dc870: 0xb4680010  sdr         $t0, 0x10($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC870u); uint64_t val = bb_r8; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC870u); }
        // 0x1dc874: 0xb069001f  sdl         $t1, 0x1F($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC874u); uint64_t val = bb_r9; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC874u); }
        // 0x1dc878: 0xb4690018  sdr         $t1, 0x18($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC878u); uint64_t val = bb_r9; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC878u); }
        // 0x1dc87c: 0x24840020  addiu       $a0, $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 32)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x1dc880: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    {
        const bool branch_taken_0x1dc880 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x1dc884: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        if (branch_taken_0x1dc880) {
            ctx->pc = 0x1DC83Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc83c;
        }
    }
    ctx->pc = 0x1DC888u;
    // 0x1dc888: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1dc888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1dc88c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1dc888) {
            ctx->pc = 0x1DC8C4u;
            goto label_1dc8c4;
        }
    }
label_1dc890:
    // 0x1dc890: 0x248200c0  addiu       $v0, $a0, 0xC0
    ctx->pc = 0x1dc890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
label_1dc894:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        // 0x1dc894: 0xdc860000  ld          $a2, 0x0($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x1DC894u)));
        // 0x1dc898: 0xdc870008  ld          $a3, 0x8($a0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1DC898u)));
        // 0x1dc89c: 0xdc880010  ld          $t0, 0x10($a0)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1DC89Cu)));
        // 0x1dc8a0: 0xdc890018  ld          $t1, 0x18($a0)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1DC8A0u)));
        // 0x1dc8a4: 0xfc660000  sd          $a2, 0x0($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bb_r6, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC8A4u);
        // 0x1dc8a8: 0xfc670008  sd          $a3, 0x8($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bb_r7, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC8A8u);
        // 0x1dc8ac: 0xfc680010  sd          $t0, 0x10($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), bb_r8, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC8ACu);
        // 0x1dc8b0: 0xfc690018  sd          $t1, 0x18($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), bb_r9, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x1DC8B0u);
        // 0x1dc8b4: 0x24840020  addiu       $a0, $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 32)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x1dc8b8: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x1dc8b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x1dc8bc: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        if (branch_taken_0x1dc8b8) {
            ctx->pc = 0x1DC894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc894;
        }
    }
    // 0x1dc8c0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1dc8c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1dc8c4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1dc8c4: 0x68820007  ldl         $v0, 0x7($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, ctx->pc = 0x1DC8C4u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x1dc8c8: 0x6c820000  ldr         $v0, 0x0($a0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1DC8C8u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x1dc8cc: 0xb0620007  sdl         $v0, 0x7($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1DC8CCu); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1DC8CCu); }
        // 0x1dc8d0: 0xb4620000  sdr         $v0, 0x0($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1DC8D0u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1DC8D0u); }
        // 0x1dc8d4: 0x24c700c8  addiu       $a3, $a2, 0xC8
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 200));
        // 0x1dc8d8: 0x26043004  addiu       $a0, $s0, 0x3004
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 12292)))));
        // 0x1dc8dc: 0x27a50060  addiu       $a1, $sp, 0x60
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1dc8e0:
    // 0x1dc8e0: 0x97a30020  lhu         $v1, 0x20($sp)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1dc8e0u));
    // 0x1dc8e4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1dc8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x1dc8e4u));
    // 0x1dc8e8: 0x5462001c  bnel        $v1, $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x1dc8e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dc8e8) {
            // 0x1dc8ec: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
            ctx->pc = 0x1DC95Cu;
            goto label_1dc95c;
        }
    }
    // 0x1dc8f0: 0x97a30022  lhu         $v1, 0x22($sp)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 34), 0x1dc8f0u));
    // 0x1dc8f4: 0x8ca2fff4  lw          $v0, -0xC($a1)
    ctx->pc = 0x1dc8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4294967284), 0x1dc8f4u));
    // 0x1dc8f8: 0x54620018  bnel        $v1, $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x1dc8f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dc8f8) {
            // 0x1dc8fc: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
            ctx->pc = 0x1DC95Cu;
            goto label_1dc95c;
        }
    }
    // 0x1dc900: 0x97a30024  lhu         $v1, 0x24($sp)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 36), 0x1dc900u));
    // 0x1dc904: 0x8ca2fff8  lw          $v0, -0x8($a1)
    ctx->pc = 0x1dc904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4294967288), 0x1dc904u));
    // 0x1dc908: 0x54620014  bnel        $v1, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x1dc908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dc908) {
            // 0x1dc90c: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
            ctx->pc = 0x1DC95Cu;
            goto label_1dc95c;
        }
    }
    // 0x1dc910: 0x97a30026  lhu         $v1, 0x26($sp)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 38), 0x1dc910u));
    // 0x1dc914: 0x8ca2fffc  lw          $v0, -0x4($a1)
    ctx->pc = 0x1dc914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4294967292), 0x1dc914u));
    // 0x1dc918: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x1dc918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dc918) {
            // 0x1dc91c: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
            ctx->pc = 0x1DC95Cu;
            goto label_1dc95c;
        }
    }
    // 0x1dc920: 0x97a30028  lhu         $v1, 0x28($sp)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 40), 0x1dc920u));
    // 0x1dc924: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1dc924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x1dc924u));
    // 0x1dc928: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1dc928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dc928) {
            // 0x1dc92c: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
            ctx->pc = 0x1DC95Cu;
            goto label_1dc95c;
        }
    }
    // 0x1dc930: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc934: 0x0  nop
    ctx->pc = 0x1dc934u;
    // NOP
label_1dc938:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x1dc938: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x1DC938u)))));
        // 0x1dc93c: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x1dc940: 0x24840004  addiu       $a0, $a0, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4)))));
        // 0x1dc944: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC944u)))));
        // 0x1dc948: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1dc94c: 0x4a1fffa  bgez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1dc94cu;
    {
        const bool branch_taken_0x1dc94c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1DC950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC94Cu;
        // 0x1dc950: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2), 0x1dc950u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc94c) {
            ctx->pc = 0x1DC938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc938;
        }
    }
    ctx->pc = 0x1DC954u;
    // 0x1dc954: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1dc954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1dc958: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1dc954) {
            ctx->pc = 0x1DC96Cu;
            goto label_1dc96c;
        }
    }
label_1dc95c:
    // 0x1dc95c: 0xc7102a  slt         $v0, $a2, $a3
    ctx->pc = 0x1dc95cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1dc960: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    {
        const bool branch_taken_0x1dc960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dc964: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        if (branch_taken_0x1dc960) {
            ctx->pc = 0x1DC8E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc8e0;
        }
    }
label_1dc968:
    // 0x1dc968: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dc968u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dc96c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1dc96c: 0x7bb00130  lq          $s0, 0x130($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x1DC96Cu));
        // 0x1dc970: 0xdfbf0120  ld          $ra, 0x120($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x1DC970u));
    }
    // 0x1dc974: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1dc978: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1dc97c: 0x0  nop
    // NOP
    ctx->pc = 0x1dc980u;
}
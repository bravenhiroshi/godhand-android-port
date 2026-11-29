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

// Function: __mdiff
// Address: 0x3af180 - 0x3af310
void ps2___mdiff_0x3af180(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___mdiff_0x3af180");
#endif

    if (__builtin_expect(ctx->pc != 0x3af180u, 0)) {
        switch (ctx->pc) {
            case 0x3af1b0u: goto label_3af1b0;
            case 0x3af1c4u: goto label_3af1c4;
            case 0x3af1fcu: goto label_3af1fc;
            case 0x3af230u: goto label_3af230;
            case 0x3af288u: goto label_3af288;
            case 0x3af2d0u: goto label_3af2d0;
            default: break;
        }
    }

    ctx->pc = 0x3af180u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3af180: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x3af184: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AF184u);
        // 0x3af188: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AF188u);
        // 0x3af18c: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3af190: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AF190u);
        // 0x3af194: 0xc0902d  daddu       $s2, $a2, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3af198: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3af19c: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AF19Cu);
        // 0x3af1a0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AF1A0u);
        // 0x3af1a4: 0x240282d  daddu       $a1, $s2, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3af1a8: 0xc0ebc46  jal         func_3AF118
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3AF1B0u))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3af1ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___mcmp_0x3af118, 0x3af118u, 0x3af1b0u)) {
        return;
    }
label_3af1b0:
    // 0x3af1b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3af1b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3af1b4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3af1b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x3af1b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3af1b4) {
            ctx->pc = 0x3AF1D8u;
            goto label_3af1d8;
        }
    }
    // 0x3af1bc: 0xc0eba06  jal         func_3AE818
    SET_GPR_U32(ctx, 31, 0x3AF1C4u);
    // 0x3af1c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003AE818_0x3ae818, 0x3ae818u, 0x3af1c4u)) {
        return;
    }
    ctx->pc = 0x3AF1C4u;
label_3af1c4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r11 = 0;
        // 0x3af1c4: 0x40582d  daddu       $t3, $v0, $zero
        static_cast<void>(bb_r11 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3af1c8: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3af1cc: 0xad600014  sw          $zero, 0x14($t3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x3AF1CCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x3af1d0: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x3af1d0u;
    {
        const bool branch_taken_0x3af1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF1D0u;
        // 0x3af1d4: 0xad620010  sw          $v0, 0x10($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 2), 0x3af1d4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af1d0) {
            ctx->pc = 0x3AF2ECu;
            goto label_3af2ec;
        }
    }
    ctx->pc = 0x3AF1D8u;
label_3af1d8:
    // 0x3af1d8: 0x6010005  bgez        $s0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3af1d8 = (GPR_S64(ctx, 16) >= 0);
        // 0x3af1dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3af1d8) {
            ctx->pc = 0x3AF1F0u;
            goto label_3af1f0;
        }
    }
    ctx->pc = 0x3AF1E0u;
    {
        uint64_t bb_r11 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3af1e0: 0x220582d  daddu       $t3, $s1, $zero
        static_cast<void>(bb_r11 = static_cast<uint64_t>((uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3af1e4: 0x24100001  addiu       $s0, $zero, 0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3af1e8: 0x240882d  daddu       $s1, $s2, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3af1ec: 0x160902d  daddu       $s2, $t3, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)bb_r11 + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_3af1f0:
    // 0x3af1f0: 0x8e250004  lw          $a1, 0x4($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x3af1f0u));
    // 0x3af1f4: 0xc0eba06  jal         func_3AE818
    SET_GPR_U32(ctx, 31, 0x3AF1FCu);
    // 0x3af1f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003AE818_0x3ae818, 0x3ae818u, 0x3af1fcu)) {
        return;
    }
    ctx->pc = 0x3AF1FCu;
label_3af1fc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r11 = 0;
        uint64_t bb_r12 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3af1fc: 0x40582d  daddu       $t3, $v0, $zero
        static_cast<void>(bb_r11 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3af200: 0x26280014  addiu       $t0, $s1, 0x14
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 20)))));
        // 0x3af204: 0xad70000c  sw          $s0, 0xC($t3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 12), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x3AF204u);
        // 0x3af208: 0x26490014  addiu       $t1, $s2, 0x14
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 20)))));
        // 0x3af20c: 0x25670014  addiu       $a3, $t3, 0x14
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r11), 20));
        // 0x3af210: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3af214: 0x8e2c0010  lw          $t4, 0x10($s1)
        static_cast<void>(bb_r12 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x3AF214u)))));
        // 0x3af218: 0x8e420010  lw          $v0, 0x10($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x3AF218u)))));
        // 0x3af21c: 0xc1880  sll         $v1, $t4, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r12), 2)))));
        // 0x3af220: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x3af224: 0x1036821  addu        $t5, $t0, $v1
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r3)));
        // 0x3af228: 0x1223021  addu        $a2, $t1, $v0
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r9), static_cast<uint32_t>(bb_r2)));
        // 0x3af22c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
    }
label_3af230:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x3af230: 0x8d050000  lw          $a1, 0x0($t0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x3AF230u)))));
        // 0x3af234: 0x8d220000  lw          $v0, 0x0($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AF234u)))));
        // 0x3af238: 0x25080004  addiu       $t0, $t0, 0x4
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4)))));
        // 0x3af23c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)65535));
        // 0x3af240: 0x25290004  addiu       $t1, $t1, 0x4
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 4)))));
        // 0x3af244: 0x3044ffff  andi        $a0, $v0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x3af248: 0x52c02  srl         $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r5), 16)))));
        // 0x3af24c: 0x641823  subu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x3af250: 0x21402  srl         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x3af254: 0x6a1821  addu        $v1, $v1, $t2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r10))))));
        // 0x3af258: 0xa22823  subu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x3af25c: 0x35403  sra         $t2, $v1, 16
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 16)))));
        // 0x3af260: 0xa4e30000  sh          $v1, 0x0($a3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x3AF260u);
        // 0x3af264: 0xaa2821  addu        $a1, $a1, $t2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r10))))));
        // 0x3af268: 0x126102b  sltu        $v0, $t1, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r9 < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0));
        // 0x3af26c: 0xa4e50002  sh          $a1, 0x2($a3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 2), (uint16_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x3AF26Cu);
        // 0x3af270: 0x55403  sra         $t2, $a1, 16
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r5)), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x3af274: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    {
        const bool branch_taken_0x3af274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3af278: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        if (branch_taken_0x3af274) {
            ctx->pc = 0x3AF230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3af230;
        }
    }
    // 0x3af27c: 0x10d102b  sltu        $v0, $t0, $t5
    ctx->pc = 0x3af27cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x3af280: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x3af280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3af280) {
            // 0x3af284: 0x24e7fffc  addiu       $a3, $a3, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
            ctx->pc = 0x3AF2C0u;
            goto label_3af2c0;
        }
    }
    ctx->pc = 0x3AF288u;
label_3af288:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x3af288: 0x8d020000  lw          $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x3AF288u)))));
        // 0x3af28c: 0x25080004  addiu       $t0, $t0, 0x4
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4)))));
        // 0x3af290: 0x3043ffff  andi        $v1, $v0, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x3af294: 0x10d202b  sltu        $a0, $t0, $t5
        SET_GPR_U64(ctx, 4, ((uint64_t)bb_r8 < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
        // 0x3af298: 0x6a1821  addu        $v1, $v1, $t2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r10))))));
        // 0x3af29c: 0x21402  srl         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x3af2a0: 0x35403  sra         $t2, $v1, 16
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 16)))));
        // 0x3af2a4: 0xa4e30000  sh          $v1, 0x0($a3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x3AF2A4u);
        // 0x3af2a8: 0x4a2821  addu        $a1, $v0, $t2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r10))))));
        // 0x3af2ac: 0xa4e50002  sh          $a1, 0x2($a3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 2), (uint16_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x3AF2ACu);
        // 0x3af2b0: 0x55403  sra         $t2, $a1, 16
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r5)), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x3af2b4: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x3af2b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x3af2b8: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        if (branch_taken_0x3af2b4) {
            ctx->pc = 0x3AF288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3af288;
        }
    }
    // 0x3af2bc: 0x24e7fffc  addiu       $a3, $a3, -0x4
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
label_3af2c0:
    // 0x3af2c0: 0x8ce20000  lw          $v0, 0x0($a3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 0), 0x3af2c0u));
    // 0x3af2c4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3af2c4u;
    {
        const bool branch_taken_0x3af2c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3af2c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AF2C4u;
            // 0x3af2c8: 0xad6c0010  sw          $t4, 0x10($t3) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 12), 0x3af2c8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AF2ECu;
            goto label_3af2ec;
        }
    }
    // 0x3af2cc: 0x0  nop
    ctx->pc = 0x3af2ccu;
    // NOP
label_3af2d0:
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x3af2d0: 0x24e7fffc  addiu       $a3, $a3, -0x4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294967292)))));
        // 0x3af2d4: 0x8ce20000  lw          $v0, 0x0($a3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3AF2D4u));
        // 0x3af2d8: 0x0  nop
        // NOP
        // 0x3af2dc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3af2e0: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x3af2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3af2e4: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        if (branch_taken_0x3af2e0) {
            ctx->pc = 0x3AF2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3af2d0;
        }
    }
    // 0x3af2e8: 0xad6c0010  sw          $t4, 0x10($t3)
    ctx->pc = 0x3af2e8u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 12), 0x3af2e8u);
label_3af2ec:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3af2ec: 0x160102d  daddu       $v0, $t3, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3af2f0: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3AF2F0u));
        // 0x3af2f4: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3AF2F4u));
        // 0x3af2f8: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3AF2F8u));
        // 0x3af2fc: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3AF2FCu));
        // 0x3af300: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3AF300u));
    }
    // 0x3af304: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3af308: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3af30c: 0x0  nop
    // NOP
    ctx->pc = 0x3af310u;
}
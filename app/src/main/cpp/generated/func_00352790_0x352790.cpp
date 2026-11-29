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

// Function: func_00352790
// Address: 0x352790 - 0x352888
void func_00352790_0x352790(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00352790_0x352790");
#endif

    if (__builtin_expect(ctx->pc != 0x352790u, 0)) {
        switch (ctx->pc) {
            case 0x352828u: goto label_352828;
            default: break;
        }
    }

    ctx->pc = 0x352790u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r8 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x352790: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x352794: 0x80402d  daddu       $t0, $a0, $zero
        static_cast<void>(bb_r8 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x352798: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x352798u);
        // 0x35279c: 0x25100d30  addiu       $s0, $t0, 0xD30
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 3376)))));
        // 0x3527a0: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3527A0u);
        // 0x3527a4: 0xc0202d  daddu       $a0, $a2, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3527a8: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3527A8u);
        // 0x3527ac: 0x8cb10014  lw          $s1, 0x14($a1)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3527ACu)))));
        // 0x3527b0: 0x8ca6001c  lw          $a2, 0x1C($a1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 28), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3527B0u)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3527b4: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x3527b4u;
    {
        const bool branch_taken_0x3527b4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3527B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527B4u;
        // 0x3527b8: 0x8ca50010  lw          $a1, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 16), 0x3527b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3527b4) {
            ctx->pc = 0x3527E0u;
            goto label_3527e0;
        }
    }
    // 0x3527bc: 0x4800008  bltz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3527bcu;
    {
        const bool branch_taken_0x3527bc = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x3527C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527BCu;
        // 0x3527c0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x3527c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3527bc) {
            ctx->pc = 0x3527E0u;
            goto label_3527e0;
        }
    }
    ctx->pc = 0x3527C4u;
    {
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3527c4: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3527c8: 0xdfb10008  ld          $s1, 0x8($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3527C8u)));
        // 0x3527cc: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3527CCu));
        // 0x3527d0: 0x25080d4c  addiu       $t0, $t0, 0xD4C
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 3404)))));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3527d4: 0x80d4a22  j           func_352888
    // 0x3527d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x352888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352888u, 0x3527D4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x3527dc: 0x0  nop
    // NOP
label_3527e0:
    // 0x3527e0: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x3527e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 104), 0x3527e0u));
    // 0x3527e4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3527e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3527e4) {
            ctx->pc = 0x352818u;
            goto label_352818;
        }
    }
    // 0x3527ec: 0x8d0236b0  lw          $v0, 0x36B0($t0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 14000), 0x3527ecu));
    // 0x3527f0: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x3527f0u;
    {
        const bool branch_taken_0x3527f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3527f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3527F0u;
            // 0x3527f4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3527f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352874u;
            goto label_352874;
        }
    }
    ctx->pc = 0x3527F8u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3527f8: 0xae05001c  sw          $a1, 0x1C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), GPR_U32(ctx, 5), ctx->pc = 0x3527F8u);
        // 0x3527fc: 0xae000030  sw          $zero, 0x30($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), GPR_U32(ctx, 0), ctx->pc = 0x3527FCu);
        // 0x352800: 0xae000020  sw          $zero, 0x20($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), GPR_U32(ctx, 0), ctx->pc = 0x352800u);
        // 0x352804: 0xae000024  sw          $zero, 0x24($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 36), GPR_U32(ctx, 0), ctx->pc = 0x352804u);
        // 0x352808: 0xae000028  sw          $zero, 0x28($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), GPR_U32(ctx, 0), ctx->pc = 0x352808u);
    }
    // 0x35280c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x35280cu;
    {
        const bool branch_taken_0x35280c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35280Cu;
        // 0x352810: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0), 0x352810u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35280c) {
            ctx->pc = 0x352870u;
            goto label_352870;
        }
    }
    // 0x352814: 0x0  nop
    ctx->pc = 0x352814u;
    // NOP
label_352818:
    // 0x352818: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x352818 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x35281c: 0x2604006c  addiu       $a0, $s0, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
        if (branch_taken_0x352818) {
            ctx->pc = 0x352840u;
            goto label_352840;
        }
    }
    // 0x352820: 0xc0d4aa8  jal         func_352AA0
    SET_GPR_U32(ctx, 31, 0x352828u);
    // 0x352824: 0x2605001c  addiu       $a1, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00352AA0_0x352aa0, 0x352aa0u, 0x352828u)) {
        return;
    }
    ctx->pc = 0x352828u;
label_352828:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x352828: 0x111080  sll         $v0, $s1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 2)))));
        // 0x35282c: 0x9603003a  lhu         $v1, 0x3A($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 58), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35282Cu))));
        // 0x352830: 0x501021  addu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        // 0x352834: 0xa60304b2  sh          $v1, 0x4B2($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1202), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x352834u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x352838: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x352838u;
    {
        const bool branch_taken_0x352838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352838u;
        // 0x35283c: 0xa44304b2  sh          $v1, 0x4B2($v0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 2), 1202), (uint16_t)GPR_U32(ctx, 3), 0x35283cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x352838) {
            ctx->pc = 0x352870u;
            goto label_352870;
        }
    }
    ctx->pc = 0x352840u;
label_352840:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x352840: 0x8e03006c  lw          $v1, 0x6C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 108), ctx->pc = 0x352840u)))));
        // 0x352844: 0x8e040070  lw          $a0, 0x70($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 112), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x352844u)))));
        // 0x352848: 0x8e050074  lw          $a1, 0x74($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 116), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x352848u)))));
        // 0x35284c: 0x8e060078  lw          $a2, 0x78($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 120), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x35284Cu)))));
        // 0x352850: 0x8e07007c  lw          $a3, 0x7C($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 124), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x352850u)))));
        // 0x352854: 0x8e020080  lw          $v0, 0x80($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x352854u)))));
        // 0x352858: 0xae03001c  sw          $v1, 0x1C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x352858u);
        // 0x35285c: 0xae020030  sw          $v0, 0x30($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x35285Cu);
        // 0x352860: 0xae040020  sw          $a0, 0x20($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x352860u);
        // 0x352864: 0xae050024  sw          $a1, 0x24($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 36), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x352864u);
        // 0x352868: 0xae060028  sw          $a2, 0x28($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x352868u);
        // 0x35286c: 0xae07002c  sw          $a3, 0x2C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x35286Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_352870:
    // 0x352870: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x352870u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x352870u));
label_352874:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x352874: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x352874u));
        // 0x352878: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x352878u));
    }
    // 0x35287c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x352880: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35287Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x352884: 0x0  nop
    // NOP
    ctx->pc = 0x352888u;
}
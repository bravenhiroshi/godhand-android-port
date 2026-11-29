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

// Function: _IO_outfloat
// Address: 0x38e4f0 - 0x38eab0
void ps2__IO_outfloat_0x38e4f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__IO_outfloat_0x38e4f0");
#endif

    if (__builtin_expect(ctx->pc != 0x38e4f0u, 0)) {
        switch (ctx->pc) {
            case 0x38e5fcu: goto label_38e5fc;
            case 0x38e678u: goto label_38e678;
            case 0x38e840u: goto label_38e840;
            case 0x38e858u: goto label_38e858;
            case 0x38e88cu: goto label_38e88c;
            case 0x38e8c4u: goto label_38e8c4;
            case 0x38e8f0u: goto label_38e8f0;
            case 0x38e914u: goto label_38e914;
            case 0x38e930u: goto label_38e930;
            case 0x38e968u: goto label_38e968;
            case 0x38e984u: goto label_38e984;
            case 0x38e9a0u: goto label_38e9a0;
            case 0x38e9c8u: goto label_38e9c8;
            case 0x38e9e8u: goto label_38e9e8;
            case 0x38ea08u: goto label_38ea08;
            case 0x38ea30u: goto label_38ea30;
            case 0x38ea64u: goto label_38ea64;
            default: break;
        }
    }

    ctx->pc = 0x38e4f0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38e4f0: 0x27bdff10  addiu       $sp, $sp, -0xF0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967056)))));
        // 0x38e4f4: 0x3122000e  andi        $v0, $t1, 0xE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r9 & (uint64_t)(uint16_t)14));
        // 0x38e4f8: 0xafa20028  sw          $v0, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E4F8u);
        // 0x38e4fc: 0x91203  sra         $v0, $t1, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r9)), 8)))));
        // 0x38e500: 0xffb500a0  sd          $s5, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), bb_r21, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E500u);
        // 0x38e504: 0xafa2002c  sw          $v0, 0x2C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E504u);
        // 0x38e508: 0xc0a82d  daddu       $s5, $a2, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38e50c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x38e510: 0xffb700c0  sd          $s7, 0xC0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bb_r23, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E510u);
        // 0x38e514: 0xffb30080  sd          $s3, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bb_r19, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E514u);
        // 0x38e518: 0x26a3ffbb  addiu       $v1, $s5, -0x45
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 4294967227)))));
        // 0x38e51c: 0xffb20070  sd          $s2, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r18, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E51Cu);
        // 0x38e520: 0x80302d  daddu       $a2, $a0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38e524: 0xffb00050  sd          $s0, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r16, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E524u);
        // 0x38e528: 0xa0902d  daddu       $s2, $a1, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38e52c: 0xafaa0020  sw          $t2, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), static_cast<uint32_t>(bb_r10), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E52Cu);
        // 0x38e530: 0x100802d  daddu       $s0, $t0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38e534: 0xafa2002c  sw          $v0, 0x2C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E534u);
        // 0x38e538: 0x982d  daddu       $s3, $zero, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38e53c: 0xffbf00e0  sd          $ra, 0xE0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E53Cu);
        // 0x38e540: 0x502d  daddu       $t2, $zero, $zero
        static_cast<void>(bb_r10 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38e544: 0xffbe00d0  sd          $fp, 0xD0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E544u);
        // 0x38e548: 0xb82d  daddu       $s7, $zero, $zero
        static_cast<void>(bb_r23 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38e54c: 0xffb600b0  sd          $s6, 0xB0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E54Cu);
        // 0x38e550: 0x2c620023  sltiu       $v0, $v1, 0x23
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0));
        // 0x38e554: 0xffb40090  sd          $s4, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E554u);
        // 0x38e558: 0xffb10060  sd          $s1, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E558u);
        // 0x38e55c: 0xafa7001c  sw          $a3, 0x1C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 28), GPR_U32(ctx, 7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E55Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x38e560: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x38e560u;
    {
        const bool branch_taken_0x38e560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38E564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E560u;
        // 0x38e564: 0xafab0024  sw          $t3, 0x24($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 11), 0x38e564u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e560) {
            ctx->pc = 0x38E5CCu;
            goto label_38e5cc;
        }
    }
    ctx->pc = 0x38E568u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x38e568: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x38e56c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x38e570: 0x2442d800  addiu       $v0, $v0, -0x2800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957056)))));
        // 0x38e574: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x38e578: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38E578u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38e57c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x38E584u: goto label_38e584;
            case 0x38E58Cu: goto label_38e58c;
            case 0x38E5A0u: goto label_38e5a0;
            case 0x38E5CCu: goto label_38e5cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E57Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x38E584u;
label_38e584:
    // 0x38e584: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x38e584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38e588: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x38e584) {
            ctx->pc = 0x38E5CCu;
            goto label_38e5cc;
        }
    }
    ctx->pc = 0x38E58Cu;
label_38e58c:
    {
        uint64_t bb_r2 = 0;
        // 0x38e58c: 0x26030001  addiu       $v1, $s0, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        // 0x38e590: 0x3a0203e7  xori        $v0, $s0, 0x3E7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)999));
        // 0x38e594: 0x62800b  movn        $s0, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38e598: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x38e598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38e59c: 0x2a0b82d  daddu       $s7, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38e598) {
            ctx->pc = 0x38E5C8u;
            goto label_38e5c8;
        }
    }
    ctx->pc = 0x38E5A0u;
label_38e5a0:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x38e5a0: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x38e5a4: 0x3aa30067  xori        $v1, $s5, 0x67
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r21 ^ (uint64_t)(uint16_t)103));
        // 0x38e5a8: 0x31240100  andi        $a0, $t1, 0x100
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 9) & (uint64_t)(uint16_t)256));
        // 0x38e5ac: 0xa0502d  daddu       $t2, $a1, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e5b0: 0x24170045  addiu       $s7, $zero, 0x45
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        // 0x38e5b4: 0x24020065  addiu       $v0, $zero, 0x65
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        // 0x38e5b8: 0x43b80a  movz        $s7, $v0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 2));
        // 0x38e5bc: 0x4500b  movn        $t2, $zero, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 0));
        // 0x38e5c0: 0xb0800a  movz        $s0, $a1, $s0
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
        // 0x38e5c4: 0x24150067  addiu       $s5, $zero, 0x67
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 103)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_38e5c8:
    // 0x38e5c8: 0x24140002  addiu       $s4, $zero, 0x2
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_38e5cc:
    // 0x38e5cc: 0x240203e7  addiu       $v0, $zero, 0x3E7
    ctx->pc = 0x38e5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
    // 0x38e5d0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x38e5d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x38e5d4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38e5d0) {
            ctx->pc = 0x38E5E0u;
            goto label_38e5e0;
        }
    }
    ctx->pc = 0x38E5D8u;
    {
        uint64_t bb_r2 = 0;
        // 0x38e5d8: 0x3a820003  xori        $v0, $s4, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)3));
        // 0x38e5dc: 0x2a00b  movn        $s4, $zero, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_38e5e0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38e5e0: 0x280282d  daddu       $a1, $s4, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e5e4: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e5e8: 0x27a70010  addiu       $a3, $sp, 0x10
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x38e5ec: 0x27a80014  addiu       $t0, $sp, 0x14
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 20));
        // 0x38e5f0: 0x27a90018  addiu       $t1, $sp, 0x18
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 24));
    }
    // 0x38e5f4: 0xc0e4556  jal         func_391558
    SET_GPR_U32(ctx, 31, 0x38E5FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E5F4u;
    // 0x38e5f8: 0x7faa0040  sq          $t2, 0x40($sp) (Delay Slot)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 10), 0x38e5f8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_dtoa_0x391558, 0x391558u, 0x38e5fcu)) {
        return;
    }
    ctx->pc = 0x38E5FCu;
label_38e5fc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38e5fc: 0xafa20030  sw          $v0, 0x30($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), static_cast<uint32_t>(bb_r2), ctx->pc = 0x38E5FCu);
        // 0x38e600: 0x27b6000c  addiu       $s6, $sp, 0xC
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 12));
        // 0x38e604: 0x8fa20018  lw          $v0, 0x18($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x38E604u)))));
        // 0x38e608: 0x24030003  addiu       $v1, $zero, 0x3
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x38e60c: 0x8fa40030  lw          $a0, 0x30($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38E60Cu)))));
        // 0x38e610: 0x7baa0040  lq          $t2, 0x40($sp)
        SET_GPR_VEC(ctx, 10, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38E610u));
        // 0x38e614: 0x448823  subu        $s1, $v0, $a0
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38e618: 0x1283002c  beq         $s4, $v1, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x38e618 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        // 0x38e61c: 0x234800a  movz        $s0, $s1, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
        if (branch_taken_0x38e618) {
            ctx->pc = 0x38E6CCu;
            goto label_38e6cc;
        }
    }
    // 0x38e620: 0x8fa30010  lw          $v1, 0x10($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x38e620u));
    // 0x38e624: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x38e624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x38e628: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x38e628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x38e62c: 0x24020067  addiu       $v0, $zero, 0x67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
        if (branch_taken_0x38e628) {
            ctx->pc = 0x38E6D4u;
            goto label_38e6d4;
        }
    }
    ctx->pc = 0x38E630u;
    // 0x38e630: 0x12a20004  beq         $s5, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x38e630 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        // 0x38e634: 0x2464ffff  addiu       $a0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        if (branch_taken_0x38e630) {
            ctx->pc = 0x38E644u;
            goto label_38e644;
        }
    }
    // 0x38e638: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x38e638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x38e63c: 0x16a20006  bne         $s5, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x38e63c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x38e63c) {
            ctx->pc = 0x38E658u;
            goto label_38e658;
        }
    }
label_38e644:
    // 0x38e644: 0x2882fffc  slti        $v0, $a0, -0x4
    ctx->pc = 0x38e644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    // 0x38e648: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x38e648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38e64c: 0x90102a  slt         $v0, $a0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        if (branch_taken_0x38e648) {
            ctx->pc = 0x38E658u;
            goto label_38e658;
        }
    }
    ctx->pc = 0x38E650u;
    // 0x38e650: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x38e650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38e654: 0x3a850001  xori        $a1, $s4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
        if (branch_taken_0x38e650) {
            ctx->pc = 0x38E6D8u;
            goto label_38e6d8;
        }
    }
    ctx->pc = 0x38E658u;
label_38e658:
    // 0x38e658: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x38e658 = (GPR_S64(ctx, 4) >= 0);
        // 0x38e65c: 0x2409002b  addiu       $t1, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        if (branch_taken_0x38e658) {
            ctx->pc = 0x38E668u;
            goto label_38e668;
        }
    }
    ctx->pc = 0x38E660u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x38e660: 0x2409002d  addiu       $t1, $zero, 0x2D
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        // 0x38e664: 0x42023  negu        $a0, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r4))))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_38e668:
    {
        uint64_t bb_r7 = 0;
        // 0x38e668: 0x3a850001  xori        $a1, $s4, 0x1
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
        // 0x38e66c: 0x2407000a  addiu       $a3, $zero, 0xA
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x38e670: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e674: 0x87001a  div         $zero, $a0, $a3
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r7));    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_38e678:
    // 0x38e678: 0x50e80001  beql        $a3, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x38e678u;
    {
        const bool branch_taken_0x38e678 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 8));
        if (branch_taken_0x38e678) {
            ctx->pc = 0x38E67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38E678u;
            // 0x38e67c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x38E680u;
            goto label_38e680;
        }
    }
    ctx->pc = 0x38E680u;
label_38e680:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x38e680: 0x26d6ffff  addiu       $s6, $s6, -0x1
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 4294967295)))));
        // 0x38e684: 0x1010  mfhi        $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(ctx->hi));
        // 0x38e688: 0x3012  mflo        $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(ctx->lo));
        // 0x38e68c: 0x24420030  addiu       $v0, $v0, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 48)))));
        // 0x38e690: 0xc0202d  daddu       $a0, $a2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e694: 0xa2c20000  sb          $v0, 0x0($s6)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38E694u);
        // 0x38e698: 0x28c3000a  slti        $v1, $a2, 0xA
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)10) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x38e69c: 0x50e80001  beql        $a3, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x38e69cu;
    {
        const bool branch_taken_0x38e69c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 8));
        if (branch_taken_0x38e69c) {
            ctx->pc = 0x38E6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38E69Cu;
            // 0x38e6a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x38E6A4u;
            goto label_38e6a4;
        }
    }
label_38e6a4:
    // 0x38e6a4: 0x5060fff4  beql        $v1, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x38e6a4u;
    {
        const bool branch_taken_0x38e6a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x38e6a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38E6A4u;
            // 0x38e6a8: 0x87001a  div         $zero, $a0, $a3 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x38E678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38e678;
        }
    }
    ctx->pc = 0x38E6ACu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x38e6ac: 0x26d6ffff  addiu       $s6, $s6, -0x1
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 4294967295)))));
        // 0x38e6b0: 0x24c20030  addiu       $v0, $a2, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), 48)))));
        // 0x38e6b4: 0xa2c20000  sb          $v0, 0x0($s6)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38E6B4u);
        // 0x38e6b8: 0x26d6ffff  addiu       $s6, $s6, -0x1
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 4294967295)))));
        // 0x38e6bc: 0xa2c90000  sb          $t1, 0x0($s6)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), (uint8_t)GPR_U32(ctx, 9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38E6BCu);
        // 0x38e6c0: 0x26d6ffff  addiu       $s6, $s6, -0x1
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x38e6c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x38e6c4u;
    {
        const bool branch_taken_0x38e6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E6C4u;
        // 0x38e6c8: 0xa2d70000  sb          $s7, 0x0($s6) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 23), 0x38e6c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e6c4) {
            ctx->pc = 0x38E6D8u;
            goto label_38e6d8;
        }
    }
    ctx->pc = 0x38E6CCu;
label_38e6cc:
    // 0x38e6cc: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x38e6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38e6d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x38e6cc) {
            ctx->pc = 0x38E6D8u;
            goto label_38e6d8;
        }
    }
label_38e6d4:
    // 0x38e6d4: 0x3a850001  xori        $a1, $s4, 0x1
    ctx->pc = 0x38e6d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
label_38e6d8:
    {
        uint64_t bb_r2 = 0;
        // 0x38e6d8: 0x26c2fff4  addiu       $v0, $s6, -0xC
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 4294967284)))));
        // 0x38e6dc: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x38e6e0: 0x3a2f023  subu        $fp, $sp, $v0
        SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38e6e4: 0x13c00002  beqz        $fp, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x38e6e4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        // 0x38e6e8: 0x65800a  movz        $s0, $v1, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        if (branch_taken_0x38e6e4) {
            ctx->pc = 0x38E6F0u;
            goto label_38e6f0;
        }
    }
    // 0x38e6ec: 0xafa30010  sw          $v1, 0x10($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3), 0x38e6ecu);
label_38e6f0:
    // 0x38e6f0: 0x8fa40010  lw          $a0, 0x10($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x38e6f0u));
    // 0x38e6f4: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x38e6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x38e6f8: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38e6f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x38e6f8) {
            ctx->pc = 0x38E710u;
            goto label_38e710;
        }
    }
    ctx->pc = 0x38E700u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38e700: 0xafb10010  sw          $s1, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r17), ctx->pc = 0x38E700u);
        // 0x38e704: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e708: 0xafa0002c  sw          $zero, 0x2C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), GPR_U32(ctx, 0), ctx->pc = 0x38E708u);
        // 0x38e70c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
    }
label_38e710:
    // 0x38e710: 0x1540000e  bnez        $t2, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x38e710 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        // 0x38e714: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38e710) {
            ctx->pc = 0x38E74Cu;
            goto label_38e74c;
        }
    }
    // 0x38e718: 0x24020066  addiu       $v0, $zero, 0x66
    ctx->pc = 0x38e718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x38e71c: 0x16a20006  bne         $s5, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x38e71c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        // 0x38e720: 0x91102a  slt         $v0, $a0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        if (branch_taken_0x38e71c) {
            ctx->pc = 0x38E738u;
            goto label_38e738;
        }
    }
    ctx->pc = 0x38E724u;
    // 0x38e724: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x38e724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38e728: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38e724) {
            ctx->pc = 0x38E74Cu;
            goto label_38e74c;
        }
    }
    // 0x38e72c: 0x2241023  subu        $v0, $s1, $a0
    ctx->pc = 0x38e72cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x38e730: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x38e730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38e734: 0x2e2b823  subu        $s7, $s7, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
        if (branch_taken_0x38e730) {
            ctx->pc = 0x38E74Cu;
            goto label_38e74c;
        }
    }
    ctx->pc = 0x38E738u;
label_38e738:
    // 0x38e738: 0x17c00004  bnez        $fp, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x38e738 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        // 0x38e73c: 0x211b823  subu        $s7, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        if (branch_taken_0x38e738) {
            ctx->pc = 0x38E74Cu;
            goto label_38e74c;
        }
    }
    ctx->pc = 0x38E740u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x38e740: 0x2041823  subu        $v1, $s0, $a0
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r4)));
        // 0x38e744: 0x91102a  slt         $v0, $a0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0));
        // 0x38e748: 0x62b80a  movz        $s7, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_38e74c:
    {
        uint64_t bb_r2 = 0;
        // 0x38e74c: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x38e750: 0x57102a  slt         $v0, $v0, $s7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0));
        // 0x38e754: 0x2b80a  movz        $s7, $zero, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38e758: 0x16e00004  bnez        $s7, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x38e758 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        // 0x38e75c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x38e758) {
            ctx->pc = 0x38E76Cu;
            goto label_38e76c;
        }
    }
    // 0x38e760: 0x91102a  slt         $v0, $a0, $s1
    ctx->pc = 0x38e760u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x38e764: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x38e764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38e768: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x38e764) {
            ctx->pc = 0x38E770u;
            goto label_38e770;
        }
    }
label_38e76c:
    // 0x38e76c: 0xafa2002c  sw          $v0, 0x2C($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2), 0x38e76cu);
label_38e770:
    // 0x38e770: 0x8fa30020  lw          $v1, 0x20($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x38e770u));
    // 0x38e774: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x38e774u;
    {
        const bool branch_taken_0x38e774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x38E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E774u;
        // 0x38e778: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x38e778u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e774) {
            ctx->pc = 0x38E78Cu;
            goto label_38e78c;
        }
    }
    // 0x38e77c: 0x8fa20014  lw          $v0, 0x14($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x38e77cu));
    // 0x38e780: 0x2414002d  addiu       $s4, $zero, 0x2D
    ctx->pc = 0x38e780u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x38e784: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x38e784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38e788: 0x2a00a  movz        $s4, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        if (branch_taken_0x38e784) {
            ctx->pc = 0x38E7ACu;
            goto label_38e7ac;
        }
    }
label_38e78c:
    // 0x38e78c: 0x2402002b  addiu       $v0, $zero, 0x2B
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x38e790: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x38e790u;
    {
        const bool branch_taken_0x38e790 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x38E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E790u;
        // 0x38e794: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x38e794u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e790) {
            ctx->pc = 0x38E7A0u;
            goto label_38e7a0;
        }
    }
    ctx->pc = 0x38E798u;
    // 0x38e798: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x38e798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38e79c: 0x2414002b  addiu       $s4, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        if (branch_taken_0x38e798) {
            ctx->pc = 0x38E7A4u;
            goto label_38e7a4;
        }
    }
label_38e7a0:
    // 0x38e7a0: 0x24140020  addiu       $s4, $zero, 0x20
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_38e7a4:
    // 0x38e7a4: 0x2402002d  addiu       $v0, $zero, 0x2D
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x38e7a8: 0x43a00b  movn        $s4, $v0, $v1
    ctx->pc = 0x38e7a8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
label_38e7ac:
    // 0x38e7ac: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x38e7ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x38e7b0: 0x27c30001  addiu       $v1, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        if (branch_taken_0x38e7ac) {
            ctx->pc = 0x38E7C8u;
            goto label_38e7c8;
        }
    }
    ctx->pc = 0x38E7B4u;
    {
        uint64_t bb_r2 = 0;
        // 0x38e7b4: 0x2f11021  addu        $v0, $s7, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17))))));
        // 0x38e7b8: 0x8fa5002c  lw          $a1, 0x2C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38E7B8u));
        // 0x38e7bc: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38e7c0: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38e7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38e7c4: 0x451821  addu        $v1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        if (branch_taken_0x38e7c0) {
            ctx->pc = 0x38E7D8u;
            goto label_38e7d8;
        }
    }
    ctx->pc = 0x38E7C8u;
label_38e7c8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x38e7c8: 0x8fa5002c  lw          $a1, 0x2C($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 44), ctx->pc = 0x38E7C8u)))));
        // 0x38e7cc: 0x2f11821  addu        $v1, $s7, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17))))));
        // 0x38e7d0: 0xbe1021  addu        $v0, $a1, $fp
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 30))))));
        // 0x38e7d4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_38e7d8:
    // 0x38e7d8: 0x224102a  slt         $v0, $s1, $a0
    ctx->pc = 0x38e7d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x38e7dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x38e7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38e7e0: 0x911023  subu        $v0, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        if (branch_taken_0x38e7dc) {
            ctx->pc = 0x38E7ECu;
            goto label_38e7ec;
        }
    }
    ctx->pc = 0x38E7E4u;
    // 0x38e7e4: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38e7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38e7e8: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        if (branch_taken_0x38e7e4) {
            ctx->pc = 0x38E7FCu;
            goto label_38e7fc;
        }
    }
    ctx->pc = 0x38E7ECu;
label_38e7ec:
    // 0x38e7ec: 0x5c800003  bgtzl       $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x38e7ec = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x38e7ec) {
            // 0x38e7f0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x38E7FCu;
            goto label_38e7fc;
        }
    }
    ctx->pc = 0x38E7F4u;
    {
        uint64_t bb_r2 = 0;
        // 0x38e7f4: 0x24620001  addiu       $v0, $v1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 3), 1)))));
        // 0x38e7f8: 0x441023  subu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 4))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_38e7fc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x38e7fc: 0x8fa4001c  lw          $a0, 0x1C($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 28), ctx->pc = 0x38E7FCu)))));
        // 0x38e800: 0xa82d  daddu       $s5, $zero, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e804: 0x821823  subu        $v1, $a0, $v0
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2)));
        // 0x38e808: 0x44102a  slt         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r4)) ? 1 : 0));
        // 0x38e80c: 0x62a80b  movn        $s5, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38e810: 0x1aa0000d  blez        $s5, . + 4 + (0xD << 2)
    ctx->pc = 0x38e810u;
    {
        const bool branch_taken_0x38e810 = (GPR_S64(ctx, 21) <= 0);
        ctx->pc = 0x38E814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E810u;
        // 0x38e814: 0x8fa50028  lw          $a1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x38e814u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e810) {
            ctx->pc = 0x38E848u;
            goto label_38e848;
        }
    }
    // 0x38e818: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x38e818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x38e81c: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x38e81c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x38e820: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x38e81c) {
            ctx->pc = 0x38E848u;
            goto label_38e848;
        }
    }
    // 0x38e824: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x38e824u;
    {
        const bool branch_taken_0x38e824 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x38E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E824u;
        // 0x38e828: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x38e828u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e824) {
            ctx->pc = 0x38E848u;
            goto label_38e848;
        }
    }
    ctx->pc = 0x38E82Cu;
    {
        uint64_t bb_r19 = 0;
        // 0x38e82c: 0x2a0982d  daddu       $s3, $s5, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38e830: 0x260802d  daddu       $s0, $s3, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e834: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e838: 0xc0e384e  jal         func_38E138
        SET_GPR_U32(ctx, 31, 0x38E840u);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38e83c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_padn_0x38e138, 0x38e138u, 0x38e840u)) {
        return;
    }
    ctx->pc = 0x38E840u;
label_38e840:
    // 0x38e840: 0x1450008e  bne         $v0, $s0, . + 4 + (0x8E << 2)
    {
        const bool branch_taken_0x38e840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x38e844: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x38e840) {
            ctx->pc = 0x38EA7Cu;
            goto label_38ea7c;
        }
    }
    ctx->pc = 0x38E848u;
label_38e848:
    // 0x38e848: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38e848 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x38e84c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38e848) {
            ctx->pc = 0x38E860u;
            goto label_38e860;
        }
    }
    // 0x38e850: 0xc0e3aca  jal         func_38EB28
    SET_GPR_U32(ctx, 31, 0x38E858u);
    // 0x38e854: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_putc_0x38eb28, 0x38eb28u, 0x38e858u)) {
        return;
    }
    ctx->pc = 0x38E858u;
label_38e858:
    // 0x38e858: 0x4400087  bltz        $v0, . + 4 + (0x87 << 2)
    {
        const bool branch_taken_0x38e858 = (GPR_S64(ctx, 2) < 0);
        // 0x38e85c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        if (branch_taken_0x38e858) {
            ctx->pc = 0x38EA78u;
            goto label_38ea78;
        }
    }
label_38e860:
    // 0x38e860: 0x8fa30028  lw          $v1, 0x28($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x38e860u));
    // 0x38e864: 0x24020008  addiu       $v0, $zero, 0x8
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x38e868: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x38e868u;
    {
        const bool branch_taken_0x38e868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x38E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E868u;
        // 0x38e86c: 0x8fb00010  lw          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x38e86cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e868) {
            ctx->pc = 0x38E89Cu;
            goto label_38e89c;
        }
    }
    ctx->pc = 0x38E870u;
    // 0x38e870: 0x1aa00009  blez        $s5, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x38e870 = (GPR_S64(ctx, 21) <= 0);
        // 0x38e874: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38e870) {
            ctx->pc = 0x38E898u;
            goto label_38e898;
        }
    }
    ctx->pc = 0x38E878u;
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38e878: 0x8fa50024  lw          $a1, 0x24($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 36), ctx->pc = 0x38E878u));
        // 0x38e87c: 0x2759821  addu        $s3, $s3, $s5
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), GPR_U32(ctx, 21))))));
        // 0x38e880: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e884: 0xc0e384e  jal         func_38E138
        SET_GPR_U32(ctx, 31, 0x38E88Cu);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38e888: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_padn_0x38e138, 0x38e138u, 0x38e88cu)) {
        return;
    }
    ctx->pc = 0x38E88Cu;
label_38e88c:
    // 0x38e88c: 0x1450007b  bne         $v0, $s0, . + 4 + (0x7B << 2)
    {
        const bool branch_taken_0x38e88c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x38e890: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x38e88c) {
            ctx->pc = 0x38EA7Cu;
            goto label_38ea7c;
        }
    }
    // 0x38e894: 0x0  nop
    // NOP
label_38e898:
    // 0x38e898: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x38e898u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x38e898u));
label_38e89c:
    // 0x38e89c: 0x1a000036  blez        $s0, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x38e89c = (GPR_S64(ctx, 16) <= 0);
        // 0x38e8a0: 0x230102a  slt         $v0, $s1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        if (branch_taken_0x38e89c) {
            ctx->pc = 0x38E978u;
            goto label_38e978;
        }
    }
    // 0x38e8a4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x38e8a4u;
    {
        const bool branch_taken_0x38e8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38E8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E8A4u;
        // 0x38e8a8: 0x8e430050  lw          $v1, 0x50($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 80), 0x38e8a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e8a4) {
            ctx->pc = 0x38E8D8u;
            goto label_38e8d8;
        }
    }
    ctx->pc = 0x38E8ACu;
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38e8ac: 0x2709821  addu        $s3, $s3, $s0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), GPR_U32(ctx, 16))))));
        // 0x38e8b0: 0x8fa50030  lw          $a1, 0x30($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 48), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x38E8B0u));
        // 0x38e8b4: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e8b8: 0x8c620034  lw          $v0, 0x34($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 52), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x38E8B8u));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38e8bc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E8C4u);
        // 0x38e8c0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38E8BCu, 0x38E8C4u, "JALR")) {
            return;
        }
    }
label_38e8c4:
    // 0x38e8c4: 0x1450006c  bne         $v0, $s0, . + 4 + (0x6C << 2)
    ctx->pc = 0x38e8c4u;
    {
        const bool branch_taken_0x38e8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x38E8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E8C4u;
        // 0x38e8c8: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 44), 0x38e8c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e8c4) {
            ctx->pc = 0x38EA78u;
            goto label_38ea78;
        }
    }
    ctx->pc = 0x38E8CCu;
    // 0x38e8cc: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x38e8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x38e8cc) {
            ctx->pc = 0x38E920u;
            goto label_38e920;
        }
    }
    // 0x38e8d4: 0x0  nop
    ctx->pc = 0x38e8d4u;
    // NOP
label_38e8d8:
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38e8d8: 0x2719821  addu        $s3, $s3, $s1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), GPR_U32(ctx, 17))))));
        // 0x38e8dc: 0x8fa50030  lw          $a1, 0x30($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 48), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x38E8DCu));
        // 0x38e8e0: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e8e4: 0x8c620034  lw          $v0, 0x34($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 52), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x38E8E4u));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38e8e8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E8F0u);
        // 0x38e8ec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38E8E8u, 0x38E8F0u, "JALR")) {
            return;
        }
    }
label_38e8f0:
    // 0x38e8f0: 0x14510061  bne         $v0, $s1, . + 4 + (0x61 << 2)
    ctx->pc = 0x38e8f0u;
    {
        const bool branch_taken_0x38e8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x38E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E8F0u;
        // 0x38e8f4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x38e8f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e8f0) {
            ctx->pc = 0x38EA78u;
            goto label_38ea78;
        }
    }
    ctx->pc = 0x38E8F8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38e8f8: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e8fc: 0x24050030  addiu       $a1, $zero, 0x30
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        // 0x38e900: 0x511023  subu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x38e904: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e908: 0x2629821  addu        $s3, $s3, $v0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r2))))));
        // 0x38e90c: 0xc0e384e  jal         func_38E138
        SET_GPR_U32(ctx, 31, 0x38E914u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38e910: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_padn_0x38e138, 0x38e138u, 0x38e914u)) {
        return;
    }
label_38e914:
    // 0x38e914: 0x14500058  bne         $v0, $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x38e914u;
    {
        const bool branch_taken_0x38e914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x38E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E914u;
        // 0x38e918: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 44), 0x38e918u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e914) {
            ctx->pc = 0x38EA78u;
            goto label_38ea78;
        }
    }
    // 0x38e91c: 0x0  nop
    ctx->pc = 0x38e91cu;
    // NOP
label_38e920:
    // 0x38e920: 0x10800033  beqz        $a0, . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x38e920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x38e924: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        if (branch_taken_0x38e920) {
            ctx->pc = 0x38E9F0u;
            goto label_38e9f0;
        }
    }
    // 0x38e928: 0xc0e3aca  jal         func_38EB28
    SET_GPR_U32(ctx, 31, 0x38E930u);
    // 0x38e92c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_putc_0x38eb28, 0x38eb28u, 0x38e930u)) {
        return;
    }
label_38e930:
    // 0x38e930: 0x4400051  bltz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x38e930u;
    {
        const bool branch_taken_0x38e930 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x38E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E930u;
        // 0x38e934: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x38e934u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e930) {
            ctx->pc = 0x38EA78u;
            goto label_38ea78;
        }
    }
    // 0x38e938: 0x91102a  slt         $v0, $a0, $s1
    ctx->pc = 0x38e938u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x38e93c: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x38e93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38e940: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        if (branch_taken_0x38e93c) {
            ctx->pc = 0x38E9F0u;
            goto label_38e9f0;
        }
    }
    ctx->pc = 0x38E944u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38e944: 0x8fa20030  lw          $v0, 0x30($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 48), ctx->pc = 0x38E944u)))));
        // 0x38e948: 0x2248023  subu        $s0, $s1, $a0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r4))))));
        // 0x38e94c: 0x8e430050  lw          $v1, 0x50($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x38E94Cu)))));
        // 0x38e950: 0x2709821  addu        $s3, $s3, $s0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r16))))));
        // 0x38e954: 0x442821  addu        $a1, $v0, $a0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4)));
        // 0x38e958: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e95c: 0x8c620034  lw          $v0, 0x34($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x38E95Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38e960: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E968u);
        // 0x38e964: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38E960u, 0x38E968u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E968u;
label_38e968:
    // 0x38e968: 0x14500043  bne         $v0, $s0, . + 4 + (0x43 << 2)
    {
        const bool branch_taken_0x38e968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x38e96c: 0x2e0802d  daddu       $s0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38e968) {
            ctx->pc = 0x38EA78u;
            goto label_38ea78;
        }
    }
    ctx->pc = 0x38E970u;
    // 0x38e970: 0x10000021  b           . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x38e970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38e974: 0x2779821  addu        $s3, $s3, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
        if (branch_taken_0x38e970) {
            ctx->pc = 0x38E9F8u;
            goto label_38e9f8;
        }
    }
label_38e978:
    // 0x38e978: 0x24040030  addiu       $a0, $zero, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x38e97c: 0xc0e3aca  jal         func_38EB28
    SET_GPR_U32(ctx, 31, 0x38E984u);
    // 0x38e980: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_putc_0x38eb28, 0x38eb28u, 0x38e984u)) {
        return;
    }
label_38e984:
    // 0x38e984: 0x440003c  bltz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x38e984u;
    {
        const bool branch_taken_0x38e984 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x38E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E984u;
        // 0x38e988: 0x8fa3002c  lw          $v1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 44), 0x38e988u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e984) {
            ctx->pc = 0x38EA78u;
            goto label_38ea78;
        }
    }
    ctx->pc = 0x38E98Cu;
    // 0x38e98c: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x38e98c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x38e990: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        if (branch_taken_0x38e98c) {
            ctx->pc = 0x38E9F0u;
            goto label_38e9f0;
        }
    }
    // 0x38e994: 0x2404002e  addiu       $a0, $zero, 0x2E
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x38e998: 0xc0e3aca  jal         func_38EB28
    SET_GPR_U32(ctx, 31, 0x38E9A0u);
    // 0x38e99c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_putc_0x38eb28, 0x38eb28u, 0x38e9a0u)) {
        return;
    }
    ctx->pc = 0x38E9A0u;
label_38e9a0:
    // 0x38e9a0: 0x4400035  bltz        $v0, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x38e9a0 = (GPR_S64(ctx, 2) < 0);
        // 0x38e9a4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        if (branch_taken_0x38e9a0) {
            ctx->pc = 0x38EA78u;
            goto label_38ea78;
        }
    }
    ctx->pc = 0x38E9A8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38e9a8: 0x8fa20010  lw          $v0, 0x10($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->pc = 0x38E9A8u)))));
        // 0x38e9ac: 0x24050030  addiu       $a1, $zero, 0x30
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        // 0x38e9b0: 0x21023  negu        $v0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r2))))));
        // 0x38e9b4: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e9b8: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e9bc: 0x2629821  addu        $s3, $s3, $v0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r2))))));
        // 0x38e9c0: 0xc0e384e  jal         func_38E138
        SET_GPR_U32(ctx, 31, 0x38E9C8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38e9c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_padn_0x38e138, 0x38e138u, 0x38e9c8u)) {
        return;
    }
    ctx->pc = 0x38E9C8u;
label_38e9c8:
    // 0x38e9c8: 0x1450002b  bne         $v0, $s0, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x38e9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x38e9cc: 0x2719821  addu        $s3, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        if (branch_taken_0x38e9c8) {
            ctx->pc = 0x38EA78u;
            goto label_38ea78;
        }
    }
    ctx->pc = 0x38E9D0u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x38e9d0: 0x8e430050  lw          $v1, 0x50($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), ctx->pc = 0x38E9D0u)))));
        // 0x38e9d4: 0x8fa50030  lw          $a1, 0x30($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38E9D4u));
        // 0x38e9d8: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e9dc: 0x8c620034  lw          $v0, 0x34($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38E9DCu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38e9e0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E9E8u);
        // 0x38e9e4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38E9E0u, 0x38E9E8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E9E8u;
label_38e9e8:
    // 0x38e9e8: 0x14510024  bne         $v0, $s1, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x38e9e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        // 0x38e9ec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x38e9e8) {
            ctx->pc = 0x38EA7Cu;
            goto label_38ea7c;
        }
    }
    ctx->pc = 0x38E9F0u;
label_38e9f0:
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x38e9f0: 0x2e0802d  daddu       $s0, $s7, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r23 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e9f4: 0x2779821  addu        $s3, $s3, $s7
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r23))))));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_38e9f8:
    // 0x38e9f8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38e9fc: 0x24050030  addiu       $a1, $zero, 0x30
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x38ea00: 0xc0e384e  jal         func_38E138
    SET_GPR_U32(ctx, 31, 0x38EA08u);
    // 0x38ea04: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_padn_0x38e138, 0x38e138u, 0x38ea08u)) {
        return;
    }
    ctx->pc = 0x38EA08u;
label_38ea08:
    // 0x38ea08: 0x1450001c  bne         $v0, $s0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x38ea08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x38ea0c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x38ea08) {
            ctx->pc = 0x38EA7Cu;
            goto label_38ea7c;
        }
    }
    ctx->pc = 0x38EA10u;
    // 0x38ea10: 0x13c00009  beqz        $fp, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x38ea10 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        // 0x38ea14: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38ea10) {
            ctx->pc = 0x38EA38u;
            goto label_38ea38;
        }
    }
    ctx->pc = 0x38EA18u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38ea18: 0x8e430050  lw          $v1, 0x50($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), ctx->pc = 0x38EA18u)))));
        // 0x38ea1c: 0x27e9821  addu        $s3, $s3, $fp
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), GPR_U32(ctx, 30))))));
        // 0x38ea20: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38ea24: 0x8c620034  lw          $v0, 0x34($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x38EA24u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38ea28: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38EA30u);
        // 0x38ea2c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38EA28u, 0x38EA30u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EA30u;
label_38ea30:
    // 0x38ea30: 0x145e0012  bne         $v0, $fp, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x38ea30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        // 0x38ea34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x38ea30) {
            ctx->pc = 0x38EA7Cu;
            goto label_38ea7c;
        }
    }
label_38ea38:
    // 0x38ea38: 0x8fa40028  lw          $a0, 0x28($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x38ea38u));
    // 0x38ea3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x38ea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x38ea40: 0x1482000e  bne         $a0, $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x38ea40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x38ea44: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38ea40) {
            ctx->pc = 0x38EA7Cu;
            goto label_38ea7c;
        }
    }
    ctx->pc = 0x38EA48u;
    // 0x38ea48: 0x1aa0000c  blez        $s5, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x38ea48 = (GPR_S64(ctx, 21) <= 0);
        // 0x38ea4c: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38ea48) {
            ctx->pc = 0x38EA7Cu;
            goto label_38ea7c;
        }
    }
    ctx->pc = 0x38EA50u;
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38ea50: 0x8fa50024  lw          $a1, 0x24($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 36), ctx->pc = 0x38EA50u));
        // 0x38ea54: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38ea58: 0x2759821  addu        $s3, $s3, $s5
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), GPR_U32(ctx, 21))))));
        // 0x38ea5c: 0xc0e384e  jal         func_38E138
        SET_GPR_U32(ctx, 31, 0x38EA64u);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38ea60: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_padn_0x38e138, 0x38e138u, 0x38ea64u)) {
        return;
    }
    ctx->pc = 0x38EA64u;
label_38ea64:
    // 0x38ea64: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38ea64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x38ea68: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x38ea64) {
            ctx->pc = 0x38EA7Cu;
            goto label_38ea7c;
        }
    }
    ctx->pc = 0x38EA6Cu;
    // 0x38ea6c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x38ea6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38ea70: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38ea6c) {
            ctx->pc = 0x38EA7Cu;
            goto label_38ea7c;
        }
    }
    // 0x38ea74: 0x0  nop
    // NOP
label_38ea78:
    // 0x38ea78: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x38ea78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_38ea7c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38ea7c: 0xdfbf00e0  ld          $ra, 0xE0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x38EA7Cu));
        // 0x38ea80: 0xdfbe00d0  ld          $fp, 0xD0($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x38EA80u));
        // 0x38ea84: 0xdfb700c0  ld          $s7, 0xC0($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x38EA84u));
        // 0x38ea88: 0xdfb600b0  ld          $s6, 0xB0($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x38EA88u));
        // 0x38ea8c: 0xdfb500a0  ld          $s5, 0xA0($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x38EA8Cu));
        // 0x38ea90: 0xdfb40090  ld          $s4, 0x90($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x38EA90u));
        // 0x38ea94: 0xdfb30080  ld          $s3, 0x80($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x38EA94u));
        // 0x38ea98: 0xdfb20070  ld          $s2, 0x70($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x38EA98u));
        // 0x38ea9c: 0xdfb10060  ld          $s1, 0x60($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x38EA9Cu));
        // 0x38eaa0: 0xdfb00050  ld          $s0, 0x50($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x38EAA0u));
    }
    // 0x38eaa4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38eaa8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x38eaac: 0x0  nop
    // NOP
    ctx->pc = 0x38eab0u;
}
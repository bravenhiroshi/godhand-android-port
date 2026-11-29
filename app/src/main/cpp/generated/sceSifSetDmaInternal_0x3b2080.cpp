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

// Function: sceSifSetDmaInternal
// Address: 0x3b2080 - 0x3b2148
void sceSifSetDmaInternal_0x3b2080(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceSifSetDmaInternal_0x3b2080");
#endif

    if (__builtin_expect(ctx->pc != 0x3b2080u, 0)) {
        switch (ctx->pc) {
            case 0x3b20b8u: goto label_3b20b8;
            case 0x3b2110u: goto label_3b2110;
            case 0x3b2124u: goto label_3b2124;
            default: break;
        }
    }

    ctx->pc = 0x3b2080u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b2080: 0x27bdfdc0  addiu       $sp, $sp, -0x240
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966720)))));
        // 0x3b2084: 0xffb10210  sd          $s1, 0x210($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B2084u);
        // 0x3b2088: 0xffb20220  sd          $s2, 0x220($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B2088u);
        // 0x3b208c: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b2090: 0xffbf0230  sd          $ra, 0x230($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B2090u);
        // 0x3b2094: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b2098: 0x2a220020  slti        $v0, $s1, 0x20
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)(int32_t)32) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b209c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x3b209cu;
    {
        const bool branch_taken_0x3b209c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B20A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B209Cu;
        // 0x3b20a0: 0xffb00200  sd          $s0, 0x200($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 16), 0x3b20a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b209c) {
            ctx->pc = 0x3B212Cu;
            goto label_3b212c;
        }
    }
    ctx->pc = 0x3B20A4u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x3b20a4: 0x118100  sll         $s0, $s1, 4
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        // 0x3b20a8: 0x80282d  daddu       $a1, $a0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b20ac: 0x3a0202d  daddu       $a0, $sp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b20b0: 0xc0e9452  jal         func_3A5148
        SET_GPR_U32(ctx, 31, 0x3B20B8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b20b4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3b20b8u)) {
        return;
    }
    ctx->pc = 0x3B20B8u;
label_3b20b8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b20b8: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x3b20bc: 0x3c020078  lui         $v0, 0x78
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x3b20c0: 0x3c030046  lui         $v1, 0x46
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3b20c4: 0x24630040  addiu       $v1, $v1, 0x40
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 64)))));
        // 0x3b20c8: 0x8c45e520  lw          $a1, -0x1AE0($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x77E520u)))));
        // 0x3b20cc: 0x3b02021  addu        $a0, $sp, $s0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), static_cast<uint32_t>(bb_r16))))));
        // 0x3b20d0: 0x27a20004  addiu       $v0, $sp, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4)))));
        // 0x3b20d4: 0xac830000  sw          $v1, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3B20D4u);
        // 0x3b20d8: 0x501021  addu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        // 0x3b20dc: 0x27a30008  addiu       $v1, $sp, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 8)))));
        // 0x3b20e0: 0xac450000  sw          $a1, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3B20E0u);
        // 0x3b20e4: 0x701821  addu        $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r16))))));
        // 0x3b20e8: 0x24040010  addiu       $a0, $zero, 0x10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16)))));
        // 0x3b20ec: 0xac640000  sw          $a0, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3B20ECu);
        // 0x3b20f0: 0x27a2000c  addiu       $v0, $sp, 0xC
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 12)))));
        // 0x3b20f4: 0x501021  addu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        // 0x3b20f8: 0x24030044  addiu       $v1, $zero, 0x44
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 68)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3b20fc: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x3b20fcu;
    {
        const bool branch_taken_0x3b20fc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B2100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B20FCu;
        // 0x3b2100: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3), 0x3b2100u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b20fc) {
            ctx->pc = 0x3B2118u;
            goto label_3b2118;
        }
    }
    // 0x3b2104: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2108: 0xc0ec018  jal         func_3B0060
    SET_GPR_U32(ctx, 31, 0x3B2110u);
    // 0x3b210c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x3B0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0060u, 0x3B2108u, 0x3B2110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_3b2110:
    // 0x3b2110: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3b2110u;
    {
        const bool branch_taken_0x3b2110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2110u;
        // 0x3b2114: 0xdfbf0230  ld          $ra, 0x230($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 560), 0x3b2114u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2110) {
            ctx->pc = 0x3B2134u;
            goto label_3b2134;
        }
    }
label_3b2118:
    // 0x3b2118: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b211c: 0xc0ec01c  jal         func_3B0070
    SET_GPR_U32(ctx, 31, 0x3B2124u);
    // 0x3b2120: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x3B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0070u, 0x3B211Cu, 0x3B2124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_3b2124:
    // 0x3b2124: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3b2124u;
    {
        const bool branch_taken_0x3b2124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2124u;
        // 0x3b2128: 0xdfbf0230  ld          $ra, 0x230($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 560), 0x3b2128u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2124) {
            ctx->pc = 0x3B2134u;
            goto label_3b2134;
        }
    }
label_3b212c:
    // 0x3b212c: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2130: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x3b2130u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 560), 0x3b2130u));
label_3b2134:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b2134: 0xdfb20220  ld          $s2, 0x220($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), ctx->pc = 0x3B2134u));
        // 0x3b2138: 0xdfb10210  ld          $s1, 0x210($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), ctx->pc = 0x3B2138u));
        // 0x3b213c: 0xdfb00200  ld          $s0, 0x200($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), ctx->pc = 0x3B213Cu));
    }
    // 0x3b2140: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b2144: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2148u;
}
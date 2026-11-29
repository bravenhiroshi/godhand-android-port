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

// Function: func_003340F0
// Address: 0x3340f0 - 0x3341b8
void func_003340F0_0x3340f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003340F0_0x3340f0");
#endif

    if (__builtin_expect(ctx->pc != 0x3340f0u, 0)) {
        switch (ctx->pc) {
            case 0x334114u: goto label_334114;
            case 0x33411cu: goto label_33411c;
            case 0x334190u: goto label_334190;
            default: break;
        }
    }

    ctx->pc = 0x3340f0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3340f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3340f4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3340F4u);
        // 0x3340f8: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3340fc: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3340FCu);
        // 0x334100: 0x8e02002c  lw          $v0, 0x2C($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x334100u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x334104: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x334104u;
    {
        const bool branch_taken_0x334104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x334104) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334104u;
            // 0x334108: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x334108u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3341A8u;
            goto label_3341a8;
        }
    }
    // 0x33410c: 0xc0ceda2  jal         func_33B688
    SET_GPR_U32(ctx, 31, 0x334114u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B568_33B688_0x33b688, 0x33b688u, 0x334114u)) {
        return;
    }
label_334114:
    // 0x334114: 0xc0cc4ac  jal         func_3312B0
    SET_GPR_U32(ctx, 31, 0x33411Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334114u;
    // 0x334118: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 44), 0x334118u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003312B0_0x3312b0, 0x3312b0u, 0x33411cu)) {
        return;
    }
    ctx->pc = 0x33411Cu;
label_33411c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x33411c: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x334120: 0x2c62000a  sltiu       $v0, $v1, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x334124: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x334124u;
    {
        const bool branch_taken_0x334124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x334124) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334124u;
            // 0x334128: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x334128u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334198u;
            goto label_334198;
        }
    }
    ctx->pc = 0x33412Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x33412c: 0x31080  sll         $v0, $v1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x334130: 0x3c030045  lui         $v1, 0x45
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x334134: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x334138: 0x8c6346e0  lw          $v1, 0x46E0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 18144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x334138u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x33413c: 0x600008  jr          $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x334148u: goto label_334148;
            case 0x334158u: goto label_334158;
            case 0x334180u: goto label_334180;
            case 0x334194u: goto label_334194;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33413Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    // 0x334144: 0x0  nop
    // NOP
label_334148:
    // 0x334148: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33414c: 0x8e04002c  lw          $a0, 0x2C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 44), 0x33414cu));
    // 0x334150: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x334150u;
    {
        const bool branch_taken_0x334150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334150u;
        // 0x334154: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2), 0x334154u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x334150) {
            ctx->pc = 0x334188u;
            goto label_334188;
        }
    }
    ctx->pc = 0x334158u;
label_334158:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x334158: 0x8e040024  lw          $a0, 0x24($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 36), ctx->pc = 0x334158u)))));
        // 0x33415c: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x334160: 0x8e02001c  lw          $v0, 0x1C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x334160u)))));
        // 0x334164: 0xae040028  sw          $a0, 0x28($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x334164u);
        // 0x334168: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x33416c: 0x8e04002c  lw          $a0, 0x2C($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33416Cu)))));
        // 0x334170: 0xa2030002  sb          $v1, 0x2($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x334170u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x334174: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x334174u;
    {
        const bool branch_taken_0x334174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334174u;
        // 0x334178: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2), 0x334178u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x334174) {
            ctx->pc = 0x334188u;
            goto label_334188;
        }
    }
    // 0x33417c: 0x0  nop
    ctx->pc = 0x33417cu;
    // NOP
label_334180:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x334180: 0xa2000002  sb          $zero, 0x2($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x334180u);
        // 0x334184: 0x8e04002c  lw          $a0, 0x2C($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), ctx->pc = 0x334184u));
    }
label_334188:
    // 0x334188: 0xc0cc41c  jal         func_331070
    SET_GPR_U32(ctx, 31, 0x334190u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00331070_0x331070, 0x331070u, 0x334190u)) {
        return;
    }
label_334190:
    // 0x334190: 0xae00002c  sw          $zero, 0x2C($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0), 0x334190u);
label_334194:
    // 0x334194: 0xdfb00000  ld          $s0, 0x0($sp)
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x334194u));
label_334198:
    // 0x334198: 0xdfbf0008  ld          $ra, 0x8($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 8), 0x334198u));
    // 0x33419c: 0x80cedae  j           func_33B6B8
    // 0x3341a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33B6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33B6B8u, 0x33419Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x3341a4: 0x0  nop
    // NOP
label_3341a8:
    // 0x3341a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x3341a8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 8), 0x3341a8u));
    // 0x3341ac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3341b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3341ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3341b4: 0x0  nop
    // NOP
    ctx->pc = 0x3341b8u;
}
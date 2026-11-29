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

// Function: func_00329E08
// Address: 0x329e08 - 0x329ea8
void func_00329E08_0x329e08(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00329E08_0x329e08");
#endif

    if (__builtin_expect(ctx->pc != 0x329e08u, 0)) {
        switch (ctx->pc) {
            case 0x329e1cu: goto label_329e1c;
            case 0x329e28u: goto label_329e28;
            case 0x329e34u: goto label_329e34;
            case 0x329e40u: goto label_329e40;
            case 0x329e48u: goto label_329e48;
            case 0x329e78u: goto label_329e78;
            case 0x329e8cu: goto label_329e8c;
            default: break;
        }
    }

    ctx->pc = 0x329e08u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x329e08: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x329e0c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x329E0Cu);
        // 0x329e10: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x329E10u);
        // 0x329e14: 0xc0cf99e  jal         func_33E678
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x329E1Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x329e18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B658_33E678_0x33e678, 0x33e678u, 0x329e1cu)) {
        return;
    }
label_329e1c:
    // 0x329e1c: 0x8e04000c  lw          $a0, 0xC($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x329e1cu));
    // 0x329e20: 0xc0c98c8  jal         func_326320
    SET_GPR_U32(ctx, 31, 0x329E28u);
    // 0x329e24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_Tramp_003382A0_D320_0x326320, 0x326320u, 0x329e28u)) {
        return;
    }
label_329e28:
    // 0x329e28: 0x8e04000c  lw          $a0, 0xC($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x329e28u));
    // 0x329e2c: 0xc0c98ce  jal         func_326338
    SET_GPR_U32(ctx, 31, 0x329E34u);
    // 0x329e30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_Tramp_00338338_D338_0x326338, 0x326338u, 0x329e34u)) {
        return;
    }
label_329e34:
    // 0x329e34: 0x8e04000c  lw          $a0, 0xC($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x329e34u));
    // 0x329e38: 0xc0ce0de  jal         func_338378
    SET_GPR_U32(ctx, 31, 0x329E40u);
    // 0x329e3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00338378_0x338378, 0x338378u, 0x329e40u)) {
        return;
    }
label_329e40:
    // 0x329e40: 0xc0c9a18  jal         func_326860
    SET_GPR_U32(ctx, 31, 0x329E48u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329E40u;
    // 0x329e44: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x329e44u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00326860_0x326860, 0x326860u, 0x329e48u)) {
        return;
    }
label_329e48:
    // 0x329e48: 0x82030002  lb          $v1, 0x2($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 2), 0x329e48u));
    // 0x329e4c: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x329e50: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x329e50u;
    {
        const bool branch_taken_0x329e50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x329e50) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329E50u;
            // 0x329e54: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 116), 0x329e54u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x329E7Cu;
            goto label_329e7c;
        }
    }
    // 0x329e58: 0x8e040014  lw          $a0, 0x14($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x329e58u));
    // 0x329e5c: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x329e5cu;
    {
        const bool branch_taken_0x329e5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x329e5c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329E5Cu;
            // 0x329e60: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 116), 0x329e60u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x329E7Cu;
            goto label_329e7c;
        }
    }
    ctx->pc = 0x329E64u;
    {
        uint64_t bb_r3 = 0;
        // 0x329e64: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x329E64u)))));
        // 0x329e68: 0xae000014  sw          $zero, 0x14($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x329E68u);
        // 0x329e6c: 0x8c62000c  lw          $v0, 0xC($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x329E6Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x329e70: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x329E78u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x329E70u, 0x329E78u, "JALR")) {
            return;
        }
    }
label_329e78:
    // 0x329e78: 0x8e040074  lw          $a0, 0x74($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 116), 0x329e78u));
label_329e7c:
    // 0x329e7c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x329e7cu;
    {
        const bool branch_taken_0x329e7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x329e7c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329E7Cu;
            // 0x329e80: 0xa20000ac  sb          $zero, 0xAC($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 172), (uint8_t)GPR_U32(ctx, 0), 0x329e80u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x329E90u;
            goto label_329e90;
        }
    }
    // 0x329e84: 0xc0cf08a  jal         func_33C228
    SET_GPR_U32(ctx, 31, 0x329E8Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033C228_0x33c228, 0x33c228u, 0x329e8cu)) {
        return;
    }
label_329e8c:
    // 0x329e8c: 0xa20000ac  sb          $zero, 0xAC($s0)
    ctx->pc = 0x329e8cu;
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 172), (uint8_t)GPR_U32(ctx, 0), 0x329e8cu);
label_329e90:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x329e90: 0xae000014  sw          $zero, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), GPR_U32(ctx, 0), ctx->pc = 0x329E90u);
        // 0x329e94: 0xa2000001  sb          $zero, 0x1($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x329E94u);
        // 0x329e98: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x329E98u));
        // 0x329e9c: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x329E9Cu)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x329ea0: 0x80cf9a4  j           func_33E690
    // 0x329ea4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33E690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E690u, 0x329EA0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x329EA8u;
}
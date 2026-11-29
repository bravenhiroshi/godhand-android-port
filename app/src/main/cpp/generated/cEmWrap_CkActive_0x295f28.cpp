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

// Function: cEmWrap_CkActive
// Address: 0x295f28 - 0x295f80
void cEmWrap_CkActive_0x295f28(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEmWrap_CkActive_0x295f28");
#endif

    if (__builtin_expect(ctx->pc != 0x295f28u, 0)) {
        switch (ctx->pc) {
            case 0x295f3cu: goto label_295f3c;
            case 0x295f54u: goto label_295f54;
            case 0x295f6cu: goto label_295f6c;
            default: break;
        }
    }

    ctx->pc = 0x295f28u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x295f28: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x295f2c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x295F2Cu);
        // 0x295f30: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x295F30u);
        // 0x295f34: 0xc0a565e  jal         func_295978
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x295F3Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x295f38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &FindResolveActor_295978_0x295978, 0x295978u, 0x295f3cu)) {
        return;
    }
    ctx->pc = 0x295F3Cu;
label_295f3c:
    // 0x295f3c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x295f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x295f40: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x295f3c) {
            ctx->pc = 0x295F5Cu;
            goto label_295f5c;
        }
    }
    ctx->pc = 0x295F44u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x295f44: 0x8e020004  lw          $v0, 0x4($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->pc = 0x295F44u));
        // 0x295f48: 0x2484a870  addiu       $a0, $a0, -0x5790
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294944880)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x295f4c: 0xc0e959e  jal         func_3A5678
    SET_GPR_U32(ctx, 31, 0x295F54u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295F4Cu;
    // 0x295f50: 0x8c4504ac  lw          $a1, 0x4AC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1196), 0x295f50u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &strcmp_0x3a5678, 0x3a5678u, 0x295f54u)) {
        return;
    }
    ctx->pc = 0x295F54u;
label_295f54:
    // 0x295f54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x295f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x295f54) {
            ctx->pc = 0x295F64u;
            goto label_295f64;
        }
    }
    ctx->pc = 0x295F5Cu;
label_295f5c:
    // 0x295f5c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x295f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x295f60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x295f5c) {
            ctx->pc = 0x295F6Cu;
            goto label_295f6c;
        }
    }
label_295f64:
    // 0x295f64: 0xc09bb30  jal         func_26ECC0
    SET_GPR_U32(ctx, 31, 0x295F6Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295F64u;
    // 0x295f68: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x295f68u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_16D0_Bit_1_26ECC0_0x26ecc0, 0x26ecc0u, 0x295f6cu)) {
        return;
    }
    ctx->pc = 0x295F6Cu;
label_295f6c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x295f6c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x295F6Cu));
        // 0x295f70: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x295F70u));
    }
    // 0x295f74: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x295f78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x295f7c: 0x0  nop
    // NOP
    ctx->pc = 0x295f80u;
}
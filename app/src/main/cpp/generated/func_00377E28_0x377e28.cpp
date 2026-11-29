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

// Function: func_00377E28
// Address: 0x377e28 - 0x377ed0
void func_00377E28_0x377e28(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00377E28_0x377e28");
#endif

    if (__builtin_expect(ctx->pc != 0x377e28u, 0)) {
        switch (ctx->pc) {
            case 0x377e48u: goto label_377e48;
            case 0x377e60u: goto label_377e60;
            case 0x377e74u: goto label_377e74;
            case 0x377e80u: goto label_377e80;
            case 0x377ea8u: goto label_377ea8;
            default: break;
        }
    }

    ctx->pc = 0x377e28u;

    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x377e28: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x377e2c: 0x3c040077  lui         $a0, 0x77
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x377e30: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x377E30u);
        // 0x377e34: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x377e38: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x377E38u);
        // 0x377e3c: 0x2484ea50  addiu       $a0, $a0, -0x15B0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294961744)))));
        // 0x377e40: 0xc0e94bc  jal         func_3A52F0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x377E48u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x377e44: 0x24060600  addiu       $a2, $zero, 0x600 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x377e48u)) {
        return;
    }
    ctx->pc = 0x377E48u;
label_377e48:
    {
        uint64_t bb_r16 = 0;
        // 0x377e48: 0x3c100077  lui         $s0, 0x77
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x377e4c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x377e50: 0x2610f050  addiu       $s0, $s0, -0xFB0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294963280)))));
        // 0x377e54: 0x24061800  addiu       $a2, $zero, 0x1800
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
        // 0x377e58: 0xc0e94bc  jal         func_3A52F0
        SET_GPR_U32(ctx, 31, 0x377E60u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x377e5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x377e60u)) {
        return;
    }
    ctx->pc = 0x377E60u;
label_377e60:
    {
        uint64_t bb_r4 = 0;
        // 0x377e60: 0x3c040077  lui         $a0, 0x77
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x377e64: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x377e68: 0x24840850  addiu       $a0, $a0, 0x850
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 2128)))));
        // 0x377e6c: 0xc0e94bc  jal         func_3A52F0
        SET_GPR_U32(ctx, 31, 0x377E74u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x377e70: 0x24062a00  addiu       $a2, $zero, 0x2A00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10752));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x377e74u)) {
        return;
    }
    ctx->pc = 0x377E74u;
label_377e74:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x377e74: 0x261017c2  addiu       $s0, $s0, 0x17C2
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 6082)))));
        // 0x377e78: 0x2403005f  addiu       $v1, $zero, 0x5F
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        // 0x377e7c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_377e80:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x377e80: 0xa6030000  sh          $v1, 0x0($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)static_cast<uint32_t>(bb_r3), ctx->pc = 0x377E80u);
        // 0x377e84: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x377e88: 0x0  nop
        // NOP
        // 0x377e8c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x377e90: 0x461fffb  bgez        $v1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x377e90 = (GPR_S64(ctx, 3) >= 0);
        // 0x377e94: 0x2610ffc0  addiu       $s0, $s0, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
        if (branch_taken_0x377e90) {
            ctx->pc = 0x377E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_377e80;
        }
    }
    ctx->pc = 0x377E98u;
    {
        uint64_t bb_r2 = 0;
        // 0x377e98: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x377e9c: 0x2403002f  addiu       $v1, $zero, 0x2F
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        // 0x377ea0: 0x24420850  addiu       $v0, $v0, 0x850
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 2128)))));
        // 0x377ea4: 0x24422922  addiu       $v0, $v0, 0x2922
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 10530)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_377ea8:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x377ea8: 0xa4430000  sh          $v1, 0x0($v0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)static_cast<uint32_t>(bb_r3), ctx->pc = 0x377EA8u);
        // 0x377eac: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x377eb0: 0x0  nop
        // NOP
        // 0x377eb4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x377eb8: 0x461fffb  bgez        $v1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x377eb8 = (GPR_S64(ctx, 3) >= 0);
        // 0x377ebc: 0x2442ff20  addiu       $v0, $v0, -0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967072));
        if (branch_taken_0x377eb8) {
            ctx->pc = 0x377EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_377ea8;
        }
    }
    ctx->pc = 0x377EC0u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x377ec0: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x377EC0u));
        // 0x377ec4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x377EC4u));
    }
    // 0x377ec8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x377ecc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377ED0u;
}
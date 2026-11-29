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

// Function: func_00324EB0
// Address: 0x324eb0 - 0x324f08
void func_00324EB0_0x324eb0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00324EB0_0x324eb0");
#endif

    if (__builtin_expect(ctx->pc != 0x324eb0u, 0)) {
        switch (ctx->pc) {
            case 0x324ed8u: goto label_324ed8;
            case 0x324ee0u: goto label_324ee0;
            default: break;
        }
    }

    ctx->pc = 0x324eb0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x324eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x324eb4: 0x3c02003d  lui         $v0, 0x3D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x324eb8: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x324EB8u);
        // 0x324ebc: 0x24428158  addiu       $v0, $v0, -0x7EA8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934872)))));
        // 0x324ec0: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x324EC0u);
        // 0x324ec4: 0xdc430000  ld          $v1, 0x0($v0)
        SET_GPR_U64(ctx, 3, FAST_READ64(0x3C8158u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x324ec8: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x324ec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x324ec8) {
            // 0x324ecc: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
            ctx->pc = 0x324EECu;
            goto label_324eec;
        }
    }
    // 0x324ed0: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324ed4: 0x0  nop
    // NOP
label_324ed8:
    // 0x324ed8: 0xc0c93a6  jal         func_324E98
    SET_GPR_U32(ctx, 31, 0x324EE0u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Increment_D_003C8100_324E98_0x324e98, 0x324e98u, 0x324ee0u)) {
        return;
    }
label_324ee0:
    // 0x324ee0: 0xde020000  ld          $v0, 0x0($s0)
    ctx->pc = 0x324ee0u;
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 0), 0x324ee0u));
    // 0x324ee4: 0x1040fffc  beqz        $v0, . + 4 + (-0x4 << 2)
    {
        const bool branch_taken_0x324ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x324ee8: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        if (branch_taken_0x324ee4) {
            ctx->pc = 0x324ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_324ed8;
        }
    }
    ctx->pc = 0x324EECu;
label_324eec:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x324eec: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x324EECu));
        // 0x324ef0: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x324EF0u));
        // 0x324ef4: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x324ef8: 0x24428160  addiu       $v0, $v0, -0x7EA0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934880)))));
        // 0x324efc: 0xfc430000  sd          $v1, 0x0($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x324EFCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x324f00: 0x80ebeb8  j           func_3AFAE0
    // 0x324f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x3AFAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AFAE0u, 0x324F00u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x324F08u;
}
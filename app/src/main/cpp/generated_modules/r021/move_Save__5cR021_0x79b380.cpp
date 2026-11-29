#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r021_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r021
{
// Function: move_Save__5cR021
// Address: 0x79b380 - 0x79b450
void move_Save__5cR021_0x79b380(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("move_Save__5cR021_0x79b380");
#endif

    if (__builtin_expect(ctx->pc != 0x79b380u, 0)) {
        switch (ctx->pc) {
            case 0x79b400u: goto label_79b400;
            default: break;
        }
    }


    ctx->pc = 0x79b380u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b380: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x79b384: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79b388: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B388u);
        // 0x79b38c: 0x24637a2c  addiu       $v1, $v1, 0x7A2C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 31276)))));
        // 0x79b390: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B390u);
        // 0x79b394: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A34u)))));
        // 0x79b398: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79b39c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x79b39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b3a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b39c) {
            ctx->pc = 0x79B3D0u;
            goto label_79b3d0;
        }
    }
    // 0x79b3a4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x79b3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 12), 0x79b3a4u));
    // 0x79b3a8: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x79b3a8 = (GPR_S64(ctx, 2) < 0);
        // 0x79b3ac: 0x211ba  dsrl        $v0, $v0, 6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 6);
        if (branch_taken_0x79b3a8) {
            ctx->pc = 0x79B3D0u;
            goto label_79b3d0;
        }
    }
    // 0x79b3b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x79b3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x79b3b4: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x79b3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b3b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x79b3b4) {
            ctx->pc = 0x79B43Cu;
            goto label_79b43c;
        }
    }
    ctx->pc = 0x79B3BCu;
    {
        uint64_t bb_r2 = 0;
        // 0x79b3bc: 0x8c62fff8  lw          $v0, -0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 4294967288), ctx->pc = 0x79B3BCu)))));
        // 0x79b3c0: 0x2107a  dsrl        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 1));
        // 0x79b3c4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79b3c8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x79b3c8u;
    {
        const bool branch_taken_0x79b3c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79b3c8) {
            ctx->pc = 0x79B3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B3C8u;
            // 0x79b3cc: 0x86030002  lh          $v1, 0x2($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 2), 0x79b3ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B3D8u;
            goto label_79b3d8;
        }
    }
    ctx->pc = 0x79B3D0u;
label_79b3d0:
    // 0x79b3d0: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x79b3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b3d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x79b3d0) {
            ctx->pc = 0x79B43Cu;
            goto label_79b43c;
        }
    }
    ctx->pc = 0x79B3D8u;
label_79b3d8:
    // 0x79b3d8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79b3d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79b3dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x79b3d8) {
            ctx->pc = 0x79B3F0u;
            goto label_79b3f0;
        }
    }
    ctx->pc = 0x79B3E0u;
    // 0x79b3e0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x79b3e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x79b3e4: 0x3c050074  lui         $a1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x79b3e0) {
            ctx->pc = 0x79B40Cu;
            goto label_79b40c;
        }
    }
    ctx->pc = 0x79B3E8u;
    // 0x79b3e8: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79b3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b3ec: 0x2404fffd  addiu       $a0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        if (branch_taken_0x79b3e8) {
            ctx->pc = 0x79B42Cu;
            goto label_79b42c;
        }
    }
label_79b3f0:
    // 0x79b3f0: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x79b3f4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b3f8: 0xc0afc68  jal         func_2BF1A0
    SET_GPR_U32(ctx, 31, 0x79B400u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B3F8u;
    // 0x79b3fc: 0x8c442648  lw          $a0, 0x2648($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9800), 0x79b3fcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cSaveLoad_openSave_0x2bf1a0, 0x2BF1A0u, 0x79B400u)) {
        return;
    }
    ctx->pc = 0x79B400u;
label_79b400:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x79b400: 0x96030002  lhu         $v1, 0x2($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), ctx->pc = 0x79B400u))));
        // 0x79b404: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x79b408: 0xa6030002  sh          $v1, 0x2($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B408u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_79b40c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x79b40c: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x79b410: 0x3c044000  lui         $a0, 0x4000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x79b414: 0x8c437a88  lw          $v1, 0x7A88($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A88u)))));
        // 0x79b418: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79b41c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79b41c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x79b420: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b41c) {
            ctx->pc = 0x79B43Cu;
            goto label_79b43c;
        }
    }
    // 0x79b424: 0x3c050074  lui         $a1, 0x74
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x79b428: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x79b428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_79b42c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x79b42c: 0x8ca37a24  lw          $v1, 0x7A24($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 31268), ctx->pc = 0x79B42Cu)))));
        // 0x79b430: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79b434: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 4)));
        // 0x79b438: 0xaca37a24  sw          $v1, 0x7A24($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 31268), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B438u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_79b43c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b43c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79B43Cu));
        // 0x79b440: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79B440u));
    }
    // 0x79b444: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79b448: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79b44c: 0x0  nop
    // NOP
    ctx->pc = 0x79b450u;
}
} // namespace gh_r021

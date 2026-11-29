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

// Function: _IO_file_doallocate
// Address: 0x38f3d8 - 0x38f4c0
void ps2__IO_file_doallocate_0x38f3d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__IO_file_doallocate_0x38f3d8");
#endif

    if (__builtin_expect(ctx->pc != 0x38f3d8u, 0)) {
        switch (ctx->pc) {
            case 0x38f404u: goto label_38f404;
            case 0x38f420u: goto label_38f420;
            case 0x38f460u: goto label_38f460;
            case 0x38f480u: goto label_38f480;
            case 0x38f490u: goto label_38f490;
            default: break;
        }
    }

    ctx->pc = 0x38f3d8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38f3d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x38f3dc: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x38f3e0: 0xffb00070  sd          $s0, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r16, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38F3E0u);
        // 0x38f3e4: 0x8c425518  lw          $v0, 0x5518($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3F5518u)))));
        // 0x38f3e8: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38f3ec: 0xffbf00a0  sd          $ra, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38F3ECu);
        // 0x38f3f0: 0xffb20090  sd          $s2, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38F3F0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x38f3f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x38f3f4u;
    {
        const bool branch_taken_0x38f3f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F3F4u;
        // 0x38f3f8: 0xffb10080  sd          $s1, 0x80($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 17), 0x38f3f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f3f4) {
            ctx->pc = 0x38F404u;
            goto label_38f404;
        }
    }
    ctx->pc = 0x38F3FCu;
    // 0x38f3fc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F404u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38F3FCu, 0x38F404u, "JALR")) {
            return;
        }
    }
label_38f404:
    // 0x38f404: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x38f404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 56), 0x38f404u));
    // 0x38f408: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x38f408 = (GPR_S64(ctx, 2) < 0);
        // 0x38f40c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38f408) {
            ctx->pc = 0x38F428u;
            goto label_38f428;
        }
    }
    ctx->pc = 0x38F410u;
    {
        uint64_t bb_r3 = 0;
        // 0x38f410: 0x8e030050  lw          $v1, 0x50($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 80), ctx->pc = 0x38F410u)))));
        // 0x38f414: 0x8c62008c  lw          $v0, 0x8C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 140), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38F414u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38f418: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F420u);
        // 0x38f41c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38F418u, 0x38F420u, "JALR")) {
            return;
        }
    }
label_38f420:
    // 0x38f420: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x38f420u;
    {
        const bool branch_taken_0x38f420 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x38F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F420u;
        // 0x38f424: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x38f424u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f420) {
            ctx->pc = 0x38F434u;
            goto label_38f434;
        }
    }
label_38f428:
    // 0x38f428: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x38f428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38f42c: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x38f42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38f430: 0x24120400  addiu       $s2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        if (branch_taken_0x38f42c) {
            ctx->pc = 0x38F458u;
            goto label_38f458;
        }
    }
    ctx->pc = 0x38F434u;
label_38f434:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r17 = 0;
        // 0x38f434: 0x24120400  addiu       $s2, $zero, 0x400
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        // 0x38f438: 0xdfa20048  ld          $v0, 0x48($sp)
        SET_GPR_U64(ctx, 2, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 72), ctx->pc = 0x38F438u));
        // 0x38f43c: 0x3071f000  andi        $s1, $v1, 0xF000
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)61440));
        // 0x38f440: 0x28430001  slti        $v1, $v0, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1) ? 1 : 0));
        // 0x38f444: 0x3a242000  xori        $a0, $s1, 0x2000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r17 ^ (uint64_t)(uint16_t)8192));
        // 0x38f448: 0x2103c  dsll32      $v0, $v0, 0
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
        // 0x38f44c: 0x2103f  dsra32      $v0, $v0, 0
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        // 0x38f450: 0x2c910001  sltiu       $s1, $a0, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        // 0x38f454: 0x43900a  movz        $s2, $v0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_38f458:
    // 0x38f458: 0xc0e9f1c  jal         func_3A7C70
    SET_GPR_U32(ctx, 31, 0x38F460u);
    // 0x38f45c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A7C70_0x3a7c70, 0x3a7c70u, 0x38f460u)) {
        return;
    }
    ctx->pc = 0x38F460u;
label_38f460:
    // 0x38f460: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x38f460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38f464: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38f460) {
            ctx->pc = 0x38F470u;
            goto label_38f470;
        }
    }
    ctx->pc = 0x38F468u;
    // 0x38f468: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x38f468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38f46c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x38f468) {
            ctx->pc = 0x38F4A8u;
            goto label_38f4a8;
        }
    }
label_38f470:
    // 0x38f470: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38f474: 0xb23021  addu        $a2, $a1, $s2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x38f478: 0xc0e31da  jal         func_38C768
    SET_GPR_U32(ctx, 31, 0x38F480u);
    // 0x38f47c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038C768_0x38c768, 0x38c768u, 0x38f480u)) {
        return;
    }
    ctx->pc = 0x38F480u;
label_38f480:
    // 0x38f480: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x38f480 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x38f484: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x38f480) {
            ctx->pc = 0x38F4A8u;
            goto label_38f4a8;
        }
    }
    // 0x38f488: 0xc0ec112  jal         func_3B0448
    SET_GPR_U32(ctx, 31, 0x38F490u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F488u;
    // 0x38f48c: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 56), 0x38f48cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B0448_0x3b0448, 0x3b0448u, 0x38f490u)) {
        return;
    }
    ctx->pc = 0x38F490u;
label_38f490:
    // 0x38f490: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38f490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38f494: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x38f490) {
            ctx->pc = 0x38F4A8u;
            goto label_38f4a8;
        }
    }
    ctx->pc = 0x38F498u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38f498: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x38F498u)))));
        // 0x38f49c: 0x34420200  ori         $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)512));
        // 0x38f4a0: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38F4A0u);
        // 0x38f4a4: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_38f4a8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38f4a8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x38F4A8u));
        // 0x38f4ac: 0xdfb20090  ld          $s2, 0x90($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x38F4ACu));
        // 0x38f4b0: 0xdfb10080  ld          $s1, 0x80($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x38F4B0u));
        // 0x38f4b4: 0xdfb00070  ld          $s0, 0x70($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x38F4B4u));
    }
    // 0x38f4b8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38f4bc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F4C0u;
}
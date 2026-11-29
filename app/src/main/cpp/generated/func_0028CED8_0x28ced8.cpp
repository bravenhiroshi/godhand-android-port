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

// Function: func_0028CED8
// Address: 0x28ced8 - 0x28d048
void func_0028CED8_0x28ced8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028CED8_0x28ced8");
#endif

    if (__builtin_expect(ctx->pc != 0x28ced8u, 0)) {
        switch (ctx->pc) {
            case 0x28cf34u: goto label_28cf34;
            case 0x28cf54u: goto label_28cf54;
            case 0x28cfb8u: goto label_28cfb8;
            case 0x28cfd0u: goto label_28cfd0;
            case 0x28d00cu: goto label_28d00c;
            case 0x28d030u: goto label_28d030;
            default: break;
        }
    }

    ctx->pc = 0x28ced8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28ced8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x28cedc: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28CEDCu);
        // 0x28cee0: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28CEE0u);
        // 0x28cee4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28cee8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28CEE8u);
        // 0x28ceec: 0x8e220564  lw          $v0, 0x564($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28CEECu)))));
        // 0x28cef0: 0x2444fdf8  addiu       $a0, $v0, -0x208
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966776)))));
        // 0x28cef4: 0x2c830072  sltiu       $v1, $a0, 0x72
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)114) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x28cef8: 0x1060004d  beqz        $v1, . + 4 + (0x4D << 2)
    {
        const bool branch_taken_0x28cef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x28cefc: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x28cef8) {
            ctx->pc = 0x28D030u;
            goto label_28d030;
        }
    }
    ctx->pc = 0x28CF00u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x28cf00: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x28cf04: 0x24429df0  addiu       $v0, $v0, -0x6210
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294942192)))));
        // 0x28cf08: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x28cf0c: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28CF0Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x28cf10: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28CF18u: goto label_28cf18;
            case 0x28CF34u: goto label_28cf34;
            case 0x28CF68u: goto label_28cf68;
            case 0x28CF80u: goto label_28cf80;
            case 0x28CF98u: goto label_28cf98;
            case 0x28CFD8u: goto label_28cfd8;
            case 0x28CFF0u: goto label_28cff0;
            case 0x28D014u: goto label_28d014;
            case 0x28D030u: goto label_28d030;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28CF10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x28CF18u;
label_28cf18:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x28cf18: 0x8e260304  lw          $a2, 0x304($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x28CF18u)))));
        // 0x28cf1c: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x28cf20: 0x248464e0  addiu       $a0, $a0, 0x64E0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25824)))));
        // 0x28cf24: 0x2405027a  addiu       $a1, $zero, 0x27A
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 634));
        // 0x28cf28: 0x8cc2006c  lw          $v0, 0x6C($a2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 108), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x28CF28u));
        // 0x28cf2c: 0xc07fb38  jal         func_1FECE0
        SET_GPR_U32(ctx, 31, 0x28CF34u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x28cf30: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_addPinnedData_0x1fece0, 0x1fece0u, 0x28cf34u)) {
        return;
    }
    ctx->pc = 0x28CF34u;
label_28cf34:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        // 0x28cf34: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x28CF34u)))));
        // 0x28cf38: 0x3c100058  lui         $s0, 0x58
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x28cf3c: 0x261064e0  addiu       $s0, $s0, 0x64E0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 25824)))));
        // 0x28cf40: 0x24050253  addiu       $a1, $zero, 0x253
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 595));
        // 0x28cf44: 0x8c46005c  lw          $a2, 0x5C($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x28CF44u));
        // 0x28cf48: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28cf4c: 0xc07fb38  jal         func_1FECE0
        SET_GPR_U32(ctx, 31, 0x28CF54u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x28cf50: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_addPinnedData_0x1fece0, 0x1fece0u, 0x28cf54u)) {
        return;
    }
label_28cf54:
    // 0x28cf54: 0x8e230304  lw          $v1, 0x304($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x28cf54u));
    // 0x28cf58: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cf5c: 0x24050369  addiu       $a1, $zero, 0x369
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 873));
    // 0x28cf60: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x28cf60u;
    {
        const bool branch_taken_0x28cf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CF60u;
        // 0x28cf64: 0x8c660060  lw          $a2, 0x60($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 96), 0x28cf64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cf60) {
            ctx->pc = 0x28CFC8u;
            goto label_28cfc8;
        }
    }
    ctx->pc = 0x28CF68u;
label_28cf68:
    {
        uint64_t bb_r4 = 0;
        // 0x28cf68: 0x8e260304  lw          $a2, 0x304($s1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x28CF68u));
        // 0x28cf6c: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x28cf70: 0x248464e0  addiu       $a0, $a0, 0x64E0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25824)))));
        // 0x28cf74: 0x24050257  addiu       $a1, $zero, 0x257
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 599));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x28cf78: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x28cf78u;
    {
        const bool branch_taken_0x28cf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CF78u;
        // 0x28cf7c: 0x8cc20058  lw          $v0, 0x58($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 88), 0x28cf7cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cf78) {
            ctx->pc = 0x28D004u;
            goto label_28d004;
        }
    }
    ctx->pc = 0x28CF80u;
label_28cf80:
    {
        uint64_t bb_r4 = 0;
        // 0x28cf80: 0x8e260304  lw          $a2, 0x304($s1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x28CF80u));
        // 0x28cf84: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x28cf88: 0x248464e0  addiu       $a0, $a0, 0x64E0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25824)))));
        // 0x28cf8c: 0x2405036c  addiu       $a1, $zero, 0x36C
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 876));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x28cf90: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x28cf90u;
    {
        const bool branch_taken_0x28cf90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CF90u;
        // 0x28cf94: 0x8cc20070  lw          $v0, 0x70($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 112), 0x28cf94u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cf90) {
            ctx->pc = 0x28D004u;
            goto label_28d004;
        }
    }
    ctx->pc = 0x28CF98u;
label_28cf98:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        // 0x28cf98: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x28CF98u)))));
        // 0x28cf9c: 0x3c100058  lui         $s0, 0x58
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x28cfa0: 0x261064e0  addiu       $s0, $s0, 0x64E0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 25824)))));
        // 0x28cfa4: 0x2405036f  addiu       $a1, $zero, 0x36F
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 879));
        // 0x28cfa8: 0x8c460064  lw          $a2, 0x64($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x28CFA8u));
        // 0x28cfac: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28cfb0: 0xc07fb38  jal         func_1FECE0
        SET_GPR_U32(ctx, 31, 0x28CFB8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x28cfb4: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_addPinnedData_0x1fece0, 0x1fece0u, 0x28cfb8u)) {
        return;
    }
    ctx->pc = 0x28CFB8u;
label_28cfb8:
    {
        uint64_t bb_r3 = 0;
        // 0x28cfb8: 0x8e230304  lw          $v1, 0x304($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x28CFB8u)))));
        // 0x28cfbc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28cfc0: 0x2405037a  addiu       $a1, $zero, 0x37A
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 890));
        // 0x28cfc4: 0x8c660064  lw          $a2, 0x64($v1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 100), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28CFC4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_28cfc8:
    // 0x28cfc8: 0xc07fb38  jal         func_1FECE0
    SET_GPR_U32(ctx, 31, 0x28CFD0u);
    // 0x28cfcc: 0xc33021  addu        $a2, $a2, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_addPinnedData_0x1fece0, 0x1fece0u, 0x28cfd0u)) {
        return;
    }
label_28cfd0:
    // 0x28cfd0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x28cfd0u;
    {
        const bool branch_taken_0x28cfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CFD0u;
        // 0x28cfd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x28cfd4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cfd0) {
            ctx->pc = 0x28D034u;
            goto label_28d034;
        }
    }
    ctx->pc = 0x28CFD8u;
label_28cfd8:
    {
        uint64_t bb_r4 = 0;
        // 0x28cfd8: 0x8e260304  lw          $a2, 0x304($s1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x28CFD8u));
        // 0x28cfdc: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x28cfe0: 0x248464e0  addiu       $a0, $a0, 0x64E0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25824)))));
        // 0x28cfe4: 0x24050370  addiu       $a1, $zero, 0x370
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 880));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x28cfe8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x28cfe8u;
    {
        const bool branch_taken_0x28cfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CFE8u;
        // 0x28cfec: 0x8cc20074  lw          $v0, 0x74($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 116), 0x28cfecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cfe8) {
            ctx->pc = 0x28D004u;
            goto label_28d004;
        }
    }
    ctx->pc = 0x28CFF0u;
label_28cff0:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x28cff0: 0x8e260304  lw          $a2, 0x304($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x28CFF0u)))));
        // 0x28cff4: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x28cff8: 0x248464e0  addiu       $a0, $a0, 0x64E0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25824)))));
        // 0x28cffc: 0x2405037f  addiu       $a1, $zero, 0x37F
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 895));
        // 0x28d000: 0x8cc20078  lw          $v0, 0x78($a2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 120), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x28D000u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_28d004:
    // 0x28d004: 0xc07fb38  jal         func_1FECE0
    SET_GPR_U32(ctx, 31, 0x28D00Cu);
    // 0x28d008: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_addPinnedData_0x1fece0, 0x1fece0u, 0x28d00cu)) {
        return;
    }
label_28d00c:
    // 0x28d00c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x28d00cu;
    {
        const bool branch_taken_0x28d00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D00Cu;
        // 0x28d010: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x28d010u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d00c) {
            ctx->pc = 0x28D034u;
            goto label_28d034;
        }
    }
    ctx->pc = 0x28D014u;
label_28d014:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x28d014: 0x8e260304  lw          $a2, 0x304($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x28D014u)))));
        // 0x28d018: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x28d01c: 0x248464e0  addiu       $a0, $a0, 0x64E0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25824)))));
        // 0x28d020: 0x2405037f  addiu       $a1, $zero, 0x37F
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 895));
        // 0x28d024: 0x8cc20078  lw          $v0, 0x78($a2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 120), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x28D024u));
        // 0x28d028: 0xc07fb38  jal         func_1FECE0
        SET_GPR_U32(ctx, 31, 0x28D030u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x28d02c: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_addPinnedData_0x1fece0, 0x1fece0u, 0x28d030u)) {
        return;
    }
label_28d030:
    // 0x28d030: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28d030u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x28d030u));
label_28d034:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28d034: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x28D034u));
        // 0x28d038: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x28D038u));
    }
    // 0x28d03c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x28d040: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28D03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x28d044: 0x0  nop
    // NOP
    ctx->pc = 0x28d048u;
}
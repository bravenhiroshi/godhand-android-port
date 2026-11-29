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

// Function: MPV_CheckDelim
// Address: 0x3691d8 - 0x369270
void MPV_CheckDelim_0x3691d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("MPV_CheckDelim_0x3691d8");
#endif

    ctx->pc = 0x3691d8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        // 0x3691d8: 0x90870000  lbu         $a3, 0x0($a0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x3691D8u))));
        // 0x3691dc: 0x24060100  addiu       $a2, $zero, 0x100
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        // 0x3691e0: 0x90820001  lbu         $v0, 0x1($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3691E0u))));
        // 0x3691e4: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x3691e8: 0x90830002  lbu         $v1, 0x2($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3691E8u))));
        // 0x3691ec: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        // 0x3691f0: 0x90850003  lbu         $a1, 0x3($a0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3691F0u))));
        // 0x3691f4: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x3691f8: 0xe33825  or          $a3, $a3, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r3));
        // 0x3691fc: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x369200: 0xe53825  or          $a3, $a3, $a1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x369204: 0x10e60017  beq         $a3, $a2, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x369204 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        // 0x369208: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x369204) {
            ctx->pc = 0x369264u;
            goto label_369264;
        }
    }
    // 0x36920c: 0x24020101  addiu       $v0, $zero, 0x101
    ctx->pc = 0x36920cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x369210: 0x10e20014  beq         $a3, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x369210 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        // 0x369214: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x369210) {
            ctx->pc = 0x369264u;
            goto label_369264;
        }
    }
    ctx->pc = 0x369218u;
    {
        uint64_t bb_r2 = 0;
        // 0x369218: 0x24e2fefe  addiu       $v0, $a3, -0x102
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 4294967038)))));
        // 0x36921c: 0x2c4200ae  sltiu       $v0, $v0, 0xAE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)174) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x369220: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x369220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x369224: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x369220) {
            ctx->pc = 0x369264u;
            goto label_369264;
        }
    }
    // 0x369228: 0x240201b2  addiu       $v0, $zero, 0x1B2
    ctx->pc = 0x369228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 434));
    // 0x36922c: 0x10e2000d  beq         $a3, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x36922c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        // 0x369230: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        if (branch_taken_0x36922c) {
            ctx->pc = 0x369264u;
            goto label_369264;
        }
    }
    // 0x369234: 0x240201b3  addiu       $v0, $zero, 0x1B3
    ctx->pc = 0x369234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 435));
    // 0x369238: 0x10e2000a  beq         $a3, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x369238 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        // 0x36923c: 0x24080040  addiu       $t0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        if (branch_taken_0x369238) {
            ctx->pc = 0x369264u;
            goto label_369264;
        }
    }
    // 0x369240: 0x240201b5  addiu       $v0, $zero, 0x1B5
    ctx->pc = 0x369240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 437));
    // 0x369244: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x369244 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        // 0x369248: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        if (branch_taken_0x369244) {
            ctx->pc = 0x369264u;
            goto label_369264;
        }
    }
    // 0x36924c: 0x240201b7  addiu       $v0, $zero, 0x1B7
    ctx->pc = 0x36924cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 439));
    // 0x369250: 0x10e20004  beq         $a3, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x369250 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        // 0x369254: 0x24080080  addiu       $t0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        if (branch_taken_0x369250) {
            ctx->pc = 0x369264u;
            goto label_369264;
        }
    }
    ctx->pc = 0x369258u;
    {
        uint64_t bb_r2 = 0;
        // 0x369258: 0x38e201b8  xori        $v0, $a3, 0x1B8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)440));
        // 0x36925c: 0x24080008  addiu       $t0, $zero, 0x8
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x369260: 0x2400b  movn        $t0, $zero, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_369264:
    // 0x369264: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x369268: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x36926c: 0x0  nop
    // NOP
    ctx->pc = 0x369270u;
}
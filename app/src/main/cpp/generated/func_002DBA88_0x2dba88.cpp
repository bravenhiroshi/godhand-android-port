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

// Function: func_002DBA88
// Address: 0x2dba88 - 0x2dbb08
void func_002DBA88_0x2dba88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002DBA88_0x2dba88");
#endif

    if (__builtin_expect(ctx->pc != 0x2dba88u, 0)) {
        switch (ctx->pc) {
            case 0x2dba9cu: goto label_2dba9c;
            case 0x2dbab4u: goto label_2dbab4;
            case 0x2dbad8u: goto label_2dbad8;
            default: break;
        }
    }

    ctx->pc = 0x2dba88u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2dba88: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2dba8c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DBA8Cu);
        // 0x2dba90: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DBA90u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2dba94: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2DBA9Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2dba9cu)) {
        return;
    }
    ctx->pc = 0x2DBA9Cu;
label_2dba9c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = 0;
        // 0x2dba9c: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2dbaa0: 0x8602054a  lh          $v0, 0x54A($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2DBAA0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2dbaa4: 0x58400014  blezl       $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2dbaa4u;
    {
        const bool branch_taken_0x2dbaa4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2dbaa4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBAA4u;
            // 0x2dbaa8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2dbaa8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBAF8u;
            goto label_2dbaf8;
        }
    }
    // 0x2dbaac: 0xc042da6  jal         func_10B698
    SET_GPR_U32(ctx, 31, 0x2DBAB4u);
    // 0x2dbab0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_400000_10B698_0x10b698, 0x10b698u, 0x2dbab4u)) {
        return;
    }
label_2dbab4:
    // 0x2dbab4: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x2dbab4u;
    {
        const bool branch_taken_0x2dbab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dbab4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBAB4u;
            // 0x2dbab8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2dbab8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBAF8u;
            goto label_2dbaf8;
        }
    }
    ctx->pc = 0x2DBABCu;
    {
        uint64_t bb_r2 = 0;
        // 0x2dbabc: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x2dbac0: 0x244464f0  addiu       $a0, $v0, 0x64F0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 25840));
        // 0x2dbac4: 0x8c830514  lw          $v1, 0x514($a0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x586A04u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2dbac8: 0x5c60000b  bgtzl       $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2dbac8u;
    {
        const bool branch_taken_0x2dbac8 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2dbac8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBAC8u;
            // 0x2dbacc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2dbaccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBAF8u;
            goto label_2dbaf8;
        }
    }
    // 0x2dbad0: 0xc0a4c40  jal         func_293100
    SET_GPR_U32(ctx, 31, 0x2DBAD8u);
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CkPlCatched_0x293100, 0x293100u, 0x2dbad8u)) {
        return;
    }
label_2dbad8:
    // 0x2dbad8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2dbad8u;
    {
        const bool branch_taken_0x2dbad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dbad8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBAD8u;
            // 0x2dbadc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2dbadcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBAF8u;
            goto label_2dbaf8;
        }
    }
    ctx->pc = 0x2DBAE0u;
    {
        uint64_t bb_r2 = 0;
        // 0x2dbae0: 0x24020012  addiu       $v0, $zero, 0x12
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 18)))));
        // 0x2dbae4: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DBAE4u);
        // 0x2dbae8: 0xa20202f5  sb          $v0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DBAE8u);
        // 0x2dbaec: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DBAECu);
        // 0x2dbaf0: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DBAF0u);
        // 0x2dbaf4: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DBAF4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2dbaf8:
    // 0x2dbaf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2dbaf8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2dbaf8u));
    // 0x2dbafc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2dbb00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2dbb04: 0x0  nop
    // NOP
    ctx->pc = 0x2dbb08u;
}
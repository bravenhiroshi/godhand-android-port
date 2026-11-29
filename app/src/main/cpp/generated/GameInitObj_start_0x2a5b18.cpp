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

// Function: GameInitObj_start
// Address: 0x2a5b18 - 0x2a5bb8
void GameInitObj_start_0x2a5b18(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("GameInitObj_start_0x2a5b18");
#endif

    if (__builtin_expect(ctx->pc != 0x2a5b18u, 0)) {
        switch (ctx->pc) {
            case 0x2a5b34u: goto label_2a5b34;
            case 0x2a5b54u: goto label_2a5b54;
            case 0x2a5b68u: goto label_2a5b68;
            case 0x2a5b74u: goto label_2a5b74;
            case 0x2a5b80u: goto label_2a5b80;
            case 0x2a5b8cu: goto label_2a5b8c;
            case 0x2a5b98u: goto label_2a5b98;
            default: break;
        }
    }

    ctx->pc = 0x2a5b18u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2a5b18: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2a5b1c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A5B1Cu);
        // 0x2a5b20: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a5b24: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A5B24u);
        // 0x2a5b28: 0x3c040062  lui         $a0, 0x62
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)98 << 16)))));
        // 0x2a5b2c: 0xc0b66f0  jal         func_2D9BC0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2A5B34u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2a5b30: 0x2484a990  addiu       $a0, $a0, -0x5670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945168));
    if (!runtime->callDirectStatic(rdram, ctx, &cWorldTime_gameInit_0x2d9bc0, 0x2d9bc0u, 0x2a5b34u)) {
        return;
    }
    ctx->pc = 0x2A5B34u;
label_2a5b34:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2a5b34: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x2a5b38: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x2a5b3c: 0x8c627a24  lw          $v0, 0x7A24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A24u)))));
        // 0x2a5b40: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a5b44: 0x24843050  addiu       $a0, $a0, 0x3050
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 12368)))));
        // 0x2a5b48: 0x34420010  ori         $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2a5b4c: 0xc04e350  jal         func_138D40
    SET_GPR_U32(ctx, 31, 0x2A5B54u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5B4Cu;
    // 0x2a5b50: 0xac627a24  sw          $v0, 0x7A24($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 31268), GPR_U32(ctx, 2), 0x2a5b50u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCamManager_setPlCamera_0x138d40, 0x138d40u, 0x2a5b54u)) {
        return;
    }
    ctx->pc = 0x2A5B54u;
label_2a5b54:
    {
        uint64_t bb_r2 = 0;
        // 0x2a5b54: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2a5b58: 0x3c040058  lui         $a0, 0x58
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        // 0x2a5b5c: 0xa2020000  sb          $v0, 0x0($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A5B5Cu);
        // 0x2a5b60: 0xc0a4044  jal         func_290110
        SET_GPR_U32(ctx, 31, 0x2A5B68u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a5b64: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_reset_0x290110, 0x290110u, 0x2a5b68u)) {
        return;
    }
label_2a5b68:
    // 0x2a5b68: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2a5b6c: 0xc07f7aa  jal         func_1FDEA8
    SET_GPR_U32(ctx, 31, 0x2A5B74u);
    // 0x2a5b70: 0x24844380  addiu       $a0, $a0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FDEA8_0x1fdea8, 0x1fdea8u, 0x2a5b74u)) {
        return;
    }
label_2a5b74:
    // 0x2a5b74: 0x3c04005d  lui         $a0, 0x5D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2a5b78: 0xc0aa642  jal         func_2A9908
    SET_GPR_U32(ctx, 31, 0x2A5B80u);
    // 0x2a5b7c: 0x2484b000  addiu       $a0, $a0, -0x5000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946816));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_Initialize_0x2a9908, 0x2a9908u, 0x2a5b80u)) {
        return;
    }
label_2a5b80:
    // 0x2a5b80: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2a5b84: 0xc07db3e  jal         func_1F6CF8
    SET_GPR_U32(ctx, 31, 0x2A5B8Cu);
    // 0x2a5b88: 0x24848240  addiu       $a0, $a0, -0x7DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935104));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Fields_00_08_0C_0E_10_12_1F6CF8_0x1f6cf8, 0x1f6cf8u, 0x2a5b8cu)) {
        return;
    }
label_2a5b8c:
    // 0x2a5b8c: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2a5b90: 0xc07e634  jal         func_1F98D0
    SET_GPR_U32(ctx, 31, 0x2A5B98u);
    // 0x2a5b94: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_gameInit_0x1f98d0, 0x1f98d0u, 0x2a5b98u)) {
        return;
    }
    ctx->pc = 0x2A5B98u;
label_2a5b98:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x2a5b98: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2a5b9c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2a5ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2A5BA0u));
        // 0x2a5ba4: 0xe60001ac  swc1        $f0, 0x1AC($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 428), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2A5BA4u); }
        // 0x2a5ba8: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2A5BA8u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2a5bac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2a5bb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2a5bb4: 0x0  nop
    // NOP
    ctx->pc = 0x2a5bb8u;
}
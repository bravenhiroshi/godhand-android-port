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

// Function: System_initPools
// Address: 0x2a5d80 - 0x2a5ec0
void System_initPools_0x2a5d80(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("System_initPools_0x2a5d80");
#endif

    if (__builtin_expect(ctx->pc != 0x2a5d80u, 0)) {
        switch (ctx->pc) {
            case 0x2a5db4u: goto label_2a5db4;
            case 0x2a5dd0u: goto label_2a5dd0;
            case 0x2a5de0u: goto label_2a5de0;
            case 0x2a5df0u: goto label_2a5df0;
            case 0x2a5e00u: goto label_2a5e00;
            case 0x2a5e28u: goto label_2a5e28;
            case 0x2a5e3cu: goto label_2a5e3c;
            case 0x2a5e54u: goto label_2a5e54;
            case 0x2a5e68u: goto label_2a5e68;
            case 0x2a5e80u: goto label_2a5e80;
            case 0x2a5e94u: goto label_2a5e94;
            case 0x2a5e9cu: goto label_2a5e9c;
            case 0x2a5ea4u: goto label_2a5ea4;
            default: break;
        }
    }

    ctx->pc = 0x2a5d80u;

    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2a5d80: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x2a5d84: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x2a5d88: 0x8c447a4c  lw          $a0, 0x7A4C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x747A4Cu));
        // 0x2a5d8c: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2a5d90: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A5D90u);
        // 0x2a5d94: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a5d98: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A5D98u);
        // 0x2a5d9c: 0x24a5ad60  addiu       $a1, $a1, -0x52A0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294946144)))));
        // 0x2a5da0: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A5DA0u);
        // 0x2a5da4: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A5DA4u);
        // 0x2a5da8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A5DA8u);
        // 0x2a5dac: 0xc0c733c  jal         func_31CCF0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2A5DB4u))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2a5db0: 0x3c13003c  lui         $s3, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)60 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x2a5db4u)) {
        return;
    }
    ctx->pc = 0x2A5DB4u;
label_2a5db4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r18 = 0;
        // 0x2a5db4: 0x40902d  daddu       $s2, $v0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a5db8: 0x3c040075  lui         $a0, 0x75
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x2a5dbc: 0x86420000  lh          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A5DBCu)))));
        // 0x2a5dc0: 0x24844c30  addiu       $a0, $a0, 0x4C30
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 19504)))));
        // 0x2a5dc4: 0x86450002  lh          $a1, 0x2($s2)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A5DC4u));
        // 0x2a5dc8: 0xc0c49ec  jal         func_3127B0
        SET_GPR_U32(ctx, 31, 0x2A5DD0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2a5dcc: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003127B0_0x3127b0, 0x3127b0u, 0x2a5dd0u)) {
        return;
    }
label_2a5dd0:
    // 0x2a5dd0: 0x86450000  lh          $a1, 0x0($s2)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 0), 0x2a5dd0u));
    // 0x2a5dd4: 0x3c040075  lui         $a0, 0x75
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x2a5dd8: 0xc0c49ec  jal         func_3127B0
    SET_GPR_U32(ctx, 31, 0x2A5DE0u);
    // 0x2a5ddc: 0x24844c38  addiu       $a0, $a0, 0x4C38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19512));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003127B0_0x3127b0, 0x3127b0u, 0x2a5de0u)) {
        return;
    }
label_2a5de0:
    // 0x2a5de0: 0x3c040075  lui         $a0, 0x75
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x2a5de4: 0x24050080  addiu       $a1, $zero, 0x80
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2a5de8: 0xc0c49ec  jal         func_3127B0
    SET_GPR_U32(ctx, 31, 0x2A5DF0u);
    // 0x2a5dec: 0x24844c50  addiu       $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19536));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003127B0_0x3127b0, 0x3127b0u, 0x2a5df0u)) {
        return;
    }
label_2a5df0:
    // 0x2a5df0: 0x86450002  lh          $a1, 0x2($s2)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 2), 0x2a5df0u));
    // 0x2a5df4: 0x3c040075  lui         $a0, 0x75
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x2a5df8: 0xc0c49ec  jal         func_3127B0
    SET_GPR_U32(ctx, 31, 0x2A5E00u);
    // 0x2a5dfc: 0x24844c58  addiu       $a0, $a0, 0x4C58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19544));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003127B0_0x3127b0, 0x3127b0u, 0x2a5e00u)) {
        return;
    }
    ctx->pc = 0x2A5E00u;
label_2a5e00:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        // 0x2a5e00: 0x86500000  lh          $s0, 0x0($s2)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x2A5E00u)))));
        // 0x2a5e04: 0x24020380  addiu       $v0, $zero, 0x380
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 896)))));
        // 0x2a5e08: 0x8e663cf0  lw          $a2, 0x3CF0($s3)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 15600), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2A5E08u));
        // 0x2a5e0c: 0x3c110075  lui         $s1, 0x75
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x2a5e10: 0x2028018  mult        $s0, $s0, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r16)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2a5e14: 0x26314c20  addiu       $s1, $s1, 0x4C20
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 19488)))));
        // 0x2a5e18: 0x24050010  addiu       $a1, $zero, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x2a5e1c: 0x26100020  addiu       $s0, $s0, 0x20
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 32)))));
        // 0x2a5e20: 0xc0c3b82  jal         func_30EE08
        SET_GPR_U32(ctx, 31, 0x2A5E28u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2a5e24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &EnsureInitThenForward_2A9538_30EE08_0x30ee08, 0x30ee08u, 0x2a5e28u)) {
        return;
    }
label_2a5e28:
    // 0x2a5e28: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5e2c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5e30: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5e34: 0xc0aa526  jal         func_2A9498
    SET_GPR_U32(ctx, 31, 0x2A5E3Cu);
    // 0x2a5e38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Arena_init_0x2a9498, 0x2a9498u, 0x2a5e3cu)) {
        return;
    }
    ctx->pc = 0x2A5E3Cu;
label_2a5e3c:
    {
        uint64_t bb_r16 = 0;
        // 0x2a5e3c: 0x8e44000c  lw          $a0, 0xC($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 12), ctx->pc = 0x2A5E3Cu));
        // 0x2a5e40: 0x3c100075  lui         $s0, 0x75
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x2a5e44: 0x8e663cf0  lw          $a2, 0x3CF0($s3)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 15600), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2A5E44u));
        // 0x2a5e48: 0x26104240  addiu       $s0, $s0, 0x4240
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16960)))));
        // 0x2a5e4c: 0xc0c3b82  jal         func_30EE08
        SET_GPR_U32(ctx, 31, 0x2A5E54u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2a5e50: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &EnsureInitThenForward_2A9538_30EE08_0x30ee08, 0x30ee08u, 0x2a5e54u)) {
        return;
    }
label_2a5e54:
    // 0x2a5e54: 0x8e46000c  lw          $a2, 0xC($s2)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12), 0x2a5e54u));
    // 0x2a5e58: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5e5c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5e60: 0xc0aa526  jal         func_2A9498
    SET_GPR_U32(ctx, 31, 0x2A5E68u);
    // 0x2a5e64: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Arena_init_0x2a9498, 0x2a9498u, 0x2a5e68u)) {
        return;
    }
    ctx->pc = 0x2A5E68u;
label_2a5e68:
    {
        uint64_t bb_r16 = 0;
        // 0x2a5e68: 0x8e663cf0  lw          $a2, 0x3CF0($s3)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 15600), ctx->pc = 0x2A5E68u));
        // 0x2a5e6c: 0x3c100075  lui         $s0, 0x75
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x2a5e70: 0x8e440004  lw          $a0, 0x4($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2A5E70u));
        // 0x2a5e74: 0x26104c10  addiu       $s0, $s0, 0x4C10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 19472)))));
        // 0x2a5e78: 0xc0c3b82  jal         func_30EE08
        SET_GPR_U32(ctx, 31, 0x2A5E80u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2a5e7c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &EnsureInitThenForward_2A9538_30EE08_0x30ee08, 0x30ee08u, 0x2a5e80u)) {
        return;
    }
label_2a5e80:
    // 0x2a5e80: 0x8e460004  lw          $a2, 0x4($s2)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x2a5e80u));
    // 0x2a5e84: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5e88: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5e8c: 0xc0aa526  jal         func_2A9498
    SET_GPR_U32(ctx, 31, 0x2A5E94u);
    // 0x2a5e90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Arena_init_0x2a9498, 0x2a9498u, 0x2a5e94u)) {
        return;
    }
label_2a5e94:
    // 0x2a5e94: 0xc054026  jal         func_150098
    SET_GPR_U32(ctx, 31, 0x2A5E9Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5E94u;
    // 0x2a5e98: 0x86440010  lh          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 16), 0x2a5e98u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00150098_0x150098, 0x150098u, 0x2a5e9cu)) {
        return;
    }
label_2a5e9c:
    // 0x2a5e9c: 0xc0524ba  jal         func_1492E8
    SET_GPR_U32(ctx, 31, 0x2A5EA4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5E9Cu;
    // 0x2a5ea0: 0x86440012  lh          $a0, 0x12($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 18), 0x2a5ea0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Forward149400_1492E8_0x1492e8, 0x1492e8u, 0x2a5ea4u)) {
        return;
    }
    ctx->pc = 0x2A5EA4u;
label_2a5ea4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a5ea4: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2A5EA4u));
        // 0x2a5ea8: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2A5EA8u));
        // 0x2a5eac: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2A5EACu));
        // 0x2a5eb0: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2A5EB0u));
        // 0x2a5eb4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2A5EB4u));
    }
    // 0x2a5eb8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2a5ebc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A5EC0u;
}
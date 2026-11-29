#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r402_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r402
{
// Function: R402Init__Fv
// Address: 0x799220 - 0x799318
void R402Init__Fv_0x799220(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("R402Init__Fv_0x799220");
#endif

    if (__builtin_expect(ctx->pc != 0x799220u, 0)) {
        switch (ctx->pc) {
            case 0x799238u: goto label_799238;
            case 0x799254u: goto label_799254;
            case 0x799268u: goto label_799268;
            case 0x79927cu: goto label_79927c;
            case 0x7992a0u: goto label_7992a0;
            case 0x7992d0u: goto label_7992d0;
            case 0x799304u: goto label_799304;
            default: break;
        }
    }


    ctx->pc = 0x799220u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x799220: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x799224: 0x24040004  addiu       $a0, $zero, 0x4
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x799228: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799228u);
        // 0x79922c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79922Cu);
        // 0x799230: 0xc1e6460  jal         func_799180
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x799238u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x799234: 0x3c10003c  lui         $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___builtin_new_0x799180, 0x799180u, 0x799238u)) {
        return;
    }
    ctx->pc = 0x799238u;
label_799238:
    {
        uint64_t bb_r5 = 0;
        // 0x799238: 0x3c03007a  lui         $v1, 0x7A
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
        // 0x79923c: 0x8e042f84  lw          $a0, 0x2F84($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12164), ctx->pc = 0x79923Cu));
        // 0x799240: 0x3c05007a  lui         $a1, 0x7A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799244: 0xac629c80  sw          $v0, -0x6380($v1)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x799C80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x799C80u, _value); } while (0);
        // 0x799248: 0x24a597f0  addiu       $a1, $a1, -0x6810
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294940656)))));
        // 0x79924c: 0xc0b0e24  jal         func_2C3890
        SET_GPR_U32(ctx, 31, 0x799254u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799250: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_2C3890_0x2c3890, 0x2C3890u, 0x799254u)) {
        return;
    }
    ctx->pc = 0x799254u;
label_799254:
    {
        uint64_t bb_r5 = 0;
        // 0x799254: 0x8e042f84  lw          $a0, 0x2F84($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12164), ctx->pc = 0x799254u));
        // 0x799258: 0x3c05007a  lui         $a1, 0x7A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79925c: 0x24a59460  addiu       $a1, $a1, -0x6BA0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294939744)))));
        // 0x799260: 0xc0b0e24  jal         func_2C3890
        SET_GPR_U32(ctx, 31, 0x799268u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799264: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_2C3890_0x2c3890, 0x2C3890u, 0x799268u)) {
        return;
    }
    ctx->pc = 0x799268u;
label_799268:
    {
        uint64_t bb_r5 = 0;
        // 0x799268: 0x8e042f84  lw          $a0, 0x2F84($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12164), ctx->pc = 0x799268u));
        // 0x79926c: 0x3c05007a  lui         $a1, 0x7A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799270: 0x24a59368  addiu       $a1, $a1, -0x6C98
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294939496)))));
        // 0x799274: 0xc0b0e24  jal         func_2C3890
        SET_GPR_U32(ctx, 31, 0x79927Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799278: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_2C3890_0x2c3890, 0x2C3890u, 0x79927Cu)) {
        return;
    }
    ctx->pc = 0x79927Cu;
label_79927c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79927c: 0x3c03007a  lui         $v1, 0x7A
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799280: 0x3c020075  lui         $v0, 0x75
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x799284: 0x80649ba0  lb          $a0, -0x6460($v1)
        SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x799BA0u));
        // 0x799288: 0x24669ba0  addiu       $a2, $v1, -0x6460
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294941600));
        // 0x79928c: 0x24484c38  addiu       $t0, $v0, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 19512));
        // 0x799290: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799294: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x799294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x799298: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799294) {
            ctx->pc = 0x7992C8u;
            goto label_7992c8;
        }
    }
    // 0x79929c: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x79929cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79929cu));
label_7992a0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x7992a0: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x7992a4: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x7992a8: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x7992ac: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x7992b0: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x7992b4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7992b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x7992b8: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x7992b4) {
            ctx->pc = 0x7992C8u;
            goto label_7992c8;
        }
    }
    // 0x7992bc: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x7992bcu));
    // 0x7992c0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7992c0u;
    {
        const bool branch_taken_0x7992c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7992c0) {
            ctx->pc = 0x7992C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7992C0u;
            // 0x7992c4: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x7992c4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7992A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7992a0;
        }
    }
label_7992c8:
    // 0x7992c8: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x7992D0u);
    // 0x7992cc: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x7992D0u)) {
        return;
    }
label_7992d0:
    // 0x7992d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7992d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7992d4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x7992d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x7992d8: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        if (branch_taken_0x7992d4) {
            ctx->pc = 0x7992E0u;
            goto label_7992e0;
        }
    }
    // 0x7992dc: 0xa06202b5  sb          $v0, 0x2B5($v1)
    ctx->pc = 0x7992dcu;
    WRITE8_PC(ADD32(GPR_U32(ctx, 3), 693), (uint8_t)GPR_U32(ctx, 2), 0x7992dcu);
label_7992e0:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = 0;
        // 0x7992e0: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x7992e4: 0x3c07007a  lui         $a3, 0x7A
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x7992e8: 0x2484ea60  addiu       $a0, $a0, -0x15A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294961760)))));
        // 0x7992ec: 0x24e79320  addiu       $a3, $a3, -0x6CE0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294939424)))));
        // 0x7992f0: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7992f4: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7992f8: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7992fc: 0xc0b09e4  jal         func_2C2790
        SET_GPR_U32(ctx, 31, 0x799304u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x799300: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_AtDataSet_exec_0x2c2790, 0x2C2790u, 0x799304u)) {
        return;
    }
    ctx->pc = 0x799304u;
label_799304:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799304: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x799304u));
        // 0x799308: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x799308u));
    }
    // 0x79930c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79930Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x799314: 0x0  nop
    // NOP
    ctx->pc = 0x799318u;
}
} // namespace gh_r402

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

// Function: cEmManage_findEma2Near
// Address: 0x292dc8 - 0x292e80
void cEmManage_findEma2Near_0x292dc8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEmManage_findEma2Near_0x292dc8");
#endif

    if (__builtin_expect(ctx->pc != 0x292dc8u, 0)) {
        switch (ctx->pc) {
            case 0x292e00u: goto label_292e00;
            case 0x292e14u: goto label_292e14;
            case 0x292e34u: goto label_292e34;
            default: break;
        }
    }

    ctx->pc = 0x292dc8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x292dc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x292dcc: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x292DCCu);
        // 0x292dd0: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x292DD0u); }
        // 0x292dd4: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x292dd8: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x292DD8u);
        // 0x292ddc: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x292DDCu);
        // 0x292de0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x292DE0u);
        // 0x292de4: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x292DE4u);
        // 0x292de8: 0x8c910500  lw          $s1, 0x500($a0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 1280), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x292DE8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x292dec: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x292dec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x292df0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x292dec) {
            ctx->pc = 0x292E58u;
            goto label_292e58;
        }
    }
    // 0x292df4: 0x3c130045  lui         $s3, 0x45
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)69 << 16));
    // 0x292df8: 0x8e300008  lw          $s0, 0x8($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x292df8u));
    // 0x292dfc: 0x0  nop
    // NOP
label_292e00:
    // 0x292e00: 0x52000013  beql        $s0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x292e00u;
    {
        const bool branch_taken_0x292e00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x292e00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292E00u;
            // 0x292e04: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x292e04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x292E50u;
            goto label_292e50;
        }
    }
    // 0x292e08: 0x8e0504ac  lw          $a1, 0x4AC($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1196), 0x292e08u));
    // 0x292e0c: 0xc0e959e  jal         func_3A5678
    SET_GPR_U32(ctx, 31, 0x292E14u);
    // 0x292e10: 0x2664a7a8  addiu       $a0, $s3, -0x5858 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294944680));
    if (!runtime->callDirectStatic(rdram, ctx, &strcmp_0x3a5678, 0x3a5678u, 0x292e14u)) {
        return;
    }
label_292e14:
    // 0x292e14: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x292e14u;
    {
        const bool branch_taken_0x292e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x292e14) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292E14u;
            // 0x292e18: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x292e18u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x292E50u;
            goto label_292e50;
        }
    }
    // 0x292e1c: 0x8602054a  lh          $v0, 0x54A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x292e1cu));
    // 0x292e20: 0x5840000b  blezl       $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x292e20u;
    {
        const bool branch_taken_0x292e20 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x292e20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292E20u;
            // 0x292e24: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x292e24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x292E50u;
            goto label_292e50;
        }
    }
    // 0x292e28: 0x8e0400f0  lw          $a0, 0xF0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x292e28u));
    // 0x292e2c: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x292E34u);
    // 0x292e30: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x292e34u)) {
        return;
    }
    ctx->pc = 0x292E34u;
label_292e34:
    {
        float bb_f1 = 0.0f;
        const float bb_f20 = ctx->f[20];
        // 0x292e34: 0x4614a042  mul.s       $f1, $f20, $f20
        bb_f1 = FPU_MUL_S(bb_f20, bb_f20);
        // 0x292e38: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x292e3c: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x292e40: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x292e40u;
    {
        const bool branch_taken_0x292e40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292e40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292E40u;
            // 0x292e44: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x292e44u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x292E50u;
            goto label_292e50;
        }
    }
    ctx->pc = 0x292E48u;
    // 0x292e48: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x292e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x292e4c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x292e48) {
            ctx->pc = 0x292E5Cu;
            goto label_292e5c;
        }
    }
label_292e50:
    // 0x292e50: 0x5620ffeb  bnel        $s1, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x292e50u;
    {
        const bool branch_taken_0x292e50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x292e50) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292E50u;
            // 0x292e54: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x292e54u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x292E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292e00;
        }
    }
label_292e58:
    // 0x292e58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x292e58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_292e5c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x292e5c: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x292E5Cu));
        // 0x292e60: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x292E60u));
        // 0x292e64: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x292E64u));
        // 0x292e68: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x292E68u));
        // 0x292e6c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x292E6Cu));
        // 0x292e70: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x292E70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x292e74: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x292e78: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x292E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x292e7c: 0x0  nop
    // NOP
    ctx->pc = 0x292e80u;
}
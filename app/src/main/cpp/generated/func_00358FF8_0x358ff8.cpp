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

// Function: func_00358FF8
// Address: 0x358ff8 - 0x359080
void func_00358FF8_0x358ff8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00358FF8_0x358ff8");
#endif

    if (__builtin_expect(ctx->pc != 0x358ff8u, 0)) {
        switch (ctx->pc) {
            case 0x359014u: goto label_359014;
            case 0x35901cu: goto label_35901c;
            case 0x359044u: goto label_359044;
            case 0x35904cu: goto label_35904c;
            case 0x359058u: goto label_359058;
            default: break;
        }
    }

    ctx->pc = 0x358ff8u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x358ff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x358ffc: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x358FFCu);
        // 0x359000: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x359004: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x359004u);
        // 0x359008: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x359008u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x35900c: 0xc0d6e96  jal         func_35BA58
    SET_GPR_U32(ctx, 31, 0x359014u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35900Cu;
    // 0x359010: 0xe7b40018  swc1        $f20, 0x18($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x359010u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035BA58_0x35ba58, 0x35ba58u, 0x359014u)) {
        return;
    }
label_359014:
    // 0x359014: 0xc0d6ec2  jal         func_35BB08
    SET_GPR_U32(ctx, 31, 0x35901Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359014u;
    // 0x359018: 0xfe023788  sd          $v0, 0x3788($s0) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 16), 14216), GPR_U64(ctx, 2), 0x359018u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035BB08_0x35bb08, 0x35bb08u, 0x35901cu)) {
        return;
    }
    ctx->pc = 0x35901Cu;
label_35901c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x35901c: 0x8e060968  lw          $a2, 0x968($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2408), ctx->pc = 0x35901Cu)))));
        // 0x359020: 0xde043788  ld          $a0, 0x3788($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14216), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x359020u)));
        // 0x359024: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x359028: 0xde033780  ld          $v1, 0x3780($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14208), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x359028u)));
        // 0x35902c: 0xae063798  sw          $a2, 0x3798($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14232), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x35902Cu);
        // 0x359030: 0x83882f  dsubu       $s1, $a0, $v1
        SET_GPR_U64(ctx, 17, bb_r4 - bb_r3);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x359034: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x359034u;
    {
        const bool branch_taken_0x359034 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x359038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359034u;
        // 0x359038: 0xfe023790  sd          $v0, 0x3790($s0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 16), 14224), GPR_U64(ctx, 2), 0x359038u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x359034) {
            ctx->pc = 0x359068u;
            goto label_359068;
        }
    }
    // 0x35903c: 0xc0c7784  jal         func_31DE10
    SET_GPR_U32(ctx, 31, 0x359044u);
    // 0x359040: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___muldi3_0x31de10, 0x31de10u, 0x359044u)) {
        return;
    }
label_359044:
    // 0x359044: 0xc0c774c  jal         func_31DD30
    SET_GPR_U32(ctx, 31, 0x35904Cu);
    // 0x359048: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___floatdisf_0x31dd30, 0x31dd30u, 0x35904cu)) {
        return;
    }
label_35904c:
    // 0x35904c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359050: 0xc0c774c  jal         func_31DD30
    SET_GPR_U32(ctx, 31, 0x359058u);
    // 0x359054: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___floatdisf_0x31dd30, 0x31dd30u, 0x359058u)) {
        return;
    }
    ctx->pc = 0x359058u;
label_359058:
    {
        float bb_f20 = ctx->f[20];
        // 0x359058: 0x0  nop
        // NOP
        // 0x35905c: 0x0  nop
        // NOP
        // 0x359060: 0x4600a503  div.s       $f20, $f20, $f0
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, ctx->f[0]);
        // 0x359064: 0xe614379c  swc1        $f20, 0x379C($s0)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 14236), bits, ctx->f[20] = bb_f20; ctx->pc = 0x359064u); }
        ctx->f[20] = bb_f20;
    }
label_359068:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x359068: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x359068u));
        // 0x35906c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x35906Cu));
        // 0x359070: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x359070u));
        // 0x359074: 0xc7b40018  lwc1        $f20, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x359074u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x359078: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35907c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359080u;
}
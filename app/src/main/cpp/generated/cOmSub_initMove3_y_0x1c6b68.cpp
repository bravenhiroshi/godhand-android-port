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

// Function: cOmSub_initMove3_y
// Address: 0x1c6b68 - 0x1c6c30
void cOmSub_initMove3_y_0x1c6b68(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOmSub_initMove3_y_0x1c6b68");
#endif

    if (__builtin_expect(ctx->pc != 0x1c6b68u, 0)) {
        switch (ctx->pc) {
            case 0x1c6c24u: goto label_1c6c24;
            default: break;
        }
    }


    // 0x1c6b68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c6b6c: 0x10a0002b  beqz        $a1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1c6b6cu;
    {
        const bool branch_taken_0x1c6b6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6B6Cu;
        // 0x1c6b70: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x1c6b70u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6b6c) {
            ctx->pc = 0x1C6C1Cu;
            goto label_1c6c1c;
        }
    }
    ctx->pc = 0x1C6B74u;
    // 0x1c6b74: 0x4c0000c  bltz        $a2, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1c6b74 = (GPR_S64(ctx, 6) < 0);
        // 0x1c6b78: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c6b74) {
            ctx->pc = 0x1C6BA8u;
            goto label_1c6ba8;
        }
    }
    ctx->pc = 0x1C6B7Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x1c6b7c: 0x90a202b4  lbu         $v0, 0x2B4($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 692), ctx->pc = 0x1C6B7Cu))));
        // 0x1c6b80: 0xc2182a  slt         $v1, $a2, $v0
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1c6b84: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1c6b84u;
    {
        const bool branch_taken_0x1c6b84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6B84u;
        // 0x1c6b88: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x1c6b88u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6b84) {
            ctx->pc = 0x1C6BA0u;
            goto label_1c6ba0;
        }
    }
    ctx->pc = 0x1C6B8Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1c6b8c: 0x8ca30278  lw          $v1, 0x278($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 632), ctx->pc = 0x1C6B8Cu)))));
        // 0x1c6b90: 0x61080  sll         $v0, $a2, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 6), 2)))));
        // 0x1c6b94: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1c6b98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1c6b98u;
    {
        const bool branch_taken_0x1c6b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6B98u;
        // 0x1c6b9c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1c6b9cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6b98) {
            ctx->pc = 0x1C6BA4u;
            goto label_1c6ba4;
        }
    }
label_1c6ba0:
    // 0x1c6ba0: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c6ba4:
    // 0x1c6ba4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1c6ba4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c6ba8:
    // 0x1c6ba8: 0x1100001c  beqz        $t0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x1c6ba8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6ba8) {
            ctx->pc = 0x1C6C1Cu;
            goto label_1c6c1c;
        }
    }
    // 0x1c6bb0: 0xac850004  sw          $a1, 0x4($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5), 0x1c6bb0u);
    // 0x1c6bb4: 0x4c00003  bltz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1c6bb4u;
    {
        const bool branch_taken_0x1c6bb4 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x1C6BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6BB4u;
        // 0x1c6bb8: 0xac880008  sw          $t0, 0x8($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 8), 0x1c6bb8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6bb4) {
            ctx->pc = 0x1C6BC4u;
            goto label_1c6bc4;
        }
    }
    // 0x1c6bbc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1c6bbcu;
    {
        const bool branch_taken_0x1c6bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6BBCu;
        // 0x1c6bc0: 0x8d0200d0  lw          $v0, 0xD0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 208), 0x1c6bc0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6bbc) {
            ctx->pc = 0x1C6BC8u;
            goto label_1c6bc8;
        }
    }
label_1c6bc4:
    // 0x1c6bc4: 0x8d0200f0  lw          $v0, 0xF0($t0)
    ctx->pc = 0x1c6bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 240), 0x1c6bc4u));
label_1c6bc8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1c6bc8: 0xac820040  sw          $v0, 0x40($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 64), static_cast<uint32_t>(bb_r2), ctx->pc = 0x1C6BC8u);
        // 0x1c6bcc: 0x8c820040  lw          $v0, 0x40($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 64), ctx->pc = 0x1C6BCCu)))));
        // 0x1c6bd0: 0x24830070  addiu       $v1, $a0, 0x70
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 112));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1c6bd4: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1c6bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c6bd4) {
            // 0x1c6bd8: 0x24830080  addiu       $v1, $a0, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
            ctx->pc = 0x1C6BF8u;
            goto label_1c6bf8;
        }
    }
    ctx->pc = 0x1C6BDCu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c6bdc: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x1C6BDCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c6be0: 0xe4800070  swc1        $f0, 0x70($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 112), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1C6BE0u); }
        // 0x1c6be4: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1C6BE4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c6be8: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C6BE8u); }
        // 0x1c6bec: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C6BECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c6bf0: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C6BF0u); }
        // 0x1c6bf4: 0x24830080  addiu       $v1, $a0, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 128)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1c6bf8:
    // 0x1c6bf8: 0x25020100  addiu       $v0, $t0, 0x100
    ctx->pc = 0x1c6bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 256));
    // 0x1c6bfc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1c6bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c6bfc) {
            ctx->pc = 0x1C6C1Cu;
            goto label_1c6c1c;
        }
    }
    ctx->pc = 0x1C6C04u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c6c04: 0xc5000100  lwc1        $f0, 0x100($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 256), ctx->pc = 0x1C6C04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c6c08: 0xe4800080  swc1        $f0, 0x80($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 128), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1C6C08u); }
        // 0x1c6c0c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1C6C0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c6c10: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C6C10u); }
        // 0x1c6c14: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C6C14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c6c18: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C6C18u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1c6c1c:
    // 0x1c6c1c: 0xc071b0c  jal         func_1C6C30
    SET_GPR_U32(ctx, 31, 0x1C6C24u);
    // 0x1c6c20: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C6C30_0x1c6c30, 0x1c6c30u, 0x1c6c24u)) {
        return;
    }
label_1c6c24:
    // 0x1c6c24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c6c24u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1c6c24u));
    // 0x1c6c28: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1c6c2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6C30u;
}
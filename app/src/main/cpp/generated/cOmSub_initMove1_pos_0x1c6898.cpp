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

// Function: cOmSub_initMove1_pos
// Address: 0x1c6898 - 0x1c6968
void cOmSub_initMove1_pos_0x1c6898(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOmSub_initMove1_pos_0x1c6898");
#endif

    if (__builtin_expect(ctx->pc != 0x1c6898u, 0)) {
        switch (ctx->pc) {
            case 0x1c6958u: goto label_1c6958;
            default: break;
        }
    }


    // 0x1c6898: 0x27bdffe0  addiu       $sp, $sp, -0x20
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c689c: 0x10a0002b  beqz        $a1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1c689cu;
    {
        const bool branch_taken_0x1c689c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C68A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C689Cu;
        // 0x1c68a0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x1c68a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c689c) {
            ctx->pc = 0x1C694Cu;
            goto label_1c694c;
        }
    }
    ctx->pc = 0x1C68A4u;
    // 0x1c68a4: 0x4c0000c  bltz        $a2, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1c68a4 = (GPR_S64(ctx, 6) < 0);
        // 0x1c68a8: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c68a4) {
            ctx->pc = 0x1C68D8u;
            goto label_1c68d8;
        }
    }
    ctx->pc = 0x1C68ACu;
    {
        uint64_t bb_r2 = 0;
        // 0x1c68ac: 0x90a202b4  lbu         $v0, 0x2B4($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 692), ctx->pc = 0x1C68ACu))));
        // 0x1c68b0: 0xc2182a  slt         $v1, $a2, $v0
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1c68b4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1c68b4u;
    {
        const bool branch_taken_0x1c68b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C68B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C68B4u;
        // 0x1c68b8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x1c68b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c68b4) {
            ctx->pc = 0x1C68D0u;
            goto label_1c68d0;
        }
    }
    ctx->pc = 0x1C68BCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1c68bc: 0x8ca30278  lw          $v1, 0x278($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 632), ctx->pc = 0x1C68BCu)))));
        // 0x1c68c0: 0x61080  sll         $v0, $a2, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 6), 2)))));
        // 0x1c68c4: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1c68c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1c68c8u;
    {
        const bool branch_taken_0x1c68c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C68CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C68C8u;
        // 0x1c68cc: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1c68ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c68c8) {
            ctx->pc = 0x1C68D4u;
            goto label_1c68d4;
        }
    }
label_1c68d0:
    // 0x1c68d0: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c68d4:
    // 0x1c68d4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1c68d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c68d8:
    // 0x1c68d8: 0x5120001d  beql        $t1, $zero, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x1c68d8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c68d8) {
            // 0x1c68dc: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x1C6950u;
            goto label_1c6950;
        }
    }
    // 0x1c68e0: 0xac850004  sw          $a1, 0x4($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5), 0x1c68e0u);
    // 0x1c68e4: 0x4c00003  bltz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1c68e4u;
    {
        const bool branch_taken_0x1c68e4 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x1C68E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C68E4u;
        // 0x1c68e8: 0xac890008  sw          $t1, 0x8($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 9), 0x1c68e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c68e4) {
            ctx->pc = 0x1C68F4u;
            goto label_1c68f4;
        }
    }
    // 0x1c68ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1c68ecu;
    {
        const bool branch_taken_0x1c68ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C68F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C68ECu;
        // 0x1c68f0: 0x8d2200d0  lw          $v0, 0xD0($t1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 9), 208), 0x1c68f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c68ec) {
            ctx->pc = 0x1C68F8u;
            goto label_1c68f8;
        }
    }
label_1c68f4:
    // 0x1c68f4: 0x8d2200f0  lw          $v0, 0xF0($t1)
    ctx->pc = 0x1c68f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 9), 240), 0x1c68f4u));
label_1c68f8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1c68f8: 0xac820040  sw          $v0, 0x40($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 64), static_cast<uint32_t>(bb_r2), ctx->pc = 0x1C68F8u);
        // 0x1c68fc: 0x8c820040  lw          $v0, 0x40($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 64), ctx->pc = 0x1C68FCu)))));
        // 0x1c6900: 0x24830070  addiu       $v1, $a0, 0x70
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 112));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1c6904: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1c6904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c6904) {
            // 0x1c6908: 0x24830080  addiu       $v1, $a0, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
            ctx->pc = 0x1C6928u;
            goto label_1c6928;
        }
    }
    ctx->pc = 0x1C690Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c690c: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x1C690Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c6910: 0xe4800070  swc1        $f0, 0x70($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 112), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1C6910u); }
        // 0x1c6914: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1C6914u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c6918: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C6918u); }
        // 0x1c691c: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C691Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c6920: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C6920u); }
        // 0x1c6924: 0x24830080  addiu       $v1, $a0, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 128)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1c6928:
    // 0x1c6928: 0x25220100  addiu       $v0, $t1, 0x100
    ctx->pc = 0x1c6928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 256));
    // 0x1c692c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1c692c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1c6930: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c692c) {
            ctx->pc = 0x1C6950u;
            goto label_1c6950;
        }
    }
    ctx->pc = 0x1C6934u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c6934: 0xc5200100  lwc1        $f0, 0x100($t1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 9), 256), ctx->pc = 0x1C6934u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c6938: 0xe4800080  swc1        $f0, 0x80($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 128), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1C6938u); }
        // 0x1c693c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1C693Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c6940: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C6940u); }
        // 0x1c6944: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C6944u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c6948: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C6948u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1c694c:
    // 0x1c694c: 0xe0282d  daddu       $a1, $a3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1c6950:
    // 0x1c6950: 0xc071a5a  jal         func_1C6968
    SET_GPR_U32(ctx, 31, 0x1C6958u);
    // 0x1c6954: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C6968_0x1c6968, 0x1c6968u, 0x1c6958u)) {
        return;
    }
label_1c6958:
    // 0x1c6958: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c6958u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1c6958u));
    // 0x1c695c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1c6960: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C695Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1c6964: 0x0  nop
    // NOP
    ctx->pc = 0x1c6968u;
}
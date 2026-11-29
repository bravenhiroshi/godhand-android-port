#include "godhand/frame_patches.h"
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

// Function: cObjSimple_Update
// Address: 0x2b6930 - 0x2b6a40
void cObjSimple_Update_0x2b6930(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cObjSimple_Update_0x2b6930");
#endif

    if (__builtin_expect(ctx->pc != 0x2b6930u, 0)) {
        switch (ctx->pc) {
            case 0x2b6970u: goto label_2b6970;
            case 0x2b6980u: goto label_2b6980;
            case 0x2b6994u: goto label_2b6994;
            case 0x2b699cu: goto label_2b699c;
            case 0x2b69b0u: goto label_2b69b0;
            case 0x2b69ccu: goto label_2b69cc;
            case 0x2b69e0u: goto label_2b69e0;
            case 0x2b69f4u: goto label_2b69f4;
            case 0x2b6a08u: goto label_2b6a08;
            default: break;
        }
    }


    // 0x2b6930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b6934: 0x7fb00010  sq          $s0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16), 0x2b6934u);
    // 0x2b6938: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2b6938u);
    // 0x2b693c: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6940: 0x920302f4  lbu         $v1, 0x2F4($s0)
    ctx->pc = 0x2b6940u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 756), 0x2b6940u));
    // 0x2b6944: 0x460000a  bltz        $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2b6944 = (GPR_S64(ctx, 3) < 0);
        // 0x2b6948: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        if (branch_taken_0x2b6944) {
            ctx->pc = 0x2B6970u;
            goto label_2b6970;
        }
    }
    ctx->pc = 0x2B694Cu;
    // 0x2b694c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2b694c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b6950: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x2b694c) {
            ctx->pc = 0x2B6970u;
            goto label_2b6970;
        }
    }
    ctx->pc = 0x2B6954u;
    // 0x2b6954: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2b6954 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b6954) {
            ctx->pc = 0x2B6970u;
            goto label_2b6970;
        }
    }
    // 0x2b695c: 0x8e020214  lw          $v0, 0x214($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x2b695cu));
    // 0x2b6960: 0x84440058  lh          $a0, 0x58($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 88), 0x2b6960u));
    // 0x2b6964: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x2b6964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 92), 0x2b6964u));
    // 0x2b6968: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B6970u);
        // 0x2b696c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B6968u, 0x2B6970u, "JALR")) {
            return;
        }
    }
label_2b6970:
    // 0x2b6970: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2b6974: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2b6974u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_model_scroll");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    }
    // 0x2b6978: 0xc053934  jal         func_14E4D0
    SET_GPR_U32(ctx, 31, 0x2B6980u);
    // 0x2b697c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_ScrollTexture_0x14e4d0, 0x14e4d0u, 0x2b6980u)) {
        return;
    }
label_2b6980:
    // 0x2b6980: 0x920204e0  lbu         $v0, 0x4E0($s0)
    ctx->pc = 0x2b6980u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1248), 0x2b6980u));
    // 0x2b6984: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2b6984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6984) {
            ctx->pc = 0x2B6994u;
            goto label_2b6994;
        }
    }
    // 0x2b698c: 0xc0adbfa  jal         func_2B6FE8
    SET_GPR_U32(ctx, 31, 0x2B6994u);
    // 0x2b6990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjSimple_FollowParent_0x2b6fe8, 0x2b6fe8u, 0x2b6994u)) {
        return;
    }
label_2b6994:
    // 0x2b6994: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x2B699Cu);
    // 0x2b6998: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x2b699cu)) {
        return;
    }
label_2b699c:
    // 0x2b699c: 0x8e0204dc  lw          $v0, 0x4DC($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1244), 0x2b699cu));
    // 0x2b69a0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B69A0u;
    {
        const bool branch_taken_0x2b69a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b69a0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B69A0u;
            // 0x2b69a4: 0x92021390  lbu         $v0, 0x1390($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5008), 0x2b69a4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B69B4u;
            goto label_2b69b4;
        }
    }
    // 0x2b69a8: 0xc053bea  jal         func_14EFA8
    SET_GPR_U32(ctx, 31, 0x2B69B0u);
    // 0x2b69ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14EFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14EFA8u, 0x2B69A8u, 0x2B69B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2b69b0:
    // 0x2b69b0: 0x92021390  lbu         $v0, 0x1390($s0)
    ctx->pc = 0x2b69b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5008), 0x2b69b0u));
label_2b69b4:
    // 0x2b69b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2b69b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b69b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b69b4) {
            ctx->pc = 0x2B69CCu;
            goto label_2b69cc;
        }
    }
    // 0x2b69bc: 0x8e041394  lw          $a0, 0x1394($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5012), 0x2b69bcu));
    // 0x2b69c0: 0x260613a0  addiu       $a2, $s0, 0x13A0
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 5024));
    // 0x2b69c4: 0xc0b7e18  jal         func_2DF860
    SET_GPR_U32(ctx, 31, 0x2B69CCu);
    // 0x2b69c8: 0x26072f20  addiu       $a3, $s0, 0x2F20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12064));
    if (!runtime->callDirectStatic(rdram, ctx, &EmClothMove_0x2df860, 0x2df860u, 0x2b69ccu)) {
        return;
    }
label_2b69cc:
    // 0x2b69cc: 0x92022fa0  lbu         $v0, 0x2FA0($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 12192), 0x2b69ccu));
    // 0x2b69d0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B69D0u;
    {
        const bool branch_taken_0x2b69d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b69d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B69D0u;
            // 0x2b69d4: 0x92022ff0  lbu         $v0, 0x2FF0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 12272), 0x2b69d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B69E4u;
            goto label_2b69e4;
        }
    }
    // 0x2b69d8: 0xc0ada90  jal         func_2B6A40
    SET_GPR_U32(ctx, 31, 0x2B69E0u);
    // 0x2b69dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjSimple_MoveBust_0x2b6a40, 0x2b6a40u, 0x2b69e0u)) {
        return;
    }
label_2b69e0:
    // 0x2b69e0: 0x92022ff0  lbu         $v0, 0x2FF0($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 12272), 0x2b69e0u));
label_2b69e4:
    // 0x2b69e4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B69E4u;
    {
        const bool branch_taken_0x2b69e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b69e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B69E4u;
            // 0x2b69e8: 0x920204d8  lbu         $v0, 0x4D8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1240), 0x2b69e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B69F8u;
            goto label_2b69f8;
        }
    }
    // 0x2b69ec: 0xc0ade78  jal         func_2B79E0
    SET_GPR_U32(ctx, 31, 0x2B69F4u);
    // 0x2b69f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjSimple_MoveRing_0x2b79e0, 0x2b79e0u, 0x2b69f4u)) {
        return;
    }
label_2b69f4:
    // 0x2b69f4: 0x920204d8  lbu         $v0, 0x4D8($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1240), 0x2b69f4u));
label_2b69f8:
    // 0x2b69f8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B69F8u;
    {
        const bool branch_taken_0x2b69f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b69f8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B69F8u;
            // 0x2b69fc: 0x8e0200f0  lw          $v0, 0xF0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2b69fcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B6A0Cu;
            goto label_2b6a0c;
        }
    }
    // 0x2b6a00: 0xc0adb68  jal         func_2B6DA0
    SET_GPR_U32(ctx, 31, 0x2B6A08u);
    // 0x2b6a04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjSimple_UpdateHandMesh_0x2b6da0, 0x2b6da0u, 0x2b6a08u)) {
        return;
    }
label_2b6a08:
    // 0x2b6a08: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2b6a08u));
label_2b6a0c:
    // 0x2b6a0c: 0x26030490  addiu       $v1, $s0, 0x490
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    // 0x2b6a10: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B6A10u;
    {
        const bool branch_taken_0x2b6a10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b6a10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6A10u;
            // 0x2b6a14: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2b6a14u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B6A34u;
            goto label_2b6a34;
        }
    }
    // 0x2b6a18: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x2b6a18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b6a1c: 0xe6000490  swc1        $f0, 0x490($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1168), bits, 0x2b6a1cu); }
    // 0x2b6a20: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x2b6a20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2b6a24: 0xe4610004  swc1        $f1, 0x4($v1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x2b6a24u); }
    // 0x2b6a28: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x2b6a28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b6a2c: 0xe4600008  swc1        $f0, 0x8($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x2b6a2cu); }
    // 0x2b6a30: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2b6a30u));
label_2b6a34:
    // 0x2b6a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b6a34u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2b6a34u));
    // 0x2b6a38: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b6a3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6A40u;
}
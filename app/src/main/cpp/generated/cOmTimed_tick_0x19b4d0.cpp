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

// Function: cOmTimed_tick
// Address: 0x19b4d0 - 0x19b580
void cOmTimed_tick_0x19b4d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOmTimed_tick_0x19b4d0");
#endif

    if (__builtin_expect(ctx->pc != 0x19b4d0u, 0)) {
        switch (ctx->pc) {
            case 0x19b514u: goto label_19b514;
            default: break;
        }
    }


    // 0x19b4d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19b4d4: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x19b4d4u);
    // 0x19b4d8: 0xffbf0010  sd          $ra, 0x10($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x19b4d8u);
    // 0x19b4dc: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b4e0: 0x920302f5  lbu         $v1, 0x2F5($s0)
    ctx->pc = 0x19b4e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x19b4e0u));
    // 0x19b4e4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x19b4e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x19b4e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x19b4e4) {
            ctx->pc = 0x19B4FCu;
            goto label_19b4fc;
        }
    }
    // 0x19b4ec: 0x50620018  beql        $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x19B4ECu;
    {
        const bool branch_taken_0x19b4ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19b4ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B4ECu;
            // 0x19b4f0: 0x96020a90  lhu         $v0, 0xA90($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 2704), 0x19b4f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B550u;
            goto label_19b550;
        }
    }
    // 0x19b4f4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x19B4F4u;
    {
        const bool branch_taken_0x19b4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B4F4u;
        // 0x19b4f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x19b4f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b4f4) {
            ctx->pc = 0x19B574u;
            goto label_19b574;
        }
    }
label_19b4fc:
    // 0x19b4fc: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x19b4fcu);
    // 0x19b500: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x19b500u));
    // 0x19b504: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x19b504u));
    // 0x19b508: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x19b508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x19b508u));
    // 0x19b50c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19B514u);
        // 0x19b510: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x19B50Cu, 0x19B514u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19B514u;
label_19b514:
    // 0x19b514: 0x53a20008  beql        $sp, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x19b514 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x19b514) {
            // 0x19b518: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
            ctx->pc = 0x19B538u;
            goto label_19b538;
        }
    }
    // 0x19b51c: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x19b51cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19b520: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x19b520u); }
    // 0x19b524: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x19b524u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b528: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x19b528u); }
    // 0x19b52c: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x19b52cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19b530: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x19b530u); }
    // 0x19b534: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_19b538:
    // 0x19b538: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b53c: 0xa6020a90  sh          $v0, 0xA90($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 2704), (uint16_t)GPR_U32(ctx, 2), 0x19b53cu);
    // 0x19b540: 0xa20302f5  sb          $v1, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 3), 0x19b540u);
    // 0x19b544: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x19b544u);
    // 0x19b548: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x19b548u);
    // 0x19b54c: 0x96020a90  lhu         $v0, 0xA90($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 2704), 0x19b54cu));
label_19b550:
    // 0x19b550: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19b550u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x19b554: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x19b558: 0x1c600005  bgtz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B558u;
    {
        const bool branch_taken_0x19b558 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x19B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B558u;
        // 0x19b55c: 0xa6020a90  sh          $v0, 0xA90($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 2704), (uint16_t)GPR_U32(ctx, 2), 0x19b55cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b558) {
            ctx->pc = 0x19B570u;
            goto label_19b570;
        }
    }
    // 0x19b560: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x19b560u);
    // 0x19b564: 0xa20002f4  sb          $zero, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x19b564u);
    // 0x19b568: 0xa20002f5  sb          $zero, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), 0x19b568u);
    // 0x19b56c: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x19b56cu);
label_19b570:
    // 0x19b570: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x19b570u));
label_19b574:
    // 0x19b574: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b574u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x19b574u));
    // 0x19b578: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x19b57c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B580u;
}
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

// Function: cIDBaseScreen_init
// Address: 0x144b50 - 0x144c08
void cIDBaseScreen_init_0x144b50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cIDBaseScreen_init_0x144b50");
#endif

    if (__builtin_expect(ctx->pc != 0x144b50u, 0)) {
        switch (ctx->pc) {
            case 0x144b78u: goto label_144b78;
            case 0x144b8cu: goto label_144b8c;
            case 0x144bb0u: goto label_144bb0;
            case 0x144bc0u: goto label_144bc0;
            case 0x144bd8u: goto label_144bd8;
            default: break;
        }
    }

    ctx->pc = 0x144b50u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x144b50: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x144b54: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x144B54u);
        // 0x144b58: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x144B58u);
        // 0x144b5c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x144b60: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x144B60u);
        // 0x144b64: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x144b68: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x144B68u);
        // 0x144b6c: 0x24120050  addiu       $s2, $zero, 0x50
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        // 0x144b70: 0x2322018  mult        $a0, $s1, $s2
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x144b74: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_144b78:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x144b78: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x144b7c: 0x24060005  addiu       $a2, $zero, 0x5
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x144b80: 0x24840100  addiu       $a0, $a0, 0x100
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 256)))));
        // 0x144b84: 0xc0aa7a8  jal         func_2A9EA0
        SET_GPR_U32(ctx, 31, 0x144B8Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x144b88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_initialize_0x2a9ea0, 0x2a9ea0u, 0x144b8cu)) {
        return;
    }
    ctx->pc = 0x144B8Cu;
label_144b8c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x144b8c: 0x26230001  addiu       $v1, $s1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x144b90: 0x3071ffff  andi        $s1, $v1, 0xFFFF
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65535));
        // 0x144b94: 0x2e220005  sltiu       $v0, $s1, 0x5
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r17 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x144b98: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x144b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x144b9c: 0x2322018  mult        $a0, $s1, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        if (branch_taken_0x144b98) {
            ctx->pc = 0x144B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144b78;
        }
    }
    // 0x144ba0: 0x26040430  addiu       $a0, $s0, 0x430
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1072));
    // 0x144ba4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x144ba8: 0xc0aa7a8  jal         func_2A9EA0
    SET_GPR_U32(ctx, 31, 0x144BB0u);
    // 0x144bac: 0x24060019  addiu       $a2, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_initialize_0x2a9ea0, 0x2a9ea0u, 0x144bb0u)) {
        return;
    }
label_144bb0:
    // 0x144bb0: 0x26040480  addiu       $a0, $s0, 0x480
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1152));
    // 0x144bb4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x144bb8: 0xc0aa7a8  jal         func_2A9EA0
    SET_GPR_U32(ctx, 31, 0x144BC0u);
    // 0x144bbc: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_initialize_0x2a9ea0, 0x2a9ea0u, 0x144bc0u)) {
        return;
    }
    ctx->pc = 0x144BC0u;
label_144bc0:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x144bc0: 0x3c038080  lui         $v1, 0x8080
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32896 << 16)))));
        // 0x144bc4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x144bc8: 0x34638080  ori         $v1, $v1, 0x8080
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32896));
        // 0x144bcc: 0xae030368  sw          $v1, 0x368($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 872), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x144BCCu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x144bd0: 0xc051324  jal         func_144C90
    SET_GPR_U32(ctx, 31, 0x144BD8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144BD0u;
    // 0x144bd4: 0xae030364  sw          $v1, 0x364($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 868), GPR_U32(ctx, 3), 0x144bd4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00144C90_0x144c90, 0x144c90u, 0x144bd8u)) {
        return;
    }
    ctx->pc = 0x144BD8u;
label_144bd8:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x144bd8: 0xa600041e  sh          $zero, 0x41E($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 1054), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x144BD8u);
        // 0x144bdc: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x144be0: 0xa6000420  sh          $zero, 0x420($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 1056), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x144BE0u);
        // 0x144be4: 0xae000090  sw          $zero, 0x90($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 0), ctx->pc = 0x144BE4u);
        // 0x144be8: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x144BE8u));
        // 0x144bec: 0x9443d70c  lhu         $v1, -0x28F4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)FAST_READ16(0x3BD70Cu))));
        // 0x144bf0: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x144BF0u));
        // 0x144bf4: 0xa60304d0  sh          $v1, 0x4D0($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 1232), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x144BF4u);
        // 0x144bf8: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x144BF8u));
        // 0x144bfc: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x144BFCu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x144c00: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x144c04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144C08u;
}
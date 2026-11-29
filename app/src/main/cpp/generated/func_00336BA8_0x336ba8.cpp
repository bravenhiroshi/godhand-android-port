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

// Function: func_00336BA8
// Address: 0x336ba8 - 0x336ce0
void func_00336BA8_0x336ba8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00336BA8_0x336ba8");
#endif

    if (__builtin_expect(ctx->pc != 0x336ba8u, 0)) {
        switch (ctx->pc) {
            case 0x336c08u: goto label_336c08;
            case 0x336c10u: goto label_336c10;
            case 0x336c20u: goto label_336c20;
            case 0x336c28u: goto label_336c28;
            case 0x336c34u: goto label_336c34;
            case 0x336c40u: goto label_336c40;
            case 0x336c7cu: goto label_336c7c;
            default: break;
        }
    }

    ctx->pc = 0x336ba8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x336ba8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x336bac: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336BACu);
        // 0x336bb0: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x336bb4: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336BB4u);
        // 0x336bb8: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x336bbc: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336BBCu);
        // 0x336bc0: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336BC0u);
        // 0x336bc4: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336BC4u);
        // 0x336bc8: 0x82020003  lb          $v0, 0x3($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336BC8u)))));
        // 0x336bcc: 0x28420002  slti        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x336bd0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x336bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x336bd4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x336bd0) {
            ctx->pc = 0x336C00u;
            goto label_336c00;
        }
    }
    ctx->pc = 0x336BD8u;
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x336bd8: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x336bdc: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x336BDCu));
        // 0x336be0: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x336BE0u));
        // 0x336be4: 0x24845290  addiu       $a0, $a0, 0x5290
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 21136)))));
        // 0x336be8: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x336BE8u));
        // 0x336bec: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x336BECu));
        // 0x336bf0: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x336BF0u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x336bf4: 0x80cfc4c  j           func_33F130
    // 0x336bf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->pc = 0x33F130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33F130u, 0x336BF4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x336bfc: 0x0  nop
    // NOP
label_336c00:
    // 0x336c00: 0xc0ca7aa  jal         func_329EA8
    SET_GPR_U32(ctx, 31, 0x336C08u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00329EA8_0x329ea8, 0x329ea8u, 0x336c08u)) {
        return;
    }
label_336c08:
    // 0x336c08: 0xc0cdb38  jal         func_336CE0
    SET_GPR_U32(ctx, 31, 0x336C10u);
    // 0x336c0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00336CE0_0x336ce0, 0x336ce0u, 0x336c10u)) {
        return;
    }
label_336c10:
    // 0x336c10: 0x3c040033  lui         $a0, 0x33
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x336c14: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336c18: 0xc0d00fe  jal         func_3403F8
    SET_GPR_U32(ctx, 31, 0x336C20u);
    // 0x336c1c: 0x24846e70  addiu       $a0, $a0, 0x6E70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28272));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003403F8_0x3403f8, 0x3403f8u, 0x336c20u)) {
        return;
    }
label_336c20:
    // 0x336c20: 0xc0d0120  jal         func_340480
    SET_GPR_U32(ctx, 31, 0x336C28u);
    // 0x336c24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00340480_0x340480, 0x340480u, 0x336c28u)) {
        return;
    }
label_336c28:
    // 0x336c28: 0x8e020004  lw          $v0, 0x4($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x336c28u));
    // 0x336c2c: 0xc0c9718  jal         func_325C60
    SET_GPR_U32(ctx, 31, 0x336C34u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336C2Cu;
    // 0x336c30: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x336c30u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B658_325C60_0x325c60, 0x325c60u, 0x336c34u)) {
        return;
    }
label_336c34:
    // 0x336c34: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336c38: 0xc0d014e  jal         func_340538
    SET_GPR_U32(ctx, 31, 0x336C40u);
    // 0x336c3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00340538_0x340538, 0x340538u, 0x336c40u)) {
        return;
    }
label_336c40:
    // 0x336c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x336c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336c44: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x336c44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x336c48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x336c44) {
            ctx->pc = 0x336C70u;
            goto label_336c70;
        }
    }
    ctx->pc = 0x336C4Cu;
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x336c4c: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x336c50: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x336C50u));
        // 0x336c54: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x336C54u));
        // 0x336c58: 0x248452d0  addiu       $a0, $a0, 0x52D0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 21200)))));
        // 0x336c5c: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x336C5Cu));
        // 0x336c60: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x336C60u));
        // 0x336c64: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x336C64u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x336c68: 0x80cfc4c  j           func_33F130
    // 0x336c6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->pc = 0x33F130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33F130u, 0x336C68u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_336c70:
    // 0x336c70: 0x8e2500ec  lw          $a1, 0xEC($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 236), 0x336c70u));
    // 0x336c74: 0xc0d0248  jal         func_340920
    SET_GPR_U32(ctx, 31, 0x336C7Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336C74u;
    // 0x336c78: 0x8e2600f0  lw          $a2, 0xF0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x336c78u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00340920_0x340920, 0x340920u, 0x336c7cu)) {
        return;
    }
    ctx->pc = 0x336C7Cu;
label_336c7c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x336c7c: 0xae3000e8  sw          $s0, 0xE8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 232), static_cast<uint32_t>(bb_r16), ctx->pc = 0x336C7Cu);
        // 0x336c80: 0x3c020033  lui         $v0, 0x33
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)51 << 16)))));
        // 0x336c84: 0x3c030033  lui         $v1, 0x33
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)51 << 16)))));
        // 0x336c88: 0x3c040033  lui         $a0, 0x33
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)51 << 16)))));
        // 0x336c8c: 0x3c050033  lui         $a1, 0x33
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)51 << 16)))));
        // 0x336c90: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x336C90u)));
        // 0x336c94: 0x24426db0  addiu       $v0, $v0, 0x6DB0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 28080)))));
        // 0x336c98: 0xdfb10008  ld          $s1, 0x8($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x336C98u)));
        // 0x336c9c: 0x24636e38  addiu       $v1, $v1, 0x6E38
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 28216)))));
        // 0x336ca0: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x336CA0u));
        // 0x336ca4: 0x24846e20  addiu       $a0, $a0, 0x6E20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 28192)))));
        // 0x336ca8: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x336CA8u));
        // 0x336cac: 0x24a56e58  addiu       $a1, $a1, 0x6E58
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 28248)))));
        // 0x336cb0: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x336CB0u));
        // 0x336cb4: 0x3c06003d  lui         $a2, 0x3D
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)61 << 16));
        // 0x336cb8: 0x3c07003f  lui         $a3, 0x3F
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63 << 16));
        // 0x336cbc: 0x3c08003f  lui         $t0, 0x3F
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)63 << 16));
        // 0x336cc0: 0x3c09003d  lui         $t1, 0x3D
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)61 << 16));
        // 0x336cc4: 0xacc21424  sw          $v0, 0x1424($a2)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x3D1424u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D1424u, _value); } while (0);
        // 0x336cc8: 0xace39d4c  sw          $v1, -0x62B4($a3)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r3)); ps2TraceGuestWrite(rdram, 0x3E9D4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3E9D4Cu, _value); } while (0);
        // 0x336ccc: 0xad049d50  sw          $a0, -0x62B0($t0)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r4)); ps2TraceGuestWrite(rdram, 0x3E9D50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3E9D50u, _value); } while (0);
        // 0x336cd0: 0xad25f9ec  sw          $a1, -0x614($t1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r5)); ps2TraceGuestWrite(rdram, 0x3CF9ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3CF9ECu, _value); } while (0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x336cd4: 0x80c971e  j           func_325C78
    // 0x336cd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->pc = 0x325C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325C78u, 0x336CD4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x336cdc: 0x0  nop
    // NOP
    ctx->pc = 0x336ce0u;
}
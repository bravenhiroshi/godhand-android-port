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

// Function: func_0033A8D0
// Address: 0x33a8d0 - 0x33a9f8
void func_0033A8D0_0x33a8d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033A8D0_0x33a8d0");
#endif

    if (__builtin_expect(ctx->pc != 0x33a8d0u, 0)) {
        switch (ctx->pc) {
            case 0x33a954u: goto label_33a954;
            case 0x33a9c8u: goto label_33a9c8;
            default: break;
        }
    }


    // 0x33a8d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x33a8d4: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x33a8d4u;
    {
        const bool branch_taken_0x33a8d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x33A8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A8D4u;
        // 0x33a8d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x33a8d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a8d4) {
            ctx->pc = 0x33A8F8u;
            goto label_33a8f8;
        }
    }
    ctx->pc = 0x33A8DCu;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x33a8dc: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33a8e0: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33a8e4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x33A8E4u));
        // 0x33a8e8: 0x24845cc8  addiu       $a0, $a0, 0x5CC8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23752)))));
        // 0x33a8ec: 0x24a55bd8  addiu       $a1, $a1, 0x5BD8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23512)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x33a8f0: 0x80ce812  j           func_33A048
    // 0x33a8f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A048u, 0x33A8F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_33a8f8:
    // 0x33a8f8: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x33a8f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 4), 0x33a8f8u));
    // 0x33a8fc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x33a8fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x33a900: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        if (branch_taken_0x33a8fc) {
            ctx->pc = 0x33A920u;
            goto label_33a920;
        }
    }
    ctx->pc = 0x33A904u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x33a904: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33a908: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33a90c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x33A90Cu));
        // 0x33a910: 0x24845cd8  addiu       $a0, $a0, 0x5CD8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23768)))));
        // 0x33a914: 0x24a55c08  addiu       $a1, $a1, 0x5C08
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23560)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x33a918: 0x80ce812  j           func_33A048
    // 0x33a91c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A048u, 0x33A918u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_33a920:
    // 0x33a920: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x33a920u;
    {
        const bool branch_taken_0x33a920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a920) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A920u;
            // 0x33a924: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 40), 0x33a924u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A9B4u;
            goto label_33a9b4;
        }
    }
    // 0x33a928: 0x8cc90004  lw          $t1, 0x4($a2)
    SET_GPR_S32(ctx, 9, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 4), 0x33a928u));
    // 0x33a92c: 0x19200030  blez        $t1, . + 4 + (0x30 << 2)
    ctx->pc = 0x33a92cu;
    {
        const bool branch_taken_0x33a92c = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x33A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A92Cu;
        // 0x33a930: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33a930u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a92c) {
            ctx->pc = 0x33A9F0u;
            goto label_33a9f0;
        }
    }
    // 0x33a934: 0x8cc80000  lw          $t0, 0x0($a2)
    ctx->pc = 0x33a934u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x33a934u));
    // 0x33a938: 0x1100002d  beqz        $t0, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x33a938 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        // 0x33a93c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x33a938) {
            ctx->pc = 0x33A9F0u;
            goto label_33a9f0;
        }
    }
    ctx->pc = 0x33A940u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        // 0x33a940: 0x821021  addu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2))))));
        // 0x33a944: 0x24450018  addiu       $a1, $v0, 0x18
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 24)))));
        // 0x33a948: 0x8ca20000  lw          $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x33A948u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x33a94c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x33a94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x33a950: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33a94c) {
            ctx->pc = 0x33A970u;
            goto label_33a970;
        }
    }
    ctx->pc = 0x33A954u;
label_33a954:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r7 = 0;
        // 0x33a954: 0x40382d  daddu       $a3, $v0, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33a958: 0x8ce20000  lw          $v0, 0x0($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33A958u)))));
        // 0x33a95c: 0x0  nop
        // NOP
        // 0x33a960: 0x0  nop
        // NOP
        // 0x33a964: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x33a968: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x33a968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x33a96c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33a968) {
            ctx->pc = 0x33A954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33a954;
        }
    }
label_33a970:
    // 0x33a970: 0x80830005  lb          $v1, 0x5($a0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 5), 0x33a970u));
    // 0x33a974: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33a978: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x33a978u;
    {
        const bool branch_taken_0x33a978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33a978) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A978u;
            // 0x33a97c: 0x8c870014  lw          $a3, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 20), 0x33a97cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A9A8u;
            goto label_33a9a8;
        }
    }
    // 0x33a980: 0x50e00009  beql        $a3, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x33a980u;
    {
        const bool branch_taken_0x33a980 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a980) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A980u;
            // 0x33a984: 0x8c870014  lw          $a3, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 20), 0x33a984u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A9A8u;
            goto label_33a9a8;
        }
    }
    ctx->pc = 0x33A988u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x33a988: 0x8ce20008  lw          $v0, 0x8($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), ctx->pc = 0x33A988u)))));
        // 0x33a98c: 0x8ce3000c  lw          $v1, 0xC($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33A98Cu)))));
        // 0x33a990: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x33a994: 0x54480004  bnel        $v0, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x33a994u;
    {
        const bool branch_taken_0x33a994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x33a994) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A994u;
            // 0x33a998: 0x8c870014  lw          $a3, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 20), 0x33a998u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A9A8u;
            goto label_33a9a8;
        }
    }
    // 0x33a99c: 0x691021  addu        $v0, $v1, $t1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x33a9a0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x33a9a0u;
    {
        const bool branch_taken_0x33a9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A9A0u;
        // 0x33a9a4: 0xace2000c  sw          $v0, 0xC($a3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2), 0x33a9a4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a9a0) {
            ctx->pc = 0x33A9ECu;
            goto label_33a9ec;
        }
    }
label_33a9a8:
    // 0x33a9a8: 0x54e00009  bnel        $a3, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x33a9a8u;
    {
        const bool branch_taken_0x33a9a8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x33a9a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A9A8u;
            // 0x33a9ac: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 0), 0x33a9acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A9D0u;
            goto label_33a9d0;
        }
    }
    // 0x33a9b0: 0x8c820028  lw          $v0, 0x28($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 40), 0x33a9b0u));
label_33a9b4:
    // 0x33a9b4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x33a9b4u;
    {
        const bool branch_taken_0x33a9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A9B4u;
        // 0x33a9b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33a9b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a9b4) {
            ctx->pc = 0x33A9F0u;
            goto label_33a9f0;
        }
    }
    // 0x33a9bc: 0x8c84002c  lw          $a0, 0x2C($a0)
    ctx->pc = 0x33a9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 44), 0x33a9bcu));
    // 0x33a9c0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33A9C8u);
        // 0x33a9c4: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x33A9C0u, 0x33A9C8u, "JALR")) {
            return;
        }
    }
label_33a9c8:
    // 0x33a9c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x33a9c8u;
    {
        const bool branch_taken_0x33a9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A9C8u;
        // 0x33a9cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33a9ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a9c8) {
            ctx->pc = 0x33A9F0u;
            goto label_33a9f0;
        }
    }
    ctx->pc = 0x33A9D0u;
label_33a9d0:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x33a9d0: 0x68c30007  ldl         $v1, 0x7($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, ctx->pc = 0x33A9D0u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem << shift))); }
        // 0x33a9d4: 0x6cc30000  ldr         $v1, 0x0($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33A9D4u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem >> shift))); }
        // 0x33a9d8: 0xb0e3000f  sdl         $v1, 0xF($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33A9D8u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33A9D8u); }
        // 0x33a9dc: 0xb4e30008  sdr         $v1, 0x8($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33A9DCu); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33A9DCu); }
        // 0x33a9e0: 0xac820014  sw          $v0, 0x14($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33A9E0u);
        // 0x33a9e4: 0xace00000  sw          $zero, 0x0($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33A9E4u);
        // 0x33a9e8: 0xaca70000  sw          $a3, 0x0($a1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33A9E8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_33a9ec:
    // 0x33a9ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33a9ecu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33a9ecu));
label_33a9f0:
    // 0x33a9f0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33a9f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A9F8u;
}
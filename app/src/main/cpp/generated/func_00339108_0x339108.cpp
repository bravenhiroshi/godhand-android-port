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

// Function: func_00339108
// Address: 0x339108 - 0x3391a8
void func_00339108_0x339108(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00339108_0x339108");
#endif

    if (__builtin_expect(ctx->pc != 0x339108u, 0)) {
        switch (ctx->pc) {
            case 0x339198u: goto label_339198;
            default: break;
        }
    }


    // 0x339108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x33910c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x33910cu;
    {
        const bool branch_taken_0x33910c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x339110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33910Cu;
        // 0x339110: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x339110u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33910c) {
            ctx->pc = 0x339130u;
            goto label_339130;
        }
    }
    ctx->pc = 0x339114u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x339114: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339118: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33911c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x33911Cu));
        // 0x339120: 0x248459f0  addiu       $a0, $a0, 0x59F0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23024)))));
        // 0x339124: 0x24a55920  addiu       $a1, $a1, 0x5920
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 22816)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339128: 0x80ce292  j           func_338A48
    // 0x33912c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x338A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A48u, 0x339128u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_339130:
    // 0x339130: 0x8c820004  lw          $v0, 0x4($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x339130u));
    // 0x339134: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x339134u;
    {
        const bool branch_taken_0x339134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x339134) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339134u;
            // 0x339138: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 4), 0x339138u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339158u;
            goto label_339158;
        }
    }
    ctx->pc = 0x33913Cu;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x33913c: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339140: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339144: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339144u));
        // 0x339148: 0x24845a00  addiu       $a0, $a0, 0x5A00
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23040)))));
        // 0x33914c: 0x24a55950  addiu       $a1, $a1, 0x5950
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 22864)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339150: 0x80ce292  j           func_338A48
    // 0x339154: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x338A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A48u, 0x339150u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_339158:
    // 0x339158: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x339158u;
    {
        const bool branch_taken_0x339158 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x33915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339158u;
        // 0x33915c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33915cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339158) {
            ctx->pc = 0x33919Cu;
            goto label_33919c;
        }
    }
    // 0x339160: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x339160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x339160u));
    // 0x339164: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x339164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x339164) {
            ctx->pc = 0x33919Cu;
            goto label_33919c;
        }
    }
    ctx->pc = 0x33916Cu;
    // 0x33916c: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x33916c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x339170: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x33916c) {
            ctx->pc = 0x33919Cu;
            goto label_33919c;
        }
    }
    ctx->pc = 0x339174u;
    // 0x339174: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x339174 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x339174) {
            ctx->pc = 0x33919Cu;
            goto label_33919c;
        }
    }
    // 0x33917c: 0x8c82001c  lw          $v0, 0x1C($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 28), 0x33917cu));
    // 0x339180: 0xacc00000  sw          $zero, 0x0($a2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0), 0x339180u);
    // 0x339184: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x339184u;
    {
        const bool branch_taken_0x339184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x339188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339184u;
        // 0x339188: 0xacc00004  sw          $zero, 0x4($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0), 0x339188u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339184) {
            ctx->pc = 0x33919Cu;
            goto label_33919c;
        }
    }
    // 0x33918c: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x33918cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 32), 0x33918cu));
    // 0x339190: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x339198u);
        // 0x339194: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x339190u, 0x339198u, "JALR")) {
            return;
        }
    }
label_339198:
    // 0x339198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x339198u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x339198u));
label_33919c:
    // 0x33919c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3391a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33919Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3391a4: 0x0  nop
    // NOP
    ctx->pc = 0x3391a8u;
}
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

// Function: func_00329ED8
// Address: 0x329ed8 - 0x329f98
void func_00329ED8_0x329ed8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00329ED8_0x329ed8");
#endif

    if (__builtin_expect(ctx->pc != 0x329ed8u, 0)) {
        switch (ctx->pc) {
            case 0x329f2cu: goto label_329f2c;
            case 0x329f38u: goto label_329f38;
            case 0x329f4cu: goto label_329f4c;
            case 0x329f64u: goto label_329f64;
            case 0x329f80u: goto label_329f80;
            default: break;
        }
    }

    ctx->pc = 0x329ed8u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x329ed8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x329edc: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x329EDCu);
        // 0x329ee0: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x329ee4: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x329EE4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x329ee8: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x329ee8u;
    {
        const bool branch_taken_0x329ee8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x329EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329EE8u;
        // 0x329eec: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x329eecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x329ee8) {
            ctx->pc = 0x329F10u;
            goto label_329f10;
        }
    }
    ctx->pc = 0x329EF0u;
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x329ef0: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x329ef4: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x329EF4u));
        // 0x329ef8: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x329EF8u));
        // 0x329efc: 0x24842060  addiu       $a0, $a0, 0x2060
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 8288)))));
        // 0x329f00: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x329F00u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x329f04: 0x80cfc4c  j           func_33F130
    // 0x329f08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x33F130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33F130u, 0x329F04u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x329f0c: 0x0  nop
    ctx->pc = 0x329f0cu;
    // NOP
label_329f10:
    {
        uint64_t bb_r2 = 0;
        // 0x329f10: 0x3c02003d  lui         $v0, 0x3D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x329f14: 0x24511420  addiu       $s1, $v0, 0x1420
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5152));
        // 0x329f18: 0x8e230000  lw          $v1, 0x0($s1)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3D1420u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x329f1c: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x329f1cu;
    {
        const bool branch_taken_0x329f1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x329f1c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329F1Cu;
            // 0x329f20: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x329f20u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x329F3Cu;
            goto label_329f3c;
        }
    }
    // 0x329f24: 0xc0c9a18  jal         func_326860
    SET_GPR_U32(ctx, 31, 0x329F2Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329F24u;
    // 0x329f28: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x329f28u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00326860_0x326860, 0x326860u, 0x329f2cu)) {
        return;
    }
label_329f2c:
    // 0x329f2c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x329f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x329f2cu));
    // 0x329f30: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x329F38u);
        // 0x329f34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x329F30u, 0x329F38u, "JALR")) {
            return;
        }
    }
label_329f38:
    // 0x329f38: 0x8e040008  lw          $a0, 0x8($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x329f38u));
label_329f3c:
    // 0x329f3c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x329f3cu;
    {
        const bool branch_taken_0x329f3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x329f3c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329F3Cu;
            // 0x329f40: 0x82030002  lb          $v1, 0x2($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 2), 0x329f40u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x329F50u;
            goto label_329f50;
        }
    }
    // 0x329f44: 0xc0c9fea  jal         func_327FA8
    SET_GPR_U32(ctx, 31, 0x329F4Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00327FA8_0x327fa8, 0x327fa8u, 0x329f4cu)) {
        return;
    }
label_329f4c:
    // 0x329f4c: 0x82030002  lb          $v1, 0x2($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 2), 0x329f4cu));
label_329f50:
    // 0x329f50: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x329f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x329f54: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x329f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x329f54) {
            // 0x329f58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x329F84u;
            goto label_329f84;
        }
    }
    // 0x329f5c: 0xc0cd654  jal         func_335950
    SET_GPR_U32(ctx, 31, 0x329F64u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329F5Cu;
    // 0x329f60: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 148), 0x329f60u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00335950_0x335950, 0x335950u, 0x329f64u)) {
        return;
    }
label_329f64:
    // 0x329f64: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x329f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x329f64u));
    // 0x329f68: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x329f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x329f6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x329f68) {
            ctx->pc = 0x329F80u;
            goto label_329f80;
        }
    }
    ctx->pc = 0x329F70u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x329f70: 0x8c420000  lw          $v0, 0x0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x329F70u)))));
        // 0x329f74: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x329F74u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x329f78: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329F80u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x329F78u, 0x329F80u, "JALR")) {
            return;
        }
    }
label_329f80:
    // 0x329f80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x329f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_329f84:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x329f84: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x329F84u));
        // 0x329f88: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x329F88u));
        // 0x329f8c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x329F8Cu));
    }
    // 0x329f90: 0x80ca782  j           func_329E08
    // 0x329f94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x329E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329E08u, 0x329F90u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x329F98u;
}
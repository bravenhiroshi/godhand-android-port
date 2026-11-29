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

// Function: func_00160F38
// Address: 0x160f38 - 0x160ff0
void func_00160F38_0x160f38(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00160F38_0x160f38");
#endif

    if (__builtin_expect(ctx->pc != 0x160f38u, 0)) {
        switch (ctx->pc) {
            case 0x160fa0u: goto label_160fa0;
            default: break;
        }
    }

    ctx->pc = 0x160f38u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x160f38: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x160f3c: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x160f40: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x160F40u);
        // 0x160f44: 0x24637a2c  addiu       $v1, $v1, 0x7A2C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 31276)))));
        // 0x160f48: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x160F48u);
        // 0x160f4c: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A34u)))));
        // 0x160f50: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x160f54: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x160f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x160f58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x160f54) {
            ctx->pc = 0x160F74u;
            goto label_160f74;
        }
    }
    // 0x160f5c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x160f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 12), 0x160f5cu));
    // 0x160f60: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x160f60 = (GPR_S64(ctx, 2) < 0);
        // 0x160f64: 0x211ba  dsrl        $v0, $v0, 6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 6);
        if (branch_taken_0x160f60) {
            ctx->pc = 0x160F74u;
            goto label_160f74;
        }
    }
    // 0x160f68: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x160f6c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x160f6cu;
    {
        const bool branch_taken_0x160f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x160f6c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160F6Cu;
            // 0x160f70: 0x86030052  lh          $v1, 0x52($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 82), 0x160f70u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160F7Cu;
            goto label_160f7c;
        }
    }
    ctx->pc = 0x160F74u;
label_160f74:
    // 0x160f74: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x160f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x160f78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x160f74) {
            ctx->pc = 0x160FE0u;
            goto label_160fe0;
        }
    }
    ctx->pc = 0x160F7Cu;
label_160f7c:
    // 0x160f7c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x160f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x160f80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x160f7c) {
            ctx->pc = 0x160F94u;
            goto label_160f94;
        }
    }
    ctx->pc = 0x160F84u;
    // 0x160f84: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x160f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x160f88: 0x3c050074  lui         $a1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x160f84) {
            ctx->pc = 0x160FACu;
            goto label_160fac;
        }
    }
    ctx->pc = 0x160F8Cu;
    // 0x160f8c: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x160f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x160f90: 0x2404fffd  addiu       $a0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        if (branch_taken_0x160f8c) {
            ctx->pc = 0x160FCCu;
            goto label_160fcc;
        }
    }
label_160f94:
    // 0x160f94: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x160f98: 0xc0afc9a  jal         func_2BF268
    SET_GPR_U32(ctx, 31, 0x160FA0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160F98u;
    // 0x160f9c: 0x8c442648  lw          $a0, 0x2648($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9800), 0x160f9cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cSaveLoad_openLoad_0x2bf268, 0x2bf268u, 0x160fa0u)) {
        return;
    }
    ctx->pc = 0x160FA0u;
label_160fa0:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x160fa0: 0x96030052  lhu         $v1, 0x52($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 82), ctx->pc = 0x160FA0u))));
        // 0x160fa4: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x160fa8: 0xa6030052  sh          $v1, 0x52($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 82), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x160FA8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_160fac:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x160fac: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x160fb0: 0x3c044000  lui         $a0, 0x4000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x160fb4: 0x8c437a88  lw          $v1, 0x7A88($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A88u)))));
        // 0x160fb8: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x160fbc: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x160fbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x160fc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x160fbc) {
            ctx->pc = 0x160FE0u;
            goto label_160fe0;
        }
    }
    // 0x160fc4: 0x3c050074  lui         $a1, 0x74
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x160fc8: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x160fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_160fcc:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x160fcc: 0x8ca37a24  lw          $v1, 0x7A24($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 31268), ctx->pc = 0x160FCCu)))));
        // 0x160fd0: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x160fd4: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 4)));
        // 0x160fd8: 0xaca37a24  sw          $v1, 0x7A24($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 31268), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x160FD8u);
        // 0x160fdc: 0xa6000052  sh          $zero, 0x52($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 82), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x160FDCu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_160fe0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x160fe0: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x160FE0u));
        // 0x160fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x160FE4u));
    }
    // 0x160fe8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x160fec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160FF0u;
}
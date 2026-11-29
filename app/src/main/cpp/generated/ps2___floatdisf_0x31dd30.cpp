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

// Function: __floatdisf
// Address: 0x31dd30 - 0x31de10
void ps2___floatdisf_0x31dd30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___floatdisf_0x31dd30");
#endif

    if (__builtin_expect(ctx->pc != 0x31dd30u, 0)) {
        switch (ctx->pc) {
            case 0x31dd94u: goto label_31dd94;
            case 0x31dda0u: goto label_31dda0;
            case 0x31ddacu: goto label_31ddac;
            case 0x31ddccu: goto label_31ddcc;
            case 0x31dde4u: goto label_31dde4;
            case 0x31ddf0u: goto label_31ddf0;
            case 0x31ddf8u: goto label_31ddf8;
            default: break;
        }
    }

    ctx->pc = 0x31dd30u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31dd30: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x31dd34: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x31dd38: 0x31afa  dsrl        $v1, $v1, 11
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 >> 11));
        // 0x31dd3c: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r17, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31DD3Cu);
        // 0x31dd40: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x31dd44: 0x212f8  dsll        $v0, $v0, 11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 11));
        // 0x31dd48: 0x212ba  dsrl        $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 10));
        // 0x31dd4c: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x31dd50: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31DD50u);
        // 0x31dd54: 0x223182d  daddu       $v1, $s1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r17 + (uint64_t)bb_r3));
        // 0x31dd58: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31DD58u);
        // 0x31dd5c: 0x43102b  sltu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x31dd60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x31dd60u;
    {
        const bool branch_taken_0x31dd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD60u;
        // 0x31dd64: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x31dd64u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dd60) {
            ctx->pc = 0x31DD80u;
            goto label_31dd80;
        }
    }
    ctx->pc = 0x31DD68u;
    {
        uint64_t bb_r2 = 0;
        // 0x31dd68: 0x11103c  dsll32      $v0, $s1, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 17) << (32 + 0)));
        // 0x31dd6c: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x31dd70: 0x304207ff  andi        $v0, $v0, 0x7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2047));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31dd74: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x31dd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31dd78: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        if (branch_taken_0x31dd74) {
            ctx->pc = 0x31DD80u;
            goto label_31dd80;
        }
    }
    // 0x31dd7c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x31dd7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_31dd80:
    {
        uint64_t bb_r16 = 0;
        // 0x31dd80: 0x341081e0  ori         $s0, $zero, 0x81E0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33248));
        // 0x31dd84: 0x1083fc  dsll32      $s0, $s0, 15
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 << (32 + 15)));
        // 0x31dd88: 0x11203f  dsra32      $a0, $s1, 0
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 17) >> (32 + 0));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x31dd8c: 0xc0c7a30  jal         func_31E8C0
    SET_GPR_U32(ctx, 31, 0x31DD94u);
    if (!runtime->callDirectStatic(rdram, ctx, &litodp_0x31e8c0, 0x31e8c0u, 0x31dd94u)) {
        return;
    }
label_31dd94:
    // 0x31dd94: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dd98: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x31DDA0u);
    // 0x31dd9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x31dda0u)) {
        return;
    }
label_31dda0:
    // 0x31dda0: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31dda4: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x31DDACu);
    // 0x31dda8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x31ddacu)) {
        return;
    }
    ctx->pc = 0x31DDACu;
label_31ddac:
    {
        uint64_t bb_r16 = 0;
        // 0x31ddac: 0x3c10ffff  lui         $s0, 0xFFFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x31ddb0: 0x10803e  dsrl32      $s0, $s0, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 >> (32 + 0)));
        // 0x31ddb4: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31ddb8: 0x2308024  and         $s0, $s1, $s0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 17) & bb_r16));
        // 0x31ddbc: 0x10803c  dsll32      $s0, $s0, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 << (32 + 0)));
        // 0x31ddc0: 0x10803f  dsra32      $s0, $s0, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(bb_r16) >> (32 + 0)));
        // 0x31ddc4: 0xc0c7a30  jal         func_31E8C0
        SET_GPR_U32(ctx, 31, 0x31DDCCu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x31ddc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &litodp_0x31e8c0, 0x31e8c0u, 0x31ddccu)) {
        return;
    }
    ctx->pc = 0x31DDCCu;
label_31ddcc:
    // 0x31ddcc: 0x6030006  bgezl       $s0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x31ddcc = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x31ddcc) {
            // 0x31ddd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x31DDE8u;
            goto label_31dde8;
        }
    }
    ctx->pc = 0x31DDD4u;
    {
        uint64_t bb_r5 = 0;
        // 0x31ddd4: 0x340583e0  ori         $a1, $zero, 0x83E0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33760));
        // 0x31ddd8: 0x52bfc  dsll32      $a1, $a1, 15
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 15)));
        // 0x31dddc: 0xc0c78a2  jal         func_31E288
        SET_GPR_U32(ctx, 31, 0x31DDE4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x31dde0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x31dde4u)) {
        return;
    }
label_31dde4:
    // 0x31dde4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31dde8:
    // 0x31dde8: 0xc0c78a2  jal         func_31E288
    SET_GPR_U32(ctx, 31, 0x31DDF0u);
    // 0x31ddec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x31ddf0u)) {
        return;
    }
label_31ddf0:
    // 0x31ddf0: 0xc0c7ab8  jal         func_31EAE0
    SET_GPR_U32(ctx, 31, 0x31DDF8u);
    // 0x31ddf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dptofp_0x31eae0, 0x31eae0u, 0x31ddf8u)) {
        return;
    }
    ctx->pc = 0x31DDF8u;
label_31ddf8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31ddf8: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x31DDF8u));
        // 0x31ddfc: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x31DDFCu));
        // 0x31de00: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x31DE00u));
        // 0x31de04: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x31DE04u));
    }
    // 0x31de08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31de0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31DE10u;
}
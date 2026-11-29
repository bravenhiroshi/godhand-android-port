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

// Function: func_0028BEC8
// Address: 0x28bec8 - 0x28c398
void func_0028BEC8_0x28bec8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028BEC8_0x28bec8");
#endif

    if (__builtin_expect(ctx->pc != 0x28bec8u, 0)) {
        switch (ctx->pc) {
            case 0x28c2d0u: goto label_28c2d0;
            case 0x28c2fcu: goto label_28c2fc;
            case 0x28c310u: goto label_28c310;
            case 0x28c318u: goto label_28c318;
            case 0x28c320u: goto label_28c320;
            case 0x28c328u: goto label_28c328;
            case 0x28c330u: goto label_28c330;
            case 0x28c33cu: goto label_28c33c;
            case 0x28c344u: goto label_28c344;
            case 0x28c34cu: goto label_28c34c;
            case 0x28c354u: goto label_28c354;
            case 0x28c35cu: goto label_28c35c;
            default: break;
        }
    }

    ctx->pc = 0x28bec8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28bec8: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x28becc: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x28bed0: 0x8c437a78  lw          $v1, 0x7A78($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x28bed4: 0x3c054000  lui         $a1, 0x4000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x28bed8: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28BED8u);
        // 0x28bedc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28BEDCu);
        // 0x28bee0: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x28bee4: 0x14600127  bnez        $v1, . + 4 + (0x127 << 2)
    {
        const bool branch_taken_0x28bee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x28bee8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x28bee4) {
            ctx->pc = 0x28C384u;
            goto label_28c384;
        }
    }
    // 0x28beec: 0x920302f6  lbu         $v1, 0x2F6($s0)
    ctx->pc = 0x28beecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x28beecu));
    // 0x28bef0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x28bef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x28bef4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x28bef0) {
            ctx->pc = 0x28BF08u;
            goto label_28bf08;
        }
    }
    ctx->pc = 0x28BEF8u;
    // 0x28bef8: 0x10620103  beq         $v1, $v0, . + 4 + (0x103 << 2)
    {
        const bool branch_taken_0x28bef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28bef8) {
            ctx->pc = 0x28C308u;
            goto label_28c308;
        }
    }
    ctx->pc = 0x28BF00u;
    // 0x28bf00: 0x10000107  b           . + 4 + (0x107 << 2)
    {
        const bool branch_taken_0x28bf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28bf00) {
            ctx->pc = 0x28C320u;
            goto label_28c320;
        }
    }
label_28bf08:
    // 0x28bf08: 0x96040640  lhu         $a0, 0x640($s0)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1600), 0x28bf08u));
    // 0x28bf0c: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x28bf10: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28bf10u;
    {
        const bool branch_taken_0x28bf10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28bf10) {
            ctx->pc = 0x28BF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28BF10u;
            // 0x28bf14: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28BF18u;
            goto label_28bf18;
        }
    }
    ctx->pc = 0x28BF18u;
label_28bf18:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x28bf18: 0x82001b  divu        $zero, $a0, $v0
        { uint32_t divisor = static_cast<uint32_t>(bb_r2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)static_cast<uint32_t>(bb_r4); } }
        // 0x28bf1c: 0x1810  mfhi        $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(ctx->hi));
        // 0x28bf20: 0x3063ffff  andi        $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65535));
        // 0x28bf24: 0x2c62000f  sltiu       $v0, $v1, 0xF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28bf28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x28bf28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28bf2c: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x28bf28) {
            ctx->pc = 0x28BF48u;
            goto label_28bf48;
        }
    }
    ctx->pc = 0x28BF30u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28bf30: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x28bf34: 0x244294f0  addiu       $v0, $v0, -0x6B10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294939888)))));
        // 0x28bf38: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x28bf3c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28BF3Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28bf40: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28BF48u: goto label_28bf48;
            case 0x28BF58u: goto label_28bf58;
            case 0x28BF68u: goto label_28bf68;
            case 0x28BF78u: goto label_28bf78;
            case 0x28BF88u: goto label_28bf88;
            case 0x28BF98u: goto label_28bf98;
            case 0x28BFA8u: goto label_28bfa8;
            case 0x28BFB8u: goto label_28bfb8;
            case 0x28BFC8u: goto label_28bfc8;
            case 0x28BFD8u: goto label_28bfd8;
            case 0x28BFE8u: goto label_28bfe8;
            case 0x28BFF8u: goto label_28bff8;
            case 0x28C008u: goto label_28c008;
            case 0x28C018u: goto label_28c018;
            case 0x28C028u: goto label_28c028;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28BF40u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x28BF48u;
label_28bf48:
    {
        uint64_t bb_r1 = 0;
        // 0x28bf48: 0x3c014160  lui         $at, 0x4160
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16736 << 16)))));
        // 0x28bf4c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28bf50: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x28bf50u;
    {
        const bool branch_taken_0x28bf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BF50u;
        // 0x28bf54: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28bf54u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bf50) {
            ctx->pc = 0x28C030u;
            goto label_28c030;
        }
    }
    ctx->pc = 0x28BF58u;
label_28bf58:
    {
        uint64_t bb_r1 = 0;
        // 0x28bf58: 0x3c014150  lui         $at, 0x4150
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16720 << 16)))));
        // 0x28bf5c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28bf60: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x28bf60u;
    {
        const bool branch_taken_0x28bf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BF60u;
        // 0x28bf64: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28bf64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bf60) {
            ctx->pc = 0x28C030u;
            goto label_28c030;
        }
    }
    ctx->pc = 0x28BF68u;
label_28bf68:
    {
        uint64_t bb_r1 = 0;
        // 0x28bf68: 0x3c014140  lui         $at, 0x4140
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16704 << 16)))));
        // 0x28bf6c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28bf70: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x28bf70u;
    {
        const bool branch_taken_0x28bf70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BF70u;
        // 0x28bf74: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28bf74u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bf70) {
            ctx->pc = 0x28C030u;
            goto label_28c030;
        }
    }
    ctx->pc = 0x28BF78u;
label_28bf78:
    {
        uint64_t bb_r1 = 0;
        // 0x28bf78: 0x3c014130  lui         $at, 0x4130
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16688 << 16)))));
        // 0x28bf7c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28bf80: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x28bf80u;
    {
        const bool branch_taken_0x28bf80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BF80u;
        // 0x28bf84: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28bf84u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bf80) {
            ctx->pc = 0x28C030u;
            goto label_28c030;
        }
    }
    ctx->pc = 0x28BF88u;
label_28bf88:
    {
        uint64_t bb_r1 = 0;
        // 0x28bf88: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x28bf8c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28bf90: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x28bf90u;
    {
        const bool branch_taken_0x28bf90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BF90u;
        // 0x28bf94: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28bf94u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bf90) {
            ctx->pc = 0x28C030u;
            goto label_28c030;
        }
    }
    ctx->pc = 0x28BF98u;
label_28bf98:
    {
        uint64_t bb_r1 = 0;
        // 0x28bf98: 0x3c014110  lui         $at, 0x4110
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16656 << 16)))));
        // 0x28bf9c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28bfa0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x28bfa0u;
    {
        const bool branch_taken_0x28bfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BFA0u;
        // 0x28bfa4: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28bfa4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bfa0) {
            ctx->pc = 0x28C030u;
            goto label_28c030;
        }
    }
    ctx->pc = 0x28BFA8u;
label_28bfa8:
    {
        uint64_t bb_r1 = 0;
        // 0x28bfa8: 0x3c014100  lui         $at, 0x4100
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16640 << 16)))));
        // 0x28bfac: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28bfb0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x28bfb0u;
    {
        const bool branch_taken_0x28bfb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BFB0u;
        // 0x28bfb4: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28bfb4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bfb0) {
            ctx->pc = 0x28C030u;
            goto label_28c030;
        }
    }
    ctx->pc = 0x28BFB8u;
label_28bfb8:
    {
        uint64_t bb_r1 = 0;
        // 0x28bfb8: 0x3c0140e0  lui         $at, 0x40E0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16608 << 16)))));
        // 0x28bfbc: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28bfc0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x28bfc0u;
    {
        const bool branch_taken_0x28bfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BFC0u;
        // 0x28bfc4: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28bfc4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bfc0) {
            ctx->pc = 0x28C030u;
            goto label_28c030;
        }
    }
    ctx->pc = 0x28BFC8u;
label_28bfc8:
    {
        uint64_t bb_r1 = 0;
        // 0x28bfc8: 0x3c0140c0  lui         $at, 0x40C0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16576 << 16)))));
        // 0x28bfcc: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28bfd0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x28bfd0u;
    {
        const bool branch_taken_0x28bfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BFD0u;
        // 0x28bfd4: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28bfd4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bfd0) {
            ctx->pc = 0x28C030u;
            goto label_28c030;
        }
    }
    ctx->pc = 0x28BFD8u;
label_28bfd8:
    {
        uint64_t bb_r1 = 0;
        // 0x28bfd8: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x28bfdc: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28bfe0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x28bfe0u;
    {
        const bool branch_taken_0x28bfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BFE0u;
        // 0x28bfe4: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28bfe4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bfe0) {
            ctx->pc = 0x28C030u;
            goto label_28c030;
        }
    }
    ctx->pc = 0x28BFE8u;
label_28bfe8:
    {
        uint64_t bb_r1 = 0;
        // 0x28bfe8: 0x3c014080  lui         $at, 0x4080
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16512 << 16)))));
        // 0x28bfec: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28bff0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x28bff0u;
    {
        const bool branch_taken_0x28bff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BFF0u;
        // 0x28bff4: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28bff4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bff0) {
            ctx->pc = 0x28C030u;
            goto label_28c030;
        }
    }
    ctx->pc = 0x28BFF8u;
label_28bff8:
    {
        uint64_t bb_r1 = 0;
        // 0x28bff8: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x28bffc: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28c000: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x28c000u;
    {
        const bool branch_taken_0x28c000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C000u;
        // 0x28c004: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28c004u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c000) {
            ctx->pc = 0x28C030u;
            goto label_28c030;
        }
    }
    ctx->pc = 0x28C008u;
label_28c008:
    {
        uint64_t bb_r1 = 0;
        // 0x28c008: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x28c00c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28c010: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x28c010u;
    {
        const bool branch_taken_0x28c010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C010u;
        // 0x28c014: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28c014u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c010) {
            ctx->pc = 0x28C030u;
            goto label_28c030;
        }
    }
    ctx->pc = 0x28C018u;
label_28c018:
    {
        uint64_t bb_r1 = 0;
        // 0x28c018: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x28c01c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28c020: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28c020u;
    {
        const bool branch_taken_0x28c020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C020u;
        // 0x28c024: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28c024u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c020) {
            ctx->pc = 0x28C030u;
            goto label_28c030;
        }
    }
label_28c028:
    // 0x28c028: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28c02c: 0x92031540  lbu         $v1, 0x1540($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28c02cu));
label_28c030:
    // 0x28c030: 0x2c62001b  sltiu       $v0, $v1, 0x1B
    ctx->pc = 0x28c030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x28c034: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x28c034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28c038: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x28c034) {
            ctx->pc = 0x28C054u;
            goto label_28c054;
        }
    }
    ctx->pc = 0x28C03Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28c03c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x28c040: 0x24429530  addiu       $v0, $v0, -0x6AD0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294939952)))));
        // 0x28c044: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x28c048: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28C048u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28c04c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28C054u: goto label_28c054;
            case 0x28C06Cu: goto label_28c06c;
            case 0x28C084u: goto label_28c084;
            case 0x28C09Cu: goto label_28c09c;
            case 0x28C0B4u: goto label_28c0b4;
            case 0x28C0CCu: goto label_28c0cc;
            case 0x28C0E4u: goto label_28c0e4;
            case 0x28C0FCu: goto label_28c0fc;
            case 0x28C114u: goto label_28c114;
            case 0x28C12Cu: goto label_28c12c;
            case 0x28C144u: goto label_28c144;
            case 0x28C15Cu: goto label_28c15c;
            case 0x28C174u: goto label_28c174;
            case 0x28C18Cu: goto label_28c18c;
            case 0x28C1A4u: goto label_28c1a4;
            case 0x28C1BCu: goto label_28c1bc;
            case 0x28C1D4u: goto label_28c1d4;
            case 0x28C1ECu: goto label_28c1ec;
            case 0x28C204u: goto label_28c204;
            case 0x28C21Cu: goto label_28c21c;
            case 0x28C234u: goto label_28c234;
            case 0x28C24Cu: goto label_28c24c;
            case 0x28C264u: goto label_28c264;
            case 0x28C27Cu: goto label_28c27c;
            case 0x28C294u: goto label_28c294;
            case 0x28C2ACu: goto label_28c2ac;
            case 0x28C2D8u: goto label_28c2d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C04Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x28C054u;
label_28c054:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c054: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C054u));
        // 0x28c058: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c05c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c060: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c064: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x28c064u;
    {
        const bool branch_taken_0x28c064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C064u;
        // 0x28c068: 0x8c450080  lw          $a1, 0x80($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 128), 0x28c068u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c064) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C06Cu;
label_28c06c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c06c: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C06Cu));
        // 0x28c070: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c074: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c078: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c07c: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x28c07cu;
    {
        const bool branch_taken_0x28c07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C07Cu;
        // 0x28c080: 0x8c450084  lw          $a1, 0x84($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 132), 0x28c080u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c07c) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C084u;
label_28c084:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c084: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C084u));
        // 0x28c088: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c08c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c090: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c094: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x28c094u;
    {
        const bool branch_taken_0x28c094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C094u;
        // 0x28c098: 0x8c450088  lw          $a1, 0x88($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 136), 0x28c098u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c094) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C09Cu;
label_28c09c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c09c: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C09Cu));
        // 0x28c0a0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c0a4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c0a8: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c0ac: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x28c0acu;
    {
        const bool branch_taken_0x28c0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C0ACu;
        // 0x28c0b0: 0x8c45008c  lw          $a1, 0x8C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 140), 0x28c0b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c0ac) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C0B4u;
label_28c0b4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c0b4: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C0B4u));
        // 0x28c0b8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c0bc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c0c0: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c0c4: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x28c0c4u;
    {
        const bool branch_taken_0x28c0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C0C4u;
        // 0x28c0c8: 0x8c450090  lw          $a1, 0x90($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 144), 0x28c0c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c0c4) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C0CCu;
label_28c0cc:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c0cc: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C0CCu));
        // 0x28c0d0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c0d4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c0d8: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c0dc: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x28c0dcu;
    {
        const bool branch_taken_0x28c0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C0DCu;
        // 0x28c0e0: 0x8c450094  lw          $a1, 0x94($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 148), 0x28c0e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c0dc) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C0E4u;
label_28c0e4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c0e4: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C0E4u));
        // 0x28c0e8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c0ec: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c0f0: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c0f4: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x28c0f4u;
    {
        const bool branch_taken_0x28c0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C0F4u;
        // 0x28c0f8: 0x8c450098  lw          $a1, 0x98($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 152), 0x28c0f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c0f4) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C0FCu;
label_28c0fc:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c0fc: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C0FCu));
        // 0x28c100: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c104: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c108: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c10c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x28c10cu;
    {
        const bool branch_taken_0x28c10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C10Cu;
        // 0x28c110: 0x8c45009c  lw          $a1, 0x9C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 156), 0x28c110u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c10c) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C114u;
label_28c114:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c114: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C114u));
        // 0x28c118: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c11c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c120: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c124: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x28c124u;
    {
        const bool branch_taken_0x28c124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C124u;
        // 0x28c128: 0x8c4500a0  lw          $a1, 0xA0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 160), 0x28c128u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c124) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C12Cu;
label_28c12c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c12c: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C12Cu));
        // 0x28c130: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c134: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c138: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c13c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x28c13cu;
    {
        const bool branch_taken_0x28c13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C13Cu;
        // 0x28c140: 0x8c4500a4  lw          $a1, 0xA4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 164), 0x28c140u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c13c) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C144u;
label_28c144:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c144: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C144u));
        // 0x28c148: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c14c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c150: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c154: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x28c154u;
    {
        const bool branch_taken_0x28c154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C154u;
        // 0x28c158: 0x8c4500a8  lw          $a1, 0xA8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 168), 0x28c158u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c154) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C15Cu;
label_28c15c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c15c: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C15Cu));
        // 0x28c160: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c164: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c168: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c16c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x28c16cu;
    {
        const bool branch_taken_0x28c16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C16Cu;
        // 0x28c170: 0x8c4500ac  lw          $a1, 0xAC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 172), 0x28c170u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c16c) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C174u;
label_28c174:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c174: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C174u));
        // 0x28c178: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c17c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c180: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c184: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x28c184u;
    {
        const bool branch_taken_0x28c184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C184u;
        // 0x28c188: 0x8c4500b0  lw          $a1, 0xB0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 176), 0x28c188u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c184) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C18Cu;
label_28c18c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c18c: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C18Cu));
        // 0x28c190: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c194: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c198: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c19c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x28c19cu;
    {
        const bool branch_taken_0x28c19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C19Cu;
        // 0x28c1a0: 0x8c4500b4  lw          $a1, 0xB4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 180), 0x28c1a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c19c) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C1A4u;
label_28c1a4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c1a4: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C1A4u));
        // 0x28c1a8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c1ac: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c1b0: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c1b4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x28c1b4u;
    {
        const bool branch_taken_0x28c1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C1B4u;
        // 0x28c1b8: 0x8c4500b8  lw          $a1, 0xB8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 184), 0x28c1b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c1b4) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C1BCu;
label_28c1bc:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c1bc: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C1BCu));
        // 0x28c1c0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c1c4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c1c8: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c1cc: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x28c1ccu;
    {
        const bool branch_taken_0x28c1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C1CCu;
        // 0x28c1d0: 0x8c4500bc  lw          $a1, 0xBC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 188), 0x28c1d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c1cc) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C1D4u;
label_28c1d4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c1d4: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C1D4u));
        // 0x28c1d8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c1dc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c1e0: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c1e4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x28c1e4u;
    {
        const bool branch_taken_0x28c1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C1E4u;
        // 0x28c1e8: 0x8c4500c0  lw          $a1, 0xC0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 192), 0x28c1e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c1e4) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C1ECu;
label_28c1ec:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c1ec: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C1ECu));
        // 0x28c1f0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c1f4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c1f8: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c1fc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x28c1fcu;
    {
        const bool branch_taken_0x28c1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C1FCu;
        // 0x28c200: 0x8c4500c4  lw          $a1, 0xC4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 196), 0x28c200u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c1fc) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C204u;
label_28c204:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c204: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C204u));
        // 0x28c208: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c20c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c210: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c214: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x28c214u;
    {
        const bool branch_taken_0x28c214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C214u;
        // 0x28c218: 0x8c4500c8  lw          $a1, 0xC8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 200), 0x28c218u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c214) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C21Cu;
label_28c21c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c21c: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C21Cu));
        // 0x28c220: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c224: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c228: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c22c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x28c22cu;
    {
        const bool branch_taken_0x28c22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C22Cu;
        // 0x28c230: 0x8c4500cc  lw          $a1, 0xCC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 204), 0x28c230u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c22c) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C234u;
label_28c234:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c234: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C234u));
        // 0x28c238: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c23c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c240: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c244: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x28c244u;
    {
        const bool branch_taken_0x28c244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C244u;
        // 0x28c248: 0x8c4500d0  lw          $a1, 0xD0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 208), 0x28c248u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c244) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C24Cu;
label_28c24c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c24c: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C24Cu));
        // 0x28c250: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c254: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c258: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c25c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x28c25cu;
    {
        const bool branch_taken_0x28c25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C25Cu;
        // 0x28c260: 0x8c4500d4  lw          $a1, 0xD4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 212), 0x28c260u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c25c) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C264u;
label_28c264:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c264: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C264u));
        // 0x28c268: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c26c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c270: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c274: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x28c274u;
    {
        const bool branch_taken_0x28c274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C274u;
        // 0x28c278: 0x8c4500d8  lw          $a1, 0xD8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 216), 0x28c278u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c274) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C27Cu;
label_28c27c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c27c: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C27Cu));
        // 0x28c280: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c284: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c288: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c28c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x28c28cu;
    {
        const bool branch_taken_0x28c28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C28Cu;
        // 0x28c290: 0x8c4500dc  lw          $a1, 0xDC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 220), 0x28c290u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c28c) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C294u;
label_28c294:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c294: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C294u));
        // 0x28c298: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c29c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c2a0: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28c2a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x28c2a4u;
    {
        const bool branch_taken_0x28c2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C2A4u;
        // 0x28c2a8: 0x8c4500e0  lw          $a1, 0xE0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 224), 0x28c2a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c2a4) {
            ctx->pc = 0x28C2C0u;
            goto label_28c2c0;
        }
    }
    ctx->pc = 0x28C2ACu;
label_28c2ac:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c2ac: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C2ACu)))));
        // 0x28c2b0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c2b4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c2b8: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c2bc: 0x8c4500e4  lw          $a1, 0xE4($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 228), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28C2BCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28c2c0:
    // 0x28c2c0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c2c4: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c2c8: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x28C2D0u);
    // 0x28c2cc: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x28c2d0u)) {
        return;
    }
label_28c2d0:
    // 0x28c2d0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x28c2d0u;
    {
        const bool branch_taken_0x28c2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C2D0u;
        // 0x28c2d4: 0x920202f6  lbu         $v0, 0x2F6($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x28c2d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c2d0) {
            ctx->pc = 0x28C300u;
            goto label_28c300;
        }
    }
    ctx->pc = 0x28C2D8u;
label_28c2d8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c2d8: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28C2D8u)))));
        // 0x28c2dc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c2e0: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c2e4: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c2e8: 0x8c4500e8  lw          $a1, 0xE8($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 232), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28C2E8u));
        // 0x28c2ec: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c2f0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28c2f4: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x28C2FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x28c2f8: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x28c2fcu)) {
        return;
    }
label_28c2fc:
    // 0x28c2fc: 0x920202f6  lbu         $v0, 0x2F6($s0)
    ctx->pc = 0x28c2fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x28c2fcu));
label_28c300:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x28c300: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x28c304: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28C304u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28c308:
    // 0x28c308: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x28C310u);
    // 0x28c30c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x28C308u, 0x28C310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_28c310:
    // 0x28c310: 0xc0528ac  jal         func_14A2B0
    SET_GPR_U32(ctx, 31, 0x28C318u);
    // 0x28c314: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcNullPart_0x14a2b0, 0x14a2b0u, 0x28c318u)) {
        return;
    }
label_28c318:
    // 0x28c318: 0xc0b6a6e  jal         func_2DA9B8
    SET_GPR_U32(ctx, 31, 0x28C320u);
    // 0x28c31c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Add_nullspeed_0x2da9b8, 0x2da9b8u, 0x28c320u)) {
        return;
    }
label_28c320:
    // 0x28c320: 0xc053ed2  jal         func_14FB48
    SET_GPR_U32(ctx, 31, 0x28C328u);
    // 0x28c324: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_SetSeqEffect_0x14fb48, 0x14fb48u, 0x28c328u)) {
        return;
    }
label_28c328:
    // 0x28c328: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x28C330u);
    // 0x28c32c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x28c330u)) {
        return;
    }
label_28c330:
    // 0x28c330: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c334: 0xc054a88  jal         func_152A20
    SET_GPR_U32(ctx, 31, 0x28C33Cu);
    // 0x28c338: 0x26040448  addiu       $a0, $s0, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1096));
    if (!runtime->callDirectStatic(rdram, ctx, &IK_InverseKinematics_0x152a20, 0x152a20u, 0x28c33cu)) {
        return;
    }
label_28c33c:
    // 0x28c33c: 0xc05280e  jal         func_14A038
    SET_GPR_U32(ctx, 31, 0x28C344u);
    // 0x28c340: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcWorldParts_0x14a038, 0x14a038u, 0x28c344u)) {
        return;
    }
label_28c344:
    // 0x28c344: 0xc0a33aa  jal         func_28CEA8
    SET_GPR_U32(ctx, 31, 0x28C34Cu);
    // 0x28c348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028CEA8_0x28cea8, 0x28cea8u, 0x28c34cu)) {
        return;
    }
label_28c34c:
    // 0x28c34c: 0xc0a35fa  jal         func_28D7E8
    SET_GPR_U32(ctx, 31, 0x28C354u);
    // 0x28c350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D7E8_0x28d7e8, 0x28d7e8u, 0x28c354u)) {
        return;
    }
label_28c354:
    // 0x28c354: 0xc0a32e4  jal         func_28CB90
    SET_GPR_U32(ctx, 31, 0x28C35Cu);
    // 0x28c358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028CB90_0x28cb90, 0x28cb90u, 0x28c35cu)) {
        return;
    }
    ctx->pc = 0x28C35Cu;
label_28c35c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28c35c: 0x8e0200f0  lw          $v0, 0xF0($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 240), ctx->pc = 0x28C35Cu));
        // 0x28c360: 0x26030490  addiu       $v1, $s0, 0x490
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1168));
    }
    // 0x28c364: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28c364u;
    {
        const bool branch_taken_0x28c364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28c364) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28C364u;
            // 0x28c368: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x28c368u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28C388u;
            goto label_28c388;
        }
    }
    ctx->pc = 0x28C36Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x28c36c: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x28C36Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28c370: 0xe6000490  swc1        $f0, 0x490($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1168), bits, ctx->f[0] = bb_f0; ctx->pc = 0x28C370u); }
        // 0x28c374: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x28C374u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28c378: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28C378u); }
        // 0x28c37c: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28C37Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28c380: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28C380u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_28c384:
    // 0x28c384: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x28c384u));
label_28c388:
    // 0x28c388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28c388u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x28c388u));
    // 0x28c38c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x28c390: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x28c394: 0x0  nop
    // NOP
    ctx->pc = 0x28c398u;
}
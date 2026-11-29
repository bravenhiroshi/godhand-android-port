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

// Function: func_0010CB10
// Address: 0x10cb10 - 0x10cc58
void func_0010CB10_0x10cb10(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010CB10_0x10cb10");
#endif

    if (__builtin_expect(ctx->pc != 0x10cb10u, 0)) {
        switch (ctx->pc) {
            case 0x10cb64u: goto label_10cb64;
            case 0x10cba4u: goto label_10cba4;
            case 0x10cbd0u: goto label_10cbd0;
            case 0x10cbf0u: goto label_10cbf0;
            case 0x10cc04u: goto label_10cc04;
            case 0x10cc28u: goto label_10cc28;
            case 0x10cc34u: goto label_10cc34;
            case 0x10cc40u: goto label_10cc40;
            default: break;
        }
    }

    ctx->pc = 0x10cb10u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x10cb10: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x10cb14: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10CB14u);
        // 0x10cb18: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10CB18u);
        // 0x10cb1c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10cb20: 0xe7b40020  swc1        $f20, 0x20($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10CB20u); }
        // 0x10cb24: 0x8602054a  lh          $v0, 0x54A($s0)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1354), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10CB24u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x10cb28: 0x5c400004  bgtzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10cb28u;
    {
        const bool branch_taken_0x10cb28 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x10cb28) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CB28u;
            // 0x10cb2c: 0x920302f6  lbu         $v1, 0x2F6($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x10cb2cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CB3Cu;
            goto label_10cb3c;
        }
    }
    ctx->pc = 0x10CB30u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x10cb30: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x10cb34: 0xa602054a  sh          $v0, 0x54A($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10CB34u);
        // 0x10cb38: 0x920302f6  lbu         $v1, 0x2F6($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10CB38u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_10cb3c:
    // 0x10cb3c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x10cb3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x10cb40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x10cb3c) {
            ctx->pc = 0x10CB54u;
            goto label_10cb54;
        }
    }
    ctx->pc = 0x10CB44u;
    // 0x10cb44: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x10cb44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x10cb48: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x10cb44) {
            ctx->pc = 0x10CBE0u;
            goto label_10cbe0;
        }
    }
    // 0x10cb4c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x10cb4cu;
    {
        const bool branch_taken_0x10cb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB4Cu;
        // 0x10cb50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x10cb50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb4c) {
            ctx->pc = 0x10CC44u;
            goto label_10cc44;
        }
    }
    ctx->pc = 0x10CB54u;
label_10cb54:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x10cb54: 0xa60005e0  sh          $zero, 0x5E0($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1504), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x10CB54u);
        // 0x10cb58: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x10cb5c: 0xc049396  jal         func_124E58
    SET_GPR_U32(ctx, 31, 0x10CB64u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CB5Cu;
    // 0x10cb60: 0xa60005e2  sh          $zero, 0x5E2($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1506), (uint16_t)GPR_U32(ctx, 0), 0x10cb60u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Fields_640_648_124E58_0x124e58, 0x124e58u, 0x10cb64u)) {
        return;
    }
    ctx->pc = 0x10CB64u;
label_10cb64:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x10cb64: 0x8e080304  lw          $t0, 0x304($s0)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x10CB64u)))));
        // 0x10cb68: 0x8e0406a0  lw          $a0, 0x6A0($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1696), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x10CB68u));
        // 0x10cb6c: 0x8d02007c  lw          $v0, 0x7C($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 124), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x10CB6Cu)))));
        // 0x10cb70: 0x8d030080  lw          $v1, 0x80($t0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x10CB70u));
        // 0x10cb74: 0x482821  addu        $a1, $v0, $t0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r8)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x10cb78: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x10cb78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x10cb7c: 0x683021  addu        $a2, $v1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
        if (branch_taken_0x10cb78) {
            ctx->pc = 0x10CBB8u;
            goto label_10cbb8;
        }
    }
    ctx->pc = 0x10CB80u;
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x10cb80: 0x8d05039c  lw          $a1, 0x39C($t0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 924), ctx->pc = 0x10CB80u)))));
        // 0x10cb84: 0x24070005  addiu       $a3, $zero, 0x5
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x10cb88: 0x8d0603a0  lw          $a2, 0x3A0($t0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 928), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x10CB88u)))));
        // 0x10cb8c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10cb90: 0xa82821  addu        $a1, $a1, $t0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r8))))));
        // 0x10cb94: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x10cb98: 0xc83021  addu        $a2, $a2, $t0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r8))))));
        // 0x10cb9c: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x10CBA4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x10cba0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x10cba4u)) {
        return;
    }
    ctx->pc = 0x10CBA4u;
label_10cba4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x10cba4: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x10CBA4u)))));
        // 0x10cba8: 0x8c4303a4  lw          $v1, 0x3A4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 932), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10CBA8u)))));
        // 0x10cbac: 0x8c4403a8  lw          $a0, 0x3A8($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 936), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10CBACu)))));
        // 0x10cbb0: 0x622821  addu        $a1, $v1, $v0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        // 0x10cbb4: 0x823021  addu        $a2, $a0, $v0
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_10cbb8:
    // 0x10cbb8: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10cbbc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cbc0: 0x24070005  addiu       $a3, $zero, 0x5
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x10cbc4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cbc8: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x10CBD0u);
    // 0x10cbcc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x10cbd0u)) {
        return;
    }
    ctx->pc = 0x10CBD0u;
label_10cbd0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x10cbd0: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x10CBD0u))));
        // 0x10cbd4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x10cbd8: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10CBD8u);
        // 0x10cbdc: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_10cbe0:
    // 0x10cbe0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cbe4: 0xc440d488  lwc1        $f0, -0x2B78($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4294956168), 0x10cbe4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10cbe8: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x10CBF0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CBE8u;
    // 0x10cbec: 0xe60015f0  swc1        $f0, 0x15F0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5616), bits, 0x10cbecu); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x10CBE8u, 0x10CBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CBF0u;
label_10cbf0:
    // 0x10cbf0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x10cbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10cbf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10cbf0) {
            ctx->pc = 0x10CC14u;
            goto label_10cc14;
        }
    }
    // 0x10cbf8: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10cbfc: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x10CC04u);
    // 0x10cc00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x10cc04u)) {
        return;
    }
    ctx->pc = 0x10CC04u;
label_10cc04:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x10cc04: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x10CC04u);
        // 0x10cc08: 0xa20002f5  sb          $zero, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x10CC08u);
        // 0x10cc0c: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x10CC0Cu);
        // 0x10cc10: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x10CC10u);
    }
label_10cc14:
    {
        uint64_t bb_r1 = 0;
        // 0x10cc14: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x10cc18: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x10cc1c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10cc20: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x10CC28u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x10cc24: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x10CC20u, 0x10CC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10cc28:
    // 0x10cc28: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cc2c: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x10CC34u);
    // 0x10cc30: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x10CC2Cu, 0x10CC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10cc34:
    // 0x10cc34: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cc38: 0xc048e4e  jal         func_123938
    SET_GPR_U32(ctx, 31, 0x10CC40u);
    // 0x10cc3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123938_0x123938, 0x123938u, 0x10cc40u)) {
        return;
    }
label_10cc40:
    // 0x10cc40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x10cc40u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x10cc40u));
label_10cc44:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x10cc44: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x10CC44u));
        // 0x10cc48: 0xc7b40020  lwc1        $f20, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x10CC48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x10cc4c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x10cc50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x10cc54: 0x0  nop
    // NOP
    ctx->pc = 0x10cc58u;
}
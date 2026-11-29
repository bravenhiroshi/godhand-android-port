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

// Function: func_0023D410
// Address: 0x23d410 - 0x23d568
void func_0023D410_0x23d410(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D410_0x23d410");
#endif

    if (__builtin_expect(ctx->pc != 0x23d410u, 0)) {
        switch (ctx->pc) {
            case 0x23d4c0u: goto label_23d4c0;
            case 0x23d4e0u: goto label_23d4e0;
            case 0x23d4f4u: goto label_23d4f4;
            case 0x23d520u: goto label_23d520;
            case 0x23d52cu: goto label_23d52c;
            default: break;
        }
    }

    ctx->pc = 0x23d410u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x23d410: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x23d414: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x23D414u);
        // 0x23d418: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x23D418u);
        // 0x23d41c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x23d420: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x23D420u);
        // 0x23d424: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x23D424u);
        // 0x23d428: 0xe7b40040  swc1        $f20, 0x40($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x23D428u); }
        // 0x23d42c: 0x920302f6  lbu         $v1, 0x2F6($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x23D42Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x23d430: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x23d430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x23d434: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x23d430) {
            ctx->pc = 0x23D448u;
            goto label_23d448;
        }
    }
    ctx->pc = 0x23D438u;
    // 0x23d438: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x23d438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23d438) {
            ctx->pc = 0x23D4ECu;
            goto label_23d4ec;
        }
    }
    // 0x23d440: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x23d440u;
    {
        const bool branch_taken_0x23d440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D440u;
        // 0x23d444: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x23d444u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d440) {
            ctx->pc = 0x23D530u;
            goto label_23d530;
        }
    }
    ctx->pc = 0x23D448u;
label_23d448:
    {
        uint64_t bb_r3 = 0;
        // 0x23d448: 0x8e030564  lw          $v1, 0x564($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1380), ctx->pc = 0x23D448u)))));
        // 0x23d44c: 0x28620248  slti        $v0, $v1, 0x248
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)584) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x23d450: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x23d450u;
    {
        const bool branch_taken_0x23d450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D450u;
        // 0x23d454: 0xa2001864  sb          $zero, 0x1864($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x23d454u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d450) {
            ctx->pc = 0x23D480u;
            goto label_23d480;
        }
    }
    // 0x23d458: 0x28620245  slti        $v0, $v1, 0x245
    ctx->pc = 0x23d458u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)581) ? 1 : 0);
    // 0x23d45c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x23d45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x23d460: 0x2862020a  slti        $v0, $v1, 0x20A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)522) ? 1 : 0);
        if (branch_taken_0x23d45c) {
            ctx->pc = 0x23D4A4u;
            goto label_23d4a4;
        }
    }
    // 0x23d464: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x23d464u;
    {
        const bool branch_taken_0x23d464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d464) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D464u;
            // 0x23d468: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x23d468u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D4A8u;
            goto label_23d4a8;
        }
    }
    // 0x23d46c: 0x2862020f  slti        $v0, $v1, 0x20F
    ctx->pc = 0x23d46cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)527) ? 1 : 0);
    // 0x23d470: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x23d470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d470) {
            // 0x23d474: 0x24020218  addiu       $v0, $zero, 0x218 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
            ctx->pc = 0x23D4A4u;
            goto label_23d4a4;
        }
    }
    // 0x23d478: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x23d478u;
    {
        const bool branch_taken_0x23d478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D478u;
        // 0x23d47c: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x23d47cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d478) {
            ctx->pc = 0x23D4A8u;
            goto label_23d4a8;
        }
    }
label_23d480:
    // 0x23d480: 0x2862024f  slti        $v0, $v1, 0x24F
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)591) ? 1 : 0);
    // 0x23d484: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x23d484u;
    {
        const bool branch_taken_0x23d484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d484) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D484u;
            // 0x23d488: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x23d488u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D4A8u;
            goto label_23d4a8;
        }
    }
    // 0x23d48c: 0x28620252  slti        $v0, $v1, 0x252
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)594) ? 1 : 0);
    // 0x23d490: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x23d490u;
    {
        const bool branch_taken_0x23d490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d490) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D490u;
            // 0x23d494: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x23d494u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D4A8u;
            goto label_23d4a8;
        }
    }
    // 0x23d498: 0x2862027a  slti        $v0, $v1, 0x27A
    ctx->pc = 0x23d498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)634) ? 1 : 0);
    // 0x23d49c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x23d49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d49c) {
            // 0x23d4a0: 0x28620278  slti        $v0, $v1, 0x278 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)632) ? 1 : 0);
            ctx->pc = 0x23D4A4u;
            goto label_23d4a4;
        }
    }
label_23d4a4:
    // 0x23d4a4: 0x8e020304  lw          $v0, 0x304($s0)
    ctx->pc = 0x23d4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x23d4a4u));
label_23d4a8:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x23d4a8: 0x8c430c4c  lw          $v1, 0xC4C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3148), ctx->pc = 0x23D4A8u)))));
        // 0x23d4ac: 0x8c440c50  lw          $a0, 0xC50($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3152), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x23D4ACu)))));
        // 0x23d4b0: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        // 0x23d4b4: 0x828821  addu        $s1, $a0, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2)));
        // 0x23d4b8: 0xc09d91a  jal         func_276468
        SET_GPR_U32(ctx, 31, 0x23D4C0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x23d4bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x23d4c0u)) {
        return;
    }
label_23d4c0:
    // 0x23d4c0: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x23d4c4: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23d4c8: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d4cc: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d4d0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d4d4: 0x2407000a  addiu       $a3, $zero, 0xA
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23d4d8: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x23D4E0u);
    // 0x23d4dc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x23d4e0u)) {
        return;
    }
    ctx->pc = 0x23D4E0u;
label_23d4e0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x23d4e0: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x23D4E0u))));
        // 0x23d4e4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x23d4e8: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23D4E8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_23d4ec:
    // 0x23d4ec: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x23D4F4u);
    // 0x23d4f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x23D4ECu, 0x23D4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D4F4u;
label_23d4f4:
    // 0x23d4f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x23d4f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x23d4f8: 0x2402006e  addiu       $v0, $zero, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        if (branch_taken_0x23d4f4) {
            ctx->pc = 0x23D50Cu;
            goto label_23d50c;
        }
    }
    ctx->pc = 0x23D4FCu;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x23d4fc: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x23D4FCu);
        // 0x23d500: 0xa20202f5  sb          $v0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x23D500u);
        // 0x23d504: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x23D504u);
        // 0x23d508: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x23D508u);
    }
label_23d50c:
    {
        uint64_t bb_r1 = 0;
        // 0x23d50c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x23d510: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x23d514: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x23d518: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x23D520u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x23d51c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x23D518u, 0x23D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_23d520:
    // 0x23d520: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x23d524: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x23D52Cu);
    // 0x23d528: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x23D524u, 0x23D52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_23d52c:
    // 0x23d52c: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x23d52cu));
label_23d530:
    // 0x23d530: 0x30420008  andi        $v0, $v0, 0x8
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x23d534: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x23d534u;
    {
        const bool branch_taken_0x23d534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d534) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D534u;
            // 0x23d538: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x23d538u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D54Cu;
            goto label_23d54c;
        }
    }
    ctx->pc = 0x23D53Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x23d53c: 0x8e0216d0  lw          $v0, 0x16D0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5840), ctx->pc = 0x23D53Cu)))));
        // 0x23d540: 0x34424000  ori         $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16384));
        // 0x23d544: 0xae0216d0  sw          $v0, 0x16D0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 5840), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23D544u);
        // 0x23d548: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x23D548u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_23d54c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x23d54c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x23D54Cu));
        // 0x23d550: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x23D550u));
        // 0x23d554: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x23D554u));
        // 0x23d558: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x23D558u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x23d55c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x23d560: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x23d564: 0x0  nop
    // NOP
    ctx->pc = 0x23d568u;
}
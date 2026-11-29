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

// Function: func_001410A8
// Address: 0x1410a8 - 0x1415e0
void func_001410A8_0x1410a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001410A8_0x1410a8");
#endif

    if (__builtin_expect(ctx->pc != 0x1410a8u, 0)) {
        switch (ctx->pc) {
            case 0x141138u: goto label_141138;
            case 0x141180u: goto label_141180;
            case 0x1411c4u: goto label_1411c4;
            case 0x141244u: goto label_141244;
            case 0x141248u: goto label_141248;
            case 0x141254u: goto label_141254;
            case 0x141270u: goto label_141270;
            case 0x141278u: goto label_141278;
            case 0x1412c4u: goto label_1412c4;
            case 0x141300u: goto label_141300;
            case 0x141358u: goto label_141358;
            case 0x141390u: goto label_141390;
            case 0x141418u: goto label_141418;
            case 0x141428u: goto label_141428;
            case 0x141434u: goto label_141434;
            case 0x141460u: goto label_141460;
            case 0x1414d4u: goto label_1414d4;
            case 0x1414e0u: goto label_1414e0;
            case 0x1414ecu: goto label_1414ec;
            case 0x141518u: goto label_141518;
            case 0x141548u: goto label_141548;
            case 0x141554u: goto label_141554;
            case 0x14155cu: goto label_14155c;
            case 0x141564u: goto label_141564;
            case 0x141568u: goto label_141568;
            case 0x141590u: goto label_141590;
            case 0x1415b8u: goto label_1415b8;
            default: break;
        }
    }

    ctx->pc = 0x1410a8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1410a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x1410ac: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1410b0: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1410B0u);
        // 0x1410b4: 0x7fb40040  sq          $s4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1410B4u);
        // 0x1410b8: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1410bc: 0x8c437a2c  lw          $v1, 0x7A2C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A2Cu));
        // 0x1410c0: 0x40a02d  daddu       $s4, $v0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1410c4: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1410C4u);
        // 0x1410c8: 0x24447a2c  addiu       $a0, $v0, 0x7A2C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31276)))));
        // 0x1410cc: 0x7fb20060  sq          $s2, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1410CCu);
        // 0x1410d0: 0x7fb30050  sq          $s3, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1410D0u);
        // 0x1410d4: 0x7fb50030  sq          $s5, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1410D4u);
        // 0x1410d8: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1410D8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1410dc: 0x4600136  bltz        $v1, . + 4 + (0x136 << 2)
    ctx->pc = 0x1410dcu;
    {
        const bool branch_taken_0x1410dc = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1410E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1410DCu;
        // 0x1410e0: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 144), bits, 0x1410e0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1410dc) {
            ctx->pc = 0x1415B8u;
            goto label_1415b8;
        }
    }
    ctx->pc = 0x1410E4u;
    {
        uint64_t bb_r2 = 0;
        // 0x1410e4: 0x8c82fff8  lw          $v0, -0x8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 4294967288), ctx->pc = 0x1410E4u)))));
        // 0x1410e8: 0x210fa  dsrl        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 3));
        // 0x1410ec: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1410f0: 0x1040010d  beqz        $v0, . + 4 + (0x10D << 2)
    {
        const bool branch_taken_0x1410f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1410f4: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x1410f0) {
            ctx->pc = 0x141528u;
            goto label_141528;
        }
    }
    ctx->pc = 0x1410F8u;
    {
        uint64_t bb_r2 = 0;
        // 0x1410f8: 0x8c820008  lw          $v0, 0x8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 8), ctx->pc = 0x1410F8u)))));
        // 0x1410fc: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x141100: 0x14400109  bnez        $v0, . + 4 + (0x109 << 2)
    {
        const bool branch_taken_0x141100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x141104: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x141100) {
            ctx->pc = 0x141528u;
            goto label_141528;
        }
    }
    ctx->pc = 0x141108u;
    {
        uint64_t bb_r3 = 0;
        // 0x141108: 0x922323bc  lbu         $v1, 0x23BC($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 9148), ctx->pc = 0x141108u))));
        // 0x14110c: 0x2c620015  sltiu       $v0, $v1, 0x15
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x141110: 0x10400129  beqz        $v0, . + 4 + (0x129 << 2)
    {
        const bool branch_taken_0x141110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x141114: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x141110) {
            ctx->pc = 0x1415B8u;
            goto label_1415b8;
        }
    }
    ctx->pc = 0x141118u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x141118: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x14111c: 0x2442e5b0  addiu       $v0, $v0, -0x1A50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294960560)))));
        // 0x141120: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x141124: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x141124u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x141128: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x141130u: goto label_141130;
            case 0x1411D8u: goto label_1411d8;
            case 0x1412CCu: goto label_1412cc;
            case 0x1413B8u: goto label_1413b8;
            case 0x141468u: goto label_141468;
            case 0x1415B8u: goto label_1415b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141128u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_141130:
    // 0x141130: 0xc04f500  jal         func_13D400
    SET_GPR_U32(ctx, 31, 0x141138u);
    // 0x141134: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0013D400_0x13d400, 0x13d400u, 0x141138u)) {
        return;
    }
    ctx->pc = 0x141138u;
label_141138:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x141138: 0x922323bc  lbu         $v1, 0x23BC($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 9148), ctx->pc = 0x141138u))));
        // 0x14113c: 0x24020096  addiu       $v0, $zero, 0x96
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 150)))));
        // 0x141140: 0xa62223be  sh          $v0, 0x23BE($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 9150), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x141140u);
        // 0x141144: 0x3c04003c  lui         $a0, 0x3C
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
        // 0x141148: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x14114c: 0xa22323bc  sb          $v1, 0x23BC($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 9148), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14114Cu);
        // 0x141150: 0x8c822f84  lw          $v0, 0x2F84($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C2F84u)))));
        // 0x141154: 0x90430014  lbu         $v1, 0x14($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x141154u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x141158: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x141158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x14115c: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x141158) {
            ctx->pc = 0x14118Cu;
            goto label_14118c;
        }
    }
    ctx->pc = 0x141160u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x141160: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x141164: 0x24847470  addiu       $a0, $a0, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29808)))));
        // 0x141168: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x14116c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x141170: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x141174: 0x3c09ff00  lui         $t1, 0xFF00
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
        // 0x141178: 0xc0c1c82  jal         func_307208
        SET_GPR_U32(ctx, 31, 0x141180u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x14117c: 0x240a001e  addiu       $t2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_start_0x307208, 0x307208u, 0x141180u)) {
        return;
    }
label_141180:
    // 0x141180: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x141180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x141184: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x141184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x141188: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x141184) {
            ctx->pc = 0x1411CCu;
            goto label_1411cc;
        }
    }
    ctx->pc = 0x14118Cu;
label_14118c:
    {
        uint64_t bb_r2 = 0;
        // 0x14118c: 0x3c030057  lui         $v1, 0x57
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
        // 0x141190: 0x9c628240  lwu         $v0, -0x7DC0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(FAST_READ32(0x568240u))));
        // 0x141194: 0x210fb  dsra        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 3));
        // 0x141198: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14119c: 0x10400106  beqz        $v0, . + 4 + (0x106 << 2)
    {
        const bool branch_taken_0x14119c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1411a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14119c) {
            ctx->pc = 0x1415B8u;
            goto label_1415b8;
        }
    }
    ctx->pc = 0x1411A4u;
    {
        uint64_t bb_r4 = 0;
        // 0x1411a4: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1411a8: 0x24847470  addiu       $a0, $a0, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29808)))));
        // 0x1411ac: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x1411b0: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1411b4: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1411b8: 0x3c09ff00  lui         $t1, 0xFF00
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
        // 0x1411bc: 0xc0c1c82  jal         func_307208
        SET_GPR_U32(ctx, 31, 0x1411C4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1411c0: 0x240a001e  addiu       $t2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_start_0x307208, 0x307208u, 0x1411c4u)) {
        return;
    }
label_1411c4:
    // 0x1411c4: 0x2403001e  addiu       $v1, $zero, 0x1E
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1411c8: 0x24020014  addiu       $v0, $zero, 0x14
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1411cc:
    // 0x1411cc: 0xa22223bc  sb          $v0, 0x23BC($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 9148), (uint8_t)GPR_U32(ctx, 2), 0x1411ccu);
    // 0x1411d0: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x1411d0u;
    {
        const bool branch_taken_0x1411d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1411D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1411D0u;
        // 0x1411d4: 0xa62323be  sh          $v1, 0x23BE($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 9150), (uint16_t)GPR_U32(ctx, 3), 0x1411d4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1411d0) {
            ctx->pc = 0x1415B8u;
            goto label_1415b8;
        }
    }
label_1411d8:
    // 0x1411d8: 0x862223be  lh          $v0, 0x23BE($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 9150), 0x1411d8u));
    // 0x1411dc: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1411dcu;
    {
        const bool branch_taken_0x1411dc = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1411E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1411DCu;
        // 0x1411e0: 0x962323be  lhu         $v1, 0x23BE($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 9150), 0x1411e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1411dc) {
            ctx->pc = 0x1411F0u;
            goto label_1411f0;
        }
    }
    // 0x1411e4: 0x2462ffff  addiu       $v0, $v1, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1411e8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1411e8u;
    {
        const bool branch_taken_0x1411e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1411ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1411E8u;
        // 0x1411ec: 0xa62223be  sh          $v0, 0x23BE($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 9150), (uint16_t)GPR_U32(ctx, 2), 0x1411ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1411e8) {
            ctx->pc = 0x141268u;
            goto label_141268;
        }
    }
    ctx->pc = 0x1411F0u;
label_1411f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x1411f0: 0x3c080074  lui         $t0, 0x74
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)116 << 16));
        // 0x1411f4: 0x3c038000  lui         $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x1411f8: 0x8d027a78  lw          $v0, 0x7A78($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x1411fc: 0x3c044000  lui         $a0, 0x4000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x141200: 0x3c052000  lui         $a1, 0x2000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x141204: 0x3c061000  lui         $a2, 0x1000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x141208: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x14120c: 0x3c070002  lui         $a3, 0x2
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x141210: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x141214: 0x3c030400  lui         $v1, 0x400
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x141218: 0x451025  or          $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r5));
        // 0x14121c: 0x3c04005f  lui         $a0, 0x5F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x141220: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r6));
        // 0x141224: 0x24848140  addiu       $a0, $a0, -0x7EC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294934848)))));
        // 0x141228: 0x471025  or          $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r7));
        // 0x14122c: 0x3c140060  lui         $s4, 0x60
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)96 << 16));
        // 0x141230: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x141234: 0x3c100001  lui         $s0, 0x1
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
        // 0x141238: 0xad027a78  sw          $v0, 0x7A78($t0)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x747A78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747A78u, _value); } while (0);
        // 0x14123c: 0xc0c6f62  jal         func_31BD88
        SET_GPR_U32(ctx, 31, 0x141244u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x141240: 0x3c120001  lui         $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &classPAD_WORK_Pad_act_all_stop_0x31bd88, 0x31bd88u, 0x141244u)) {
        return;
    }
label_141244:
    // 0x141244: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_141248:
    // 0x141248: 0x2684ee00  addiu       $a0, $s4, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962688));
    // 0x14124c: 0xc0b2f16  jal         func_2CBC58
    SET_GPR_U32(ctx, 31, 0x141254u);
    // 0x141250: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeFadeVoicesByKey_0x2cbc58, 0x2cbc58u, 0x141254u)) {
        return;
    }
    ctx->pc = 0x141254u;
label_141254:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x141254: 0x200102d  daddu       $v0, $s0, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x141258: 0x22c03  sra         $a1, $v0, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x14125c: 0x28a20034  slti        $v0, $a1, 0x34
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)52) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x141260: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x141260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x141264: 0x2128021  addu        $s0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        if (branch_taken_0x141260) {
            ctx->pc = 0x141248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141248;
        }
    }
label_141268:
    // 0x141268: 0xc04f550  jal         func_13D540
    SET_GPR_U32(ctx, 31, 0x141270u);
    // 0x14126c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0013D540_0x13d540, 0x13d540u, 0x141270u)) {
        return;
    }
label_141270:
    // 0x141270: 0xc04f6b8  jal         func_13DAE0
    SET_GPR_U32(ctx, 31, 0x141278u);
    // 0x141274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0013DAE0_0x13dae0, 0x13dae0u, 0x141278u)) {
        return;
    }
label_141278:
    // 0x141278: 0x96230092  lhu         $v1, 0x92($s1)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 146), 0x141278u));
    // 0x14127c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14127cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x141280: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x141280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x141284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x141280) {
            ctx->pc = 0x14128Cu;
            goto label_14128c;
        }
    }
    // 0x141288: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14128c:
    // 0x14128c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14128cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141290: 0x104000c9  beqz        $v0, . + 4 + (0xC9 << 2)
    {
        const bool branch_taken_0x141290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x141294: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x141290) {
            ctx->pc = 0x1415B8u;
            goto label_1415b8;
        }
    }
    ctx->pc = 0x141298u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x141298: 0x922223bc  lbu         $v0, 0x23BC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 9148), ctx->pc = 0x141298u))));
        // 0x14129c: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1412a0: 0x24847470  addiu       $a0, $a0, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29808)))));
        // 0x1412a4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1412a8: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x1412ac: 0xa22223bc  sb          $v0, 0x23BC($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 9148), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1412ACu);
        // 0x1412b0: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1412b4: 0x3c08ff00  lui         $t0, 0xFF00
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65280 << 16));
        // 0x1412b8: 0x3c09ff00  lui         $t1, 0xFF00
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
        // 0x1412bc: 0xc0c1c82  jal         func_307208
        SET_GPR_U32(ctx, 31, 0x1412C4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1412c0: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_start_0x307208, 0x307208u, 0x1412c4u)) {
        return;
    }
label_1412c4:
    // 0x1412c4: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x1412c4u;
    {
        const bool branch_taken_0x1412c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1412C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1412C4u;
        // 0x1412c8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1412c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1412c4) {
            ctx->pc = 0x1415BCu;
            goto label_1415bc;
        }
    }
    ctx->pc = 0x1412CCu;
label_1412cc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        // 0x1412cc: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1412d0: 0x3c06005d  lui         $a2, 0x5D
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)93 << 16)))));
        // 0x1412d4: 0x245374a0  addiu       $s3, $v0, 0x74A0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856));
        // 0x1412d8: 0x24c3ac90  addiu       $v1, $a2, -0x5370
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294945936));
        // 0x1412dc: 0x8e6505a4  lw          $a1, 0x5A4($s3)
        SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x747A44u));
        // 0x1412e0: 0x24020005  addiu       $v0, $zero, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x1412e4: 0xa0c2ac90  sb          $v0, -0x5370($a2)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x5CAC90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5CAC90u, _value); } while (0);
        // 0x1412e8: 0x27b00010  addiu       $s0, $sp, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), 16)))));
        // 0x1412ec: 0xa0600003  sb          $zero, 0x3($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5CAC93u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5CAC93u, _value); } while (0);
        // 0x1412f0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1412f4: 0xa0600001  sb          $zero, 0x1($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5CAC91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5CAC91u, _value); } while (0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1412f8: 0xc0afa60  jal         func_2BE980
    SET_GPR_U32(ctx, 31, 0x141300u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1412F8u;
    // 0x1412fc: 0xa0600002  sb          $zero, 0x2($v1) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0), 0x1412fcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BE980_0x2be980, 0x2be980u, 0x141300u)) {
        return;
    }
label_141300:
    // 0x141300: 0x92230090  lbu         $v1, 0x90($s1)
    ctx->pc = 0x141300u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 144), 0x141300u));
    // 0x141304: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x141304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x141308: 0x3c030400  lui         $v1, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
        if (branch_taken_0x141304) {
            ctx->pc = 0x14131Cu;
            goto label_14131c;
        }
    }
    ctx->pc = 0x14130Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x14130c: 0x8e620584  lw          $v0, 0x584($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 1412), ctx->pc = 0x14130Cu)))));
        // 0x141310: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x141314: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x141314u;
    {
        const bool branch_taken_0x141314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141314u;
        // 0x141318: 0xae620584  sw          $v0, 0x584($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 1412), GPR_U32(ctx, 2), 0x141318u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x141314) {
            ctx->pc = 0x141390u;
            goto label_141390;
        }
    }
    ctx->pc = 0x14131Cu;
label_14131c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x14131c: 0x3c040057  lui         $a0, 0x57
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        // 0x141320: 0x3c050400  lui         $a1, 0x400
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x141324: 0x8c839b70  lw          $v1, -0x6490($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x569B70u)))));
        // 0x141328: 0x8c620014  lw          $v0, 0x14($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x141328u)))));
        // 0x14132c: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x141330: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x141330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x141334: 0x267205c0  addiu       $s2, $s3, 0x5C0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1472));
        if (branch_taken_0x141330) {
            ctx->pc = 0x14137Cu;
            goto label_14137c;
        }
    }
    ctx->pc = 0x141338u;
    {
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x141338: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x141338u));
        // 0x14133c: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14133Cu);
        // 0x141340: 0xc67405d0  lwc1        $f20, 0x5D0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 1488), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x141340u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        // 0x141344: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x141348: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14134c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x141350: 0xc0afa66  jal         func_2BE998
        SET_GPR_U32(ctx, 31, 0x141358u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x141354: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cRoomJump_setNextPos_0x2be998, 0x2be998u, 0x141358u)) {
        return;
    }
label_141358:
    // 0x141358: 0x13b20006  beq         $sp, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x141358u;
    {
        const bool branch_taken_0x141358 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 18));
        ctx->pc = 0x14135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141358u;
        // 0x14135c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x14135cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x141358) {
            ctx->pc = 0x141374u;
            goto label_141374;
        }
    }
    ctx->pc = 0x141360u;
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x141360: 0xc7a20004  lwc1        $f2, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x141360u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x141364: 0xc7a10008  lwc1        $f1, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[2] = bb_f2; ctx->pc = 0x141364u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x141368: 0xe66005c0  swc1        $f0, 0x5C0($s3)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 1472), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x141368u); }
        // 0x14136c: 0xe6410008  swc1        $f1, 0x8($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14136Cu); }
        // 0x141370: 0xe6420004  swc1        $f2, 0x4($s2)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x141370u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_141374:
    // 0x141374: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x141374u;
    {
        const bool branch_taken_0x141374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141374u;
        // 0x141378: 0xe67405d0  swc1        $f20, 0x5D0($s3) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 1488), bits, 0x141378u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x141374) {
            ctx->pc = 0x141390u;
            goto label_141390;
        }
    }
label_14137c:
    // 0x14137c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141380: 0x24050020  addiu       $a1, $zero, 0x20
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x141384: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141388: 0xc0afa66  jal         func_2BE998
    SET_GPR_U32(ctx, 31, 0x141390u);
    // 0x14138c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cRoomJump_setNextPos_0x2be998, 0x2be998u, 0x141390u)) {
        return;
    }
    ctx->pc = 0x141390u;
label_141390:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x141390: 0x26847a2c  addiu       $a0, $s4, 0x7A2C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 31276)))));
        // 0x141394: 0x2405fff7  addiu       $a1, $zero, -0x9
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967287)))));
        // 0x141398: 0x8c82000c  lw          $v0, 0xC($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x141398u)))));
        // 0x14139c: 0x8c83fff8  lw          $v1, -0x8($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4294967288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x14139Cu)))));
        // 0x1413a0: 0x34420040  ori         $v0, $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)64));
        // 0x1413a4: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        // 0x1413a8: 0xac82000c  sw          $v0, 0xC($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1413A8u);
        // 0x1413ac: 0xac83fff8  sw          $v1, -0x8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4294967288), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1413ACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1413b0: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x1413b0u;
    {
        const bool branch_taken_0x1413b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1413B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1413B0u;
        // 0x1413b4: 0xa22023bc  sb          $zero, 0x23BC($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 9148), (uint8_t)GPR_U32(ctx, 0), 0x1413b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1413b0) {
            ctx->pc = 0x1415B8u;
            goto label_1415b8;
        }
    }
label_1413b8:
    // 0x1413b8: 0x862223be  lh          $v0, 0x23BE($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 9150), 0x1413b8u));
    // 0x1413bc: 0x1c40002d  bgtz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1413bcu;
    {
        const bool branch_taken_0x1413bc = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1413C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1413BCu;
        // 0x1413c0: 0x962323be  lhu         $v1, 0x23BE($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 9150), 0x1413c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1413bc) {
            ctx->pc = 0x141474u;
            goto label_141474;
        }
    }
    ctx->pc = 0x1413C4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x1413c4: 0x3c080074  lui         $t0, 0x74
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)116 << 16));
        // 0x1413c8: 0x3c038000  lui         $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x1413cc: 0x8d027a78  lw          $v0, 0x7A78($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x1413d0: 0x3c044000  lui         $a0, 0x4000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x1413d4: 0x3c052000  lui         $a1, 0x2000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x1413d8: 0x3c061000  lui         $a2, 0x1000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x1413dc: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x1413e0: 0x3c070002  lui         $a3, 0x2
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x1413e4: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x1413e8: 0x3c030400  lui         $v1, 0x400
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x1413ec: 0x451025  or          $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r5));
        // 0x1413f0: 0x3c04005f  lui         $a0, 0x5F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x1413f4: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r6));
        // 0x1413f8: 0x24848140  addiu       $a0, $a0, -0x7EC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294934848)))));
        // 0x1413fc: 0x471025  or          $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r7));
        // 0x141400: 0x3c15003c  lui         $s5, 0x3C
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)60 << 16));
        // 0x141404: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x141408: 0x3c140060  lui         $s4, 0x60
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)96 << 16));
        // 0x14140c: 0xad027a78  sw          $v0, 0x7A78($t0)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x747A78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747A78u, _value); } while (0);
        // 0x141410: 0xc0c6f62  jal         func_31BD88
        SET_GPR_U32(ctx, 31, 0x141418u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x141414: 0x3c130074  lui         $s3, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)116 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &classPAD_WORK_Pad_act_all_stop_0x31bd88, 0x31bd88u, 0x141418u)) {
        return;
    }
label_141418:
    // 0x141418: 0x3c100001  lui         $s0, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x14141c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141420: 0x3c120001  lui         $s2, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x141424: 0x0  nop
    // NOP
label_141428:
    // 0x141428: 0x2684ee00  addiu       $a0, $s4, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962688));
    // 0x14142c: 0xc0b2f16  jal         func_2CBC58
    SET_GPR_U32(ctx, 31, 0x141434u);
    // 0x141430: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeFadeVoicesByKey_0x2cbc58, 0x2cbc58u, 0x141434u)) {
        return;
    }
    ctx->pc = 0x141434u;
label_141434:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x141434: 0x200102d  daddu       $v0, $s0, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x141438: 0x22c03  sra         $a1, $v0, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x14143c: 0x28a20034  slti        $v0, $a1, 0x34
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)52) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x141440: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x141440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x141444: 0x2128021  addu        $s0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        if (branch_taken_0x141440) {
            ctx->pc = 0x141428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141428;
        }
    }
    ctx->pc = 0x141448u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x141448: 0x8e627a24  lw          $v0, 0x7A24($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 31268), ctx->pc = 0x141448u)))));
        // 0x14144c: 0x2403fff7  addiu       $v1, $zero, -0x9
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967287)))));
        // 0x141450: 0x8ea42f84  lw          $a0, 0x2F84($s5)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 12164), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x141450u));
        // 0x141454: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x141458: 0xc0b121a  jal         func_2C4868
    SET_GPR_U32(ctx, 31, 0x141460u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141458u;
    // 0x14145c: 0xae627a24  sw          $v0, 0x7A24($s3) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 31268), GPR_U32(ctx, 2), 0x14145cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cScenario_endExtraGame_0x2c4868, 0x2c4868u, 0x141460u)) {
        return;
    }
label_141460:
    // 0x141460: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x141460u;
    {
        const bool branch_taken_0x141460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141460u;
        // 0x141464: 0x922223bc  lbu         $v0, 0x23BC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 9148), 0x141464u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141460) {
            ctx->pc = 0x14151Cu;
            goto label_14151c;
        }
    }
label_141468:
    // 0x141468: 0x862223be  lh          $v0, 0x23BE($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 9150), 0x141468u));
    // 0x14146c: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14146cu;
    {
        const bool branch_taken_0x14146c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x141470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14146Cu;
        // 0x141470: 0x962323be  lhu         $v1, 0x23BE($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 9150), 0x141470u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14146c) {
            ctx->pc = 0x141480u;
            goto label_141480;
        }
    }
label_141474:
    // 0x141474: 0x2462ffff  addiu       $v0, $v1, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x141478: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x141478u;
    {
        const bool branch_taken_0x141478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141478u;
        // 0x14147c: 0xa62223be  sh          $v0, 0x23BE($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 9150), (uint16_t)GPR_U32(ctx, 2), 0x14147cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x141478) {
            ctx->pc = 0x1415B8u;
            goto label_1415b8;
        }
    }
    ctx->pc = 0x141480u;
label_141480:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x141480: 0x3c080074  lui         $t0, 0x74
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)116 << 16));
        // 0x141484: 0x3c038000  lui         $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x141488: 0x8d027a78  lw          $v0, 0x7A78($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x14148c: 0x3c044000  lui         $a0, 0x4000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x141490: 0x3c052000  lui         $a1, 0x2000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x141494: 0x3c061000  lui         $a2, 0x1000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x141498: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x14149c: 0x3c070002  lui         $a3, 0x2
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x1414a0: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x1414a4: 0x3c030400  lui         $v1, 0x400
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x1414a8: 0x451025  or          $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r5));
        // 0x1414ac: 0x3c04005f  lui         $a0, 0x5F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x1414b0: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r6));
        // 0x1414b4: 0x24848140  addiu       $a0, $a0, -0x7EC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294934848)))));
        // 0x1414b8: 0x471025  or          $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r7));
        // 0x1414bc: 0x3c15003c  lui         $s5, 0x3C
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)60 << 16));
        // 0x1414c0: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x1414c4: 0x3c140060  lui         $s4, 0x60
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)96 << 16));
        // 0x1414c8: 0xad027a78  sw          $v0, 0x7A78($t0)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x747A78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747A78u, _value); } while (0);
        // 0x1414cc: 0xc0c6f62  jal         func_31BD88
        SET_GPR_U32(ctx, 31, 0x1414D4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1414d0: 0x3c130074  lui         $s3, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)116 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &classPAD_WORK_Pad_act_all_stop_0x31bd88, 0x31bd88u, 0x1414d4u)) {
        return;
    }
label_1414d4:
    // 0x1414d4: 0x3c100001  lui         $s0, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x1414d8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1414dc: 0x3c120001  lui         $s2, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
label_1414e0:
    // 0x1414e0: 0x2684ee00  addiu       $a0, $s4, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962688));
    // 0x1414e4: 0xc0b2f16  jal         func_2CBC58
    SET_GPR_U32(ctx, 31, 0x1414ECu);
    // 0x1414e8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeFadeVoicesByKey_0x2cbc58, 0x2cbc58u, 0x1414ecu)) {
        return;
    }
    ctx->pc = 0x1414ECu;
label_1414ec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x1414ec: 0x200102d  daddu       $v0, $s0, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1414f0: 0x22c03  sra         $a1, $v0, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x1414f4: 0x28a20034  slti        $v0, $a1, 0x34
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)52) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1414f8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x1414f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1414fc: 0x2128021  addu        $s0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        if (branch_taken_0x1414f8) {
            ctx->pc = 0x1414E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1414e0;
        }
    }
    ctx->pc = 0x141500u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x141500: 0x8e627a24  lw          $v0, 0x7A24($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 31268), ctx->pc = 0x141500u)))));
        // 0x141504: 0x2403fff7  addiu       $v1, $zero, -0x9
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967287)))));
        // 0x141508: 0x8ea42f84  lw          $a0, 0x2F84($s5)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 12164), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x141508u));
        // 0x14150c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x141510: 0xc0b12de  jal         func_2C4B78
    SET_GPR_U32(ctx, 31, 0x141518u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141510u;
    // 0x141514: 0xae627a24  sw          $v0, 0x7A24($s3) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 31268), GPR_U32(ctx, 2), 0x141514u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cScenario_endKurohukuBattle_0x2c4b78, 0x2c4b78u, 0x141518u)) {
        return;
    }
label_141518:
    // 0x141518: 0x922223bc  lbu         $v0, 0x23BC($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 9148), 0x141518u));
label_14151c:
    // 0x14151c: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x141520: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x141520u;
    {
        const bool branch_taken_0x141520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141520u;
        // 0x141524: 0xa22223bc  sb          $v0, 0x23BC($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 9148), (uint8_t)GPR_U32(ctx, 2), 0x141524u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x141520) {
            ctx->pc = 0x1415B8u;
            goto label_1415b8;
        }
    }
    ctx->pc = 0x141528u;
label_141528:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x141528: 0x3c040200  lui         $a0, 0x200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x14152c: 0x8c437a80  lw          $v1, 0x7A80($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 31360), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x14152Cu)))));
        // 0x141530: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        // 0x141534: 0x3102b  sltu        $v0, $zero, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x141538: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x141538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x14153c: 0x26241dc0  addiu       $a0, $s1, 0x1DC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 7616));
        if (branch_taken_0x141538) {
            ctx->pc = 0x1415A8u;
            goto label_1415a8;
        }
    }
    // 0x141540: 0xc04f3c8  jal         func_13CF20
    SET_GPR_U32(ctx, 31, 0x141548u);
    // 0x141544: 0x263223c0  addiu       $s2, $s1, 0x23C0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 9152));
    if (!runtime->callDirectStatic(rdram, ctx, &IdDrawObj_transIfShown_0x13cf20, 0x13cf20u, 0x141548u)) {
        return;
    }
label_141548:
    // 0x141548: 0x263022f4  addiu       $s0, $s1, 0x22F4
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8948));
    // 0x14154c: 0xc05018e  jal         func_140638
    SET_GPR_U32(ctx, 31, 0x141554u);
    // 0x141550: 0x26241e90  addiu       $a0, $s1, 0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 7824));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00140638_0x140638, 0x140638u, 0x141554u)) {
        return;
    }
label_141554:
    // 0x141554: 0xc04fae8  jal         func_13EBA0
    SET_GPR_U32(ctx, 31, 0x14155Cu);
    // 0x141558: 0x26242220  addiu       $a0, $s1, 0x2220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8736));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0013EBA0_0x13eba0, 0x13eba0u, 0x14155cu)) {
        return;
    }
label_14155c:
    // 0x14155c: 0xc051d18  jal         func_147460
    SET_GPR_U32(ctx, 31, 0x141564u);
    // 0x141560: 0x26241a20  addiu       $a0, $s1, 0x1A20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6688));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardIfStateActive_147460_0x147460, 0x147460u, 0x141564u)) {
        return;
    }
label_141564:
    // 0x141564: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x141564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x141564u));
label_141568:
    // 0x141568: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x141568 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x141568) {
            // 0x14156c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->pc = 0x141594u;
            goto label_141594;
        }
    }
    // 0x141570: 0x90a20078  lbu         $v0, 0x78($a1)
    ctx->pc = 0x141570u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 120), 0x141570u));
    // 0x141574: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x141574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x141574) {
            // 0x141578: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->pc = 0x141594u;
            goto label_141594;
        }
    }
    ctx->pc = 0x14157Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x14157c: 0x8ca20080  lw          $v0, 0x80($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 128), ctx->pc = 0x14157Cu)))));
        // 0x141580: 0x84440028  lh          $a0, 0x28($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x141580u));
        // 0x141584: 0x8c43002c  lw          $v1, 0x2C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x141584u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x141588: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x141590u);
        // 0x14158c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x141588u, 0x141590u, "JALR")) {
            return;
        }
    }
label_141590:
    // 0x141590: 0x2610000c  addiu       $s0, $s0, 0xC
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_141594:
    // 0x141594: 0x212102a  slt         $v0, $s0, $s2
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x141598: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x141598u;
    {
        const bool branch_taken_0x141598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x141598) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141598u;
            // 0x14159c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x14159cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141568;
        }
    }
    // 0x1415a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1415a0u;
    {
        const bool branch_taken_0x1415a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1415A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1415A0u;
        // 0x1415a4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1415a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1415a0) {
            ctx->pc = 0x1415BCu;
            goto label_1415bc;
        }
    }
label_1415a8:
    // 0x1415a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1415a8u;
    {
        const bool branch_taken_0x1415a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1415ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1415A8u;
        // 0x1415ac: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1415acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1415a8) {
            ctx->pc = 0x1415BCu;
            goto label_1415bc;
        }
    }
    // 0x1415b0: 0xc04fc82  jal         func_13F208
    SET_GPR_U32(ctx, 31, 0x1415B8u);
    // 0x1415b4: 0x26241520  addiu       $a0, $s1, 0x1520 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 5408));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardIdBaseTransIfValid_13F208_0x13f208, 0x13f208u, 0x1415b8u)) {
        return;
    }
label_1415b8:
    // 0x1415b8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1415b8u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1415b8u));
label_1415bc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1415bc: 0x7bb10070  lq          $s1, 0x70($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x1415BCu));
        // 0x1415c0: 0x7bb20060  lq          $s2, 0x60($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x1415C0u));
        // 0x1415c4: 0x7bb30050  lq          $s3, 0x50($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x1415C4u));
        // 0x1415c8: 0x7bb40040  lq          $s4, 0x40($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1415C8u));
        // 0x1415cc: 0x7bb50030  lq          $s5, 0x30($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1415CCu));
        // 0x1415d0: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1415D0u));
        // 0x1415d4: 0xc7b40090  lwc1        $f20, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x1415D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x1415d8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1415dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1415D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1415E0u;
}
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

// Function: func_001101A8
// Address: 0x1101a8 - 0x110b20
void func_001101A8_0x1101a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001101A8_0x1101a8");
#endif

    if (__builtin_expect(ctx->pc != 0x1101a8u, 0)) {
        switch (ctx->pc) {
            case 0x1101ccu: goto label_1101cc;
            case 0x110200u: goto label_110200;
            case 0x110210u: goto label_110210;
            case 0x11025cu: goto label_11025c;
            case 0x11028cu: goto label_11028c;
            case 0x11037cu: goto label_11037c;
            case 0x1103b4u: goto label_1103b4;
            case 0x1103ecu: goto label_1103ec;
            case 0x110424u: goto label_110424;
            case 0x11045cu: goto label_11045c;
            case 0x110494u: goto label_110494;
            case 0x1104ccu: goto label_1104cc;
            case 0x110504u: goto label_110504;
            case 0x11053cu: goto label_11053c;
            case 0x110574u: goto label_110574;
            case 0x1105a4u: goto label_1105a4;
            case 0x1105d4u: goto label_1105d4;
            case 0x110604u: goto label_110604;
            case 0x1106f0u: goto label_1106f0;
            case 0x110720u: goto label_110720;
            case 0x110758u: goto label_110758;
            case 0x110790u: goto label_110790;
            case 0x1107c8u: goto label_1107c8;
            case 0x110800u: goto label_110800;
            case 0x110830u: goto label_110830;
            case 0x11084cu: goto label_11084c;
            case 0x110878u: goto label_110878;
            case 0x1108a8u: goto label_1108a8;
            case 0x1108c4u: goto label_1108c4;
            case 0x1108f0u: goto label_1108f0;
            case 0x11090cu: goto label_11090c;
            case 0x110938u: goto label_110938;
            case 0x110954u: goto label_110954;
            case 0x110978u: goto label_110978;
            case 0x1109a4u: goto label_1109a4;
            case 0x1109c0u: goto label_1109c0;
            case 0x1109e4u: goto label_1109e4;
            case 0x110a00u: goto label_110a00;
            case 0x110a20u: goto label_110a20;
            case 0x110a58u: goto label_110a58;
            case 0x110a60u: goto label_110a60;
            case 0x110a9cu: goto label_110a9c;
            case 0x110aa8u: goto label_110aa8;
            case 0x110ae4u: goto label_110ae4;
            case 0x110af0u: goto label_110af0;
            case 0x110af8u: goto label_110af8;
            case 0x110b04u: goto label_110b04;
            default: break;
        }
    }

    ctx->pc = 0x1101a8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1101a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x1101ac: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1101b0: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1101B0u);
        // 0x1101b4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1101b8: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1101B8u);
        // 0x1101bc: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1101BCu);
        // 0x1101c0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1101C0u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1101c4: 0xc042cba  jal         func_10B2E8
    SET_GPR_U32(ctx, 31, 0x1101CCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1101C4u;
    // 0x1101c8: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x1101c8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0010B2E8_0x10b2e8, 0x10b2e8u, 0x1101ccu)) {
        return;
    }
label_1101cc:
    // 0x1101cc: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x1101ccu;
    {
        const bool branch_taken_0x1101cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1101cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1101CCu;
            // 0x1101d0: 0x922302f6  lbu         $v1, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x1101d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110260u;
            goto label_110260;
        }
    }
    // 0x1101d4: 0x8e220698  lw          $v0, 0x698($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x1101d4u));
    // 0x1101d8: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1101d8u;
    {
        const bool branch_taken_0x1101d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1101d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1101D8u;
            // 0x1101dc: 0x922302f6  lbu         $v1, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x1101dcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110260u;
            goto label_110260;
        }
    }
    // 0x1101e0: 0x922302f7  lbu         $v1, 0x2F7($s1)
    ctx->pc = 0x1101e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 759), 0x1101e0u));
    // 0x1101e4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1101e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1101e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1101e4) {
            ctx->pc = 0x1101F4u;
            goto label_1101f4;
        }
    }
    ctx->pc = 0x1101ECu;
    // 0x1101ec: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1101ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1101f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1101ec) {
            ctx->pc = 0x110208u;
            goto label_110208;
        }
    }
label_1101f4:
    // 0x1101f4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1101f8: 0xc04acb8  jal         func_12B2E0
    SET_GPR_U32(ctx, 31, 0x110200u);
    // 0x1101fc: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012B2E0_0x12b2e0, 0x12b2e0u, 0x110200u)) {
        return;
    }
label_110200:
    // 0x110200: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x110200u;
    {
        const bool branch_taken_0x110200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110200u;
        // 0x110204: 0x8e220698  lw          $v0, 0x698($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x110204u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110200) {
            ctx->pc = 0x110214u;
            goto label_110214;
        }
    }
label_110208:
    // 0x110208: 0xc04acb8  jal         func_12B2E0
    SET_GPR_U32(ctx, 31, 0x110210u);
    // 0x11020c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012B2E0_0x12b2e0, 0x12b2e0u, 0x110210u)) {
        return;
    }
label_110210:
    // 0x110210: 0x8e220698  lw          $v0, 0x698($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x110210u));
label_110214:
    // 0x110214: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x110214u;
    {
        const bool branch_taken_0x110214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110214) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110214u;
            // 0x110218: 0x922302f6  lbu         $v1, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x110218u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110260u;
            goto label_110260;
        }
    }
    ctx->pc = 0x11021Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x11021c: 0x944302fe  lhu         $v1, 0x2FE($v0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 766), ctx->pc = 0x11021Cu));
        // 0x110220: 0x24020363  addiu       $v0, $zero, 0x363
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 867)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x110224: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x110224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x110228: 0x240203b7  addiu       $v0, $zero, 0x3B7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 951));
        if (branch_taken_0x110224) {
            ctx->pc = 0x110234u;
            goto label_110234;
        }
    }
    // 0x11022c: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x11022cu;
    {
        const bool branch_taken_0x11022c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x11022c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11022Cu;
            // 0x110230: 0x922302f6  lbu         $v1, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x110230u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110260u;
            goto label_110260;
        }
    }
    ctx->pc = 0x110234u;
label_110234:
    {
        uint64_t bb_r4 = 0;
        // 0x110234: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x110238: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11023c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x110240: 0x24060137  addiu       $a2, $zero, 0x137
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 311));
        // 0x110244: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110248: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11024c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110250: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110254: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x11025Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x110258: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x11025cu)) {
        return;
    }
label_11025c:
    // 0x11025c: 0x922302f6  lbu         $v1, 0x2F6($s1)
    ctx->pc = 0x11025cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x11025cu));
label_110260:
    // 0x110260: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x110260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x110264: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x110260) {
            ctx->pc = 0x110278u;
            goto label_110278;
        }
    }
    // 0x110268: 0x506201f3  beql        $v1, $v0, . + 4 + (0x1F3 << 2)
    ctx->pc = 0x110268u;
    {
        const bool branch_taken_0x110268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x110268) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110268u;
            // 0x11026c: 0x8e220640  lw          $v0, 0x640($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x11026cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110A38u;
            goto label_110a38;
        }
    }
    ctx->pc = 0x110270u;
    // 0x110270: 0x1000021f  b           . + 4 + (0x21F << 2)
    {
        const bool branch_taken_0x110270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x110270) {
            ctx->pc = 0x110AF0u;
            goto label_110af0;
        }
    }
    ctx->pc = 0x110278u;
label_110278:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x110278: 0xa62005e0  sh          $zero, 0x5E0($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1504), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x110278u);
        // 0x11027c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x110280: 0xa62005e2  sh          $zero, 0x5E2($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1506), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x110280u);
        // 0x110284: 0xc049150  jal         func_124540
        SET_GPR_U32(ctx, 31, 0x11028Cu);
    }
    // 0x110288: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124540_0x124540, 0x124540u, 0x11028cu)) {
        return;
    }
label_11028c:
    // 0x11028c: 0x922302f7  lbu         $v1, 0x2F7($s1)
    ctx->pc = 0x11028cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 759), 0x11028cu));
    // 0x110290: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x110290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x110294: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x110290) {
            ctx->pc = 0x1102A0u;
            goto label_1102a0;
        }
    }
    // 0x110298: 0x506200df  beql        $v1, $v0, . + 4 + (0xDF << 2)
    ctx->pc = 0x110298u;
    {
        const bool branch_taken_0x110298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x110298) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110298u;
            // 0x11029c: 0xa2201684  sb          $zero, 0x1684($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 5764), (uint8_t)GPR_U32(ctx, 0), 0x11029cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110618u;
            goto label_110618;
        }
    }
    ctx->pc = 0x1102A0u;
label_1102a0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1102a0: 0xa2201684  sb          $zero, 0x1684($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5764), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1102A0u);
        // 0x1102a4: 0x8e220698  lw          $v0, 0x698($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1688), ctx->pc = 0x1102A4u)))));
        // 0x1102a8: 0x944402fe  lhu         $a0, 0x2FE($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 766), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1102A8u))));
        // 0x1102ac: 0x28830379  slti        $v1, $a0, 0x379
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)(int32_t)889) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1102b0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1102b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1102b4: 0x28820377  slti        $v0, $a0, 0x377 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)887) ? 1 : 0);
        if (branch_taken_0x1102b0) {
            ctx->pc = 0x1102D0u;
            goto label_1102d0;
        }
    }
    ctx->pc = 0x1102B8u;
    // 0x1102b8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x1102b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1102bc: 0x2402036d  addiu       $v0, $zero, 0x36D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 877));
        if (branch_taken_0x1102b8) {
            ctx->pc = 0x1102F8u;
            goto label_1102f8;
        }
    }
    // 0x1102c0: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1102c0u;
    {
        const bool branch_taken_0x1102c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1102C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102C0u;
        // 0x1102c4: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x1102c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1102c0) {
            ctx->pc = 0x11030Cu;
            goto label_11030c;
        }
    }
    // 0x1102c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1102c8u;
    {
        const bool branch_taken_0x1102c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1102CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102C8u;
        // 0x1102cc: 0x8c4403b4  lw          $a0, 0x3B4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 948), 0x1102ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1102c8) {
            ctx->pc = 0x1102ECu;
            goto label_1102ec;
        }
    }
label_1102d0:
    // 0x1102d0: 0x288203ac  slti        $v0, $a0, 0x3AC
    ctx->pc = 0x1102d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)940) ? 1 : 0);
    // 0x1102d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1102d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1102d8: 0x288203aa  slti        $v0, $a0, 0x3AA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)938) ? 1 : 0);
        if (branch_taken_0x1102d4) {
            ctx->pc = 0x1102E4u;
            goto label_1102e4;
        }
    }
    // 0x1102dc: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1102dcu;
    {
        const bool branch_taken_0x1102dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1102dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1102DCu;
            // 0x1102e0: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x1102e0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11030Cu;
            goto label_11030c;
        }
    }
    ctx->pc = 0x1102E4u;
label_1102e4:
    {
        uint64_t bb_r2 = 0;
        // 0x1102e4: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x1102E4u)))));
        // 0x1102e8: 0x8c4403b4  lw          $a0, 0x3B4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 948), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1102E8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1102ec:
    // 0x1102ec: 0x40382d  daddu       $a3, $v0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1102f0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1102f0u;
    {
        const bool branch_taken_0x1102f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1102F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102F0u;
        // 0x1102f4: 0x8c4303b8  lw          $v1, 0x3B8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 952), 0x1102f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1102f0) {
            ctx->pc = 0x110318u;
            goto label_110318;
        }
    }
    ctx->pc = 0x1102F8u;
label_1102f8:
    {
        uint64_t bb_r2 = 0;
        // 0x1102f8: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x1102F8u)))));
        // 0x1102fc: 0x8c44090c  lw          $a0, 0x90C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2316), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1102FCu));
        // 0x110300: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x110304: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x110304u;
    {
        const bool branch_taken_0x110304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110304u;
        // 0x110308: 0x8c430910  lw          $v1, 0x910($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2320), 0x110308u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110304) {
            ctx->pc = 0x110318u;
            goto label_110318;
        }
    }
    ctx->pc = 0x11030Cu;
label_11030c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x11030c: 0x8c440924  lw          $a0, 0x924($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2340), ctx->pc = 0x11030Cu));
        // 0x110310: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x110314: 0x8c430928  lw          $v1, 0x928($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2344), ctx->pc = 0x110314u));
    }
label_110318:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x110318: 0x829021  addu        $s2, $a0, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
        // 0x11031c: 0x628021  addu        $s0, $v1, $v0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x110320: 0x8e220698  lw          $v0, 0x698($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1688), ctx->pc = 0x110320u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x110324: 0x104001b6  beqz        $v0, . + 4 + (0x1B6 << 2)
    {
        const bool branch_taken_0x110324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110324) {
            ctx->pc = 0x110A00u;
            goto label_110a00;
        }
    }
    ctx->pc = 0x11032Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x11032c: 0x944202fe  lhu         $v0, 0x2FE($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 766), ctx->pc = 0x11032Cu))));
        // 0x110330: 0x2444fc9f  addiu       $a0, $v0, -0x361
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966431)))));
        // 0x110334: 0x2c830057  sltiu       $v1, $a0, 0x57
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)87) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x110338: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x110338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x11033c: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x110338) {
            ctx->pc = 0x110358u;
            goto label_110358;
        }
    }
    ctx->pc = 0x110340u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x110340: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x110344: 0x2442bde0  addiu       $v0, $v0, -0x4220
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294950368)))));
        // 0x110348: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x11034c: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x11034Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x110350: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x110358u: goto label_110358;
            case 0x110390u: goto label_110390;
            case 0x1103C8u: goto label_1103c8;
            case 0x110400u: goto label_110400;
            case 0x110438u: goto label_110438;
            case 0x110470u: goto label_110470;
            case 0x1104A8u: goto label_1104a8;
            case 0x1104E0u: goto label_1104e0;
            case 0x110518u: goto label_110518;
            case 0x110550u: goto label_110550;
            case 0x110588u: goto label_110588;
            case 0x1105B8u: goto label_1105b8;
            case 0x1105E8u: goto label_1105e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110350u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x110358u;
label_110358:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x110358: 0x8ce203b8  lw          $v0, 0x3B8($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 952), ctx->pc = 0x110358u)))));
        // 0x11035c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110360: 0x24050014  addiu       $a1, $zero, 0x14
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        // 0x110364: 0x2406001f  addiu       $a2, $zero, 0x1F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        // 0x110368: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x11036c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110370: 0x24070032  addiu       $a3, $zero, 0x32
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 50)))));
        // 0x110374: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x11037Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x110378: 0x24090111  addiu       $t1, $zero, 0x111 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x11037cu)) {
        return;
    }
label_11037c:
    // 0x11037c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110380: 0x24050014  addiu       $a1, $zero, 0x14
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x110384: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x110384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x110388: 0x1000014b  b           . + 4 + (0x14B << 2)
    {
        const bool branch_taken_0x110388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x11038c: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x110388) {
            ctx->pc = 0x1108B8u;
            goto label_1108b8;
        }
    }
    ctx->pc = 0x110390u;
label_110390:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x110390: 0x8ce203bc  lw          $v0, 0x3BC($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 956), ctx->pc = 0x110390u)))));
        // 0x110394: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110398: 0x2405000f  addiu       $a1, $zero, 0xF
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        // 0x11039c: 0x2406001f  addiu       $a2, $zero, 0x1F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        // 0x1103a0: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x1103a4: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1103a8: 0x24070032  addiu       $a3, $zero, 0x32
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 50)))));
        // 0x1103ac: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x1103B4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1103b0: 0x24090112  addiu       $t1, $zero, 0x112 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x1103b4u)) {
        return;
    }
label_1103b4:
    // 0x1103b4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103b8: 0x2405000f  addiu       $a1, $zero, 0xF
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1103bc: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x1103bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1103c0: 0x1000014f  b           . + 4 + (0x14F << 2)
    {
        const bool branch_taken_0x1103c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1103c4: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x1103c0) {
            ctx->pc = 0x110900u;
            goto label_110900;
        }
    }
    ctx->pc = 0x1103C8u;
label_1103c8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1103c8: 0x8ce203bc  lw          $v0, 0x3BC($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 956), ctx->pc = 0x1103C8u)))));
        // 0x1103cc: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1103d0: 0x2405001e  addiu       $a1, $zero, 0x1E
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        // 0x1103d4: 0x2406001f  addiu       $a2, $zero, 0x1F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        // 0x1103d8: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x1103dc: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1103e0: 0x24070032  addiu       $a3, $zero, 0x32
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 50)))));
        // 0x1103e4: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x1103ECu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1103e8: 0x24090112  addiu       $t1, $zero, 0x112 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x1103ecu)) {
        return;
    }
label_1103ec:
    // 0x1103ec: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103f0: 0x2405001e  addiu       $a1, $zero, 0x1E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1103f4: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x1103f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1103f8: 0x10000141  b           . + 4 + (0x141 << 2)
    {
        const bool branch_taken_0x1103f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1103fc: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x1103f8) {
            ctx->pc = 0x110900u;
            goto label_110900;
        }
    }
    ctx->pc = 0x110400u;
label_110400:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x110400: 0x8ce203bc  lw          $v0, 0x3BC($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 956), ctx->pc = 0x110400u)))));
        // 0x110404: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110408: 0x2405001e  addiu       $a1, $zero, 0x1E
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        // 0x11040c: 0x2406001f  addiu       $a2, $zero, 0x1F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        // 0x110410: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x110414: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110418: 0x24070032  addiu       $a3, $zero, 0x32
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 50)))));
        // 0x11041c: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x110424u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x110420: 0x24090112  addiu       $t1, $zero, 0x112 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x110424u)) {
        return;
    }
label_110424:
    // 0x110424: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110428: 0x2405001e  addiu       $a1, $zero, 0x1E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x11042c: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x11042cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x110430: 0x10000133  b           . + 4 + (0x133 << 2)
    {
        const bool branch_taken_0x110430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x110434: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x110430) {
            ctx->pc = 0x110900u;
            goto label_110900;
        }
    }
    ctx->pc = 0x110438u;
label_110438:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x110438: 0x8ce203b8  lw          $v0, 0x3B8($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 952), ctx->pc = 0x110438u)))));
        // 0x11043c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110440: 0x24050019  addiu       $a1, $zero, 0x19
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x110444: 0x2406001f  addiu       $a2, $zero, 0x1F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        // 0x110448: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x11044c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110450: 0x24070032  addiu       $a3, $zero, 0x32
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 50)))));
        // 0x110454: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x11045Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x110458: 0x2409011d  addiu       $t1, $zero, 0x11D (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x11045cu)) {
        return;
    }
label_11045c:
    // 0x11045c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110460: 0x24050019  addiu       $a1, $zero, 0x19
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x110464: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x110464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x110468: 0x10000137  b           . + 4 + (0x137 << 2)
    {
        const bool branch_taken_0x110468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x11046c: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x110468) {
            ctx->pc = 0x110948u;
            goto label_110948;
        }
    }
    ctx->pc = 0x110470u;
label_110470:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x110470: 0x8ce203b8  lw          $v0, 0x3B8($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 952), ctx->pc = 0x110470u)))));
        // 0x110474: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110478: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x11047c: 0x2406001f  addiu       $a2, $zero, 0x1F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        // 0x110480: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x110484: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110488: 0x24070032  addiu       $a3, $zero, 0x32
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 50)))));
        // 0x11048c: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x110494u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x110490: 0x240900ea  addiu       $t1, $zero, 0xEA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 234));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x110494u)) {
        return;
    }
label_110494:
    // 0x110494: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110498: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11049c: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x11049cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1104a0: 0x100000e7  b           . + 4 + (0xE7 << 2)
    {
        const bool branch_taken_0x1104a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1104a4: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x1104a0) {
            ctx->pc = 0x110840u;
            goto label_110840;
        }
    }
    ctx->pc = 0x1104A8u;
label_1104a8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1104a8: 0x8ce203b8  lw          $v0, 0x3B8($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 952), ctx->pc = 0x1104A8u)))));
        // 0x1104ac: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1104b0: 0x24050014  addiu       $a1, $zero, 0x14
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        // 0x1104b4: 0x2406001f  addiu       $a2, $zero, 0x1F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        // 0x1104b8: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x1104bc: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1104c0: 0x24070032  addiu       $a3, $zero, 0x32
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 50)))));
        // 0x1104c4: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x1104CCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1104c8: 0x2409011d  addiu       $t1, $zero, 0x11D (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x1104ccu)) {
        return;
    }
label_1104cc:
    // 0x1104cc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1104d0: 0x24050014  addiu       $a1, $zero, 0x14
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1104d4: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x1104d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1104d8: 0x1000011b  b           . + 4 + (0x11B << 2)
    {
        const bool branch_taken_0x1104d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1104dc: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x1104d8) {
            ctx->pc = 0x110948u;
            goto label_110948;
        }
    }
    ctx->pc = 0x1104E0u;
label_1104e0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1104e0: 0x8ce203b8  lw          $v0, 0x3B8($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 952), ctx->pc = 0x1104E0u)))));
        // 0x1104e4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1104e8: 0x2405001e  addiu       $a1, $zero, 0x1E
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        // 0x1104ec: 0x2406001f  addiu       $a2, $zero, 0x1F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        // 0x1104f0: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x1104f4: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1104f8: 0x24070032  addiu       $a3, $zero, 0x32
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 50)))));
        // 0x1104fc: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x110504u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x110500: 0x24090111  addiu       $t1, $zero, 0x111 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x110504u)) {
        return;
    }
label_110504:
    // 0x110504: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110508: 0x2405001e  addiu       $a1, $zero, 0x1E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x11050c: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x11050cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x110510: 0x100000e9  b           . + 4 + (0xE9 << 2)
    {
        const bool branch_taken_0x110510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x110514: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x110510) {
            ctx->pc = 0x1108B8u;
            goto label_1108b8;
        }
    }
    ctx->pc = 0x110518u;
label_110518:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x110518: 0x8ce203b8  lw          $v0, 0x3B8($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 952), ctx->pc = 0x110518u)))));
        // 0x11051c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110520: 0x2405001e  addiu       $a1, $zero, 0x1E
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        // 0x110524: 0x2406001f  addiu       $a2, $zero, 0x1F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        // 0x110528: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x11052c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110530: 0x24070034  addiu       $a3, $zero, 0x34
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 52)))));
        // 0x110534: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x11053Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x110538: 0x24090112  addiu       $t1, $zero, 0x112 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x11053cu)) {
        return;
    }
label_11053c:
    // 0x11053c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110540: 0x2405001e  addiu       $a1, $zero, 0x1E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x110544: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x110544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x110548: 0x100000ed  b           . + 4 + (0xED << 2)
    {
        const bool branch_taken_0x110548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x11054c: 0x24070034  addiu       $a3, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        if (branch_taken_0x110548) {
            ctx->pc = 0x110900u;
            goto label_110900;
        }
    }
    ctx->pc = 0x110550u;
label_110550:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x110550: 0x8ce203b8  lw          $v0, 0x3B8($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 952), ctx->pc = 0x110550u)))));
        // 0x110554: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110558: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x11055c: 0x2406001f  addiu       $a2, $zero, 0x1F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        // 0x110560: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x110564: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110568: 0x24070032  addiu       $a3, $zero, 0x32
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 50)))));
        // 0x11056c: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x110574u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x110570: 0x2409011d  addiu       $t1, $zero, 0x11D (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x110574u)) {
        return;
    }
label_110574:
    // 0x110574: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110578: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11057c: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x11057cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x110580: 0x100000f1  b           . + 4 + (0xF1 << 2)
    {
        const bool branch_taken_0x110580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x110584: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x110580) {
            ctx->pc = 0x110948u;
            goto label_110948;
        }
    }
label_110588:
    // 0x110588: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11058c: 0x24050032  addiu       $a1, $zero, 0x32
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x110590: 0x2406001f  addiu       $a2, $zero, 0x1F
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x110594: 0x24070032  addiu       $a3, $zero, 0x32
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x110598: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11059c: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x1105A4u);
    // 0x1105a0: 0x240900f0  addiu       $t1, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x1105a4u)) {
        return;
    }
label_1105a4:
    // 0x1105a4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1105a8: 0x24050032  addiu       $a1, $zero, 0x32
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1105ac: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x1105acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1105b0: 0x10000100  b           . + 4 + (0x100 << 2)
    {
        const bool branch_taken_0x1105b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1105b4: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x1105b0) {
            ctx->pc = 0x1109B4u;
            goto label_1109b4;
        }
    }
label_1105b8:
    // 0x1105b8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1105bc: 0x24050014  addiu       $a1, $zero, 0x14
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1105c0: 0x24060021  addiu       $a2, $zero, 0x21
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1105c4: 0x24070032  addiu       $a3, $zero, 0x32
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1105c8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1105cc: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x1105D4u);
    // 0x1105d0: 0x240900f0  addiu       $t1, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x1105d4u)) {
        return;
    }
label_1105d4:
    // 0x1105d4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1105d8: 0x24050014  addiu       $a1, $zero, 0x14
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1105dc: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x1105dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1105e0: 0x100000f4  b           . + 4 + (0xF4 << 2)
    {
        const bool branch_taken_0x1105e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1105e4: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x1105e0) {
            ctx->pc = 0x1109B4u;
            goto label_1109b4;
        }
    }
label_1105e8:
    // 0x1105e8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1105ec: 0x24050032  addiu       $a1, $zero, 0x32
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1105f0: 0x24060021  addiu       $a2, $zero, 0x21
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1105f4: 0x24070032  addiu       $a3, $zero, 0x32
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1105f8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1105fc: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x110604u);
    // 0x110600: 0x240900f0  addiu       $t1, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x110604u)) {
        return;
    }
label_110604:
    // 0x110604: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110608: 0x24050032  addiu       $a1, $zero, 0x32
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x11060c: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x11060cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x110610: 0x100000e8  b           . + 4 + (0xE8 << 2)
    {
        const bool branch_taken_0x110610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x110614: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x110610) {
            ctx->pc = 0x1109B4u;
            goto label_1109b4;
        }
    }
    ctx->pc = 0x110618u;
label_110618:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x110618: 0x8e220698  lw          $v0, 0x698($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1688), ctx->pc = 0x110618u)))));
        // 0x11061c: 0x944402fe  lhu         $a0, 0x2FE($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 766), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x11061Cu))));
        // 0x110620: 0x28830379  slti        $v1, $a0, 0x379
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)(int32_t)889) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x110624: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x110624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x110628: 0x28820377  slti        $v0, $a0, 0x377 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)887) ? 1 : 0);
        if (branch_taken_0x110624) {
            ctx->pc = 0x110644u;
            goto label_110644;
        }
    }
    ctx->pc = 0x11062Cu;
    // 0x11062c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x11062c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x110630: 0x2402036d  addiu       $v0, $zero, 0x36D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 877));
        if (branch_taken_0x11062c) {
            ctx->pc = 0x11066Cu;
            goto label_11066c;
        }
    }
    // 0x110634: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x110634u;
    {
        const bool branch_taken_0x110634 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x110638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110634u;
        // 0x110638: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x110638u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110634) {
            ctx->pc = 0x110680u;
            goto label_110680;
        }
    }
    // 0x11063c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x11063cu;
    {
        const bool branch_taken_0x11063c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11063Cu;
        // 0x110640: 0x8c4403c0  lw          $a0, 0x3C0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 960), 0x110640u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11063c) {
            ctx->pc = 0x110660u;
            goto label_110660;
        }
    }
label_110644:
    // 0x110644: 0x288203ac  slti        $v0, $a0, 0x3AC
    ctx->pc = 0x110644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)940) ? 1 : 0);
    // 0x110648: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x110648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x11064c: 0x288203aa  slti        $v0, $a0, 0x3AA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)938) ? 1 : 0);
        if (branch_taken_0x110648) {
            ctx->pc = 0x110658u;
            goto label_110658;
        }
    }
    // 0x110650: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x110650u;
    {
        const bool branch_taken_0x110650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110650) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110650u;
            // 0x110654: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x110654u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110680u;
            goto label_110680;
        }
    }
    ctx->pc = 0x110658u;
label_110658:
    {
        uint64_t bb_r2 = 0;
        // 0x110658: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x110658u)))));
        // 0x11065c: 0x8c4403c0  lw          $a0, 0x3C0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 960), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x11065Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_110660:
    // 0x110660: 0x40382d  daddu       $a3, $v0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110664: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x110664u;
    {
        const bool branch_taken_0x110664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110664u;
        // 0x110668: 0x8c4303c4  lw          $v1, 0x3C4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 964), 0x110668u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110664) {
            ctx->pc = 0x11068Cu;
            goto label_11068c;
        }
    }
    ctx->pc = 0x11066Cu;
label_11066c:
    {
        uint64_t bb_r2 = 0;
        // 0x11066c: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x11066Cu)))));
        // 0x110670: 0x8c440914  lw          $a0, 0x914($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2324), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x110670u));
        // 0x110674: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x110678: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x110678u;
    {
        const bool branch_taken_0x110678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110678u;
        // 0x11067c: 0x8c430918  lw          $v1, 0x918($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2328), 0x11067cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110678) {
            ctx->pc = 0x11068Cu;
            goto label_11068c;
        }
    }
    ctx->pc = 0x110680u;
label_110680:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x110680: 0x8c44092c  lw          $a0, 0x92C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2348), ctx->pc = 0x110680u));
        // 0x110684: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x110688: 0x8c430930  lw          $v1, 0x930($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2352), ctx->pc = 0x110688u));
    }
label_11068c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x11068c: 0x829021  addu        $s2, $a0, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
        // 0x110690: 0x628021  addu        $s0, $v1, $v0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x110694: 0x8e220698  lw          $v0, 0x698($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1688), ctx->pc = 0x110694u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x110698: 0x104000d9  beqz        $v0, . + 4 + (0xD9 << 2)
    {
        const bool branch_taken_0x110698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110698) {
            ctx->pc = 0x110A00u;
            goto label_110a00;
        }
    }
    ctx->pc = 0x1106A0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x1106a0: 0x944202fe  lhu         $v0, 0x2FE($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 766), ctx->pc = 0x1106A0u))));
        // 0x1106a4: 0x2444fc9f  addiu       $a0, $v0, -0x361
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966431)))));
        // 0x1106a8: 0x2c830057  sltiu       $v1, $a0, 0x57
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)87) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1106ac: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1106ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1106b0: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x1106ac) {
            ctx->pc = 0x1106CCu;
            goto label_1106cc;
        }
    }
    ctx->pc = 0x1106B4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1106b4: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x1106b8: 0x2442bf40  addiu       $v0, $v0, -0x40C0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294950720)))));
        // 0x1106bc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1106c0: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1106C0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1106c4: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1106CCu: goto label_1106cc;
            case 0x1106FCu: goto label_1106fc;
            case 0x110734u: goto label_110734;
            case 0x11076Cu: goto label_11076c;
            case 0x1107A4u: goto label_1107a4;
            case 0x1107DCu: goto label_1107dc;
            case 0x11080Cu: goto label_11080c;
            case 0x110854u: goto label_110854;
            case 0x110884u: goto label_110884;
            case 0x1108CCu: goto label_1108cc;
            case 0x110914u: goto label_110914;
            case 0x11095Cu: goto label_11095c;
            case 0x110988u: goto label_110988;
            case 0x1109C8u: goto label_1109c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1106C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1106CCu;
label_1106cc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1106cc: 0x8ce203c4  lw          $v0, 0x3C4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 964), ctx->pc = 0x1106CCu)))));
        // 0x1106d0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1106d4: 0x24050028  addiu       $a1, $zero, 0x28
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        // 0x1106d8: 0x24060020  addiu       $a2, $zero, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x1106dc: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x1106e0: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1106e4: 0x24070033  addiu       $a3, $zero, 0x33
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 51)))));
        // 0x1106e8: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x1106F0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1106ec: 0x24090111  addiu       $t1, $zero, 0x111 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x1106f0u)) {
        return;
    }
label_1106f0:
    // 0x1106f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1106f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1106f4: 0x1000006e  b           . + 4 + (0x6E << 2)
    {
        const bool branch_taken_0x1106f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1106f8: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        if (branch_taken_0x1106f4) {
            ctx->pc = 0x1108B0u;
            goto label_1108b0;
        }
    }
    ctx->pc = 0x1106FCu;
label_1106fc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1106fc: 0x8ce203c8  lw          $v0, 0x3C8($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 968), ctx->pc = 0x1106FCu)))));
        // 0x110700: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110704: 0x2405001e  addiu       $a1, $zero, 0x1E
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        // 0x110708: 0x24060020  addiu       $a2, $zero, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x11070c: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x110710: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110714: 0x24070033  addiu       $a3, $zero, 0x33
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 51)))));
        // 0x110718: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x110720u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x11071c: 0x24090112  addiu       $t1, $zero, 0x112 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x110720u)) {
        return;
    }
label_110720:
    // 0x110720: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110724: 0x2405001e  addiu       $a1, $zero, 0x1E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x110728: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x110728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11072c: 0x10000074  b           . + 4 + (0x74 << 2)
    {
        const bool branch_taken_0x11072c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x110730: 0x24070033  addiu       $a3, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        if (branch_taken_0x11072c) {
            ctx->pc = 0x110900u;
            goto label_110900;
        }
    }
    ctx->pc = 0x110734u;
label_110734:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x110734: 0x8ce203c8  lw          $v0, 0x3C8($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 968), ctx->pc = 0x110734u)))));
        // 0x110738: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11073c: 0x2405001e  addiu       $a1, $zero, 0x1E
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        // 0x110740: 0x24060020  addiu       $a2, $zero, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x110744: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x110748: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11074c: 0x24070033  addiu       $a3, $zero, 0x33
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 51)))));
        // 0x110750: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x110758u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x110754: 0x24090112  addiu       $t1, $zero, 0x112 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x110758u)) {
        return;
    }
label_110758:
    // 0x110758: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11075c: 0x2405001e  addiu       $a1, $zero, 0x1E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x110760: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x110760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x110764: 0x10000066  b           . + 4 + (0x66 << 2)
    {
        const bool branch_taken_0x110764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x110768: 0x24070033  addiu       $a3, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        if (branch_taken_0x110764) {
            ctx->pc = 0x110900u;
            goto label_110900;
        }
    }
    ctx->pc = 0x11076Cu;
label_11076c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x11076c: 0x8ce203c8  lw          $v0, 0x3C8($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 968), ctx->pc = 0x11076Cu)))));
        // 0x110770: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110774: 0x2405003c  addiu       $a1, $zero, 0x3C
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        // 0x110778: 0x24060020  addiu       $a2, $zero, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x11077c: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x110780: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110784: 0x24070033  addiu       $a3, $zero, 0x33
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 51)))));
        // 0x110788: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x110790u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x11078c: 0x24090112  addiu       $t1, $zero, 0x112 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x110790u)) {
        return;
    }
label_110790:
    // 0x110790: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110794: 0x2405003c  addiu       $a1, $zero, 0x3C
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x110798: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x110798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11079c: 0x10000058  b           . + 4 + (0x58 << 2)
    {
        const bool branch_taken_0x11079c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1107a0: 0x24070033  addiu       $a3, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        if (branch_taken_0x11079c) {
            ctx->pc = 0x110900u;
            goto label_110900;
        }
    }
    ctx->pc = 0x1107A4u;
label_1107a4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1107a4: 0x8ce203c8  lw          $v0, 0x3C8($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 968), ctx->pc = 0x1107A4u)))));
        // 0x1107a8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1107ac: 0x2405003c  addiu       $a1, $zero, 0x3C
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        // 0x1107b0: 0x24060020  addiu       $a2, $zero, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x1107b4: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x1107b8: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1107bc: 0x24070033  addiu       $a3, $zero, 0x33
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 51)))));
        // 0x1107c0: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x1107C8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1107c4: 0x24090112  addiu       $t1, $zero, 0x112 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x1107c8u)) {
        return;
    }
label_1107c8:
    // 0x1107c8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1107cc: 0x2405003c  addiu       $a1, $zero, 0x3C
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1107d0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1107d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1107d4: 0x1000004a  b           . + 4 + (0x4A << 2)
    {
        const bool branch_taken_0x1107d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1107d8: 0x24070033  addiu       $a3, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        if (branch_taken_0x1107d4) {
            ctx->pc = 0x110900u;
            goto label_110900;
        }
    }
    ctx->pc = 0x1107DCu;
label_1107dc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1107dc: 0x8ce203c4  lw          $v0, 0x3C4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 964), ctx->pc = 0x1107DCu)))));
        // 0x1107e0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1107e4: 0x24050032  addiu       $a1, $zero, 0x32
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        // 0x1107e8: 0x24060020  addiu       $a2, $zero, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x1107ec: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x1107f0: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1107f4: 0x24070033  addiu       $a3, $zero, 0x33
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 51)))));
        // 0x1107f8: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x110800u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1107fc: 0x2409011d  addiu       $t1, $zero, 0x11D (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x110800u)) {
        return;
    }
label_110800:
    // 0x110800: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x110800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110804: 0x1000004e  b           . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x110804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x110808: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x110804) {
            ctx->pc = 0x110940u;
            goto label_110940;
        }
    }
    ctx->pc = 0x11080Cu;
label_11080c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x11080c: 0x8ce203c4  lw          $v0, 0x3C4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 964), ctx->pc = 0x11080Cu)))));
        // 0x110810: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110814: 0x24050008  addiu       $a1, $zero, 0x8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x110818: 0x24060020  addiu       $a2, $zero, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x11081c: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x110820: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110824: 0x24070033  addiu       $a3, $zero, 0x33
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 51)))));
        // 0x110828: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x110830u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x11082c: 0x240900ea  addiu       $t1, $zero, 0xEA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 234));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x110830u)) {
        return;
    }
label_110830:
    // 0x110830: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110834: 0x24050008  addiu       $a1, $zero, 0x8
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x110838: 0x24060020  addiu       $a2, $zero, 0x20
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11083c: 0x24070033  addiu       $a3, $zero, 0x33
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_110840:
    // 0x110840: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110844: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x11084Cu);
    // 0x110848: 0x240900ea  addiu       $t1, $zero, 0xEA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 234));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x11084cu)) {
        return;
    }
    ctx->pc = 0x11084Cu;
label_11084c:
    // 0x11084c: 0x1000006c  b           . + 4 + (0x6C << 2)
    {
        const bool branch_taken_0x11084c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11084c) {
            ctx->pc = 0x110A00u;
            goto label_110a00;
        }
    }
    ctx->pc = 0x110854u;
label_110854:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x110854: 0x8ce203c4  lw          $v0, 0x3C4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 964), ctx->pc = 0x110854u)))));
        // 0x110858: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11085c: 0x24050028  addiu       $a1, $zero, 0x28
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        // 0x110860: 0x24060020  addiu       $a2, $zero, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x110864: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x110868: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11086c: 0x24070033  addiu       $a3, $zero, 0x33
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 51)))));
        // 0x110870: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x110878u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x110874: 0x2409011d  addiu       $t1, $zero, 0x11D (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x110878u)) {
        return;
    }
label_110878:
    // 0x110878: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x110878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11087c: 0x10000030  b           . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x11087c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x110880: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        if (branch_taken_0x11087c) {
            ctx->pc = 0x110940u;
            goto label_110940;
        }
    }
    ctx->pc = 0x110884u;
label_110884:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x110884: 0x8ce203c4  lw          $v0, 0x3C4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 964), ctx->pc = 0x110884u)))));
        // 0x110888: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11088c: 0x2405003c  addiu       $a1, $zero, 0x3C
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        // 0x110890: 0x24060020  addiu       $a2, $zero, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x110894: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x110898: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11089c: 0x24070033  addiu       $a3, $zero, 0x33
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 51)))));
        // 0x1108a0: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x1108A8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1108a4: 0x24090111  addiu       $t1, $zero, 0x111 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x1108a8u)) {
        return;
    }
label_1108a8:
    // 0x1108a8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1108ac: 0x2405003c  addiu       $a1, $zero, 0x3C
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_1108b0:
    // 0x1108b0: 0x24060020  addiu       $a2, $zero, 0x20
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1108b4: 0x24070033  addiu       $a3, $zero, 0x33
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_1108b8:
    // 0x1108b8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1108bc: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x1108C4u);
    // 0x1108c0: 0x24090111  addiu       $t1, $zero, 0x111 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x1108c4u)) {
        return;
    }
    ctx->pc = 0x1108C4u;
label_1108c4:
    // 0x1108c4: 0x1000004e  b           . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x1108c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1108c4) {
            ctx->pc = 0x110A00u;
            goto label_110a00;
        }
    }
    ctx->pc = 0x1108CCu;
label_1108cc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1108cc: 0x8ce203c4  lw          $v0, 0x3C4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 964), ctx->pc = 0x1108CCu)))));
        // 0x1108d0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1108d4: 0x2405003c  addiu       $a1, $zero, 0x3C
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        // 0x1108d8: 0x24060020  addiu       $a2, $zero, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x1108dc: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x1108e0: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1108e4: 0x24070035  addiu       $a3, $zero, 0x35
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 53)))));
        // 0x1108e8: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x1108F0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1108ec: 0x24090112  addiu       $t1, $zero, 0x112 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x1108f0u)) {
        return;
    }
label_1108f0:
    // 0x1108f0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1108f4: 0x2405003c  addiu       $a1, $zero, 0x3C
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1108f8: 0x24060020  addiu       $a2, $zero, 0x20
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1108fc: 0x24070035  addiu       $a3, $zero, 0x35
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
label_110900:
    // 0x110900: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110904: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x11090Cu);
    // 0x110908: 0x24090112  addiu       $t1, $zero, 0x112 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x11090cu)) {
        return;
    }
    ctx->pc = 0x11090Cu;
label_11090c:
    // 0x11090c: 0x1000003c  b           . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x11090c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11090c) {
            ctx->pc = 0x110A00u;
            goto label_110a00;
        }
    }
    ctx->pc = 0x110914u;
label_110914:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x110914: 0x8ce203c4  lw          $v0, 0x3C4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 964), ctx->pc = 0x110914u)))));
        // 0x110918: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11091c: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x110920: 0x24060020  addiu       $a2, $zero, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x110924: 0x478021  addu        $s0, $v0, $a3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x110928: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11092c: 0x24070033  addiu       $a3, $zero, 0x33
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 51)))));
        // 0x110930: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x110938u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x110934: 0x2409011d  addiu       $t1, $zero, 0x11D (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x110938u)) {
        return;
    }
label_110938:
    // 0x110938: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11093c: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_110940:
    // 0x110940: 0x24060020  addiu       $a2, $zero, 0x20
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x110944: 0x24070033  addiu       $a3, $zero, 0x33
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_110948:
    // 0x110948: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11094c: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x110954u);
    // 0x110950: 0x2409011d  addiu       $t1, $zero, 0x11D (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x110954u)) {
        return;
    }
    ctx->pc = 0x110954u;
label_110954:
    // 0x110954: 0x1000002a  b           . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x110954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x110954) {
            ctx->pc = 0x110A00u;
            goto label_110a00;
        }
    }
label_11095c:
    // 0x11095c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110960: 0x24050064  addiu       $a1, $zero, 0x64
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x110964: 0x24060020  addiu       $a2, $zero, 0x20
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x110968: 0x24070033  addiu       $a3, $zero, 0x33
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x11096c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110970: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x110978u);
    // 0x110974: 0x240900f0  addiu       $t1, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x110978u)) {
        return;
    }
label_110978:
    // 0x110978: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11097c: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x11097cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x110980: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x110980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x110984: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        if (branch_taken_0x110980) {
            ctx->pc = 0x1109B0u;
            goto label_1109b0;
        }
    }
label_110988:
    // 0x110988: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11098c: 0x24050028  addiu       $a1, $zero, 0x28
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x110990: 0x24060022  addiu       $a2, $zero, 0x22
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x110994: 0x24070033  addiu       $a3, $zero, 0x33
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x110998: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11099c: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x1109A4u);
    // 0x1109a0: 0x240900f0  addiu       $t1, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x1109a4u)) {
        return;
    }
label_1109a4:
    // 0x1109a4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1109a8: 0x24050028  addiu       $a1, $zero, 0x28
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1109ac: 0x24060022  addiu       $a2, $zero, 0x22
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_1109b0:
    // 0x1109b0: 0x24070033  addiu       $a3, $zero, 0x33
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_1109b4:
    // 0x1109b4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1109b8: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x1109C0u);
    // 0x1109bc: 0x240900f0  addiu       $t1, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x1109c0u)) {
        return;
    }
    ctx->pc = 0x1109C0u;
label_1109c0:
    // 0x1109c0: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x1109c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1109c0) {
            ctx->pc = 0x110A00u;
            goto label_110a00;
        }
    }
label_1109c8:
    // 0x1109c8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1109cc: 0x24050064  addiu       $a1, $zero, 0x64
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1109d0: 0x24060022  addiu       $a2, $zero, 0x22
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1109d4: 0x24070033  addiu       $a3, $zero, 0x33
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1109d8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1109dc: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x1109E4u);
    // 0x1109e0: 0x240900f0  addiu       $t1, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x1109e4u)) {
        return;
    }
label_1109e4:
    // 0x1109e4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1109e8: 0x24050064  addiu       $a1, $zero, 0x64
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1109ec: 0x24060022  addiu       $a2, $zero, 0x22
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1109f0: 0x24070033  addiu       $a3, $zero, 0x33
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1109f4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1109f8: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x110A00u);
    // 0x1109fc: 0x240900f0  addiu       $t1, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x110a00u)) {
        return;
    }
label_110a00:
    // 0x110a00: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x110a04: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110a08: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110a0c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110a10: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x110a14: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110a18: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x110A20u);
    // 0x110a1c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x110a20u)) {
        return;
    }
    ctx->pc = 0x110A20u;
label_110a20:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x110a20: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x110A20u))));
        // 0x110a24: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x110a28: 0xae2315b0  sw          $v1, 0x15B0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5552), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110A28u);
        // 0x110a2c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x110a30: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110A30u);
        // 0x110a34: 0x8e220640  lw          $v0, 0x640($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1600), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110A34u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_110a38:
    // 0x110a38: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x110a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x110a3c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x110a38) {
            ctx->pc = 0x110A44u;
            goto label_110a44;
        }
    }
    // 0x110a40: 0xa2220648  sb          $v0, 0x648($s1)
    ctx->pc = 0x110a40u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 2), 0x110a40u);
label_110a44:
    {
        uint64_t bb_r1 = 0;
        // 0x110a44: 0x3c013e49  lui         $at, 0x3E49
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15945 << 16)))));
        // 0x110a48: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x110a4c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x110a50: 0xc04939a  jal         func_124E68
        SET_GPR_U32(ctx, 31, 0x110A58u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x110a54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InvokeVirtualAtField214AndForward_124E68_0x124e68, 0x124e68u, 0x110a58u)) {
        return;
    }
label_110a58:
    // 0x110a58: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x110A60u);
    // 0x110a5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x110A58u, 0x110A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_110a60:
    // 0x110a60: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x110a60u;
    {
        const bool branch_taken_0x110a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110a60) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110A60u;
            // 0x110a64: 0x8e250640  lw          $a1, 0x640($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x110a64u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110A7Cu;
            goto label_110a7c;
        }
    }
    ctx->pc = 0x110A68u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x110a68: 0xa22002f4  sb          $zero, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x110A68u);
        // 0x110a6c: 0xa22002f5  sb          $zero, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x110A6Cu);
        // 0x110a70: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x110A70u);
        // 0x110a74: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x110A74u);
        // 0x110a78: 0x8e250640  lw          $a1, 0x640($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1600), ctx->pc = 0x110A78u));
    }
label_110a7c:
    // 0x110a7c: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x110a7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x110a7c) {
            ctx->pc = 0x110AD0u;
            goto label_110ad0;
        }
    }
    ctx->pc = 0x110A84u;
    {
        uint64_t bb_r3 = 0;
        // 0x110a84: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x110A84u)))));
        // 0x110a88: 0x8e3000f0  lw          $s0, 0xF0($s1)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110A88u));
        // 0x110a8c: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110A8Cu));
        // 0x110a90: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110A90u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x110a94: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x110A9Cu);
        // 0x110a98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x110A94u, 0x110A9Cu, "JALR")) {
            return;
        }
    }
label_110a9c:
    // 0x110a9c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110aa0: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x110AA8u);
    // 0x110aa4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x110aa8u)) {
        return;
    }
    ctx->pc = 0x110AA8u;
label_110aa8:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        // 0x110aa8: 0x3c013f9a  lui         $at, 0x3F9A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16282 << 16)))));
        // 0x110aac: 0x3421e148  ori         $at, $at, 0xE148
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)57672));
        // 0x110ab0: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x110ab4: 0x0  nop
        // NOP
        // 0x110ab8: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x110abc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x110ac0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x110ac0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x110ac0) {
            ctx->pc = 0x110AD0u;
            goto label_110ad0;
        }
    }
    ctx->pc = 0x110AC8u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x110ac8: 0xae200330  sw          $zero, 0x330($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 816), GPR_U32(ctx, 0), ctx->pc = 0x110AC8u);
        // 0x110acc: 0xae200338  sw          $zero, 0x338($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 824), GPR_U32(ctx, 0), ctx->pc = 0x110ACCu);
    }
label_110ad0:
    {
        uint64_t bb_r1 = 0;
        // 0x110ad0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x110ad4: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x110ad8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110adc: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x110AE4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x110ae0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x110ADCu, 0x110AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_110ae4:
    // 0x110ae4: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x110ae8: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x110AF0u);
    // 0x110aec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x110AE8u, 0x110AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_110af0:
    // 0x110af0: 0xc04290e  jal         func_10A438
    SET_GPR_U32(ctx, 31, 0x110AF8u);
    // 0x110af4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0010A438_0x10a438, 0x10a438u, 0x110af8u)) {
        return;
    }
label_110af8:
    // 0x110af8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110afc: 0xc048e4e  jal         func_123938
    SET_GPR_U32(ctx, 31, 0x110B04u);
    // 0x110b00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123938_0x123938, 0x123938u, 0x110b04u)) {
        return;
    }
    ctx->pc = 0x110B04u;
label_110b04:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x110b04: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x110B04u));
        // 0x110b08: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x110B08u));
        // 0x110b0c: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x110B0Cu));
        // 0x110b10: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x110B10u));
        // 0x110b14: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x110B14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x110b18: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x110b1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110B20u;
}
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

// Function: func_001B57E8
// Address: 0x1b57e8 - 0x1b5a58
void func_001B57E8_0x1b57e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B57E8_0x1b57e8");
#endif

    if (__builtin_expect(ctx->pc != 0x1b57e8u, 0)) {
        switch (ctx->pc) {
            case 0x1b5808u: goto label_1b5808;
            case 0x1b5814u: goto label_1b5814;
            case 0x1b5824u: goto label_1b5824;
            case 0x1b5844u: goto label_1b5844;
            case 0x1b587cu: goto label_1b587c;
            case 0x1b58f0u: goto label_1b58f0;
            case 0x1b5924u: goto label_1b5924;
            case 0x1b5930u: goto label_1b5930;
            case 0x1b594cu: goto label_1b594c;
            case 0x1b595cu: goto label_1b595c;
            case 0x1b5978u: goto label_1b5978;
            default: break;
        }
    }

    ctx->pc = 0x1b57e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b57e8: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x1b57ec: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B57ECu);
        // 0x1b57f0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b57f4: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B57F4u);
        // 0x1b57f8: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B57F8u);
        // 0x1b57fc: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B57FCu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1b5800: 0xc06dbee  jal         func_1B6FB8
    SET_GPR_U32(ctx, 31, 0x1B5808u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5800u;
    // 0x1b5804: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 128), bits, 0x1b5804u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B6FB8_0x1b6fb8, 0x1b6fb8u, 0x1b5808u)) {
        return;
    }
label_1b5808:
    // 0x1b5808: 0x240403b6  addiu       $a0, $zero, 0x3B6
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 950));
    // 0x1b580c: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x1B5814u);
    // 0x1b5810: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x1b5814u)) {
        return;
    }
label_1b5814:
    // 0x1b5814: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1b5818: 0xae020604  sw          $v0, 0x604($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1540), GPR_U32(ctx, 2), 0x1b5818u);
    // 0x1b581c: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x1B5824u);
    // 0x1b5820: 0x240403b6  addiu       $a0, $zero, 0x3B6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 950));
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x1b5824u)) {
        return;
    }
label_1b5824:
    // 0x1b5824: 0x8e050604  lw          $a1, 0x604($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1540), 0x1b5824u));
    // 0x1b5828: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1b5828u;
    {
        const bool branch_taken_0x1b5828 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5828u;
        // 0x1b582c: 0xae020608  sw          $v0, 0x608($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1544), GPR_U32(ctx, 2), 0x1b582cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5828) {
            ctx->pc = 0x1B585Cu;
            goto label_1b585c;
        }
    }
    ctx->pc = 0x1B5830u;
    {
        uint64_t bb_r3 = 0;
        // 0x1b5830: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x1B5830u)))));
        // 0x1b5834: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1B5834u));
        // 0x1b5838: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1B5838u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1b583c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B5844u);
        // 0x1b5840: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1B583Cu, 0x1B5844u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B5844u;
label_1b5844:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1b5844: 0x8e040604  lw          $a0, 0x604($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1540), ctx->pc = 0x1B5844u)))));
        // 0x1b5848: 0x3c037fff  lui         $v1, 0x7FFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x1b584c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x1b5850: 0x8c82062c  lw          $v0, 0x62C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1580), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B5850u)))));
        // 0x1b5854: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x1b5858: 0xac82062c  sw          $v0, 0x62C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1580), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B5858u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1b585c:
    // 0x1b585c: 0x8e050608  lw          $a1, 0x608($s0)
    ctx->pc = 0x1b585cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1544), 0x1b585cu));
    // 0x1b5860: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1b5860 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5860) {
            ctx->pc = 0x1B5894u;
            goto label_1b5894;
        }
    }
    ctx->pc = 0x1B5868u;
    {
        uint64_t bb_r3 = 0;
        // 0x1b5868: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x1B5868u)))));
        // 0x1b586c: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1B586Cu));
        // 0x1b5870: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1B5870u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1b5874: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B587Cu);
        // 0x1b5878: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1B5874u, 0x1B587Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B587Cu;
label_1b587c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1b587c: 0x8e040608  lw          $a0, 0x608($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1544), ctx->pc = 0x1B587Cu)))));
        // 0x1b5880: 0x3c037fff  lui         $v1, 0x7FFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x1b5884: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x1b5888: 0x8c82062c  lw          $v0, 0x62C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1580), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B5888u)))));
        // 0x1b588c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x1b5890: 0xac82062c  sw          $v0, 0x62C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1580), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B5890u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1b5894:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r18 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x1b5894: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1b5898: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x1b589c: 0x27b20010  addiu       $s2, $sp, 0x10
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x1b58a0: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x1b58a4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1b58a8: 0x27b10020  addiu       $s1, $sp, 0x20
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x1b58ac: 0xe7b40000  swc1        $f20, 0x0($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x1B58ACu); }
        // 0x1b58b0: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1b58b4: 0xe7a00014  swc1        $f0, 0x14($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x1B58B4u); }
        // 0x1b58b8: 0x24844380  addiu       $a0, $a0, 0x4380
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 17280)))));
        // 0x1b58bc: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x1B58BCu); }
        // 0x1b58c0: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b58c4: 0xe7b40008  swc1        $f20, 0x8($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x1B58C4u); }
        // 0x1b58c8: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1b58cc: 0xe7b4000c  swc1        $f20, 0xC($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x1B58CCu); }
        // 0x1b58d0: 0xe7b40010  swc1        $f20, 0x10($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x1B58D0u); }
        // 0x1b58d4: 0xe7b40018  swc1        $f20, 0x18($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x1B58D4u); }
        // 0x1b58d8: 0xe654000c  swc1        $f20, 0xC($s2)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x1B58D8u); }
        // 0x1b58dc: 0xafa00020  sw          $zero, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x1B58DCu);
        // 0x1b58e0: 0xafa00024  sw          $zero, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x1B58E0u);
        // 0x1b58e4: 0xafa00028  sw          $zero, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x1B58E4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
    }
    // 0x1b58e8: 0xc07f886  jal         func_1FE218
    SET_GPR_U32(ctx, 31, 0x1B58F0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B58E8u;
    // 0x1b58ec: 0xe634000c  swc1        $f20, 0xC($s1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12), bits, 0x1b58ecu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageTake_0x1fe218, 0x1fe218u, 0x1b58f0u)) {
        return;
    }
label_1b58f0:
    // 0x1b58f0: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b58f4: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1b58f4u;
    {
        const bool branch_taken_0x1b58f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B58F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B58F4u;
        // 0x1b58f8: 0xae040600  sw          $a0, 0x600($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1536), GPR_U32(ctx, 4), 0x1b58f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b58f4) {
            ctx->pc = 0x1B5930u;
            goto label_1b5930;
        }
    }
    ctx->pc = 0x1B58FCu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b58fc: 0x27a20030  addiu       $v0, $sp, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x1b5900: 0xafa00030  sw          $zero, 0x30($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5900u);
        // 0x1b5904: 0xafa00034  sw          $zero, 0x34($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5904u);
        // 0x1b5908: 0x26050080  addiu       $a1, $s0, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        // 0x1b590c: 0xafa00038  sw          $zero, 0x38($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B590Cu);
        // 0x1b5910: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b5914: 0xe454000c  swc1        $f20, 0xC($v0)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5914u); }
        // 0x1b5918: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b591c: 0xc07f676  jal         func_1FD9D8
        SET_GPR_U32(ctx, 31, 0x1B5924u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1b5920: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FD9D8_0x1fd9d8, 0x1fd9d8u, 0x1b5924u)) {
        return;
    }
label_1b5924:
    // 0x1b5924: 0x8e040600  lw          $a0, 0x600($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1536), 0x1b5924u));
    // 0x1b5928: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1B5930u);
    // 0x1b592c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1b5930u)) {
        return;
    }
    ctx->pc = 0x1B5930u;
label_1b5930:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1b5930: 0x2402000a  addiu       $v0, $zero, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x1b5934: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b5938: 0xa602054a  sh          $v0, 0x54A($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5938u);
        // 0x1b593c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b5940: 0xa6020548  sh          $v0, 0x548($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1352), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5940u);
        // 0x1b5944: 0xc06dca0  jal         func_1B7280
        SET_GPR_U32(ctx, 31, 0x1B594Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1b5948: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setMeshDispFromLayer_0x1b7280, 0x1b7280u, 0x1b594cu)) {
        return;
    }
label_1b594c:
    // 0x1b594c: 0x24050040  addiu       $a1, $zero, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1b5950: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5954: 0xc06dca0  jal         func_1B7280
    SET_GPR_U32(ctx, 31, 0x1B595Cu);
    // 0x1b5958: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setMeshDispFromLayer_0x1b7280, 0x1b7280u, 0x1b595cu)) {
        return;
    }
label_1b595c:
    // 0x1b595c: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x1b595cu));
    // 0x1b5960: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5964: 0x5045002f  beql        $v0, $a1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1b5964u;
    {
        const bool branch_taken_0x1b5964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b5964) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5964u;
            // 0x1b5968: 0x8e0305b8  lw          $v1, 0x5B8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1464), 0x1b5968u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5A24u;
            goto label_1b5a24;
        }
    }
    // 0x1b596c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5970: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5974: 0x920302b4  lbu         $v1, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x1b5974u));
label_1b5978:
    // 0x1b5978: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b597c: 0xe8102a  slt         $v0, $a3, $t0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1b5980: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1b5980u;
    {
        const bool branch_taken_0x1b5980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5980u;
        // 0x1b5984: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3), 0x1b5984u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5980) {
            ctx->pc = 0x1B5990u;
            goto label_1b5990;
        }
    }
    ctx->pc = 0x1B5988u;
    {
        uint64_t bb_r2 = 0;
        // 0x1b5988: 0xa3102a  slt         $v0, $a1, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x1b598c: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1b5990:
    // 0x1b5990: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1b5990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b5994: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1b5994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1b5998: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x1b5994) {
            ctx->pc = 0x1B59ACu;
            goto label_1b59ac;
        }
    }
    ctx->pc = 0x1B599Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1b599c: 0x8e030278  lw          $v1, 0x278($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 632), ctx->pc = 0x1B599Cu)))));
        // 0x1b59a0: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1b59a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1b59a4u;
    {
        const bool branch_taken_0x1b59a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B59A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59A4u;
        // 0x1b59a8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1b59a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b59a4) {
            ctx->pc = 0x1B59B0u;
            goto label_1b59b0;
        }
    }
label_1b59ac:
    // 0x1b59ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b59acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b59b0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1b59b0: 0x8c820154  lw          $v0, 0x154($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 340), ctx->pc = 0x1B59B0u)))));
        // 0x1b59b4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b59b8: 0xe8182a  slt         $v1, $a3, $t0
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        // 0x1b59bc: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        // 0x1b59c0: 0xac820154  sw          $v0, 0x154($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B59C0u);
        // 0x1b59c4: 0x920202b4  lbu         $v0, 0x2B4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B59C4u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1b59c8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1b59c8u;
    {
        const bool branch_taken_0x1b59c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B59CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59C8u;
        // 0x1b59cc: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2), 0x1b59ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b59c8) {
            ctx->pc = 0x1B59D8u;
            goto label_1b59d8;
        }
    }
    ctx->pc = 0x1B59D0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1b59d0: 0xa2102a  slt         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x1b59d4: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1b59d8:
    // 0x1b59d8: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x1b59d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1b59dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1b59dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1b59e0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x1b59dc) {
            ctx->pc = 0x1B59F4u;
            goto label_1b59f4;
        }
    }
    ctx->pc = 0x1B59E4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1b59e4: 0x8e030278  lw          $v1, 0x278($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 632), ctx->pc = 0x1B59E4u)))));
        // 0x1b59e8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1b59ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1b59ecu;
    {
        const bool branch_taken_0x1b59ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B59F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59ECu;
        // 0x1b59f0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1b59f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b59ec) {
            ctx->pc = 0x1B59F8u;
            goto label_1b59f8;
        }
    }
label_1b59f4:
    // 0x1b59f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b59f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b59f8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1b59f8: 0x8c820154  lw          $v0, 0x154($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 340), ctx->pc = 0x1B59F8u)))));
        // 0x1b59fc: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x1b5a00: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x1b5a04: 0x28a30006  slti        $v1, $a1, 0x6
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)6) ? 1 : 0);
        // 0x1b5a08: 0x34420010  ori         $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1b5a0c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1b5a0cu;
    {
        const bool branch_taken_0x1b5a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A0Cu;
        // 0x1b5a10: 0xac820154  sw          $v0, 0x154($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 340), GPR_U32(ctx, 2), 0x1b5a10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5a0c) {
            ctx->pc = 0x1B5A20u;
            goto label_1b5a20;
        }
    }
    // 0x1b5a14: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x1b5a14u));
    // 0x1b5a18: 0x5445ffd7  bnel        $v0, $a1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1b5a18u;
    {
        const bool branch_taken_0x1b5a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b5a18) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5A18u;
            // 0x1b5a1c: 0x920302b4  lbu         $v1, 0x2B4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x1b5a1cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5978;
        }
    }
label_1b5a20:
    // 0x1b5a20: 0x8e0305b8  lw          $v1, 0x5B8($s0)
    ctx->pc = 0x1b5a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1464), 0x1b5a20u));
label_1b5a24:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b5a24: 0x2404fffe  addiu       $a0, $zero, -0x2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967294)))));
        // 0x1b5a28: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B5A28u));
        // 0x1b5a2c: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1b5a30: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        // 0x1b5a34: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B5A34u));
        // 0x1b5a38: 0x34630080  ori         $v1, $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)128));
        // 0x1b5a3c: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B5A3Cu));
        // 0x1b5a40: 0xae0305b8  sw          $v1, 0x5B8($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1464), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B5A40u);
        // 0x1b5a44: 0x7bb00070  lq          $s0, 0x70($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B5A44u));
        // 0x1b5a48: 0xc7b40080  lwc1        $f20, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B5A48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1b5a4c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1b5a50: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1b5a54: 0x0  nop
    // NOP
    ctx->pc = 0x1b5a58u;
}
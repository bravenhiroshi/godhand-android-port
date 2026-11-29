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

// Function: func_0030B298
// Address: 0x30b298 - 0x30b420
void func_0030B298_0x30b298(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0030B298_0x30b298");
#endif

    if (__builtin_expect(ctx->pc != 0x30b298u, 0)) {
        switch (ctx->pc) {
            case 0x30b2b4u: goto label_30b2b4;
            case 0x30b2c0u: goto label_30b2c0;
            case 0x30b2c8u: goto label_30b2c8;
            case 0x30b2d0u: goto label_30b2d0;
            case 0x30b2e0u: goto label_30b2e0;
            case 0x30b38cu: goto label_30b38c;
            case 0x30b394u: goto label_30b394;
            case 0x30b3bcu: goto label_30b3bc;
            case 0x30b3c4u: goto label_30b3c4;
            case 0x30b3d0u: goto label_30b3d0;
            case 0x30b3d8u: goto label_30b3d8;
            case 0x30b3ecu: goto label_30b3ec;
            case 0x30b408u: goto label_30b408;
            default: break;
        }
    }

    ctx->pc = 0x30b298u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x30b298: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x30b29c: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B29Cu);
        // 0x30b2a0: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B2A0u);
        // 0x30b2a4: 0x3c100074  lui         $s0, 0x74
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)116 << 16));
        // 0x30b2a8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B2A8u);
        // 0x30b2ac: 0xc0c3496  jal         func_30D258
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x30B2B4u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x30b2b0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030D258_0x30d258, 0x30d258u, 0x30b2b4u)) {
        return;
    }
    ctx->pc = 0x30B2B4u;
label_30b2b4:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x30b2b4: 0x261074a0  addiu       $s0, $s0, 0x74A0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 29856)))));
        // 0x30b2b8: 0xc0c3b3e  jal         func_30ECF8
        SET_GPR_U32(ctx, 31, 0x30B2C0u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x30b2bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030ECF8_0x30ecf8, 0x30ecf8u, 0x30b2c0u)) {
        return;
    }
label_30b2c0:
    // 0x30b2c0: 0xc056c28  jal         func_15B0A0
    SET_GPR_U32(ctx, 31, 0x30B2C8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_func_0015B0C0_0015B0A0_0x15b0a0, 0x15b0a0u, 0x30b2c8u)) {
        return;
    }
label_30b2c8:
    // 0x30b2c8: 0xc0c73ae  jal         func_31CEB8
    SET_GPR_U32(ctx, 31, 0x30B2D0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031CEB8_0x31ceb8, 0x31ceb8u, 0x30b2d0u)) {
        return;
    }
label_30b2d0:
    // 0x30b2d0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b2d4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b2d8: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x30B2E0u);
    // 0x30b2dc: 0x24060620  addiu       $a2, $zero, 0x620 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1568));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x30b2e0u)) {
        return;
    }
    ctx->pc = 0x30B2E0u;
label_30b2e0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x30b2e0: 0x8e05059c  lw          $a1, 0x59C($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1436), ctx->pc = 0x30B2E0u)))));
        // 0x30b2e4: 0x3c02ffef  lui         $v0, 0xFFEF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65519 << 16)))));
        // 0x30b2e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x30b2ec: 0x8e030598  lw          $v1, 0x598($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x30B2ECu)))));
        // 0x30b2f0: 0xa22824  and         $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r2));
        // 0x30b2f4: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x30b2f8: 0x3c020020  lui         $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x30b2fc: 0xae04056c  sw          $a0, 0x56C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1388), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x30B2FCu);
        // 0x30b300: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x30b304: 0xae000578  sw          $zero, 0x578($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1400), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x30B304u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x30b308: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x30b308u;
    {
        const bool branch_taken_0x30b308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B308u;
        // 0x30b30c: 0xae05059c  sw          $a1, 0x59C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1436), GPR_U32(ctx, 5), 0x30b30cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b308) {
            ctx->pc = 0x30B320u;
            goto label_30b320;
        }
    }
    ctx->pc = 0x30B310u;
    {
        uint64_t bb_r2 = 0;
        // 0x30b310: 0x3c020100  lui         $v0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x30b314: 0xa21024  and         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x30b318: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x30b318u;
    {
        const bool branch_taken_0x30b318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b318) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30B318u;
            // 0x30b31c: 0x8e020584  lw          $v0, 0x584($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1412), 0x30b31cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30B32Cu;
            goto label_30b32c;
        }
    }
label_30b320:
    // 0x30b320: 0x24020020  addiu       $v0, $zero, 0x20
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x30b324: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x30b324u;
    {
        const bool branch_taken_0x30b324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B324u;
        // 0x30b328: 0xa60205b0  sh          $v0, 0x5B0($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1456), (uint16_t)GPR_U32(ctx, 2), 0x30b328u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b324) {
            ctx->pc = 0x30B334u;
            goto label_30b334;
        }
    }
    ctx->pc = 0x30B32Cu;
label_30b32c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x30b32c: 0x34420200  ori         $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)512));
        // 0x30b330: 0xae020584  sw          $v0, 0x584($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1412), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30B330u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_30b334:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x30b334: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x30b338: 0x24637a2c  addiu       $v1, $v1, 0x7A2C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 31276)))));
        // 0x30b33c: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A34u)))));
        // 0x30b340: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x30b344: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x30b344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30b348: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x30b344) {
            ctx->pc = 0x30B350u;
            goto label_30b350;
        }
    }
    // 0x30b34c: 0xac62ffe0  sw          $v0, -0x20($v1)
    ctx->pc = 0x30b34cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4294967264), GPR_U32(ctx, 2), 0x30b34cu);
label_30b350:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x30b350: 0x2462fa74  addiu       $v0, $v1, -0x58C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294965876)))));
        // 0x30b354: 0x8c430578  lw          $v1, 0x578($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1400), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30B354u)))));
        // 0x30b358: 0xac40057c  sw          $zero, 0x57C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1404), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30B358u);
        // 0x30b35c: 0x38630001  xori        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x30b360: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x30b360u;
    {
        const bool branch_taken_0x30b360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B360u;
        // 0x30b364: 0xac400580  sw          $zero, 0x580($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 1408), GPR_U32(ctx, 0), 0x30b364u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b360) {
            ctx->pc = 0x30B374u;
            goto label_30b374;
        }
    }
    // 0x30b368: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x30b368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x30b36c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x30b36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x30b370: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        if (branch_taken_0x30b36c) {
            ctx->pc = 0x30B37Cu;
            goto label_30b37c;
        }
    }
label_30b374:
    // 0x30b374: 0x3c03003c  lui         $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x30b378: 0x24020050  addiu       $v0, $zero, 0x50
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_30b37c:
    // 0x30b37c: 0xac623ccc  sw          $v0, 0x3CCC($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 15564), GPR_U32(ctx, 2), 0x30b37cu);
    // 0x30b380: 0x3c04005f  lui         $a0, 0x5F
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x30b384: 0xc0af7fe  jal         func_2BDFF8
    SET_GPR_U32(ctx, 31, 0x30B38Cu);
    // 0x30b388: 0x24848140  addiu       $a0, $a0, -0x7EC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934848));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BDFF8_0x2bdff8, 0x2bdff8u, 0x30b38cu)) {
        return;
    }
label_30b38c:
    // 0x30b38c: 0xc0c32cc  jal         func_30CB30
    SET_GPR_U32(ctx, 31, 0x30B394u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030CB30_0x30cb30, 0x30cb30u, 0x30b394u)) {
        return;
    }
    ctx->pc = 0x30B394u;
label_30b394:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x30b394: 0x262374a0  addiu       $v1, $s1, 0x74A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 29856)))));
        // 0x30b398: 0x8c620578  lw          $v0, 0x578($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1400), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30B398u)))));
        // 0x30b39c: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x30b3a0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x30b3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b3a0) {
            // 0x30b3a4: 0x3c040031  lui         $a0, 0x31 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49 << 16));
            ctx->pc = 0x30B3C8u;
            goto label_30b3c8;
        }
    }
    // 0x30b3a8: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b3ac: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30b3b0: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30b3b4: 0xc0e547e  jal         func_3951F8
    SET_GPR_U32(ctx, 31, 0x30B3BCu);
    // 0x30b3b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x3951F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3951F8u, 0x30B3B4u, 0x30B3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_30b3bc:
    // 0x30b3bc: 0xc0e54e6  jal         func_395398
    SET_GPR_U32(ctx, 31, 0x30B3C4u);
    // 0x30b3c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x395398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395398u, 0x30B3BCu, 0x30B3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_30b3c4:
    // 0x30b3c4: 0x3c040031  lui         $a0, 0x31
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49 << 16));
label_30b3c8:
    // 0x30b3c8: 0xc0e57da  jal         func_395F68
    SET_GPR_U32(ctx, 31, 0x30B3D0u);
    // 0x30b3cc: 0x2484b148  addiu       $a0, $a0, -0x4EB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947144));
    if (!runtime->callDirectStatic(rdram, ctx, &sceGsSyncVCallback_0x395f68, 0x395f68u, 0x30b3d0u)) {
        return;
    }
label_30b3d0:
    // 0x30b3d0: 0xc0c347e  jal         func_30D1F8
    SET_GPR_U32(ctx, 31, 0x30B3D8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030D1F8_0x30d1f8, 0x30d1f8u, 0x30b3d8u)) {
        return;
    }
    ctx->pc = 0x30B3D8u;
label_30b3d8:
    {
        uint64_t bb_r4 = 0;
        // 0x30b3d8: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x30b3dc: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x30b3e0: 0x24840d40  addiu       $a0, $a0, 0xD40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 3392)))));
        // 0x30b3e4: 0xc07fe16  jal         func_1FF858
        SET_GPR_U32(ctx, 31, 0x30B3ECu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x30b3e8: 0x24a504d8  addiu       $a1, $a1, 0x4D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1240));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FF858_0x1ff858, 0x1ff858u, 0x30b3ecu)) {
        return;
    }
    ctx->pc = 0x30B3ECu;
label_30b3ec:
    {
        uint64_t bb_r3 = 0;
        // 0x30b3ec: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x30b3f0: 0x3c020075  lui         $v0, 0x75
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        // 0x30b3f4: 0xa2030569  sb          $v1, 0x569($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 1385), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30B3F4u);
        // 0x30b3f8: 0x3c04005f  lui         $a0, 0x5F
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
        // 0x30b3fc: 0xac402d3c  sw          $zero, 0x2D3C($v0)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x752D3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x752D3Cu, _value); } while (0);
        // 0x30b400: 0xc0af9ba  jal         func_2BE6E8
        SET_GPR_U32(ctx, 31, 0x30B408u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x30b404: 0x24848640  addiu       $a0, $a0, -0x79C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936128));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BE6E8_0x2be6e8, 0x2be6e8u, 0x30b408u)) {
        return;
    }
    ctx->pc = 0x30B408u;
label_30b408:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30b408: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x30B408u));
        // 0x30b40c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x30B40Cu));
        // 0x30b410: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x30B410u));
    }
    // 0x30b414: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x30b418: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x30b41c: 0x0  nop
    // NOP
    ctx->pc = 0x30b420u;
}
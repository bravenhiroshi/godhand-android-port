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

// Function: func_002CA220
// Address: 0x2ca220 - 0x2ca390
void func_002CA220_0x2ca220(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002CA220_0x2ca220");
#endif

    if (__builtin_expect(ctx->pc != 0x2ca220u, 0)) {
        switch (ctx->pc) {
            case 0x2ca234u: goto label_2ca234;
            case 0x2ca240u: goto label_2ca240;
            case 0x2ca250u: goto label_2ca250;
            case 0x2ca268u: goto label_2ca268;
            case 0x2ca27cu: goto label_2ca27c;
            case 0x2ca298u: goto label_2ca298;
            case 0x2ca2acu: goto label_2ca2ac;
            case 0x2ca2dcu: goto label_2ca2dc;
            case 0x2ca2f0u: goto label_2ca2f0;
            case 0x2ca328u: goto label_2ca328;
            case 0x2ca334u: goto label_2ca334;
            case 0x2ca33cu: goto label_2ca33c;
            case 0x2ca344u: goto label_2ca344;
            case 0x2ca34cu: goto label_2ca34c;
            case 0x2ca358u: goto label_2ca358;
            case 0x2ca360u: goto label_2ca360;
            case 0x2ca368u: goto label_2ca368;
            case 0x2ca378u: goto label_2ca378;
            default: break;
        }
    }

    ctx->pc = 0x2ca220u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2ca220: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x2ca224: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CA224u);
        // 0x2ca228: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CA228u);
        // 0x2ca22c: 0xc0c9808  jal         func_326020
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2CA234u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2ca230: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00326020_0x326020, 0x326020u, 0x2ca234u)) {
        return;
    }
label_2ca234:
    // 0x2ca234: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x2ca238: 0xc0e9a88  jal         func_3A6A20
    SET_GPR_U32(ctx, 31, 0x2CA240u);
    // 0x2ca23c: 0x2484cde0  addiu       $a0, $a0, -0x3220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954464));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6A20_0x3a6a20, 0x3a6a20u, 0x2ca240u)) {
        return;
    }
label_2ca240:
    // 0x2ca240: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca244: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca248: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x2CA250u);
    // 0x2ca24c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x2ca250u)) {
        return;
    }
    ctx->pc = 0x2CA250u;
label_2ca250:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ca250: 0x3c030045  lui         $v1, 0x45
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2ca254: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ca258: 0x2463ce00  addiu       $v1, $v1, -0x3200
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294954496)))));
        // 0x2ca25c: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CA25Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2ca260: 0xc0ca4b6  jal         func_3292D8
    SET_GPR_U32(ctx, 31, 0x2CA268u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA260u;
    // 0x2ca264: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x2ca264u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003292D8_0x3292d8, 0x3292d8u, 0x2ca268u)) {
        return;
    }
label_2ca268:
    // 0x2ca268: 0x27b00010  addiu       $s0, $sp, 0x10
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2ca26c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca270: 0x24060014  addiu       $a2, $zero, 0x14
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2ca274: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x2CA27Cu);
    // 0x2ca278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x2ca27cu)) {
        return;
    }
    ctx->pc = 0x2CA27Cu;
label_2ca27c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ca27c: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), ctx->pc = 0x2CA27Cu);
        // 0x2ca280: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ca284: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), ctx->pc = 0x2CA284u);
        // 0x2ca288: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), ctx->pc = 0x2CA288u);
        // 0x2ca28c: 0xafa0001c  sw          $zero, 0x1C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 28), GPR_U32(ctx, 0), ctx->pc = 0x2CA28Cu);
    }
    // 0x2ca290: 0xc0ca42e  jal         func_3290B8
    SET_GPR_U32(ctx, 31, 0x2CA298u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA290u;
    // 0x2ca294: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0), 0x2ca294u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003290B8_0x3290b8, 0x3290b8u, 0x2ca298u)) {
        return;
    }
label_2ca298:
    // 0x2ca298: 0x27b00030  addiu       $s0, $sp, 0x30
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2ca29c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca2a0: 0x24060010  addiu       $a2, $zero, 0x10
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2ca2a4: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x2CA2ACu);
    // 0x2ca2a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x2ca2acu)) {
        return;
    }
    ctx->pc = 0x2CA2ACu;
label_2ca2ac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ca2ac: 0x3c030045  lui         $v1, 0x45
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2ca2b0: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x2ca2b4: 0x2463ce10  addiu       $v1, $v1, -0x31F0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294954512)))));
        // 0x2ca2b8: 0x24050020  addiu       $a1, $zero, 0x20
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 32)))));
        // 0x2ca2bc: 0x24060668  addiu       $a2, $zero, 0x668
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1640)))));
        // 0x2ca2c0: 0x24421f80  addiu       $v0, $v0, 0x1F80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 8064)))));
        // 0x2ca2c4: 0xafa30030  sw          $v1, 0x30($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2CA2C4u);
        // 0x2ca2c8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ca2cc: 0xafa50034  sw          $a1, 0x34($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2CA2CCu);
        // 0x2ca2d0: 0xafa6003c  sw          $a2, 0x3C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 60), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2CA2D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2ca2d4: 0xc0ca46e  jal         func_3291B8
    SET_GPR_U32(ctx, 31, 0x2CA2DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA2D4u;
    // 0x2ca2d8: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2), 0x2ca2d8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ADXPS2_LoadFcacheDvd_0x3291b8, 0x3291b8u, 0x2ca2dcu)) {
        return;
    }
label_2ca2dc:
    // 0x2ca2dc: 0x27b00040  addiu       $s0, $sp, 0x40
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2ca2e0: 0x24060018  addiu       $a2, $zero, 0x18
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2ca2e4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca2e8: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x2CA2F0u);
    // 0x2ca2ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x2ca2f0u)) {
        return;
    }
    ctx->pc = 0x2CA2F0u;
label_2ca2f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ca2f0: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2ca2f4: 0x24020008  addiu       $v0, $zero, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 8)))));
        // 0x2ca2f8: 0x24060012  addiu       $a2, $zero, 0x12
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 18)))));
        // 0x2ca2fc: 0x24070018  addiu       $a3, $zero, 0x18
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 24)))));
        // 0x2ca300: 0x24080060  addiu       $t0, $zero, 0x60
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        // 0x2ca304: 0x24050010  addiu       $a1, $zero, 0x10
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16)))));
        // 0x2ca308: 0xafa50048  sw          $a1, 0x48($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2CA308u);
        // 0x2ca30c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ca310: 0xafa30040  sw          $v1, 0x40($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2CA310u);
        // 0x2ca314: 0xafa20044  sw          $v0, 0x44($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2CA314u);
        // 0x2ca318: 0xafa6004c  sw          $a2, 0x4C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2CA318u);
        // 0x2ca31c: 0xafa70050  sw          $a3, 0x50($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2CA31Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x2ca320: 0xc0c958e  jal         func_325638
    SET_GPR_U32(ctx, 31, 0x2CA328u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA320u;
    // 0x2ca324: 0xafa80054  sw          $t0, 0x54($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 8), 0x2ca324u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00325638_0x325638, 0x325638u, 0x2ca328u)) {
        return;
    }
label_2ca328:
    // 0x2ca328: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca32c: 0xc0c9852  jal         func_326148
    SET_GPR_U32(ctx, 31, 0x2CA334u);
    // 0x2ca330: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_Tramp_00336E88_D148_0x326148, 0x326148u, 0x2ca334u)) {
        return;
    }
label_2ca334:
    // 0x2ca334: 0xc0c9254  jal         func_324950
    SET_GPR_U32(ctx, 31, 0x2CA33Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00324950_0x324950, 0x324950u, 0x2ca33cu)) {
        return;
    }
label_2ca33c:
    // 0x2ca33c: 0xc0cb468  jal         func_32D1A0
    SET_GPR_U32(ctx, 31, 0x2CA344u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032D1A0_0x32d1a0, 0x32d1a0u, 0x2ca344u)) {
        return;
    }
label_2ca344:
    // 0x2ca344: 0xc0ca498  jal         func_329260
    SET_GPR_U32(ctx, 31, 0x2CA34Cu);
    // 0x2ca348: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_SetGlobal_D003D1400_0x329260, 0x329260u, 0x2ca34cu)) {
        return;
    }
label_2ca34c:
    // 0x2ca34c: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x2ca350: 0xc0caebc  jal         func_32BAF0
    SET_GPR_U32(ctx, 31, 0x2CA358u);
    // 0x2ca354: 0x2484ce20  addiu       $a0, $a0, -0x31E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954528));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032BAF0_0x32baf0, 0x32baf0u, 0x2ca358u)) {
        return;
    }
label_2ca358:
    // 0x2ca358: 0xc0ca49e  jal         func_329278
    SET_GPR_U32(ctx, 31, 0x2CA360u);
    // 0x2ca35c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_Tramp_003313F0_9278_0x329278, 0x329278u, 0x2ca360u)) {
        return;
    }
label_2ca360:
    // 0x2ca360: 0xc0dd5bc  jal         func_3756F0
    SET_GPR_U32(ctx, 31, 0x2CA368u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_D_0076A7A4_3756F0_0x3756f0, 0x3756f0u, 0x2ca368u)) {
        return;
    }
label_2ca368:
    // 0x2ca368: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ca368u;
    {
        const bool branch_taken_0x2ca368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA368u;
        // 0x2ca36c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x2ca36cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca368) {
            ctx->pc = 0x2CA37Cu;
            goto label_2ca37c;
        }
    }
    // 0x2ca370: 0xc0cae8c  jal         func_32BA30
    SET_GPR_U32(ctx, 31, 0x2CA378u);
    // 0x2ca374: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032BA30_0x32ba30, 0x32ba30u, 0x2ca378u)) {
        return;
    }
label_2ca378:
    // 0x2ca378: 0x7bb00070  lq          $s0, 0x70($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x2ca378u));
label_2ca37c:
    // 0x2ca37c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2ca37cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 96), 0x2ca37cu));
    // 0x2ca380: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2ca384: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CA380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CA388u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ca388: 0x27bd0070  addiu       $sp, $sp, 0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x2ca38c: 0x0  nop
        // NOP
        ctx->pc = 0x2ca390u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}
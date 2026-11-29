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

// Function: func_00334F90
// Address: 0x334f90 - 0x3350f0
void func_00334F90_0x334f90(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00334F90_0x334f90");
#endif

    if (__builtin_expect(ctx->pc != 0x334f90u, 0)) {
        switch (ctx->pc) {
            case 0x334fc0u: goto label_334fc0;
            case 0x334fccu: goto label_334fcc;
            case 0x334fd4u: goto label_334fd4;
            case 0x334fe0u: goto label_334fe0;
            case 0x334fecu: goto label_334fec;
            case 0x335000u: goto label_335000;
            case 0x335010u: goto label_335010;
            case 0x33501cu: goto label_33501c;
            case 0x335030u: goto label_335030;
            case 0x335040u: goto label_335040;
            case 0x335050u: goto label_335050;
            case 0x335070u: goto label_335070;
            case 0x335084u: goto label_335084;
            case 0x335090u: goto label_335090;
            case 0x3350a0u: goto label_3350a0;
            case 0x3350a8u: goto label_3350a8;
            case 0x3350b0u: goto label_3350b0;
            case 0x3350c0u: goto label_3350c0;
            case 0x3350c8u: goto label_3350c8;
            case 0x3350d0u: goto label_3350d0;
            default: break;
        }
    }

    ctx->pc = 0x334f90u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x334f90: 0x27bdfed0  addiu       $sp, $sp, -0x130
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966992)))));
        // 0x334f94: 0x24060100  addiu       $a2, $zero, 0x100
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        // 0x334f98: 0xffb00100  sd          $s0, 0x100($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x334F98u);
        // 0x334f9c: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x334fa0: 0xffb30118  sd          $s3, 0x118($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), bb_r19, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x334FA0u);
        // 0x334fa4: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x334fa8: 0x3a0202d  daddu       $a0, $sp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x334fac: 0xffb20110  sd          $s2, 0x110($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x334FACu);
        // 0x334fb0: 0xffb10108  sd          $s1, 0x108($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x334FB0u);
        // 0x334fb4: 0xffbf0120  sd          $ra, 0x120($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x334FB4u);
        // 0x334fb8: 0xc0e94bc  jal         func_3A52F0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x334FC0u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x334fbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x334fc0u)) {
        return;
    }
label_334fc0:
    // 0x334fc0: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334fc4: 0xc0cd35a  jal         func_334D68
    SET_GPR_U32(ctx, 31, 0x334FCCu);
    // 0x334fc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00334D68_0x334d68, 0x334d68u, 0x334fccu)) {
        return;
    }
label_334fcc:
    // 0x334fcc: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x334FD4u);
    // 0x334fd0: 0x24046000  addiu       $a0, $zero, 0x6000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x334fd4u)) {
        return;
    }
label_334fd4:
    // 0x334fd4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x334fd8: 0xc0cc7ba  jal         func_331EE8
    SET_GPR_U32(ctx, 31, 0x334FE0u);
    // 0x334fdc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00331EE8_0x331ee8, 0x331ee8u, 0x334fe0u)) {
        return;
    }
label_334fe0:
    // 0x334fe0: 0x24046001  addiu       $a0, $zero, 0x6001
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24577));
    // 0x334fe4: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x334FECu);
    // 0x334fe8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x334fecu)) {
        return;
    }
label_334fec:
    // 0x334fec: 0x24046100  addiu       $a0, $zero, 0x6100
    ctx->pc = 0x334fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24832));
    // 0x334ff0: 0x6400038  bltz        $s2, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x334ff0 = (GPR_S64(ctx, 18) < 0);
        // 0x334ff4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x334ff0) {
            ctx->pc = 0x3350D4u;
            goto label_3350d4;
        }
    }
    // 0x334ff8: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x335000u);
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x335000u)) {
        return;
    }
label_335000:
    // 0x335000: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335004: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335008: 0xc0cc76e  jal         func_331DB8
    SET_GPR_U32(ctx, 31, 0x335010u);
    // 0x33500c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00331DB8_0x331db8, 0x331db8u, 0x335010u)) {
        return;
    }
label_335010:
    // 0x335010: 0x24046101  addiu       $a0, $zero, 0x6101
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24833));
    // 0x335014: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x33501Cu);
    // 0x335018: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x33501cu)) {
        return;
    }
label_33501c:
    // 0x33501c: 0x24046200  addiu       $a0, $zero, 0x6200
    ctx->pc = 0x33501cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25088));
    // 0x335020: 0x620002c  bltz        $s1, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x335020 = (GPR_S64(ctx, 17) < 0);
        // 0x335024: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x335020) {
            ctx->pc = 0x3350D4u;
            goto label_3350d4;
        }
    }
    // 0x335028: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x335030u);
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x335030u)) {
        return;
    }
label_335030:
    // 0x335030: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335034: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335038: 0xc0cc76e  jal         func_331DB8
    SET_GPR_U32(ctx, 31, 0x335040u);
    // 0x33503c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00331DB8_0x331db8, 0x331db8u, 0x335040u)) {
        return;
    }
    ctx->pc = 0x335040u;
label_335040:
    {
        uint64_t bb_r16 = 0;
        // 0x335040: 0x2803c  dsll32      $s0, $v0, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 2) << (32 + 0)));
        // 0x335044: 0x10803f  dsra32      $s0, $s0, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(bb_r16) >> (32 + 0)));
        // 0x335048: 0xc0cc71e  jal         func_331C78
        SET_GPR_U32(ctx, 31, 0x335050u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x33504c: 0x24046201  addiu       $a0, $zero, 0x6201 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25089));
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x335050u)) {
        return;
    }
    ctx->pc = 0x335050u;
label_335050:
    {
        uint64_t bb_r3 = 0;
        // 0x335050: 0x24021000  addiu       $v0, $zero, 0x1000
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        // 0x335054: 0x2a231001  slti        $v1, $s1, 0x1001
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4097) ? 1 : 0));
        // 0x335058: 0x43880a  movz        $s1, $v0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        // 0x33505c: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x335060: 0x600001c  bltz        $s0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x335060 = (GPR_S64(ctx, 16) < 0);
        // 0x335064: 0x24046300  addiu       $a0, $zero, 0x6300 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25344));
        if (branch_taken_0x335060) {
            ctx->pc = 0x3350D4u;
            goto label_3350d4;
        }
    }
    // 0x335068: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x335070u);
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x335070u)) {
        return;
    }
    ctx->pc = 0x335070u;
label_335070:
    {
        uint64_t bb_r6 = 0;
        // 0x335070: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x335074: 0x11303c  dsll32      $a2, $s1, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 17) << (32 + 0)));
        // 0x335078: 0x6303f  dsra32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(bb_r6) >> (32 + 0)));
        // 0x33507c: 0xc0cc7ea  jal         func_331FA8
        SET_GPR_U32(ctx, 31, 0x335084u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x335080: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00331FA8_0x331fa8, 0x331fa8u, 0x335084u)) {
        return;
    }
label_335084:
    // 0x335084: 0x24046301  addiu       $a0, $zero, 0x6301
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25345));
    // 0x335088: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x335090u);
    // 0x33508c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x335090u)) {
        return;
    }
    ctx->pc = 0x335090u;
label_335090:
    // 0x335090: 0x6010009  bgez        $s0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x335090 = (GPR_S64(ctx, 16) >= 0);
        // 0x335094: 0x24046500  addiu       $a0, $zero, 0x6500 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25856));
        if (branch_taken_0x335090) {
            ctx->pc = 0x3350B8u;
            goto label_3350b8;
        }
    }
    // 0x335098: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x3350A0u);
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x3350a0u)) {
        return;
    }
label_3350a0:
    // 0x3350a0: 0xc0cc7d4  jal         func_331F50
    SET_GPR_U32(ctx, 31, 0x3350A8u);
    // 0x3350a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00331F50_0x331f50, 0x331f50u, 0x3350a8u)) {
        return;
    }
label_3350a8:
    // 0x3350a8: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x3350B0u);
    // 0x3350ac: 0x24046501  addiu       $a0, $zero, 0x6501 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25857));
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x3350b0u)) {
        return;
    }
    ctx->pc = 0x3350B0u;
label_3350b0:
    // 0x3350b0: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3350b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3350b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3350b0) {
            ctx->pc = 0x3350D4u;
            goto label_3350d4;
        }
    }
label_3350b8:
    // 0x3350b8: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x3350C0u);
    // 0x3350bc: 0x24046400  addiu       $a0, $zero, 0x6400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25600));
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x3350c0u)) {
        return;
    }
label_3350c0:
    // 0x3350c0: 0xc0cc7d4  jal         func_331F50
    SET_GPR_U32(ctx, 31, 0x3350C8u);
    // 0x3350c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00331F50_0x331f50, 0x331f50u, 0x3350c8u)) {
        return;
    }
label_3350c8:
    // 0x3350c8: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x3350D0u);
    // 0x3350cc: 0x24046401  addiu       $a0, $zero, 0x6401 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25601));
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x3350d0u)) {
        return;
    }
label_3350d0:
    // 0x3350d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3350d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3350d4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3350d4: 0xdfb00100  ld          $s0, 0x100($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x3350D4u));
        // 0x3350d8: 0xdfb10108  ld          $s1, 0x108($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), ctx->pc = 0x3350D8u));
        // 0x3350dc: 0xdfb20110  ld          $s2, 0x110($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x3350DCu));
        // 0x3350e0: 0xdfb30118  ld          $s3, 0x118($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), ctx->pc = 0x3350E0u));
        // 0x3350e4: 0xdfbf0120  ld          $ra, 0x120($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x3350E4u));
    }
    // 0x3350e8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3350ec: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3350E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3350F0u;
}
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

// Function: _IO_vfscanf
// Address: 0x38d2b8 - 0x38e030
void ps2__IO_vfscanf_0x38d2b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__IO_vfscanf_0x38d2b8");
#endif

    if (__builtin_expect(ctx->pc != 0x38d2b8u, 0)) {
        switch (ctx->pc) {
            case 0x38d310u: goto label_38d310;
            case 0x38d318u: goto label_38d318;
            case 0x38d328u: goto label_38d328;
            case 0x38d32cu: goto label_38d32c;
            case 0x38d330u: goto label_38d330;
            case 0x38d360u: goto label_38d360;
            case 0x38d370u: goto label_38d370;
            case 0x38d3a4u: goto label_38d3a4;
            case 0x38d3bcu: goto label_38d3bc;
            case 0x38d3c0u: goto label_38d3c0;
            case 0x38d3f0u: goto label_38d3f0;
            case 0x38d548u: goto label_38d548;
            case 0x38d640u: goto label_38d640;
            case 0x38d690u: goto label_38d690;
            case 0x38d6b8u: goto label_38d6b8;
            case 0x38d720u: goto label_38d720;
            case 0x38d750u: goto label_38d750;
            case 0x38d7acu: goto label_38d7ac;
            case 0x38d820u: goto label_38d820;
            case 0x38d83cu: goto label_38d83c;
            case 0x38d8d8u: goto label_38d8d8;
            case 0x38d8f4u: goto label_38d8f4;
            case 0x38d9c0u: goto label_38d9c0;
            case 0x38d9dcu: goto label_38d9dc;
            case 0x38daa0u: goto label_38daa0;
            case 0x38dabcu: goto label_38dabc;
            case 0x38db88u: goto label_38db88;
            case 0x38dca4u: goto label_38dca4;
            case 0x38dcfcu: goto label_38dcfc;
            case 0x38dd2cu: goto label_38dd2c;
            case 0x38dd50u: goto label_38dd50;
            case 0x38dde0u: goto label_38dde0;
            case 0x38de7cu: goto label_38de7c;
            case 0x38ded8u: goto label_38ded8;
            case 0x38dee4u: goto label_38dee4;
            case 0x38df1cu: goto label_38df1c;
            case 0x38df30u: goto label_38df30;
            case 0x38df4cu: goto label_38df4c;
            case 0x38df74u: goto label_38df74;
            default: break;
        }
    }

    ctx->pc = 0x38d2b8u;

    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38d2b8: 0x27bdfce0  addiu       $sp, $sp, -0x320
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966496)))));
        // 0x38d2bc: 0xffb702f0  sd          $s7, 0x2F0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 752), bb_r23, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D2BCu);
        // 0x38d2c0: 0xffb602e0  sd          $s6, 0x2E0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 736), bb_r22, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D2C0u);
        // 0x38d2c4: 0xa0b82d  daddu       $s7, $a1, $zero
        static_cast<void>(bb_r23 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38d2c8: 0xffb402c0  sd          $s4, 0x2C0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 704), bb_r20, Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D2C8u);
        // 0x38d2cc: 0xc0b02d  daddu       $s6, $a2, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38d2d0: 0xffb302b0  sd          $s3, 0x2B0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 688), bb_r19, Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D2D0u);
        // 0x38d2d4: 0x80a02d  daddu       $s4, $a0, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38d2d8: 0xffbf0310  sd          $ra, 0x310($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 784), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D2D8u);
        // 0x38d2dc: 0x26f30001  addiu       $s3, $s7, 0x1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r23), 1)))));
        // 0x38d2e0: 0xffbe0300  sd          $fp, 0x300($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 768), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D2E0u);
        // 0x38d2e4: 0xffb502d0  sd          $s5, 0x2D0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 720), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D2E4u);
        // 0x38d2e8: 0xffb202a0  sd          $s2, 0x2A0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 672), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D2E8u);
        // 0x38d2ec: 0xffb10290  sd          $s1, 0x290($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D2ECu);
        // 0x38d2f0: 0xffb00280  sd          $s0, 0x280($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D2F0u);
        // 0x38d2f4: 0xafa70260  sw          $a3, 0x260($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), GPR_U32(ctx, 7), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D2F4u);
        // 0x38d2f8: 0xafa0026c  sw          $zero, 0x26C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 620), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D2F8u);
        // 0x38d2fc: 0xafa00270  sw          $zero, 0x270($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D2FCu);
        // 0x38d300: 0xafa00274  sw          $zero, 0x274($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 628), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D300u);
        // 0x38d304: 0xafa00264  sw          $zero, 0x264($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 612), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38D304u);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x38d308: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x38d308u;
    {
        const bool branch_taken_0x38d308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D308u;
        // 0x38d30c: 0xafa00268  sw          $zero, 0x268($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 0), 0x38d30cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d308) {
            ctx->pc = 0x38D32Cu;
            goto label_38d32c;
        }
    }
    ctx->pc = 0x38D310u;
label_38d310:
    // 0x38d310: 0x10000278  b           . + 4 + (0x278 << 2)
    {
        const bool branch_taken_0x38d310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38d314: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38d310) {
            ctx->pc = 0x38DCF4u;
            goto label_38dcf4;
        }
    }
    ctx->pc = 0x38D318u;
label_38d318:
    {
        uint64_t bb_r2 = 0;
        // 0x38d318: 0x8fa20274  lw          $v0, 0x274($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 628), ctx->pc = 0x38D318u)))));
        // 0x38d31c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38d320: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x38d320u;
    {
        const bool branch_taken_0x38d320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D320u;
        // 0x38d324: 0xafa20274  sw          $v0, 0x274($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 2), 0x38d324u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d320) {
            ctx->pc = 0x38D32Cu;
            goto label_38d32c;
        }
    }
label_38d328:
    // 0x38d328: 0x26f30001  addiu       $s3, $s7, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_38d32c:
    // 0x38d32c: 0x92f10000  lbu         $s1, 0x0($s7)
    ctx->pc = 0x38d32cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 23), 0), 0x38d32cu));
label_38d330:
    // 0x38d330: 0x12200329  beqz        $s1, . + 4 + (0x329 << 2)
    {
        const bool branch_taken_0x38d330 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x38d334: 0x260b82d  daddu       $s7, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38d330) {
            ctx->pc = 0x38DFD8u;
            goto label_38dfd8;
        }
    }
    ctx->pc = 0x38D338u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x38d338: 0x3c030046  lui         $v1, 0x46
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x38d33c: 0x2462f039  addiu       $v0, $v1, -0xFC7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294963257)))));
        // 0x38d340: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2))))));
        // 0x38d344: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38D344u))));
        // 0x38d348: 0x30630008  andi        $v1, $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38d34c: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x38d34c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x38d350: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        if (branch_taken_0x38d34c) {
            ctx->pc = 0x38D3ACu;
            goto label_38d3ac;
        }
    }
    ctx->pc = 0x38D354u;
    // 0x38d354: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x38d354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x38d354) {
            ctx->pc = 0x38D368u;
            goto label_38d368;
        }
    }
    // 0x38d35c: 0x0  nop
    ctx->pc = 0x38d35cu;
    // NOP
label_38d360:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x38d360: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x38d364: 0xafa40268  sw          $a0, 0x268($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 616), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38D364u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_38d368:
    // 0x38d368: 0xc0e3ab8  jal         func_38EAE0
    SET_GPR_U32(ctx, 31, 0x38D370u);
    // 0x38d36c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_getc_0x38eae0, 0x38eae0u, 0x38d370u)) {
        return;
    }
    ctx->pc = 0x38D370u;
label_38d370:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x38d370: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38d374: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38d378: 0x1222ffe7  beq         $s1, $v0, . + 4 + (-0x19 << 2)
    {
        const bool branch_taken_0x38d378 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        // 0x38d37c: 0x3c030046  lui         $v1, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x38d378) {
            ctx->pc = 0x38D318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d318;
        }
    }
    ctx->pc = 0x38D380u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x38d380: 0x2462f039  addiu       $v0, $v1, -0xFC7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294963257)))));
        // 0x38d384: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2))))));
        // 0x38d388: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38D388u))));
        // 0x38d38c: 0x30630008  andi        $v1, $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38d390: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x38d390u;
    {
        const bool branch_taken_0x38d390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x38D394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D390u;
        // 0x38d394: 0x8fa40268  lw          $a0, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x38d394u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d390) {
            ctx->pc = 0x38D360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d360;
        }
    }
    // 0x38d398: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38d39c: 0xc0e3aac  jal         func_38EAB0
    SET_GPR_U32(ctx, 31, 0x38D3A4u);
    // 0x38d3a0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038EAB0_0x38eab0, 0x38eab0u, 0x38d3a4u)) {
        return;
    }
label_38d3a4:
    // 0x38d3a4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x38d3a4u;
    {
        const bool branch_taken_0x38d3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D3A4u;
        // 0x38d3a8: 0x92f10000  lbu         $s1, 0x0($s7) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 23), 0), 0x38d3a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d3a4) {
            ctx->pc = 0x38D330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d330;
        }
    }
label_38d3ac:
    // 0x38d3ac: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x38d3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x38d3b0: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x38d3b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        // 0x38d3b4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38d3b0) {
            ctx->pc = 0x38D3E8u;
            goto label_38d3e8;
        }
    }
    // 0x38d3b8: 0x982d  daddu       $s3, $zero, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38d3bc:
    // 0x38d3bc: 0x92f10000  lbu         $s1, 0x0($s7)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 23), 0), 0x38d3bcu));
label_38d3c0:
    // 0x38d3c0: 0x2e220079  sltiu       $v0, $s1, 0x79
    ctx->pc = 0x38d3c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x38d3c4: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
    {
        const bool branch_taken_0x38d3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38d3c8: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        if (branch_taken_0x38d3c4) {
            ctx->pc = 0x38D5F4u;
            goto label_38d5f4;
        }
    }
    ctx->pc = 0x38D3CCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x38d3cc: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x38d3d0: 0x111880  sll         $v1, $s1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 2)))));
        // 0x38d3d4: 0x2442d3a0  addiu       $v0, $v0, -0x2C60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294955936)))));
        // 0x38d3d8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x38d3dc: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38D3DCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38d3e0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x38D3E8u: goto label_38d3e8;
            case 0x38D418u: goto label_38d418;
            case 0x38D428u: goto label_38d428;
            case 0x38D440u: goto label_38d440;
            case 0x38D458u: goto label_38d458;
            case 0x38D470u: goto label_38d470;
            case 0x38D498u: goto label_38d498;
            case 0x38D49Cu: goto label_38d49c;
            case 0x38D4B8u: goto label_38d4b8;
            case 0x38D4D0u: goto label_38d4d0;
            case 0x38D4D4u: goto label_38d4d4;
            case 0x38D4F0u: goto label_38d4f0;
            case 0x38D50Cu: goto label_38d50c;
            case 0x38D52Cu: goto label_38d52c;
            case 0x38D534u: goto label_38d534;
            case 0x38D53Cu: goto label_38d53c;
            case 0x38D558u: goto label_38d558;
            case 0x38D564u: goto label_38d564;
            case 0x38D584u: goto label_38d584;
            case 0x38D5E8u: goto label_38d5e8;
            case 0x38D5F4u: goto label_38d5f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D3E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_38d3e8:
    // 0x38d3e8: 0xc0e3ab8  jal         func_38EAE0
    SET_GPR_U32(ctx, 31, 0x38D3F0u);
    // 0x38d3ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_getc_0x38eae0, 0x38eae0u, 0x38d3f0u)) {
        return;
    }
    ctx->pc = 0x38D3F0u;
label_38d3f0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x38d3f0: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38d3f4: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38d3f8: 0x120202eb  beq         $s0, $v0, . + 4 + (0x2EB << 2)
    ctx->pc = 0x38d3f8u;
    {
        const bool branch_taken_0x38d3f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38D3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D3F8u;
        // 0x38d3fc: 0x8fa40274  lw          $a0, 0x274($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38d3fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d3f8) {
            ctx->pc = 0x38DFA8u;
            goto label_38dfa8;
        }
    }
    // 0x38d400: 0x1611ffc3  bne         $s0, $s1, . + 4 + (-0x3D << 2)
    ctx->pc = 0x38d400u;
    {
        const bool branch_taken_0x38d400 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x38D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D400u;
        // 0x38d404: 0x8fa40268  lw          $a0, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x38d404u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d400) {
            ctx->pc = 0x38D310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d310;
        }
    }
    ctx->pc = 0x38D408u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x38d408: 0x26f30001  addiu       $s3, $s7, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        // 0x38d40c: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38d410: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x38d410u;
    {
        const bool branch_taken_0x38d410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D410u;
        // 0x38d414: 0xafa40268  sw          $a0, 0x268($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 4), 0x38d414u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d410) {
            ctx->pc = 0x38D32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d32c;
        }
    }
    ctx->pc = 0x38D418u;
label_38d418:
    // 0x38d418: 0x166002e9  bnez        $s3, . + 4 + (0x2E9 << 2)
    {
        const bool branch_taken_0x38d418 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        // 0x38d41c: 0x24130008  addiu       $s3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x38d418) {
            ctx->pc = 0x38DFC0u;
            goto label_38dfc0;
        }
    }
    // 0x38d420: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x38d420u;
    {
        const bool branch_taken_0x38d420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D420u;
        // 0x38d424: 0x92f10000  lbu         $s1, 0x0($s7) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 23), 0), 0x38d424u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d420) {
            ctx->pc = 0x38D3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d3c0;
        }
    }
    ctx->pc = 0x38D428u;
label_38d428:
    {
        uint64_t bb_r2 = 0;
        // 0x38d428: 0x2402ffb7  addiu       $v0, $zero, -0x49
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967223)))));
        // 0x38d42c: 0x2621024  and         $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 19) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38d430: 0x144002e3  bnez        $v0, . + 4 + (0x2E3 << 2)
    {
        const bool branch_taken_0x38d430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38d434: 0x36730001  ori         $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
        if (branch_taken_0x38d430) {
            ctx->pc = 0x38DFC0u;
            goto label_38dfc0;
        }
    }
    // 0x38d438: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x38d438u;
    {
        const bool branch_taken_0x38d438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D438u;
        // 0x38d43c: 0x92f10000  lbu         $s1, 0x0($s7) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 23), 0), 0x38d43cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d438) {
            ctx->pc = 0x38D3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d3c0;
        }
    }
    ctx->pc = 0x38D440u;
label_38d440:
    {
        uint64_t bb_r2 = 0;
        // 0x38d440: 0x2402ffb7  addiu       $v0, $zero, -0x49
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967223)))));
        // 0x38d444: 0x2621024  and         $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 19) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38d448: 0x144002dd  bnez        $v0, . + 4 + (0x2DD << 2)
    {
        const bool branch_taken_0x38d448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38d44c: 0x36730002  ori         $s3, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2);
        if (branch_taken_0x38d448) {
            ctx->pc = 0x38DFC0u;
            goto label_38dfc0;
        }
    }
    // 0x38d450: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x38d450u;
    {
        const bool branch_taken_0x38d450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D450u;
        // 0x38d454: 0x92f10000  lbu         $s1, 0x0($s7) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 23), 0), 0x38d454u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d450) {
            ctx->pc = 0x38D3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d3c0;
        }
    }
    ctx->pc = 0x38D458u;
label_38d458:
    {
        uint64_t bb_r2 = 0;
        // 0x38d458: 0x2402ffb7  addiu       $v0, $zero, -0x49
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967223)))));
        // 0x38d45c: 0x2621024  and         $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 19) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38d460: 0x144002d7  bnez        $v0, . + 4 + (0x2D7 << 2)
    {
        const bool branch_taken_0x38d460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38d464: 0x36730004  ori         $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)4);
        if (branch_taken_0x38d460) {
            ctx->pc = 0x38DFC0u;
            goto label_38dfc0;
        }
    }
    // 0x38d468: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x38d468u;
    {
        const bool branch_taken_0x38d468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D468u;
        // 0x38d46c: 0x92f10000  lbu         $s1, 0x0($s7) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 23), 0), 0x38d46cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d468) {
            ctx->pc = 0x38D3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d3c0;
        }
    }
    ctx->pc = 0x38D470u;
label_38d470:
    {
        uint64_t bb_r2 = 0;
        // 0x38d470: 0x2402ffb7  addiu       $v0, $zero, -0x49
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967223)))));
        // 0x38d474: 0x2621024  and         $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 19) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38d478: 0x144002d1  bnez        $v0, . + 4 + (0x2D1 << 2)
    {
        const bool branch_taken_0x38d478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38d47c: 0x1510b8  dsll        $v0, $s5, 2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << 2);
        if (branch_taken_0x38d478) {
            ctx->pc = 0x38DFC0u;
            goto label_38dfc0;
        }
    }
    ctx->pc = 0x38D480u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38d480: 0x36730040  ori         $s3, $s3, 0x40
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | (uint64_t)(uint16_t)64));
        // 0x38d484: 0x55102d  daddu       $v0, $v0, $s5
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 21)));
        // 0x38d488: 0x21078  dsll        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 1));
        // 0x38d48c: 0x222102d  daddu       $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38d490: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    {
        const bool branch_taken_0x38d490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38d494: 0x6455ffd0  daddiu      $s5, $v0, -0x30 (Delay Slot)
        SET_GPR_S64(ctx, 21, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)4294967248);
        if (branch_taken_0x38d490) {
            ctx->pc = 0x38D3BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d3bc;
        }
    }
label_38d498:
    // 0x38d498: 0x36730001  ori         $s3, $s3, 0x1
    ctx->pc = 0x38d498u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
label_38d49c:
    {
        uint64_t bb_r2 = 0;
        // 0x38d49c: 0x3c02003b  lui         $v0, 0x3B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)59 << 16)))));
        // 0x38d4a0: 0x24110003  addiu       $s1, $zero, 0x3
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x38d4a4: 0x2442d0c0  addiu       $v0, $v0, -0x2F40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294955200)))));
        // 0x38d4a8: 0xafa20270  sw          $v0, 0x270($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 624), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38D4A8u);
        // 0x38d4ac: 0x2402000a  addiu       $v0, $zero, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38d4b0: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x38d4b0u;
    {
        const bool branch_taken_0x38d4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4B0u;
        // 0x38d4b4: 0xafa2026c  sw          $v0, 0x26C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 2), 0x38d4b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d4b0) {
            ctx->pc = 0x38D624u;
            goto label_38d624;
        }
    }
    ctx->pc = 0x38D4B8u;
label_38d4b8:
    {
        uint64_t bb_r2 = 0;
        // 0x38d4b8: 0x3c02003b  lui         $v0, 0x3B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)59 << 16)))));
        // 0x38d4bc: 0x24110003  addiu       $s1, $zero, 0x3
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x38d4c0: 0x2442d0c0  addiu       $v0, $v0, -0x2F40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294955200)))));
        // 0x38d4c4: 0xafa0026c  sw          $zero, 0x26C($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38D4C4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38d4c8: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x38d4c8u;
    {
        const bool branch_taken_0x38d4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4C8u;
        // 0x38d4cc: 0xafa20270  sw          $v0, 0x270($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 2), 0x38d4ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d4c8) {
            ctx->pc = 0x38D624u;
            goto label_38d624;
        }
    }
label_38d4d0:
    // 0x38d4d0: 0x36730001  ori         $s3, $s3, 0x1
    ctx->pc = 0x38d4d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
label_38d4d4:
    {
        uint64_t bb_r2 = 0;
        // 0x38d4d4: 0x3c02003b  lui         $v0, 0x3B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)59 << 16)))));
        // 0x38d4d8: 0x24030008  addiu       $v1, $zero, 0x8
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x38d4dc: 0x24429228  addiu       $v0, $v0, -0x6DD8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294939176)))));
        // 0x38d4e0: 0x24110003  addiu       $s1, $zero, 0x3
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x38d4e4: 0xafa20270  sw          $v0, 0x270($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 624), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38D4E4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38d4e8: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x38d4e8u;
    {
        const bool branch_taken_0x38d4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4E8u;
        // 0x38d4ec: 0xafa3026c  sw          $v1, 0x26C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 3), 0x38d4ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d4e8) {
            ctx->pc = 0x38D624u;
            goto label_38d624;
        }
    }
    ctx->pc = 0x38D4F0u;
label_38d4f0:
    {
        uint64_t bb_r2 = 0;
        // 0x38d4f0: 0x3c02003b  lui         $v0, 0x3B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)59 << 16)))));
        // 0x38d4f4: 0x2404000a  addiu       $a0, $zero, 0xA
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x38d4f8: 0x24429228  addiu       $v0, $v0, -0x6DD8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294939176)))));
        // 0x38d4fc: 0x24110003  addiu       $s1, $zero, 0x3
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x38d500: 0xafa20270  sw          $v0, 0x270($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 624), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38D500u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38d504: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x38d504u;
    {
        const bool branch_taken_0x38d504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D504u;
        // 0x38d508: 0xafa4026c  sw          $a0, 0x26C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 4), 0x38d508u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d504) {
            ctx->pc = 0x38D624u;
            goto label_38d624;
        }
    }
    ctx->pc = 0x38D50Cu;
label_38d50c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38d50c: 0x3c02003b  lui         $v0, 0x3B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)59 << 16)))));
        // 0x38d510: 0x36730100  ori         $s3, $s3, 0x100
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | (uint64_t)(uint16_t)256));
        // 0x38d514: 0x24429228  addiu       $v0, $v0, -0x6DD8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294939176)))));
        // 0x38d518: 0x24110003  addiu       $s1, $zero, 0x3
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x38d51c: 0xafa20270  sw          $v0, 0x270($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 624), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x38D51Cu);
        // 0x38d520: 0x24020010  addiu       $v0, $zero, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38d524: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x38d524u;
    {
        const bool branch_taken_0x38d524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D524u;
        // 0x38d528: 0xafa2026c  sw          $v0, 0x26C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 2), 0x38d528u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d524) {
            ctx->pc = 0x38D624u;
            goto label_38d624;
        }
    }
    ctx->pc = 0x38D52Cu;
label_38d52c:
    // 0x38d52c: 0x1000003d  b           . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x38d52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38d530: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x38d52c) {
            ctx->pc = 0x38D624u;
            goto label_38d624;
        }
    }
    ctx->pc = 0x38D534u;
label_38d534:
    // 0x38d534: 0x1000003b  b           . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x38d534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38d538: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x38d534) {
            ctx->pc = 0x38D624u;
            goto label_38d624;
        }
    }
label_38d53c:
    // 0x38d53c: 0x2e0282d  daddu       $a1, $s7, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38d540: 0xc0e380c  jal         func_38E030
    SET_GPR_U32(ctx, 31, 0x38D548u);
    // 0x38d544: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038E030_0x38e030, 0x38e030u, 0x38d548u)) {
        return;
    }
    ctx->pc = 0x38D548u;
label_38d548:
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38d548: 0x36730020  ori         $s3, $s3, 0x20
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | (uint64_t)(uint16_t)32));
        // 0x38d54c: 0x40b82d  daddu       $s7, $v0, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38d550: 0x10000034  b           . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x38d550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38d554: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x38d550) {
            ctx->pc = 0x38D624u;
            goto label_38d624;
        }
    }
label_38d558:
    // 0x38d558: 0x36730020  ori         $s3, $s3, 0x20
    ctx->pc = 0x38d558u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)32);
    // 0x38d55c: 0x10000031  b           . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x38d55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38d560: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38d55c) {
            ctx->pc = 0x38D624u;
            goto label_38d624;
        }
    }
    ctx->pc = 0x38D564u;
label_38d564:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38d564: 0x3c02003b  lui         $v0, 0x3B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)59 << 16)))));
        // 0x38d568: 0x24030010  addiu       $v1, $zero, 0x10
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x38d56c: 0x24429228  addiu       $v0, $v0, -0x6DD8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294939176)))));
        // 0x38d570: 0x36730110  ori         $s3, $s3, 0x110
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | (uint64_t)(uint16_t)272));
        // 0x38d574: 0xafa20270  sw          $v0, 0x270($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 624), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x38D574u);
        // 0x38d578: 0x24110003  addiu       $s1, $zero, 0x3
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38d57c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x38d57cu;
    {
        const bool branch_taken_0x38d57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D57Cu;
        // 0x38d580: 0xafa3026c  sw          $v1, 0x26C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 3), 0x38d580u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d57c) {
            ctx->pc = 0x38D624u;
            goto label_38d624;
        }
    }
label_38d584:
    // 0x38d584: 0x32620008  andi        $v0, $s3, 0x8
    ctx->pc = 0x38d584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
    // 0x38d588: 0x5440ff68  bnel        $v0, $zero, . + 4 + (-0x98 << 2)
    {
        const bool branch_taken_0x38d588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38d588) {
            // 0x38d58c: 0x26f30001  addiu       $s3, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->pc = 0x38D32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d32c;
        }
    }
    // 0x38d590: 0x32620004  andi        $v0, $s3, 0x4
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
    // 0x38d594: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x38d594u;
    {
        const bool branch_taken_0x38d594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D594u;
        // 0x38d598: 0x8fa40268  lw          $a0, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x38d598u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d594) {
            ctx->pc = 0x38D5B0u;
            goto label_38d5b0;
        }
    }
    ctx->pc = 0x38D59Cu;
    {
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x38d59c: 0x26d60008  addiu       $s6, $s6, 0x8
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 8)))));
        // 0x38d5a0: 0x8ec2fff8  lw          $v0, -0x8($s6)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4294967288), Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38D5A0u));
        // 0x38d5a4: 0x26f30001  addiu       $s3, $s7, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x38d5a8: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
    ctx->pc = 0x38d5a8u;
    {
        const bool branch_taken_0x38d5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D5A8u;
        // 0x38d5ac: 0xa4440000  sh          $a0, 0x0($v0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4), 0x38d5acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d5a8) {
            ctx->pc = 0x38D32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d32c;
        }
    }
label_38d5b0:
    // 0x38d5b0: 0x32620001  andi        $v0, $s3, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x38d5b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x38d5b4u;
    {
        const bool branch_taken_0x38d5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D5B4u;
        // 0x38d5b8: 0x8fa30268  lw          $v1, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x38d5b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d5b4) {
            ctx->pc = 0x38D5D0u;
            goto label_38d5d0;
        }
    }
    ctx->pc = 0x38D5BCu;
    {
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x38d5bc: 0x26d60008  addiu       $s6, $s6, 0x8
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 8)))));
        // 0x38d5c0: 0x8ec2fff8  lw          $v0, -0x8($s6)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4294967288), Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38D5C0u));
        // 0x38d5c4: 0x26f30001  addiu       $s3, $s7, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x38d5c8: 0x1000ff58  b           . + 4 + (-0xA8 << 2)
    ctx->pc = 0x38d5c8u;
    {
        const bool branch_taken_0x38d5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D5C8u;
        // 0x38d5cc: 0xfc430000  sd          $v1, 0x0($v0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3), 0x38d5ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d5c8) {
            ctx->pc = 0x38D32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d32c;
        }
    }
    ctx->pc = 0x38D5D0u;
label_38d5d0:
    {
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x38d5d0: 0x26d60008  addiu       $s6, $s6, 0x8
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 8)))));
        // 0x38d5d4: 0x8fa40268  lw          $a0, 0x268($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 616), Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38D5D4u));
        // 0x38d5d8: 0x8ec2fff8  lw          $v0, -0x8($s6)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4294967288), Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38D5D8u));
        // 0x38d5dc: 0x26f30001  addiu       $s3, $s7, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x38d5e0: 0x1000ff52  b           . + 4 + (-0xAE << 2)
    ctx->pc = 0x38d5e0u;
    {
        const bool branch_taken_0x38d5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D5E0u;
        // 0x38d5e4: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4), 0x38d5e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d5e0) {
            ctx->pc = 0x38D32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d32c;
        }
    }
label_38d5e8:
    // 0x38d5e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38d5ec: 0x1000027a  b           . + 4 + (0x27A << 2)
    ctx->pc = 0x38d5ecu;
    {
        const bool branch_taken_0x38d5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D5ECu;
        // 0x38d5f0: 0xafa20264  sw          $v0, 0x264($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 2), 0x38d5f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d5ec) {
            ctx->pc = 0x38DFD8u;
            goto label_38dfd8;
        }
    }
    ctx->pc = 0x38D5F4u;
label_38d5f4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38d5f4: 0x3c04003b  lui         $a0, 0x3B
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)59 << 16)))));
        // 0x38d5f8: 0x3c030046  lui         $v1, 0x46
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x38d5fc: 0x2484d0c0  addiu       $a0, $a0, -0x2F40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294955200)))));
        // 0x38d600: 0x2462f039  addiu       $v0, $v1, -0xFC7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294963257)))));
        // 0x38d604: 0xafa40270  sw          $a0, 0x270($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38D604u);
        // 0x38d608: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r2))))));
        // 0x38d60c: 0x2404000a  addiu       $a0, $zero, 0xA
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x38d610: 0x24110003  addiu       $s1, $zero, 0x3
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x38d614: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x38D614u))));
        // 0x38d618: 0xafa4026c  sw          $a0, 0x26C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 620), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x38D618u);
        // 0x38d61c: 0x30630001  andi        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        // 0x38d620: 0x2639825  or          $s3, $s3, $v1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_38d624:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x38d624: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), ctx->pc = 0x38D624u)))));
        // 0x38d628: 0x8e820008  lw          $v0, 0x8($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38D628u)))));
        // 0x38d62c: 0xa2102b  sltu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r5 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x38d630: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x38d630u;
    {
        const bool branch_taken_0x38d630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38d630) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D630u;
            // 0x38d634: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 0), 0x38d634u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D654u;
            goto label_38d654;
        }
    }
    // 0x38d638: 0xc0e316e  jal         func_38C5B8
    SET_GPR_U32(ctx, 31, 0x38D640u);
    // 0x38d63c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___underflow_0x38c5b8, 0x38c5b8u, 0x38d640u)) {
        return;
    }
label_38d640:
    // 0x38d640: 0x2403ffff  addiu       $v1, $zero, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38d644: 0x50430257  beql        $v0, $v1, . + 4 + (0x257 << 2)
    ctx->pc = 0x38d644u;
    {
        const bool branch_taken_0x38d644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x38d644) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D644u;
            // 0x38d648: 0x8fa40274  lw          $a0, 0x274($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38d648u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38DFA4u;
            goto label_38dfa4;
        }
    }
    ctx->pc = 0x38D64Cu;
    {
        uint64_t bb_r5 = 0;
        // 0x38d64c: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), ctx->pc = 0x38D64Cu)))));
        // 0x38d650: 0x90a30000  lbu         $v1, 0x0($a1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38D650u));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_38d654:
    // 0x38d654: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x38d654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38d658: 0x10620251  beq         $v1, $v0, . + 4 + (0x251 << 2)
    {
        const bool branch_taken_0x38d658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x38d65c: 0x32620020  andi        $v0, $s3, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32);
        if (branch_taken_0x38d658) {
            ctx->pc = 0x38DFA0u;
            goto label_38dfa0;
        }
    }
    ctx->pc = 0x38D660u;
    // 0x38d660: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x38d660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38d664: 0x2e220005  sltiu       $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        if (branch_taken_0x38d660) {
            ctx->pc = 0x38D6E4u;
            goto label_38d6e4;
        }
    }
    ctx->pc = 0x38D668u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x38d668: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x38d66c: 0x2444f039  addiu       $a0, $v0, -0xFC7
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294963257)))));
        // 0x38d670: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x38d674: 0x90620000  lbu         $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38D674u))));
        // 0x38d678: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38d67c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x38d67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38d680: 0x2e220005  sltiu       $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        if (branch_taken_0x38d67c) {
            ctx->pc = 0x38D6E4u;
            goto label_38d6e4;
        }
    }
    // 0x38d684: 0x80f02d  daddu       $fp, $a0, $zero
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38d688: 0x2412ffff  addiu       $s2, $zero, -0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38d68c: 0x0  nop
    ctx->pc = 0x38d68cu;
    // NOP
label_38d690:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x38d690: 0x24a20001  addiu       $v0, $a1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), 1)))));
        // 0x38d694: 0x8e830008  lw          $v1, 0x8($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38D694u)))));
        // 0x38d698: 0xae820004  sw          $v0, 0x4($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38D698u);
        // 0x38d69c: 0x43102b  sltu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r3) ? 1 : 0));
        // 0x38d6a0: 0x8fa40268  lw          $a0, 0x268($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 616), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38D6A0u)))));
        // 0x38d6a4: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38d6a8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x38d6a8u;
    {
        const bool branch_taken_0x38d6a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D6A8u;
        // 0x38d6ac: 0xafa40268  sw          $a0, 0x268($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 4), 0x38d6acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d6a8) {
            ctx->pc = 0x38D6C0u;
            goto label_38d6c0;
        }
    }
    // 0x38d6b0: 0xc0e316e  jal         func_38C5B8
    SET_GPR_U32(ctx, 31, 0x38D6B8u);
    // 0x38d6b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___underflow_0x38c5b8, 0x38c5b8u, 0x38d6b8u)) {
        return;
    }
    ctx->pc = 0x38D6B8u;
label_38d6b8:
    // 0x38d6b8: 0x10520003  beq         $v0, $s2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x38d6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        // 0x38d6bc: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x38d6b8) {
            ctx->pc = 0x38D6C8u;
            goto label_38d6c8;
        }
    }
    ctx->pc = 0x38D6C0u;
label_38d6c0:
    {
        uint64_t bb_r5 = 0;
        // 0x38d6c0: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), ctx->pc = 0x38D6C0u)))));
        // 0x38d6c4: 0x90b00000  lbu         $s0, 0x0($a1)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38D6C4u));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_38d6c8:
    // 0x38d6c8: 0x12120235  beq         $s0, $s2, . + 4 + (0x235 << 2)
    {
        const bool branch_taken_0x38d6c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        // 0x38d6cc: 0x21e1821  addu        $v1, $s0, $fp (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
        if (branch_taken_0x38d6c8) {
            ctx->pc = 0x38DFA0u;
            goto label_38dfa0;
        }
    }
    ctx->pc = 0x38D6D0u;
    {
        uint64_t bb_r2 = 0;
        // 0x38d6d0: 0x90620000  lbu         $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 3), 0), ctx->pc = 0x38D6D0u))));
        // 0x38d6d4: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38d6d8: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x38d6d8u;
    {
        const bool branch_taken_0x38d6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38d6d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D6D8u;
            // 0x38d6dc: 0x8e850004  lw          $a1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 4), 0x38d6dcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d690;
        }
    }
    // 0x38d6e0: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x38d6e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_38d6e4:
    // 0x38d6e4: 0x1040ff10  beqz        $v0, . + 4 + (-0xF0 << 2)
    {
        const bool branch_taken_0x38d6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38d6e8: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x38d6e4) {
            ctx->pc = 0x38D328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d328;
        }
    }
    ctx->pc = 0x38D6ECu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x38d6ec: 0x111880  sll         $v1, $s1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 2)))));
        // 0x38d6f0: 0x2442d590  addiu       $v0, $v0, -0x2A70
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294956432)))));
        // 0x38d6f4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x38d6f8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38D6F8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38d6fc: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x38D704u: goto label_38d704;
            case 0x38D7DCu: goto label_38d7dc;
            case 0x38D970u: goto label_38d970;
            case 0x38DB58u: goto label_38db58;
            case 0x38DDB4u: goto label_38ddb4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D6FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_38d704:
    // 0x38d704: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x38d708: 0x32630008  andi        $v1, $s3, 0x8
    ctx->pc = 0x38d708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
    // 0x38d70c: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x38d70c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x38d710: 0x55a80a  movz        $s5, $v0, $s5 (Delay Slot)
        if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
        if (branch_taken_0x38d70c) {
            ctx->pc = 0x38D78Cu;
            goto label_38d78c;
        }
    }
    // 0x38d714: 0x882d  daddu       $s1, $zero, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38d718: 0x2412ffff  addiu       $s2, $zero, -0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38d71c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x38d71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 8), 0x38d71cu));
label_38d720:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        // 0x38d720: 0x15303c  dsll32      $a2, $s5, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 21) << (32 + 0)));
        // 0x38d724: 0x6303f  dsra32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(bb_r6) >> (32 + 0)));
        // 0x38d728: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x38D728u)))));
        // 0x38d72c: 0x658023  subu        $s0, $v1, $a1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r5))))));
        // 0x38d730: 0x206102a  slt         $v0, $s0, $a2
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)static_cast<int64_t>(bb_r6)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x38d734: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x38d734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38d738: 0xb01021  addu        $v0, $a1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
        if (branch_taken_0x38d734) {
            ctx->pc = 0x38D76Cu;
            goto label_38d76c;
        }
    }
    ctx->pc = 0x38D73Cu;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x38d73c: 0x2308821  addu        $s1, $s1, $s0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r16))))));
        // 0x38d740: 0xae820004  sw          $v0, 0x4($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x38D740u);
        // 0x38d744: 0x2b0a82f  dsubu       $s5, $s5, $s0
        static_cast<void>(bb_r21 = static_cast<uint64_t>(bb_r21 - bb_r16));
        // 0x38d748: 0xc0e316e  jal         func_38C5B8
        SET_GPR_U32(ctx, 31, 0x38D750u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x38d74c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___underflow_0x38c5b8, 0x38c5b8u, 0x38d750u)) {
        return;
    }
label_38d750:
    // 0x38d750: 0x5452fff3  bnel        $v0, $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x38d750u;
    {
        const bool branch_taken_0x38d750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x38d750) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D750u;
            // 0x38d754: 0x8e830008  lw          $v1, 0x8($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 8), 0x38d754u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d720;
        }
    }
    // 0x38d758: 0x12200211  beqz        $s1, . + 4 + (0x211 << 2)
    ctx->pc = 0x38d758u;
    {
        const bool branch_taken_0x38d758 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D758u;
        // 0x38d75c: 0x8fa20274  lw          $v0, 0x274($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38d75cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d758) {
            ctx->pc = 0x38DFA0u;
            goto label_38dfa0;
        }
    }
    // 0x38d760: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x38d764: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x38d764u;
    {
        const bool branch_taken_0x38d764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D764u;
        // 0x38d768: 0xafa20274  sw          $v0, 0x274($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 2), 0x38d768u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d764) {
            ctx->pc = 0x38D778u;
            goto label_38d778;
        }
    }
    ctx->pc = 0x38D76Cu;
label_38d76c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x38d76c: 0xa61021  addu        $v0, $a1, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r6))))));
        // 0x38d770: 0x2268821  addu        $s1, $s1, $a2
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r6))))));
        // 0x38d774: 0xae820004  sw          $v0, 0x4($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x38D774u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_38d778:
    {
        uint64_t bb_r3 = 0;
        // 0x38d778: 0x8fa30268  lw          $v1, 0x268($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 616), ctx->pc = 0x38D778u)))));
        // 0x38d77c: 0x26f30001  addiu       $s3, $s7, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        // 0x38d780: 0x711821  addu        $v1, $v1, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 17))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38d784: 0x1000fee9  b           . + 4 + (-0x117 << 2)
    ctx->pc = 0x38d784u;
    {
        const bool branch_taken_0x38d784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D784u;
        // 0x38d788: 0xafa30268  sw          $v1, 0x268($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 3), 0x38d788u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d784) {
            ctx->pc = 0x38D32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d32c;
        }
    }
    ctx->pc = 0x38D78Cu;
label_38d78c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x38d78c: 0x8e830050  lw          $v1, 0x50($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 80), ctx->pc = 0x38D78Cu)))));
        // 0x38d790: 0x26d60008  addiu       $s6, $s6, 0x8
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 8)))));
        // 0x38d794: 0x8ec5fff8  lw          $a1, -0x8($s6)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4294967288), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38D794u));
        // 0x38d798: 0x8c62003c  lw          $v0, 0x3C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 60), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38D798u));
        // 0x38d79c: 0x15303c  dsll32      $a2, $s5, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 21) << (32 + 0)));
        // 0x38d7a0: 0x6303f  dsra32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(bb_r6) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x38d7a4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38D7ACu);
        // 0x38d7a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38D7A4u, 0x38D7ACu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D7ACu;
label_38d7ac:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x38d7ac: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38d7b0: 0x3103c  dsll32      $v0, $v1, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x38d7b4: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38d7b8: 0x145501f9  bne         $v0, $s5, . + 4 + (0x1F9 << 2)
    ctx->pc = 0x38d7b8u;
    {
        const bool branch_taken_0x38d7b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x38D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D7B8u;
        // 0x38d7bc: 0x8fa40268  lw          $a0, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x38d7bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d7b8) {
            ctx->pc = 0x38DFA0u;
            goto label_38dfa0;
        }
    }
    ctx->pc = 0x38D7C0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38d7c0: 0x26f30001  addiu       $s3, $s7, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        // 0x38d7c4: 0x8fa20264  lw          $v0, 0x264($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 612), ctx->pc = 0x38D7C4u)))));
        // 0x38d7c8: 0x832021  addu        $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 3))))));
        // 0x38d7cc: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x38d7d0: 0xafa40268  sw          $a0, 0x268($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38D7D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38d7d4: 0x1000fed5  b           . + 4 + (-0x12B << 2)
    ctx->pc = 0x38d7d4u;
    {
        const bool branch_taken_0x38d7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D7D4u;
        // 0x38d7d8: 0xafa20264  sw          $v0, 0x264($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 2), 0x38d7d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d7d4) {
            ctx->pc = 0x38D32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d32c;
        }
    }
label_38d7dc:
    // 0x38d7dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38d7e0: 0x32630008  andi        $v1, $s3, 0x8
    ctx->pc = 0x38d7e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
    // 0x38d7e4: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x38d7e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x38d7e8: 0x55a80a  movz        $s5, $v0, $s5 (Delay Slot)
        if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
        if (branch_taken_0x38d7e4) {
            ctx->pc = 0x38D898u;
            goto label_38d898;
        }
    }
    ctx->pc = 0x38D7ECu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x38d7ec: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), ctx->pc = 0x38D7ECu)))));
        // 0x38d7f0: 0x90a20000  lbu         $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38D7F0u))));
        // 0x38d7f4: 0x3a21821  addu        $v1, $sp, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r2))))));
        // 0x38d7f8: 0x80640000  lb          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38D7F8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x38d7fc: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x38d7fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x38d800: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38d7fc) {
            ctx->pc = 0x38D888u;
            goto label_38d888;
        }
    }
    ctx->pc = 0x38D804u;
    {
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x38d804: 0x24a20001  addiu       $v0, $a1, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        // 0x38d808: 0x24100001  addiu       $s0, $zero, 0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x38d80c: 0x66b5ffff  daddiu      $s5, $s5, -0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r21) + (int64_t)(int32_t)4294967295));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x38d810: 0x12a0001d  beqz        $s5, . + 4 + (0x1D << 2)
    ctx->pc = 0x38d810u;
    {
        const bool branch_taken_0x38d810 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D810u;
        // 0x38d814: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2), 0x38d814u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d810) {
            ctx->pc = 0x38D888u;
            goto label_38d888;
        }
    }
    // 0x38d818: 0x2411ffff  addiu       $s1, $zero, -0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38d81c: 0x0  nop
    ctx->pc = 0x38d81cu;
    // NOP
label_38d820:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x38d820: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), ctx->pc = 0x38D820u)))));
        // 0x38d824: 0x8e820008  lw          $v0, 0x8($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38D824u)))));
        // 0x38d828: 0xa2102b  sltu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r5 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x38d82c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x38d82cu;
    {
        const bool branch_taken_0x38d82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38d82c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D82Cu;
            // 0x38d830: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 0), 0x38d830u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D84Cu;
            goto label_38d84c;
        }
    }
    // 0x38d834: 0xc0e316e  jal         func_38C5B8
    SET_GPR_U32(ctx, 31, 0x38D83Cu);
    // 0x38d838: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___underflow_0x38c5b8, 0x38c5b8u, 0x38d83cu)) {
        return;
    }
    ctx->pc = 0x38D83Cu;
label_38d83c:
    // 0x38d83c: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38d83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x38d83c) {
            ctx->pc = 0x38D854u;
            goto label_38d854;
        }
    }
    ctx->pc = 0x38D844u;
    {
        uint64_t bb_r5 = 0;
        // 0x38d844: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), ctx->pc = 0x38D844u)))));
        // 0x38d848: 0x90a20000  lbu         $v0, 0x0($a1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38D848u));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_38d84c:
    // 0x38d84c: 0x54510006  bnel        $v0, $s1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x38d84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x38d84c) {
            // 0x38d850: 0x3a21021  addu        $v0, $sp, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
            ctx->pc = 0x38D868u;
            goto label_38d868;
        }
    }
label_38d854:
    // 0x38d854: 0x120001d2  beqz        $s0, . + 4 + (0x1D2 << 2)
    ctx->pc = 0x38d854u;
    {
        const bool branch_taken_0x38d854 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D854u;
        // 0x38d858: 0x8fa30274  lw          $v1, 0x274($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38d858u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d854) {
            ctx->pc = 0x38DFA0u;
            goto label_38dfa0;
        }
    }
    // 0x38d85c: 0x24630001  addiu       $v1, $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x38d860: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x38d860u;
    {
        const bool branch_taken_0x38d860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D860u;
        // 0x38d864: 0xafa30274  sw          $v1, 0x274($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 3), 0x38d864u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d860) {
            ctx->pc = 0x38D888u;
            goto label_38d888;
        }
    }
label_38d868:
    // 0x38d868: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x38d868u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 0), 0x38d868u));
    // 0x38d86c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x38d86c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x38d86c) {
            ctx->pc = 0x38D888u;
            goto label_38d888;
        }
    }
    ctx->pc = 0x38D874u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x38d874: 0x24a20001  addiu       $v0, $a1, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        // 0x38d878: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x38d87c: 0x66b5ffff  daddiu      $s5, $s5, -0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r21) + (int64_t)(int32_t)4294967295));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x38d880: 0x16a0ffe7  bnez        $s5, . + 4 + (-0x19 << 2)
    ctx->pc = 0x38d880u;
    {
        const bool branch_taken_0x38d880 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x38D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D880u;
        // 0x38d884: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2), 0x38d884u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d880) {
            ctx->pc = 0x38D820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d820;
        }
    }
label_38d888:
    // 0x38d888: 0x120001cd  beqz        $s0, . + 4 + (0x1CD << 2)
    ctx->pc = 0x38d888u;
    {
        const bool branch_taken_0x38d888 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D888u;
        // 0x38d88c: 0x8fa30268  lw          $v1, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x38d88cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d888) {
            ctx->pc = 0x38DFC0u;
            goto label_38dfc0;
        }
    }
    ctx->pc = 0x38D890u;
    // 0x38d890: 0x10000034  b           . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x38d890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38d894: 0x26f30001  addiu       $s3, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        if (branch_taken_0x38d890) {
            ctx->pc = 0x38D964u;
            goto label_38d964;
        }
    }
    ctx->pc = 0x38D898u;
label_38d898:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x38d898: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), ctx->pc = 0x38D898u)))));
        // 0x38d89c: 0x26d60008  addiu       $s6, $s6, 0x8
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 8)))));
        // 0x38d8a0: 0x8ed2fff8  lw          $s2, -0x8($s6)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4294967288), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38D8A0u));
        // 0x38d8a4: 0x90a40000  lbu         $a0, 0x0($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38D8A4u))));
        // 0x38d8a8: 0x3a41021  addu        $v0, $sp, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r4))))));
        // 0x38d8ac: 0x80430000  lb          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38D8ACu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x38d8b0: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x38d8b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x38d8b4: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38d8b0) {
            ctx->pc = 0x38D940u;
            goto label_38d940;
        }
    }
    ctx->pc = 0x38D8B8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x38d8b8: 0xa2440000  sb          $a0, 0x0($s2)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4), ctx->pc = 0x38D8B8u);
        // 0x38d8bc: 0x24a20001  addiu       $v0, $a1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), 1)))));
        // 0x38d8c0: 0xae820004  sw          $v0, 0x4($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38D8C0u);
        // 0x38d8c4: 0x66b5ffff  daddiu      $s5, $s5, -0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r21) + (int64_t)(int32_t)4294967295));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x38d8c8: 0x12a0001d  beqz        $s5, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x38d8c8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        // 0x38d8cc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        if (branch_taken_0x38d8c8) {
            ctx->pc = 0x38D940u;
            goto label_38d940;
        }
    }
    // 0x38d8d0: 0x2410ffff  addiu       $s0, $zero, -0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38d8d4: 0x0  nop
    ctx->pc = 0x38d8d4u;
    // NOP
label_38d8d8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x38d8d8: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), ctx->pc = 0x38D8D8u)))));
        // 0x38d8dc: 0x8e820008  lw          $v0, 0x8($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38D8DCu)))));
        // 0x38d8e0: 0xa2102b  sltu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r5 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x38d8e4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x38d8e4u;
    {
        const bool branch_taken_0x38d8e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38d8e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D8E4u;
            // 0x38d8e8: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 0), 0x38d8e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D904u;
            goto label_38d904;
        }
    }
    // 0x38d8ec: 0xc0e316e  jal         func_38C5B8
    SET_GPR_U32(ctx, 31, 0x38D8F4u);
    // 0x38d8f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___underflow_0x38c5b8, 0x38c5b8u, 0x38d8f4u)) {
        return;
    }
    ctx->pc = 0x38D8F4u;
label_38d8f4:
    // 0x38d8f4: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38d8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x38d8f4) {
            ctx->pc = 0x38D90Cu;
            goto label_38d90c;
        }
    }
    ctx->pc = 0x38D8FCu;
    {
        uint64_t bb_r5 = 0;
        // 0x38d8fc: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), ctx->pc = 0x38D8FCu)))));
        // 0x38d900: 0x90a40000  lbu         $a0, 0x0($a1)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38D900u));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_38d904:
    // 0x38d904: 0x14900006  bne         $a0, $s0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x38d904 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        // 0x38d908: 0x3a41021  addu        $v0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        if (branch_taken_0x38d904) {
            ctx->pc = 0x38D920u;
            goto label_38d920;
        }
    }
label_38d90c:
    // 0x38d90c: 0x125101a4  beq         $s2, $s1, . + 4 + (0x1A4 << 2)
    ctx->pc = 0x38d90cu;
    {
        const bool branch_taken_0x38d90c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        ctx->pc = 0x38D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D90Cu;
        // 0x38d910: 0x8fa40274  lw          $a0, 0x274($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38d910u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d90c) {
            ctx->pc = 0x38DFA0u;
            goto label_38dfa0;
        }
    }
    // 0x38d914: 0x24840001  addiu       $a0, $a0, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x38d918: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x38d918u;
    {
        const bool branch_taken_0x38d918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D918u;
        // 0x38d91c: 0xafa40274  sw          $a0, 0x274($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 4), 0x38d91cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d918) {
            ctx->pc = 0x38D940u;
            goto label_38d940;
        }
    }
label_38d920:
    // 0x38d920: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x38d920u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 0), 0x38d920u));
    // 0x38d924: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x38d924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x38d928: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x38d924) {
            ctx->pc = 0x38D940u;
            goto label_38d940;
        }
    }
    ctx->pc = 0x38D92Cu;
    {
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x38d92c: 0xa2440000  sb          $a0, 0x0($s2)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4), ctx->pc = 0x38D92Cu);
        // 0x38d930: 0xae820004  sw          $v0, 0x4($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2), ctx->pc = 0x38D930u);
        // 0x38d934: 0x66b5ffff  daddiu      $s5, $s5, -0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r21) + (int64_t)(int32_t)4294967295));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x38d938: 0x16a0ffe7  bnez        $s5, . + 4 + (-0x19 << 2)
    {
        const bool branch_taken_0x38d938 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        // 0x38d93c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        if (branch_taken_0x38d938) {
            ctx->pc = 0x38D8D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d8d8;
        }
    }
label_38d940:
    // 0x38d940: 0x2518023  subu        $s0, $s2, $s1
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x38d944: 0x1200019f  beqz        $s0, . + 4 + (0x19F << 2)
    ctx->pc = 0x38d944u;
    {
        const bool branch_taken_0x38d944 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D944u;
        // 0x38d948: 0x8fa20260  lw          $v0, 0x260($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 608), 0x38d948u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d944) {
            ctx->pc = 0x38DFC4u;
            goto label_38dfc4;
        }
    }
    ctx->pc = 0x38D94Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38d94c: 0xa2400000  sb          $zero, 0x0($s2)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x38D94Cu);
        // 0x38d950: 0x8fa20264  lw          $v0, 0x264($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 612), ctx->pc = 0x38D950u)))));
        // 0x38d954: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x38d958: 0xafa20264  sw          $v0, 0x264($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 612), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38D958u);
        // 0x38d95c: 0x8fa30268  lw          $v1, 0x268($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38D95Cu));
        // 0x38d960: 0x26f30001  addiu       $s3, $s7, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_38d964:
    // 0x38d964: 0x701821  addu        $v1, $v1, $s0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x38d968: 0x1000fe70  b           . + 4 + (-0x190 << 2)
    ctx->pc = 0x38d968u;
    {
        const bool branch_taken_0x38d968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D968u;
        // 0x38d96c: 0xafa30268  sw          $v1, 0x268($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 3), 0x38d96cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d968) {
            ctx->pc = 0x38D32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d32c;
        }
    }
label_38d970:
    // 0x38d970: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38d974: 0x32630008  andi        $v1, $s3, 0x8
    ctx->pc = 0x38d974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
    // 0x38d978: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x38d978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x38d97c: 0x55a80a  movz        $s5, $v0, $s5 (Delay Slot)
        if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
        if (branch_taken_0x38d978) {
            ctx->pc = 0x38DA50u;
            goto label_38da50;
        }
    }
    ctx->pc = 0x38D980u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x38d980: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), ctx->pc = 0x38D980u)))));
        // 0x38d984: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x38d988: 0x2482f039  addiu       $v0, $a0, -0xFC7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294963257)))));
        // 0x38d98c: 0x90a30000  lbu         $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38D98Cu))));
        // 0x38d990: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x38d994: 0x90640000  lbu         $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38D994u))));
        // 0x38d998: 0x30840008  andi        $a0, $a0, 0x8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x38d99c: 0x14800027  bnez        $a0, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x38d99c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x38d9a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38d99c) {
            ctx->pc = 0x38DA3Cu;
            goto label_38da3c;
        }
    }
    ctx->pc = 0x38D9A4u;
    {
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x38d9a4: 0x24a20001  addiu       $v0, $a1, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        // 0x38d9a8: 0x24100001  addiu       $s0, $zero, 0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x38d9ac: 0x66b5ffff  daddiu      $s5, $s5, -0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r21) + (int64_t)(int32_t)4294967295));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x38d9b0: 0x12a00022  beqz        $s5, . + 4 + (0x22 << 2)
    ctx->pc = 0x38d9b0u;
    {
        const bool branch_taken_0x38d9b0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D9B0u;
        // 0x38d9b4: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2), 0x38d9b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d9b0) {
            ctx->pc = 0x38DA3Cu;
            goto label_38da3c;
        }
    }
    // 0x38d9b8: 0x26f30001  addiu       $s3, $s7, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x38d9bc: 0x0  nop
    ctx->pc = 0x38d9bcu;
    // NOP
label_38d9c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x38d9c0: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), ctx->pc = 0x38D9C0u)))));
        // 0x38d9c4: 0x8e820008  lw          $v0, 0x8($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38D9C4u)))));
        // 0x38d9c8: 0xa2102b  sltu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r5 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x38d9cc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x38d9ccu;
    {
        const bool branch_taken_0x38d9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38d9cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D9CCu;
            // 0x38d9d0: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 0), 0x38d9d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D9F0u;
            goto label_38d9f0;
        }
    }
    // 0x38d9d4: 0xc0e316e  jal         func_38C5B8
    SET_GPR_U32(ctx, 31, 0x38D9DCu);
    // 0x38d9d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___underflow_0x38c5b8, 0x38c5b8u, 0x38d9dcu)) {
        return;
    }
label_38d9dc:
    // 0x38d9dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38d9e0: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x38d9e0u;
    {
        const bool branch_taken_0x38d9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x38D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D9E0u;
        // 0x38d9e4: 0x8fa20274  lw          $v0, 0x274($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38d9e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d9e0) {
            ctx->pc = 0x38DA00u;
            goto label_38da00;
        }
    }
    ctx->pc = 0x38D9E8u;
    {
        uint64_t bb_r5 = 0;
        // 0x38d9e8: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), ctx->pc = 0x38D9E8u)))));
        // 0x38d9ec: 0x90a30000  lbu         $v1, 0x0($a1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38D9ECu));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_38d9f0:
    // 0x38d9f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x38d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38d9f4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38d9f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x38d9f8: 0x3c040046  lui         $a0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x38d9f4) {
            ctx->pc = 0x38DA0Cu;
            goto label_38da0c;
        }
    }
    // 0x38d9fc: 0x8fa20274  lw          $v0, 0x274($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38d9fcu));
label_38da00:
    // 0x38da00: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x38da04: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x38da04u;
    {
        const bool branch_taken_0x38da04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA04u;
        // 0x38da08: 0xafa20274  sw          $v0, 0x274($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 2), 0x38da08u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38da04) {
            ctx->pc = 0x38DA40u;
            goto label_38da40;
        }
    }
    ctx->pc = 0x38DA0Cu;
label_38da0c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x38da0c: 0x2482f039  addiu       $v0, $a0, -0xFC7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), 4294963257)))));
        // 0x38da10: 0x621021  addu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x38da14: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38DA14u))));
        // 0x38da18: 0x30630008  andi        $v1, $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38da1c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x38da1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x38da20: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x38da1c) {
            ctx->pc = 0x38DA40u;
            goto label_38da40;
        }
    }
    ctx->pc = 0x38DA24u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x38da24: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x38da28: 0x66b5ffff  daddiu      $s5, $s5, -0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r21) + (int64_t)(int32_t)4294967295));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x38da2c: 0x16a0ffe4  bnez        $s5, . + 4 + (-0x1C << 2)
    ctx->pc = 0x38da2cu;
    {
        const bool branch_taken_0x38da2c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x38DA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA2Cu;
        // 0x38da30: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2), 0x38da30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38da2c) {
            ctx->pc = 0x38D9C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d9c0;
        }
    }
    // 0x38da34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x38da34u;
    {
        const bool branch_taken_0x38da34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA34u;
        // 0x38da38: 0x8fa20268  lw          $v0, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x38da38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38da34) {
            ctx->pc = 0x38DA44u;
            goto label_38da44;
        }
    }
label_38da3c:
    // 0x38da3c: 0x26f30001  addiu       $s3, $s7, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_38da40:
    // 0x38da40: 0x8fa20268  lw          $v0, 0x268($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x38da40u));
label_38da44:
    // 0x38da44: 0x501021  addu        $v0, $v0, $s0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x38da48: 0x1000fe38  b           . + 4 + (-0x1C8 << 2)
    ctx->pc = 0x38da48u;
    {
        const bool branch_taken_0x38da48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA48u;
        // 0x38da4c: 0xafa20268  sw          $v0, 0x268($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 2), 0x38da4cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38da48) {
            ctx->pc = 0x38D32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d32c;
        }
    }
    ctx->pc = 0x38DA50u;
label_38da50:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x38da50: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x38da54: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38DA54u)))));
        // 0x38da58: 0x2483f039  addiu       $v1, $a0, -0xFC7
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294963257)))));
        // 0x38da5c: 0x26d60008  addiu       $s6, $s6, 0x8
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 8)))));
        // 0x38da60: 0x90a40000  lbu         $a0, 0x0($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38DA60u))));
        // 0x38da64: 0x8ed2fff8  lw          $s2, -0x8($s6)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4294967288), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38DA64u));
        // 0x38da68: 0x831821  addu        $v1, $a0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x38da6c: 0x90620000  lbu         $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38DA6Cu))));
        // 0x38da70: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x38da74: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x38da74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38da78: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38da74) {
            ctx->pc = 0x38DB20u;
            goto label_38db20;
        }
    }
    ctx->pc = 0x38DA7Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x38da7c: 0xa2440000  sb          $a0, 0x0($s2)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4), ctx->pc = 0x38DA7Cu);
        // 0x38da80: 0x24a20001  addiu       $v0, $a1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), 1)))));
        // 0x38da84: 0xae820004  sw          $v0, 0x4($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38DA84u);
        // 0x38da88: 0x66b5ffff  daddiu      $s5, $s5, -0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r21) + (int64_t)(int32_t)4294967295));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x38da8c: 0x12a00028  beqz        $s5, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x38da8c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        // 0x38da90: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        if (branch_taken_0x38da8c) {
            ctx->pc = 0x38DB30u;
            goto label_38db30;
        }
    }
    ctx->pc = 0x38DA94u;
    {
        uint64_t bb_r2 = 0;
        // 0x38da94: 0x8fa20264  lw          $v0, 0x264($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 612), ctx->pc = 0x38DA94u)))));
        // 0x38da98: 0x26f30001  addiu       $s3, $s7, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        // 0x38da9c: 0x24500001  addiu       $s0, $v0, 0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_38daa0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x38daa0: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), ctx->pc = 0x38DAA0u)))));
        // 0x38daa4: 0x8e820008  lw          $v0, 0x8($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38DAA4u)))));
        // 0x38daa8: 0xa2102b  sltu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r5 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x38daac: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x38daacu;
    {
        const bool branch_taken_0x38daac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38daac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38DAACu;
            // 0x38dab0: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 0), 0x38dab0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38DAD0u;
            goto label_38dad0;
        }
    }
    // 0x38dab4: 0xc0e316e  jal         func_38C5B8
    SET_GPR_U32(ctx, 31, 0x38DABCu);
    // 0x38dab8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___underflow_0x38c5b8, 0x38c5b8u, 0x38dabcu)) {
        return;
    }
label_38dabc:
    // 0x38dabc: 0x2403ffff  addiu       $v1, $zero, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38dac0: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x38dac0u;
    {
        const bool branch_taken_0x38dac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x38DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DAC0u;
        // 0x38dac4: 0x8fa30274  lw          $v1, 0x274($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38dac4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dac0) {
            ctx->pc = 0x38DAE0u;
            goto label_38dae0;
        }
    }
    ctx->pc = 0x38DAC8u;
    {
        uint64_t bb_r5 = 0;
        // 0x38dac8: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), ctx->pc = 0x38DAC8u)))));
        // 0x38dacc: 0x90a40000  lbu         $a0, 0x0($a1)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38DACCu));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_38dad0:
    // 0x38dad0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x38dad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38dad4: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38dad4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x38dad8: 0x3c030046  lui         $v1, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x38dad4) {
            ctx->pc = 0x38DAECu;
            goto label_38daec;
        }
    }
    // 0x38dadc: 0x8fa30274  lw          $v1, 0x274($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38dadcu));
label_38dae0:
    // 0x38dae0: 0x24630001  addiu       $v1, $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x38dae4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x38dae4u;
    {
        const bool branch_taken_0x38dae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DAE4u;
        // 0x38dae8: 0xafa30274  sw          $v1, 0x274($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 3), 0x38dae8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dae4) {
            ctx->pc = 0x38DB3Cu;
            goto label_38db3c;
        }
    }
    ctx->pc = 0x38DAECu;
label_38daec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x38daec: 0x2462f039  addiu       $v0, $v1, -0xFC7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294963257)))));
        // 0x38daf0: 0x821021  addu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2))))));
        // 0x38daf4: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38DAF4u))));
        // 0x38daf8: 0x30630008  andi        $v1, $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38dafc: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x38dafc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x38db00: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x38dafc) {
            ctx->pc = 0x38DB3Cu;
            goto label_38db3c;
        }
    }
    ctx->pc = 0x38DB04u;
    {
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x38db04: 0xa2440000  sb          $a0, 0x0($s2)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4), ctx->pc = 0x38DB04u);
        // 0x38db08: 0xae820004  sw          $v0, 0x4($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2), ctx->pc = 0x38DB08u);
        // 0x38db0c: 0x66b5ffff  daddiu      $s5, $s5, -0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r21) + (int64_t)(int32_t)4294967295));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x38db10: 0x16a0ffe3  bnez        $s5, . + 4 + (-0x1D << 2)
    {
        const bool branch_taken_0x38db10 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        // 0x38db14: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        if (branch_taken_0x38db10) {
            ctx->pc = 0x38DAA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38daa0;
        }
    }
    // 0x38db18: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x38db18u;
    {
        const bool branch_taken_0x38db18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DB18u;
        // 0x38db1c: 0x8fa30268  lw          $v1, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x38db1cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38db18) {
            ctx->pc = 0x38DB40u;
            goto label_38db40;
        }
    }
label_38db20:
    // 0x38db20: 0x8fa40264  lw          $a0, 0x264($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 612), 0x38db20u));
    // 0x38db24: 0x26f30001  addiu       $s3, $s7, 0x1
    ctx->pc = 0x38db24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x38db28: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x38db28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38db2c: 0x24900001  addiu       $s0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x38db28) {
            ctx->pc = 0x38DB3Cu;
            goto label_38db3c;
        }
    }
    ctx->pc = 0x38DB30u;
label_38db30:
    {
        uint64_t bb_r2 = 0;
        // 0x38db30: 0x8fa20264  lw          $v0, 0x264($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 612), ctx->pc = 0x38DB30u)))));
        // 0x38db34: 0x26f30001  addiu       $s3, $s7, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        // 0x38db38: 0x24500001  addiu       $s0, $v0, 0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_38db3c:
    // 0x38db3c: 0x8fa30268  lw          $v1, 0x268($sp)
    ctx->pc = 0x38db3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x38db3cu));
label_38db40:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38db40: 0x2511023  subu        $v0, $s2, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17))))));
        // 0x38db44: 0xafb00264  sw          $s0, 0x264($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 612), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38DB44u);
        // 0x38db48: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x38db4c: 0xafa30268  sw          $v1, 0x268($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38DB4Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38db50: 0x1000fdf6  b           . + 4 + (-0x20A << 2)
    ctx->pc = 0x38db50u;
    {
        const bool branch_taken_0x38db50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DB50u;
        // 0x38db54: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0), 0x38db54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38db50) {
            ctx->pc = 0x38D32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d32c;
        }
    }
    ctx->pc = 0x38DB58u;
label_38db58:
    // 0x38db58: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x38db58 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        // 0x38db5c: 0x2aa2015e  slti        $v0, $s5, 0x15E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)350) ? 1 : 0);
        if (branch_taken_0x38db58) {
            ctx->pc = 0x38DB68u;
            goto label_38db68;
        }
    }
    ctx->pc = 0x38DB60u;
    // 0x38db60: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x38db60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38db64: 0x27b20100  addiu       $s2, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        if (branch_taken_0x38db60) {
            ctx->pc = 0x38DB70u;
            goto label_38db70;
        }
    }
label_38db68:
    // 0x38db68: 0x2415015d  addiu       $s5, $zero, 0x15D
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 349));
    // 0x38db6c: 0x27b20100  addiu       $s2, $sp, 0x100
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_38db70:
    // 0x38db70: 0x367302c0  ori         $s3, $s3, 0x2C0
    ctx->pc = 0x38db70u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)704);
    // 0x38db74: 0x12a00059  beqz        $s5, . + 4 + (0x59 << 2)
    {
        const bool branch_taken_0x38db74 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        // 0x38db78: 0x240f02d  daddu       $fp, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38db74) {
            ctx->pc = 0x38DCDCu;
            goto label_38dcdc;
        }
    }
    ctx->pc = 0x38DB7Cu;
    {
        uint64_t bb_r5 = 0;
        // 0x38db7c: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), ctx->pc = 0x38DB7Cu)))));
        // 0x38db80: 0x90b10000  lbu         $s1, 0x0($a1)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38DB80u));
        // 0x38db84: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_38db88:
    {
        uint64_t bb_r3 = 0;
        // 0x38db88: 0x2623ffd5  addiu       $v1, $s1, -0x2B
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294967253)))));
        // 0x38db8c: 0x2c62004e  sltiu       $v0, $v1, 0x4E
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)78) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38db90: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    {
        const bool branch_taken_0x38db90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38db94: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x38db90) {
            ctx->pc = 0x38DCDCu;
            goto label_38dcdc;
        }
    }
    ctx->pc = 0x38DB98u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x38db98: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x38db9c: 0x2442d5b0  addiu       $v0, $v0, -0x2A50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294956464)))));
        // 0x38dba0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x38dba4: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38DBA4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38dba8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x38DBB0u: goto label_38dbb0;
            case 0x38DBDCu: goto label_38dbdc;
            case 0x38DC04u: goto label_38dc04;
            case 0x38DC30u: goto label_38dc30;
            case 0x38DC48u: goto label_38dc48;
            case 0x38DC5Cu: goto label_38dc5c;
            case 0x38DCDCu: goto label_38dcdc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DBA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_38dbb0:
    // 0x38dbb0: 0x8fa4026c  lw          $a0, 0x26C($sp)
    ctx->pc = 0x38dbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x38dbb0u));
    // 0x38dbb4: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38dbb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x38dbb8: 0x32620200  andi        $v0, $s3, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)512);
        if (branch_taken_0x38dbb4) {
            ctx->pc = 0x38DBCCu;
            goto label_38dbcc;
        }
    }
    ctx->pc = 0x38DBBCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38dbbc: 0x24020008  addiu       $v0, $zero, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 8)))));
        // 0x38dbc0: 0x36730100  ori         $s3, $s3, 0x100
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | (uint64_t)(uint16_t)256));
        // 0x38dbc4: 0xafa2026c  sw          $v0, 0x26C($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 620), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x38DBC4u);
        // 0x38dbc8: 0x32620200  andi        $v0, $s3, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r19 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_38dbcc:
    // 0x38dbcc: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x38dbcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38dbd0: 0x2402fd3f  addiu       $v0, $zero, -0x2C1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966591));
        if (branch_taken_0x38dbcc) {
            ctx->pc = 0x38DC78u;
            goto label_38dc78;
        }
    }
    ctx->pc = 0x38DBD4u;
    // 0x38dbd4: 0x10000028  b           . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x38dbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38dbd8: 0x2402fe3f  addiu       $v0, $zero, -0x1C1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966847));
        if (branch_taken_0x38dbd4) {
            ctx->pc = 0x38DC78u;
            goto label_38dc78;
        }
    }
    ctx->pc = 0x38DBDCu;
label_38dbdc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38dbdc: 0x8fa4026c  lw          $a0, 0x26C($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 620), ctx->pc = 0x38DBDCu)))));
        // 0x38dbe0: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x38dbe4: 0x24424b30  addiu       $v0, $v0, 0x4B30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 19248)))));
        // 0x38dbe8: 0x41840  sll         $v1, $a0, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x38dbec: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x38dbf0: 0x2404fe3f  addiu       $a0, $zero, -0x1C1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294966847)))));
        // 0x38dbf4: 0x84630000  lh          $v1, 0x0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38DBF4u)))));
        // 0x38dbf8: 0x2649824  and         $s3, $s3, $a0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38dbfc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x38dbfcu;
    {
        const bool branch_taken_0x38dbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DBFCu;
        // 0x38dc00: 0xafa3026c  sw          $v1, 0x26C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 3), 0x38dc00u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dbfc) {
            ctx->pc = 0x38DC7Cu;
            goto label_38dc7c;
        }
    }
    ctx->pc = 0x38DC04u;
label_38dc04:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x38dc04: 0x8fa4026c  lw          $a0, 0x26C($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 620), ctx->pc = 0x38DC04u)))));
        // 0x38dc08: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x38dc0c: 0x24424b30  addiu       $v0, $v0, 0x4B30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 19248)))));
        // 0x38dc10: 0x41840  sll         $v1, $a0, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x38dc14: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x38dc18: 0x84630000  lh          $v1, 0x0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38DC18u)))));
        // 0x38dc1c: 0x28620009  slti        $v0, $v1, 0x9
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)9) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38dc20: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x38dc20u;
    {
        const bool branch_taken_0x38dc20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC20u;
        // 0x38dc24: 0xafa3026c  sw          $v1, 0x26C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 3), 0x38dc24u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dc20) {
            ctx->pc = 0x38DCDCu;
            goto label_38dcdc;
        }
    }
    ctx->pc = 0x38DC28u;
    // 0x38dc28: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x38dc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38dc2c: 0x2402fe3f  addiu       $v0, $zero, -0x1C1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966847));
        if (branch_taken_0x38dc28) {
            ctx->pc = 0x38DC78u;
            goto label_38dc78;
        }
    }
    ctx->pc = 0x38DC30u;
label_38dc30:
    {
        uint64_t bb_r3 = 0;
        // 0x38dc30: 0x8fa3026c  lw          $v1, 0x26C($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 620), ctx->pc = 0x38DC30u)))));
        // 0x38dc34: 0x2862000b  slti        $v0, $v1, 0xB
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)11) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38dc38: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x38dc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38dc3c: 0x2402fe3f  addiu       $v0, $zero, -0x1C1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966847));
        if (branch_taken_0x38dc38) {
            ctx->pc = 0x38DCDCu;
            goto label_38dcdc;
        }
    }
    ctx->pc = 0x38DC40u;
    // 0x38dc40: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x38dc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38dc44: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
        if (branch_taken_0x38dc40) {
            ctx->pc = 0x38DC7Cu;
            goto label_38dc7c;
        }
    }
label_38dc48:
    // 0x38dc48: 0x32620040  andi        $v0, $s3, 0x40
    ctx->pc = 0x38dc48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)64);
    // 0x38dc4c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x38dc4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38dc50: 0x2402ffbf  addiu       $v0, $zero, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
        if (branch_taken_0x38dc4c) {
            ctx->pc = 0x38DCDCu;
            goto label_38dcdc;
        }
    }
    ctx->pc = 0x38DC54u;
    // 0x38dc54: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x38dc54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38dc58: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
        if (branch_taken_0x38dc54) {
            ctx->pc = 0x38DC7Cu;
            goto label_38dc7c;
        }
    }
label_38dc5c:
    // 0x38dc5c: 0x32620100  andi        $v0, $s3, 0x100
    ctx->pc = 0x38dc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)256);
    // 0x38dc60: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x38dc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38dc64: 0x27a20101  addiu       $v0, $sp, 0x101 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 257));
        if (branch_taken_0x38dc60) {
            ctx->pc = 0x38DCDCu;
            goto label_38dcdc;
        }
    }
    ctx->pc = 0x38DC68u;
    // 0x38dc68: 0x1642001c  bne         $s2, $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x38dc68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        // 0x38dc6c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        if (branch_taken_0x38dc68) {
            ctx->pc = 0x38DCDCu;
            goto label_38dcdc;
        }
    }
    // 0x38dc70: 0x2402feff  addiu       $v0, $zero, -0x101
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x38dc74: 0xafa4026c  sw          $a0, 0x26C($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 4), 0x38dc74u);
label_38dc78:
    // 0x38dc78: 0x2629824  and         $s3, $s3, $v0
    ctx->pc = 0x38dc78u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
label_38dc7c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x38dc7c: 0xa2510000  sb          $s1, 0x0($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), (uint8_t)GPR_U32(ctx, 17), ctx->pc = 0x38DC7Cu);
        // 0x38dc80: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x38dc84: 0x8e820004  lw          $v0, 0x4($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x38DC84u)))));
        // 0x38dc88: 0x8e830008  lw          $v1, 0x8($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x38DC88u)))));
        // 0x38dc8c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x38dc90: 0x43182b  sltu        $v1, $v0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x38dc94: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x38dc94u;
    {
        const bool branch_taken_0x38dc94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x38DC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC94u;
        // 0x38dc98: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2), 0x38dc98u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dc94) {
            ctx->pc = 0x38DCB0u;
            goto label_38dcb0;
        }
    }
    // 0x38dc9c: 0xc0e316e  jal         func_38C5B8
    SET_GPR_U32(ctx, 31, 0x38DCA4u);
    // 0x38dca0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___underflow_0x38c5b8, 0x38c5b8u, 0x38dca4u)) {
        return;
    }
label_38dca4:
    // 0x38dca4: 0x2403ffff  addiu       $v1, $zero, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38dca8: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x38dca8u;
    {
        const bool branch_taken_0x38dca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x38DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCA8u;
        // 0x38dcac: 0x8fa20274  lw          $v0, 0x274($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38dcacu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dca8) {
            ctx->pc = 0x38DCC8u;
            goto label_38dcc8;
        }
    }
    ctx->pc = 0x38DCB0u;
label_38dcb0:
    {
        uint64_t bb_r5 = 0;
        // 0x38dcb0: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), ctx->pc = 0x38DCB0u)))));
        // 0x38dcb4: 0x2403ffff  addiu       $v1, $zero, -0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x38dcb8: 0x90a20000  lbu         $v0, 0x0($a1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38DCB8u));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x38dcbc: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38dcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x38dcbc) {
            // 0x38dcc0: 0x66b5ffff  daddiu      $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S64(ctx, 21, (int64_t)GPR_S64(ctx, 21) + (int64_t)(int32_t)4294967295);
            ctx->pc = 0x38DCD4u;
            goto label_38dcd4;
        }
    }
    // 0x38dcc4: 0x8fa20274  lw          $v0, 0x274($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38dcc4u));
label_38dcc8:
    // 0x38dcc8: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x38dccc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x38dcccu;
    {
        const bool branch_taken_0x38dccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCCCu;
        // 0x38dcd0: 0xafa20274  sw          $v0, 0x274($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 2), 0x38dcd0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dccc) {
            ctx->pc = 0x38DCDCu;
            goto label_38dcdc;
        }
    }
label_38dcd4:
    // 0x38dcd4: 0x56a0ffac  bnel        $s5, $zero, . + 4 + (-0x54 << 2)
    ctx->pc = 0x38dcd4u;
    {
        const bool branch_taken_0x38dcd4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x38dcd4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38DCD4u;
            // 0x38dcd8: 0x90b10000  lbu         $s1, 0x0($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 0), 0x38dcd8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38DB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38db88;
        }
    }
label_38dcdc:
    // 0x38dcdc: 0x32620080  andi        $v0, $s3, 0x80
    ctx->pc = 0x38dcdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)128);
    // 0x38dce0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x38dce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38dce4: 0x3d2102b  sltu        $v0, $fp, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        if (branch_taken_0x38dce0) {
            ctx->pc = 0x38DD04u;
            goto label_38dd04;
        }
    }
    // 0x38dce8: 0x104000b6  beqz        $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x38dce8u;
    {
        const bool branch_taken_0x38dce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCE8u;
        // 0x38dcec: 0x8fa20260  lw          $v0, 0x260($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 608), 0x38dcecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dce8) {
            ctx->pc = 0x38DFC4u;
            goto label_38dfc4;
        }
    }
    // 0x38dcf0: 0x9244ffff  lbu         $a0, -0x1($s2)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 4294967295), 0x38dcf0u));
label_38dcf4:
    // 0x38dcf4: 0xc0e3aac  jal         func_38EAB0
    SET_GPR_U32(ctx, 31, 0x38DCFCu);
    // 0x38dcf8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038EAB0_0x38eab0, 0x38eab0u, 0x38dcfcu)) {
        return;
    }
label_38dcfc:
    // 0x38dcfc: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x38dcfcu;
    {
        const bool branch_taken_0x38dcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCFCu;
        // 0x38dd00: 0x8fa20260  lw          $v0, 0x260($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 608), 0x38dd00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dcfc) {
            ctx->pc = 0x38DFC4u;
            goto label_38dfc4;
        }
    }
label_38dd04:
    // 0x38dd04: 0x9251ffff  lbu         $s1, -0x1($s2)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 4294967295), 0x38dd04u));
    // 0x38dd08: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x38dd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x38dd0c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x38dd0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        // 0x38dd10: 0x24020058  addiu       $v0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        if (branch_taken_0x38dd0c) {
            ctx->pc = 0x38DD1Cu;
            goto label_38dd1c;
        }
    }
    ctx->pc = 0x38DD14u;
    // 0x38dd14: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x38dd14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        // 0x38dd18: 0x32620008  andi        $v0, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
        if (branch_taken_0x38dd14) {
            ctx->pc = 0x38DD30u;
            goto label_38dd30;
        }
    }
    ctx->pc = 0x38DD1Cu;
label_38dd1c:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x38dd1c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38dd20: 0x2652ffff  addiu       $s2, $s2, -0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4294967295)))));
        // 0x38dd24: 0xc0e3aac  jal         func_38EAB0
        SET_GPR_U32(ctx, 31, 0x38DD2Cu);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x38dd28: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038EAB0_0x38eab0, 0x38eab0u, 0x38dd2cu)) {
        return;
    }
label_38dd2c:
    // 0x38dd2c: 0x32620008  andi        $v0, $s3, 0x8
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
label_38dd30:
    // 0x38dd30: 0x14400096  bnez        $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x38dd30u;
    {
        const bool branch_taken_0x38dd30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38DD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD30u;
        // 0x38dd34: 0x8fa30268  lw          $v1, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x38dd34u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dd30) {
            ctx->pc = 0x38DF8Cu;
            goto label_38df8c;
        }
    }
    // 0x38dd38: 0xa2400000  sb          $zero, 0x0($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0), 0x38dd38u);
    // 0x38dd3c: 0x3c0202d  daddu       $a0, $fp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38dd40: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38dd44: 0x8fa30270  lw          $v1, 0x270($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 624), 0x38dd44u));
    // 0x38dd48: 0x60f809  jalr        $v1
    ctx->pc = 0x38dd48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38DD50u);
        ctx->pc = 0x38DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD48u;
        // 0x38dd4c: 0x8fa6026c  lw          $a2, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x38dd4cu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38DD48u, 0x38DD50u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38DD50u;
label_38dd50:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x38dd50: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38dd54: 0x32620010  andi        $v0, $s3, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 19) & (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38dd58: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x38dd58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38dd58) {
            // 0x38dd5c: 0x26d60008  addiu       $s6, $s6, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
            ctx->pc = 0x38DD94u;
            goto label_38dd94;
        }
    }
    // 0x38dd60: 0x32620004  andi        $v0, $s3, 0x4
    ctx->pc = 0x38dd60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
    // 0x38dd64: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x38dd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38dd68: 0x32620001  andi        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x38dd64) {
            ctx->pc = 0x38DD80u;
            goto label_38dd80;
        }
    }
    ctx->pc = 0x38DD6Cu;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x38dd6c: 0x26d60008  addiu       $s6, $s6, 0x8
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 8)))));
        // 0x38dd70: 0x3063ffff  andi        $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65535));
        // 0x38dd74: 0x8ec2fff8  lw          $v0, -0x8($s6)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4294967288), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38DD74u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x38dd78: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x38dd78u;
    {
        const bool branch_taken_0x38dd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD78u;
        // 0x38dd7c: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3), 0x38dd7cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dd78) {
            ctx->pc = 0x38DDA4u;
            goto label_38dda4;
        }
    }
    ctx->pc = 0x38DD80u;
label_38dd80:
    // 0x38dd80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x38dd80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38dd84: 0x26d60008  addiu       $s6, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        if (branch_taken_0x38dd80) {
            ctx->pc = 0x38DD94u;
            goto label_38dd94;
        }
    }
    // 0x38dd88: 0x8ec2fff8  lw          $v0, -0x8($s6)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 4294967288), 0x38dd88u));
    // 0x38dd8c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x38dd8cu;
    {
        const bool branch_taken_0x38dd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD8Cu;
        // 0x38dd90: 0xfc430000  sd          $v1, 0x0($v0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3), 0x38dd90u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dd8c) {
            ctx->pc = 0x38DDA4u;
            goto label_38dda4;
        }
    }
    ctx->pc = 0x38DD94u;
label_38dd94:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x38dd94: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x38dd98: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x38dd9c: 0x8ec2fff8  lw          $v0, -0x8($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4294967288), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38DD9Cu)))));
        // 0x38dda0: 0xac430000  sw          $v1, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38DDA0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_38dda4:
    {
        uint64_t bb_r4 = 0;
        // 0x38dda4: 0x8fa40264  lw          $a0, 0x264($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 612), ctx->pc = 0x38DDA4u)))));
        // 0x38dda8: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38ddac: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x38ddacu;
    {
        const bool branch_taken_0x38ddac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DDACu;
        // 0x38ddb0: 0xafa40264  sw          $a0, 0x264($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 4), 0x38ddb0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ddac) {
            ctx->pc = 0x38DF88u;
            goto label_38df88;
        }
    }
    ctx->pc = 0x38DDB4u;
label_38ddb4:
    // 0x38ddb4: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x38ddb4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        // 0x38ddb8: 0x2aa2015e  slti        $v0, $s5, 0x15E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)350) ? 1 : 0);
        if (branch_taken_0x38ddb4) {
            ctx->pc = 0x38DDC4u;
            goto label_38ddc4;
        }
    }
    ctx->pc = 0x38DDBCu;
    // 0x38ddbc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x38ddbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38ddc0: 0x27b20100  addiu       $s2, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        if (branch_taken_0x38ddbc) {
            ctx->pc = 0x38DDCCu;
            goto label_38ddcc;
        }
    }
label_38ddc4:
    // 0x38ddc4: 0x2415015d  addiu       $s5, $zero, 0x15D
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 349));
    // 0x38ddc8: 0x27b20100  addiu       $s2, $sp, 0x100
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_38ddcc:
    // 0x38ddcc: 0x367303c0  ori         $s3, $s3, 0x3C0
    ctx->pc = 0x38ddccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)960);
    // 0x38ddd0: 0x12a00039  beqz        $s5, . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x38ddd0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        // 0x38ddd4: 0x240f02d  daddu       $fp, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38ddd0) {
            ctx->pc = 0x38DEB8u;
            goto label_38deb8;
        }
    }
    ctx->pc = 0x38DDD8u;
    {
        uint64_t bb_r5 = 0;
        // 0x38ddd8: 0x8e850004  lw          $a1, 0x4($s4)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), ctx->pc = 0x38DDD8u)))));
        // 0x38dddc: 0x90b10000  lbu         $s1, 0x0($a1)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38DDDCu));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_38dde0:
    {
        uint64_t bb_r3 = 0;
        // 0x38dde0: 0x2623ffd5  addiu       $v1, $s1, -0x2B
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294967253)))));
        // 0x38dde4: 0x2c62003b  sltiu       $v0, $v1, 0x3B
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38dde8: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x38dde8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38ddec: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x38dde8) {
            ctx->pc = 0x38DEB8u;
            goto label_38deb8;
        }
    }
    ctx->pc = 0x38DDF0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x38ddf0: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x38ddf4: 0x2442d6f0  addiu       $v0, $v0, -0x2910
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294956784)))));
        // 0x38ddf8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x38ddfc: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38DDFCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38de00: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x38DE08u: goto label_38de08;
            case 0x38DE14u: goto label_38de14;
            case 0x38DE28u: goto label_38de28;
            case 0x38DE3Cu: goto label_38de3c;
            case 0x38DEB8u: goto label_38deb8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DE00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_38de08:
    // 0x38de08: 0x2402ff3f  addiu       $v0, $zero, -0xC1
    ctx->pc = 0x38de08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
    // 0x38de0c: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x38de0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38de10: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
        if (branch_taken_0x38de0c) {
            ctx->pc = 0x38DE54u;
            goto label_38de54;
        }
    }
label_38de14:
    // 0x38de14: 0x32620040  andi        $v0, $s3, 0x40
    ctx->pc = 0x38de14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)64);
    // 0x38de18: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x38de18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38de1c: 0x2402ffbf  addiu       $v0, $zero, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
        if (branch_taken_0x38de18) {
            ctx->pc = 0x38DEB8u;
            goto label_38deb8;
        }
    }
    ctx->pc = 0x38DE20u;
    // 0x38de20: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x38de20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38de24: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
        if (branch_taken_0x38de20) {
            ctx->pc = 0x38DE54u;
            goto label_38de54;
        }
    }
label_38de28:
    // 0x38de28: 0x32620100  andi        $v0, $s3, 0x100
    ctx->pc = 0x38de28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)256);
    // 0x38de2c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x38de2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38de30: 0x2402febf  addiu       $v0, $zero, -0x141 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966975));
        if (branch_taken_0x38de2c) {
            ctx->pc = 0x38DEB8u;
            goto label_38deb8;
        }
    }
    ctx->pc = 0x38DE34u;
    // 0x38de34: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x38de34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38de38: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
        if (branch_taken_0x38de34) {
            ctx->pc = 0x38DE54u;
            goto label_38de54;
        }
    }
label_38de3c:
    // 0x38de3c: 0x32630280  andi        $v1, $s3, 0x280
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)640);
    // 0x38de40: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x38de40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x38de44: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x38de44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x38de48: 0x2402fcff  addiu       $v0, $zero, -0x301 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966527));
        if (branch_taken_0x38de44) {
            ctx->pc = 0x38DEB8u;
            goto label_38deb8;
        }
    }
    ctx->pc = 0x38DE4Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x38de4c: 0x2621024  and         $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r19 & bb_r2));
        // 0x38de50: 0x345300c0  ori         $s3, $v0, 0xC0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)192));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_38de54:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x38de54: 0xa2510000  sb          $s1, 0x0($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), (uint8_t)GPR_U32(ctx, 17), ctx->pc = 0x38DE54u);
        // 0x38de58: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x38de5c: 0x8e820004  lw          $v0, 0x4($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x38DE5Cu)))));
        // 0x38de60: 0x8e830008  lw          $v1, 0x8($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x38DE60u)))));
        // 0x38de64: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x38de68: 0x43182b  sltu        $v1, $v0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x38de6c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x38de6cu;
    {
        const bool branch_taken_0x38de6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x38DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DE6Cu;
        // 0x38de70: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2), 0x38de70u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38de6c) {
            ctx->pc = 0x38DE88u;
            goto label_38de88;
        }
    }
    // 0x38de74: 0xc0e316e  jal         func_38C5B8
    SET_GPR_U32(ctx, 31, 0x38DE7Cu);
    // 0x38de78: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___underflow_0x38c5b8, 0x38c5b8u, 0x38de7cu)) {
        return;
    }
label_38de7c:
    // 0x38de7c: 0x2403ffff  addiu       $v1, $zero, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38de80: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x38de80u;
    {
        const bool branch_taken_0x38de80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x38DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DE80u;
        // 0x38de84: 0x8fa40274  lw          $a0, 0x274($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38de84u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38de80) {
            ctx->pc = 0x38DEA4u;
            goto label_38dea4;
        }
    }
    ctx->pc = 0x38DE88u;
label_38de88:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x38de88: 0x8e820004  lw          $v0, 0x4($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), ctx->pc = 0x38DE88u)))));
        // 0x38de8c: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x38de90: 0x40282d  daddu       $a1, $v0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38de94: 0x90a30000  lbu         $v1, 0x0($a1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38DE94u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x38de98: 0x54640005  bnel        $v1, $a0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38de98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x38de98) {
            // 0x38de9c: 0x66b5ffff  daddiu      $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S64(ctx, 21, (int64_t)GPR_S64(ctx, 21) + (int64_t)(int32_t)4294967295);
            ctx->pc = 0x38DEB0u;
            goto label_38deb0;
        }
    }
    // 0x38dea0: 0x8fa40274  lw          $a0, 0x274($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38dea0u));
label_38dea4:
    // 0x38dea4: 0x24840001  addiu       $a0, $a0, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x38dea8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x38dea8u;
    {
        const bool branch_taken_0x38dea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DEA8u;
        // 0x38deac: 0xafa40274  sw          $a0, 0x274($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 4), 0x38deacu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dea8) {
            ctx->pc = 0x38DEB8u;
            goto label_38deb8;
        }
    }
label_38deb0:
    // 0x38deb0: 0x56a0ffcb  bnel        $s5, $zero, . + 4 + (-0x35 << 2)
    ctx->pc = 0x38deb0u;
    {
        const bool branch_taken_0x38deb0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x38deb0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38DEB0u;
            // 0x38deb4: 0x90b10000  lbu         $s1, 0x0($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 0), 0x38deb4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38DDE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38dde0;
        }
    }
label_38deb8:
    // 0x38deb8: 0x32620080  andi        $v0, $s3, 0x80
    ctx->pc = 0x38deb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)128);
    // 0x38debc: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x38debc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38dec0: 0x32620200  andi        $v0, $s3, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)512);
        if (branch_taken_0x38debc) {
            ctx->pc = 0x38DF30u;
            goto label_38df30;
        }
    }
    ctx->pc = 0x38DEC4u;
    // 0x38dec4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x38dec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38dec8: 0x3d2102b  sltu        $v0, $fp, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        if (branch_taken_0x38dec4) {
            ctx->pc = 0x38DEF8u;
            goto label_38def8;
        }
    }
    // 0x38decc: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x38deccu;
    {
        const bool branch_taken_0x38decc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DECCu;
        // 0x38ded0: 0x8fa20260  lw          $v0, 0x260($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 608), 0x38ded0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38decc) {
            ctx->pc = 0x38DFC4u;
            goto label_38dfc4;
        }
    }
    // 0x38ded4: 0x2652ffff  addiu       $s2, $s2, -0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_38ded8:
    // 0x38ded8: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38dedc: 0xc0e3aac  jal         func_38EAB0
    SET_GPR_U32(ctx, 31, 0x38DEE4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DEDCu;
    // 0x38dee0: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 0), 0x38dee0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038EAB0_0x38eab0, 0x38eab0u, 0x38dee4u)) {
        return;
    }
label_38dee4:
    // 0x38dee4: 0x3d2182b  sltu        $v1, $fp, $s2
    ctx->pc = 0x38dee4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x38dee8: 0x1460fffb  bnez        $v1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x38dee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x38deec: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        if (branch_taken_0x38dee8) {
            ctx->pc = 0x38DED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38ded8;
        }
    }
    // 0x38def0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x38def0u;
    {
        const bool branch_taken_0x38def0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DEF0u;
        // 0x38def4: 0x8fa20260  lw          $v0, 0x260($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 608), 0x38def4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38def0) {
            ctx->pc = 0x38DFC4u;
            goto label_38dfc4;
        }
    }
    ctx->pc = 0x38DEF8u;
label_38def8:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x38def8: 0x2652ffff  addiu       $s2, $s2, -0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4294967295)))));
        // 0x38defc: 0x24020065  addiu       $v0, $zero, 0x65
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        // 0x38df00: 0x92510000  lbu         $s1, 0x0($s2)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x38DF00u));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x38df04: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x38df04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        // 0x38df08: 0x24020045  addiu       $v0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        if (branch_taken_0x38df04) {
            ctx->pc = 0x38DF24u;
            goto label_38df24;
        }
    }
    ctx->pc = 0x38DF0Cu;
    // 0x38df0c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38df0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        // 0x38df10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38df0c) {
            ctx->pc = 0x38DF24u;
            goto label_38df24;
        }
    }
    // 0x38df14: 0xc0e3aac  jal         func_38EAB0
    SET_GPR_U32(ctx, 31, 0x38DF1Cu);
    // 0x38df18: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038EAB0_0x38eab0, 0x38eab0u, 0x38df1cu)) {
        return;
    }
    ctx->pc = 0x38DF1Cu;
label_38df1c:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x38df1c: 0x2652ffff  addiu       $s2, $s2, -0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4294967295)))));
        // 0x38df20: 0x92510000  lbu         $s1, 0x0($s2)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x38DF20u));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_38df24:
    // 0x38df24: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38df28: 0xc0e3aac  jal         func_38EAB0
    SET_GPR_U32(ctx, 31, 0x38DF30u);
    // 0x38df2c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038EAB0_0x38eab0, 0x38eab0u, 0x38df30u)) {
        return;
    }
label_38df30:
    // 0x38df30: 0x32620008  andi        $v0, $s3, 0x8
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
    // 0x38df34: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x38df34u;
    {
        const bool branch_taken_0x38df34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF34u;
        // 0x38df38: 0x8fa30268  lw          $v1, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x38df38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38df34) {
            ctx->pc = 0x38DF8Cu;
            goto label_38df8c;
        }
    }
    // 0x38df3c: 0xa2400000  sb          $zero, 0x0($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0), 0x38df3cu);
    // 0x38df40: 0x3c0202d  daddu       $a0, $fp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38df44: 0xc0e40fa  jal         func_3903E8
    SET_GPR_U32(ctx, 31, 0x38DF4Cu);
    // 0x38df48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003903E8_0x3903e8, 0x3903e8u, 0x38df4cu)) {
        return;
    }
    ctx->pc = 0x38DF4Cu;
label_38df4c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x38df4c: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38df50: 0x32620001  andi        $v0, $s3, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38df54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38df54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38df54) {
            ctx->pc = 0x38DF6Cu;
            goto label_38df6c;
        }
    }
    ctx->pc = 0x38DF5Cu;
    {
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x38df5c: 0x26d60008  addiu       $s6, $s6, 0x8
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 8)))));
        // 0x38df60: 0x8ec2fff8  lw          $v0, -0x8($s6)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4294967288), Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38DF60u));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x38df64: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x38df64u;
    {
        const bool branch_taken_0x38df64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF64u;
        // 0x38df68: 0xfc440000  sd          $a0, 0x0($v0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4), 0x38df68u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38df64) {
            ctx->pc = 0x38DF7Cu;
            goto label_38df7c;
        }
    }
label_38df6c:
    // 0x38df6c: 0xc0c7ab8  jal         func_31EAE0
    SET_GPR_U32(ctx, 31, 0x38DF74u);
    // 0x38df70: 0x26d60008  addiu       $s6, $s6, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &dptofp_0x31eae0, 0x31eae0u, 0x38df74u)) {
        return;
    }
    ctx->pc = 0x38DF74u;
label_38df74:
    {
        uint64_t bb_r16 = 0;
        // 0x38df74: 0x8ed0fff8  lw          $s0, -0x8($s6)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4294967288), ctx->pc = 0x38DF74u)))));
        // 0x38df78: 0xe6000000  swc1        $f0, 0x0($s0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x38DF78u); }
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_38df7c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38df7c: 0x8fa20264  lw          $v0, 0x264($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 612), ctx->pc = 0x38DF7Cu)))));
        // 0x38df80: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x38df84: 0xafa20264  sw          $v0, 0x264($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 612), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38DF84u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_38df88:
    // 0x38df88: 0x8fa30268  lw          $v1, 0x268($sp)
    ctx->pc = 0x38df88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x38df88u));
label_38df8c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x38df8c: 0x25e1023  subu        $v0, $s2, $fp
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 30))))));
        // 0x38df90: 0x26f30001  addiu       $s3, $s7, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        // 0x38df94: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38df98: 0x1000fce4  b           . + 4 + (-0x31C << 2)
    ctx->pc = 0x38df98u;
    {
        const bool branch_taken_0x38df98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF98u;
        // 0x38df9c: 0xafa30268  sw          $v1, 0x268($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 3), 0x38df9cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38df98) {
            ctx->pc = 0x38D32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38d32c;
        }
    }
label_38dfa0:
    // 0x38dfa0: 0x8fa40274  lw          $a0, 0x274($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38dfa0u));
label_38dfa4:
    // 0x38dfa4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x38dfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_38dfa8:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38dfa8: 0x8fa30264  lw          $v1, 0x264($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 612), ctx->pc = 0x38DFA8u));
        // 0x38dfac: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x38dfb0: 0xafa40274  sw          $a0, 0x274($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 628), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38DFB0u);
        // 0x38dfb4: 0x60202d  daddu       $a0, $v1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38dfb8: 0x44180a  movz        $v1, $v0, $a0
        if (bb_r4 == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        // 0x38dfbc: 0xafa30264  sw          $v1, 0x264($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 612), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38DFBCu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_38dfc0:
    // 0x38dfc0: 0x8fa20260  lw          $v0, 0x260($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 608), 0x38dfc0u));
label_38dfc4:
    // 0x38dfc4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x38dfc4u;
    {
        const bool branch_taken_0x38dfc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DFC4u;
        // 0x38dfc8: 0x8fa30260  lw          $v1, 0x260($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 608), 0x38dfc8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dfc4) {
            ctx->pc = 0x38DFF8u;
            goto label_38dff8;
        }
    }
    ctx->pc = 0x38DFCCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x38dfcc: 0x8c420000  lw          $v0, 0x0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x38DFCCu)))));
        // 0x38dfd0: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x38dfd4: 0xac620000  sw          $v0, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38DFD4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_38dfd8:
    // 0x38dfd8: 0x8fa40260  lw          $a0, 0x260($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 608), 0x38dfd8u));
    // 0x38dfdc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x38dfdcu;
    {
        const bool branch_taken_0x38dfdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DFDCu;
        // 0x38dfe0: 0x8fa20274  lw          $v0, 0x274($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 628), 0x38dfe0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dfdc) {
            ctx->pc = 0x38DFF8u;
            goto label_38dff8;
        }
    }
    // 0x38dfe4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x38dfe4u;
    {
        const bool branch_taken_0x38dfe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DFE4u;
        // 0x38dfe8: 0x8fa20264  lw          $v0, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 612), 0x38dfe8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dfe4) {
            ctx->pc = 0x38DFFCu;
            goto label_38dffc;
        }
    }
    ctx->pc = 0x38DFECu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x38dfec: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x38DFECu)))));
        // 0x38dff0: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x38dff4: 0xac820000  sw          $v0, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38DFF4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_38dff8:
    // 0x38dff8: 0x8fa20264  lw          $v0, 0x264($sp)
    ctx->pc = 0x38dff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 612), 0x38dff8u));
label_38dffc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38dffc: 0xdfbf0310  ld          $ra, 0x310($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 784), ctx->pc = 0x38DFFCu));
        // 0x38e000: 0xdfbe0300  ld          $fp, 0x300($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 768), ctx->pc = 0x38E000u));
        // 0x38e004: 0xdfb702f0  ld          $s7, 0x2F0($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 752), ctx->pc = 0x38E004u));
        // 0x38e008: 0xdfb602e0  ld          $s6, 0x2E0($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 736), ctx->pc = 0x38E008u));
        // 0x38e00c: 0xdfb502d0  ld          $s5, 0x2D0($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 720), ctx->pc = 0x38E00Cu));
        // 0x38e010: 0xdfb402c0  ld          $s4, 0x2C0($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 704), ctx->pc = 0x38E010u));
        // 0x38e014: 0xdfb302b0  ld          $s3, 0x2B0($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 688), ctx->pc = 0x38E014u));
        // 0x38e018: 0xdfb202a0  ld          $s2, 0x2A0($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 672), ctx->pc = 0x38E018u));
        // 0x38e01c: 0xdfb10290  ld          $s1, 0x290($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), ctx->pc = 0x38E01Cu));
        // 0x38e020: 0xdfb00280  ld          $s0, 0x280($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), ctx->pc = 0x38E020u));
    }
    // 0x38e024: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38e028: 0x27bd0320  addiu       $sp, $sp, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x38e02c: 0x0  nop
    // NOP
    ctx->pc = 0x38e030u;
}
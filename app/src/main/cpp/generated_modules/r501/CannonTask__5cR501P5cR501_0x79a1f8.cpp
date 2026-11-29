#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r501_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r501
{
// Function: CannonTask__5cR501P5cR501
// Address: 0x79a1f8 - 0x79a7c0
void CannonTask__5cR501P5cR501_0x79a1f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("CannonTask__5cR501P5cR501_0x79a1f8");
#endif

    if (__builtin_expect(ctx->pc != 0x79a1f8u, 0)) {
        switch (ctx->pc) {
            case 0x79a250u: goto label_79a250;
            case 0x79a284u: goto label_79a284;
            case 0x79a2b8u: goto label_79a2b8;
            case 0x79a2e0u: goto label_79a2e0;
            case 0x79a2f0u: goto label_79a2f0;
            case 0x79a2f8u: goto label_79a2f8;
            case 0x79a308u: goto label_79a308;
            case 0x79a328u: goto label_79a328;
            case 0x79a360u: goto label_79a360;
            case 0x79a38cu: goto label_79a38c;
            case 0x79a3a0u: goto label_79a3a0;
            case 0x79a3b0u: goto label_79a3b0;
            case 0x79a400u: goto label_79a400;
            case 0x79a40cu: goto label_79a40c;
            case 0x79a41cu: goto label_79a41c;
            case 0x79a42cu: goto label_79a42c;
            case 0x79a43cu: goto label_79a43c;
            case 0x79a44cu: goto label_79a44c;
            case 0x79a45cu: goto label_79a45c;
            case 0x79a46cu: goto label_79a46c;
            case 0x79a47cu: goto label_79a47c;
            case 0x79a48cu: goto label_79a48c;
            case 0x79a49cu: goto label_79a49c;
            case 0x79a4acu: goto label_79a4ac;
            case 0x79a4c4u: goto label_79a4c4;
            case 0x79a4d4u: goto label_79a4d4;
            case 0x79a4ecu: goto label_79a4ec;
            case 0x79a504u: goto label_79a504;
            case 0x79a530u: goto label_79a530;
            case 0x79a560u: goto label_79a560;
            case 0x79a590u: goto label_79a590;
            case 0x79a5c0u: goto label_79a5c0;
            case 0x79a5d0u: goto label_79a5d0;
            case 0x79a608u: goto label_79a608;
            case 0x79a640u: goto label_79a640;
            case 0x79a648u: goto label_79a648;
            case 0x79a650u: goto label_79a650;
            case 0x79a65cu: goto label_79a65c;
            case 0x79a664u: goto label_79a664;
            case 0x79a724u: goto label_79a724;
            case 0x79a740u: goto label_79a740;
            case 0x79a754u: goto label_79a754;
            case 0x79a76cu: goto label_79a76c;
            case 0x79a778u: goto label_79a778;
            case 0x79a78cu: goto label_79a78c;
            default: break;
        }
    }


    ctx->pc = 0x79a1f8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a1f8: 0x27bdfe80  addiu       $sp, $sp, -0x180
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966912)))));
        // 0x79a1fc: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79a200: 0x7fb40130  sq          $s4, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A200u);
        // 0x79a204: 0x3c030075  lui         $v1, 0x75
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x79a208: 0x804507b8  lb          $a1, 0x7B8($v0)
        SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x7A07B8u));
        // 0x79a20c: 0x244807b8  addiu       $t0, $v0, 0x7B8
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1976));
        // 0x79a210: 0x7fb00170  sq          $s0, 0x170($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A210u);
        // 0x79a214: 0x24694c58  addiu       $t1, $v1, 0x4C58
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 19544));
        // 0x79a218: 0x7fb10160  sq          $s1, 0x160($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A218u);
        // 0x79a21c: 0x80a02d  daddu       $s4, $a0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a220: 0x7fb20150  sq          $s2, 0x150($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A220u);
        // 0x79a224: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a228: 0x7fb30140  sq          $s3, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A228u);
        // 0x79a22c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a230: 0x7fb50120  sq          $s5, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A230u);
        // 0x79a234: 0x7fb60110  sq          $s6, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A234u);
        // 0x79a238: 0x7fb70100  sq          $s7, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A238u);
        // 0x79a23c: 0x7fbe00f0  sq          $fp, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A23Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79a240: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x79a240u;
    {
        const bool branch_taken_0x79a240 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A240u;
        // 0x79a244: 0xffbf00e0  sd          $ra, 0xE0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31), 0x79a244u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a240) {
            ctx->pc = 0x79A278u;
            goto label_79a278;
        }
    }
    ctx->pc = 0x79A248u;
    {
        uint64_t bb_r5 = 0;
        // 0x79a248: 0x100282d  daddu       $a1, $t0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79a24c: 0x80a20000  lb          $v0, 0x0($a1)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79A24Cu));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_79a250:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x79a250: 0x620c0  sll         $a0, $a2, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 3)))));
        // 0x79a254: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x79a258: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x79a25c: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x79a260: 0x28c30008  slti        $v1, $a2, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79a264: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79a268: 0xe23825  or          $a3, $a3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        if (branch_taken_0x79a264) {
            ctx->pc = 0x79A278u;
            goto label_79a278;
        }
    }
    // 0x79a26c: 0x80a20000  lb          $v0, 0x0($a1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 0), 0x79a26cu));
    // 0x79a270: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x79a270u;
    {
        const bool branch_taken_0x79a270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a270) {
            ctx->pc = 0x79A274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A270u;
            // 0x79a274: 0x80a20000  lb          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 0), 0x79a274u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a250;
        }
    }
label_79a278:
    // 0x79a278: 0x120202d  daddu       $a0, $t1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a27c: 0xc053f66  jal         func_14FD98
    SET_GPR_U32(ctx, 31, 0x79A284u);
    // 0x79a280: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjBaseArray_SearchOM_0x14fd98, 0x14FD98u, 0x79A284u)) {
        return;
    }
label_79a284:
    // 0x79a284: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x79a284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a288: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a288 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x79a28c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x79a288) {
            ctx->pc = 0x79A298u;
            goto label_79a298;
        }
    }
    // 0x79a290: 0x1000013e  b           . + 4 + (0x13E << 2)
    ctx->pc = 0x79a290u;
    {
        const bool branch_taken_0x79a290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A290u;
        // 0x79a294: 0xa282038c  sb          $v0, 0x38C($s4) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 20), 908), (uint8_t)GPR_U32(ctx, 2), 0x79a294u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a290) {
            ctx->pc = 0x79A78Cu;
            goto label_79a78c;
        }
    }
    ctx->pc = 0x79A298u;
label_79a298:
    {
        uint64_t bb_r1 = 0;
        // 0x79a298: 0x3c013e32  lui         $at, 0x3E32
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15922 << 16)))));
        // 0x79a29c: 0x3421b8c2  ori         $at, $at, 0xB8C2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)47298));
        // 0x79a2a0: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x79a2a4: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x79a2a8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x79a2ac: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x79a2b0: 0xc0693f8  jal         func_1A4FE0
        SET_GPR_U32(ctx, 31, 0x79A2B8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79a2b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setOpenCloseRot_0x1a4fe0, 0x1A4FE0u, 0x79A2B8u)) {
        return;
    }
    ctx->pc = 0x79A2B8u;
label_79a2b8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x79a2b8: 0x3c04005f  lui         $a0, 0x5F
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
        // 0x79a2bc: 0x3c054000  lui         $a1, 0x4000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x79a2c0: 0x8c838658  lw          $v1, -0x79A8($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5E8658u)))));
        // 0x79a2c4: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79A2C4u)))));
        // 0x79a2c8: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79a2cc: 0x14400125  bnez        $v0, . + 4 + (0x125 << 2)
    {
        const bool branch_taken_0x79a2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a2d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a2cc) {
            ctx->pc = 0x79A764u;
            goto label_79a764;
        }
    }
    ctx->pc = 0x79A2D4u;
    // 0x79a2d4: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x79a2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a2d8: 0x3c16003c  lui         $s6, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x79a2d4) {
            ctx->pc = 0x79A2F0u;
            goto label_79a2f0;
        }
    }
    // 0x79a2dc: 0x0  nop
    // NOP
label_79a2e0:
    // 0x79a2e0: 0x8ec22f84  lw          $v0, 0x2F84($s6)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 12164), 0x79a2e0u));
    // 0x79a2e4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a2e8: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A2F0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A2E8u;
    // 0x79a2ec: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a2ecu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A2F0u)) {
        return;
    }
label_79a2f0:
    // 0x79a2f0: 0xc0693c4  jal         func_1A4F10
    SET_GPR_U32(ctx, 31, 0x79A2F8u);
    // 0x79a2f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_isOpen_0x1a4f10, 0x1A4F10u, 0x79A2F8u)) {
        return;
    }
    ctx->pc = 0x79A2F8u;
label_79a2f8:
    // 0x79a2f8: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a2fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a2f8) {
            ctx->pc = 0x79A2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a2e0;
        }
    }
    // 0x79a300: 0xc0693ca  jal         func_1A4F28
    SET_GPR_U32(ctx, 31, 0x79A308u);
    // 0x79a304: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setLock_0x1a4f28, 0x1A4F28u, 0x79A308u)) {
        return;
    }
label_79a308:
    // 0x79a308: 0x9282038c  lbu         $v0, 0x38C($s4)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 20), 908), 0x79a308u));
    // 0x79a30c: 0x5440011d  bnel        $v0, $zero, . + 4 + (0x11D << 2)
    ctx->pc = 0x79a30cu;
    {
        const bool branch_taken_0x79a30c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a30c) {
            ctx->pc = 0x79A310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A30Cu;
            // 0x79a310: 0x8ec22f84  lw          $v0, 0x2F84($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 12164), 0x79a310u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A784u;
            goto label_79a784;
        }
    }
    // 0x79a314: 0x8ec42f84  lw          $a0, 0x2F84($s6)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 12164), 0x79a314u));
    // 0x79a318: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a31c: 0x269202f0  addiu       $s2, $s4, 0x2F0
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 752));
    // 0x79a320: 0xc0b0e6c  jal         func_2C39B0
    SET_GPR_U32(ctx, 31, 0x79A328u);
    // 0x79a324: 0x3c17007a  lui         $s7, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)122 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_startSoftEvent_0x2c39b0, 0x2C39B0u, 0x79A328u)) {
        return;
    }
    ctx->pc = 0x79A328u;
label_79a328:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x79a328: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79a32c: 0x8e950380  lw          $s5, 0x380($s4)
        SET_GPR_S32(ctx, 21, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 896), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A32Cu));
        // 0x79a330: 0xc4400760  lwc1        $f0, 0x760($v0)
        { uint32_t bits = FAST_READ32(0x7A0760u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79a334: 0x27a50008  addiu       $a1, $sp, 0x8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 8)))));
        // 0x79a338: 0x8e9e0384  lw          $fp, 0x384($s4)
        SET_GPR_S32(ctx, 30, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 900), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x79A338u));
        // 0x79a33c: 0x24030005  addiu       $v1, $zero, 0x5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x79a340: 0xaca0000c  sw          $zero, 0xC($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x79A340u);
        // 0x79a344: 0x3a0982d  daddu       $s3, $sp, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a348: 0xe4a00004  swc1        $f0, 0x4($a1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x79A348u); }
        // 0x79a34c: 0x2404000e  addiu       $a0, $zero, 0xE
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        // 0x79a350: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x79A350u);
        // 0x79a354: 0x27a2005c  addiu       $v0, $sp, 0x5C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 92)))));
        // 0x79a358: 0xaca30018  sw          $v1, 0x18($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 24), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x79A358u);
        // 0x79a35c: 0xaca30014  sw          $v1, 0x14($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 20), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x79A35Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
label_79a360:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x79a360: 0xac400000  sw          $zero, 0x0($v0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0), ctx->pc = 0x79A360u);
        // 0x79a364: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x79a368: 0x0  nop
        // NOP
        // 0x79a36c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a370: 0x481fffb  bgez        $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x79a370 = (GPR_S64(ctx, 4) >= 0);
        // 0x79a374: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        if (branch_taken_0x79a370) {
            ctx->pc = 0x79A360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a360;
        }
    }
    ctx->pc = 0x79A378u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x79a378: 0xa0a00058  sb          $zero, 0x58($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 88), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x79A378u);
        // 0x79a37c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a380: 0x24050005  addiu       $a1, $zero, 0x5
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x79a384: 0xc0aa904  jal         func_2AA410
        SET_GPR_U32(ctx, 31, 0x79A38Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79a388: 0x26700074  addiu       $s0, $s3, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 116));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A38Cu)) {
        return;
    }
label_79a38c:
    // 0x79a38c: 0x26710090  addiu       $s1, $s3, 0x90
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 144));
    // 0x79a390: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a394: 0x24050006  addiu       $a1, $zero, 0x6
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x79a398: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A3A0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A398u;
    // 0x79a39c: 0xae620074  sw          $v0, 0x74($s3) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 116), GPR_U32(ctx, 2), 0x79a39cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A3A0u)) {
        return;
    }
label_79a3a0:
    // 0x79a3a0: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a3a4: 0x24050007  addiu       $a1, $zero, 0x7
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x79a3a8: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A3B0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A3A8u;
    // 0x79a3ac: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2), 0x79a3acu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A3B0u)) {
        return;
    }
    ctx->pc = 0x79A3B0u;
label_79a3b0:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x79a3b0: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r2), ctx->pc = 0x79A3B0u);
        // 0x79a3b4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a3b8: 0x3c013c00  lui         $at, 0x3C00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15360 << 16)))));
        // 0x79a3bc: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x79a3c0: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79a3c4: 0x8e660074  lw          $a2, 0x74($s3)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 116), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[3] = bb_f3; ctx->pc = 0x79A3C4u)))));
        // 0x79a3c8: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79a3cc: 0xc4420740  lwc1        $f2, 0x740($v0)
        { uint32_t bits = FAST_READ32(0x7A0740u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x79a3d0: 0x90c3004f  lbu         $v1, 0x4F($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 79), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x79A3D0u))));
        // 0x79a3d4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x79a3d8: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79a3dc: 0x44830000  mtc1        $v1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79a3e0: 0x0  nop
        // NOP
        // 0x79a3e4: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x79a3e8: 0xe6020014  swc1        $f2, 0x14($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x79A3E8u); }
        // 0x79a3ec: 0xe6010010  swc1        $f1, 0x10($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x79A3ECu); }
        // 0x79a3f0: 0xe601000c  swc1        $f1, 0xC($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x79A3F0u); }
        // 0x79a3f4: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x79a3f8: 0xc1e7d92  jal         func_79F648
    SET_GPR_U32(ctx, 31, 0x79A400u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A3F8u;
    // 0x79a3fc: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 24), bits, 0x79a3fcu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetView__4Siteb_0x79f648, 0x79F648u, 0x79A400u)) {
        return;
    }
label_79a400:
    // 0x79a400: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a404: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A40Cu);
    // 0x79a408: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A40Cu)) {
        return;
    }
label_79a40c:
    // 0x79a40c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a410: 0x24050021  addiu       $a1, $zero, 0x21
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x79a414: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A41Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A414u;
    // 0x79a418: 0xae620090  sw          $v0, 0x90($s3) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 144), GPR_U32(ctx, 2), 0x79a418u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A41Cu)) {
        return;
    }
label_79a41c:
    // 0x79a41c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a420: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79a424: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A42Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A424u;
    // 0x79a428: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2), 0x79a428u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A42Cu)) {
        return;
    }
label_79a42c:
    // 0x79a42c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a430: 0x24050003  addiu       $a1, $zero, 0x3
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79a434: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A43Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A434u;
    // 0x79a438: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x79a438u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A43Cu)) {
        return;
    }
label_79a43c:
    // 0x79a43c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a440: 0x24050012  addiu       $a1, $zero, 0x12
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x79a444: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A44Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A444u;
    // 0x79a448: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2), 0x79a448u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A44Cu)) {
        return;
    }
label_79a44c:
    // 0x79a44c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a450: 0x24050014  addiu       $a1, $zero, 0x14
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x79a454: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A45Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A454u;
    // 0x79a458: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2), 0x79a458u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A45Cu)) {
        return;
    }
label_79a45c:
    // 0x79a45c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a460: 0x24050018  addiu       $a1, $zero, 0x18
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x79a464: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A46Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A464u;
    // 0x79a468: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2), 0x79a468u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A46Cu)) {
        return;
    }
label_79a46c:
    // 0x79a46c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a470: 0x24050019  addiu       $a1, $zero, 0x19
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x79a474: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A47Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A474u;
    // 0x79a478: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2), 0x79a478u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A47Cu)) {
        return;
    }
label_79a47c:
    // 0x79a47c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a480: 0x2405001a  addiu       $a1, $zero, 0x1A
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x79a484: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A48Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A484u;
    // 0x79a488: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2), 0x79a488u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A48Cu)) {
        return;
    }
label_79a48c:
    // 0x79a48c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a490: 0x2405001b  addiu       $a1, $zero, 0x1B
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x79a494: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A49Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A494u;
    // 0x79a498: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2), 0x79a498u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A49Cu)) {
        return;
    }
label_79a49c:
    // 0x79a49c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a4a0: 0x2405000d  addiu       $a1, $zero, 0xD
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x79a4a4: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A4ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A4A4u;
    // 0x79a4a8: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2), 0x79a4a8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A4ACu)) {
        return;
    }
    ctx->pc = 0x79A4ACu;
label_79a4ac:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79a4ac: 0x24031002  addiu       $v1, $zero, 0x1002
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4098)))));
        // 0x79a4b0: 0xae220028  sw          $v0, 0x28($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 40), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A4B0u);
        // 0x79a4b4: 0xa4430090  sh          $v1, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A4B4u);
        // 0x79a4b8: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a4bc: 0xc0aa904  jal         func_2AA410
        SET_GPR_U32(ctx, 31, 0x79A4C4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a4c0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A4C4u)) {
        return;
    }
label_79a4c4:
    // 0x79a4c4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a4c8: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x79a4cc: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A4D4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A4CCu;
    // 0x79a4d0: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2), 0x79a4d0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A4D4u)) {
        return;
    }
    ctx->pc = 0x79A4D4u;
label_79a4d4:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79a4d4: 0x24031003  addiu       $v1, $zero, 0x1003
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4099)))));
        // 0x79a4d8: 0xae220030  sw          $v0, 0x30($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 48), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A4D8u);
        // 0x79a4dc: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a4e0: 0xa4430090  sh          $v1, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A4E0u);
        // 0x79a4e4: 0xc0aa904  jal         func_2AA410
        SET_GPR_U32(ctx, 31, 0x79A4ECu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a4e8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A4ECu)) {
        return;
    }
    ctx->pc = 0x79A4ECu;
label_79a4ec:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79a4ec: 0x24031004  addiu       $v1, $zero, 0x1004
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4100)))));
        // 0x79a4f0: 0xae220034  sw          $v0, 0x34($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 52), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A4F0u);
        // 0x79a4f4: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a4f8: 0xa4430090  sh          $v1, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A4F8u);
        // 0x79a4fc: 0xc0aa904  jal         func_2AA410
        SET_GPR_U32(ctx, 31, 0x79A504u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a500: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A504u)) {
        return;
    }
    ctx->pc = 0x79A504u;
label_79a504:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x79a504: 0x3c030075  lui         $v1, 0x75
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x79a508: 0x26e40748  addiu       $a0, $s7, 0x748
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r23), 1864));
        // 0x79a50c: 0x24684c38  addiu       $t0, $v1, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 19512));
        // 0x79a510: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a514: 0x82e30748  lb          $v1, 0x748($s7)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 1864), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A514u)))));
        // 0x79a518: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a51c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x79a51cu;
    {
        const bool branch_taken_0x79a51c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A51Cu;
        // 0x79a520: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2), 0x79a520u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a51c) {
            ctx->pc = 0x79A558u;
            goto label_79a558;
        }
    }
    ctx->pc = 0x79A524u;
    {
        uint64_t bb_r6 = 0;
        // 0x79a524: 0x80302d  daddu       $a2, $a0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79a528: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A528u));
        // 0x79a52c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_79a530:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x79a530: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x79a534: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x79a538: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x79a53c: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x79a540: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79a544: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79a548: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x79a544) {
            ctx->pc = 0x79A558u;
            goto label_79a558;
        }
    }
    // 0x79a54c: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a54cu));
    // 0x79a550: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x79a550u;
    {
        const bool branch_taken_0x79a550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a550) {
            ctx->pc = 0x79A554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A550u;
            // 0x79a554: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a554u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a530;
        }
    }
label_79a558:
    // 0x79a558: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x79A560u);
    // 0x79a55c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x79A560u)) {
        return;
    }
    ctx->pc = 0x79A560u;
label_79a560:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x79a560: 0x3c03007a  lui         $v1, 0x7A
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79a564: 0x3c050075  lui         $a1, 0x75
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x79a568: 0x24640750  addiu       $a0, $v1, 0x750
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1872));
        // 0x79a56c: 0x24a84c38  addiu       $t0, $a1, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19512));
        // 0x79a570: 0x80630750  lb          $v1, 0x750($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)FAST_READ8(0x7A0750u)))));
        // 0x79a574: 0x282d  daddu       $a1, $zero, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79a578: 0xae620004  sw          $v0, 0x4($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79A578u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79a57c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79a57c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79a580: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a57c) {
            ctx->pc = 0x79A5B8u;
            goto label_79a5b8;
        }
    }
    ctx->pc = 0x79A584u;
    {
        uint64_t bb_r6 = 0;
        // 0x79a584: 0x80302d  daddu       $a2, $a0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79a588: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A588u));
        // 0x79a58c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_79a590:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x79a590: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x79a594: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x79a598: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x79a59c: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x79a5a0: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79a5a4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a5a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79a5a8: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x79a5a4) {
            ctx->pc = 0x79A5B8u;
            goto label_79a5b8;
        }
    }
    // 0x79a5ac: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a5acu));
    // 0x79a5b0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x79a5b0u;
    {
        const bool branch_taken_0x79a5b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a5b0) {
            ctx->pc = 0x79A5B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A5B0u;
            // 0x79a5b4: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a5b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a590;
        }
    }
label_79a5b8:
    // 0x79a5b8: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x79A5C0u);
    // 0x79a5bc: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x79A5C0u)) {
        return;
    }
label_79a5c0:
    // 0x79a5c0: 0x8e640004  lw          $a0, 0x4($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4), 0x79a5c0u));
    // 0x79a5c4: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x79a5c8: 0xc05404a  jal         func_150128
    SET_GPR_U32(ctx, 31, 0x79A5D0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A5C8u;
    // 0x79a5cc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2), 0x79a5ccu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cParts_setRotationOrder_0x150128, 0x150128u, 0x79A5D0u)) {
        return;
    }
    ctx->pc = 0x79A5D0u;
label_79a5d0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x79a5d0: 0xae750064  sw          $s5, 0x64($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 100), static_cast<uint32_t>(bb_r21), ctx->pc = 0x79A5D0u);
        // 0x79a5d4: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x79a5d8: 0x2402005a  addiu       $v0, $zero, 0x5A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 90)))));
        // 0x79a5dc: 0xa2a300a0  sb          $v1, 0xA0($s5)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 160), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A5DCu);
        // 0x79a5e0: 0xaea30020  sw          $v1, 0x20($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 32), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A5E0u);
        // 0x79a5e4: 0x2406ffff  addiu       $a2, $zero, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x79a5e8: 0xaea20090  sw          $v0, 0x90($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 144), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A5E8u);
        // 0x79a5ec: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a5f0: 0xae7e0068  sw          $fp, 0x68($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 104), GPR_U32(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A5F0u);
        // 0x79a5f4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a5f8: 0xae66006c  sw          $a2, 0x6C($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 108), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A5F8u);
        // 0x79a5fc: 0xa2600070  sb          $zero, 0x70($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A5FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79a600: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79A608u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A600u;
    // 0x79a604: 0xae7200cc  sw          $s2, 0xCC($s3) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 204), GPR_U32(ctx, 18), 0x79a604u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79A608u)) {
        return;
    }
    ctx->pc = 0x79A608u;
label_79a608:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x79a608: 0xae6200d0  sw          $v0, 0xD0($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 208), static_cast<uint32_t>(bb_r2), ctx->pc = 0x79A608u);
        // 0x79a60c: 0x3c042000  lui         $a0, 0x2000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x79a610: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A610u)))));
        // 0x79a614: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x79a618: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A618u);
        // 0x79a61c: 0x8fa20004  lw          $v0, 0x4($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A61Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a620: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x79a620u;
    {
        const bool branch_taken_0x79a620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A620u;
        // 0x79a624: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79a624u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a620) {
            ctx->pc = 0x79A710u;
            goto label_79a710;
        }
    }
    ctx->pc = 0x79A628u;
    // 0x79a628: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x79a628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a62c: 0x3c100060  lui         $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x79a628) {
            ctx->pc = 0x79A710u;
            goto label_79a710;
        }
    }
    ctx->pc = 0x79A630u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x79a630: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x79a634: 0x2610ee00  addiu       $s0, $s0, -0x1200
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294962688)))));
        // 0x79a638: 0xc0b42ae  jal         func_2D0AB8
        SET_GPR_U32(ctx, 31, 0x79A640u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x79a63c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SetBgmState_0x2d0ab8, 0x2D0AB8u, 0x79A640u)) {
        return;
    }
label_79a640:
    // 0x79a640: 0xc1e7c78  jal         func_79F1E0
    SET_GPR_U32(ctx, 31, 0x79A648u);
    // 0x79a644: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &setgamecamera__10CannonGame_0x79f1e0, 0x79F1E0u, 0x79A648u)) {
        return;
    }
label_79a648:
    // 0x79a648: 0xc1e77da  jal         func_79DF68
    SET_GPR_U32(ctx, 31, 0x79A650u);
    // 0x79a64c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &game__10CannonGame_0x79df68, 0x79DF68u, 0x79A650u)) {
        return;
    }
label_79a650:
    // 0x79a650: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a654: 0xc0b42ae  jal         func_2D0AB8
    SET_GPR_U32(ctx, 31, 0x79A65Cu);
    // 0x79a658: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SetBgmState_0x2d0ab8, 0x2D0AB8u, 0x79A65Cu)) {
        return;
    }
label_79a65c:
    // 0x79a65c: 0xc1e7620  jal         func_79D880
    SET_GPR_U32(ctx, 31, 0x79A664u);
    // 0x79a660: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &result__10CannonGame_0x79d880, 0x79D880u, 0x79A664u)) {
        return;
    }
    ctx->pc = 0x79A664u;
label_79a664:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x79a664: 0x8fa50064  lw          $a1, 0x64($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 100), ctx->pc = 0x79A664u)))));
        // 0x79a668: 0x24a60020  addiu       $a2, $a1, 0x20
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 32)))));
        // 0x79a66c: 0x90c2007a  lbu         $v0, 0x7A($a2)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 122), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A66Cu));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79a670: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x79a670u;
    {
        const bool branch_taken_0x79a670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A670u;
        // 0x79a674: 0x93a20070  lbu         $v0, 0x70($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 112), 0x79a674u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a670) {
            ctx->pc = 0x79A714u;
            goto label_79a714;
        }
    }
    ctx->pc = 0x79A678u;
    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x79a678: 0x24a20060  addiu       $v0, $a1, 0x60
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 96));
        // 0x79a67c: 0x24a30050  addiu       $v1, $a1, 0x50
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 80));
    }
    // 0x79a680: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x79a680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x79a680) {
            // 0x79a684: 0x24a20030  addiu       $v0, $a1, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
            ctx->pc = 0x79A6A4u;
            goto label_79a6a4;
        }
    }
    ctx->pc = 0x79A688u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79a688: 0xc4a00050  lwc1        $f0, 0x50($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 80), ctx->pc = 0x79A688u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79a68c: 0xe4a00060  swc1        $f0, 0x60($a1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 96), bits, ctx->f[0] = bb_f0; ctx->pc = 0x79A68Cu); }
        // 0x79a690: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->pc = 0x79A690u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79a694: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A694u); }
        // 0x79a698: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A698u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79a69c: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A69Cu); }
        // 0x79a6a0: 0x24a20030  addiu       $v0, $a1, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 48)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_79a6a4:
    // 0x79a6a4: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79a6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x79a6a4) {
            ctx->pc = 0x79A6C4u;
            goto label_79a6c4;
        }
    }
    ctx->pc = 0x79A6ACu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79a6ac: 0xc4a00050  lwc1        $f0, 0x50($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 80), ctx->pc = 0x79A6ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79a6b0: 0xe4a00030  swc1        $f0, 0x30($a1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 48), bits, ctx->f[0] = bb_f0; ctx->pc = 0x79A6B0u); }
        // 0x79a6b4: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->pc = 0x79A6B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79a6b8: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A6B8u); }
        // 0x79a6bc: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A6BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79a6c0: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A6C0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_79a6c4:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79a6c4: 0x3c0142dc  lui         $at, 0x42DC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17116 << 16)))));
        // 0x79a6c8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79a6cc: 0x24a20070  addiu       $v0, $a1, 0x70
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 112)))));
        // 0x79a6d0: 0x3c013f66  lui         $at, 0x3F66
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16230 << 16)))));
        // 0x79a6d4: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x79a6d8: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79a6dc: 0x24030005  addiu       $v1, $zero, 0x5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x79a6e0: 0xe4c00018  swc1        $f0, 0x18($a2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 24), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A6E0u); }
        // 0x79a6e4: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x79a6e8: 0xaca00070  sw          $zero, 0x70($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 112), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A6E8u);
        // 0x79a6ec: 0xac400008  sw          $zero, 0x8($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A6ECu);
        // 0x79a6f0: 0xac400004  sw          $zero, 0x4($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A6F0u);
        // 0x79a6f4: 0xe4c10064  swc1        $f1, 0x64($a2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 100), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A6F4u); }
        // 0x79a6f8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x79a6fc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79a700: 0xaca30020  sw          $v1, 0x20($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 32), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A700u);
        // 0x79a704: 0xe4c0007c  swc1        $f0, 0x7C($a2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 124), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A704u); }
        // 0x79a708: 0xacc0006c  sw          $zero, 0x6C($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 108), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A708u);
        // 0x79a70c: 0xa0a4009b  sb          $a0, 0x9B($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 155), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A70Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_79a710:
    // 0x79a710: 0x93a20070  lbu         $v0, 0x70($sp)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 112), 0x79a710u));
label_79a714:
    // 0x79a714: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79a714u;
    {
        const bool branch_taken_0x79a714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A714u;
        // 0x79a718: 0x93a30070  lbu         $v1, 0x70($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 112), 0x79a718u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a714) {
            ctx->pc = 0x79A728u;
            goto label_79a728;
        }
    }
    // 0x79a71c: 0xc0b0f04  jal         func_2C3C10
    SET_GPR_U32(ctx, 31, 0x79A724u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A71Cu;
    // 0x79a720: 0x8ec42f84  lw          $a0, 0x2F84($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 12164), 0x79a720u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario__endSoftEvent_0x2c3c10, 0x2C3C10u, 0x79A724u)) {
        return;
    }
label_79a724:
    // 0x79a724: 0x93a30070  lbu         $v1, 0x70($sp)
    ctx->pc = 0x79a724u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 112), 0x79a724u));
label_79a728:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x79a728: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x79a72c: 0xa282038c  sb          $v0, 0x38C($s4)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 908), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A72Cu);
        // 0x79a730: 0x27b00024  addiu       $s0, $sp, 0x24
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        // 0x79a734: 0xa2830399  sb          $v1, 0x399($s4)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 921), (uint8_t)GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A734u);
        // 0x79a738: 0x2411000e  addiu       $s1, $zero, 0xE
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        // 0x79a73c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79a740:
    // 0x79a740: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x79a740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79a740u));
    // 0x79a744: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x79a748: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x79a744) {
            ctx->pc = 0x79A754u;
            goto label_79a754;
        }
    }
    // 0x79a74c: 0xc1e6474  jal         func_7991D0
    SET_GPR_U32(ctx, 31, 0x79A754u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___builtin_delete_0x7991d0, 0x7991D0u, 0x79A754u)) {
        return;
    }
    ctx->pc = 0x79A754u;
label_79a754:
    // 0x79a754: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x79a754 = (GPR_S64(ctx, 17) >= 0);
        // 0x79a758: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x79a754) {
            ctx->pc = 0x79A740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a740;
        }
    }
    // 0x79a75c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x79a75cu;
    {
        const bool branch_taken_0x79a75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A75Cu;
        // 0x79a760: 0x8ec22f84  lw          $v0, 0x2F84($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 12164), 0x79a760u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a75c) {
            ctx->pc = 0x79A784u;
            goto label_79a784;
        }
    }
label_79a764:
    // 0x79a764: 0xc069380  jal         func_1A4E00
    SET_GPR_U32(ctx, 31, 0x79A76Cu);
    // 0x79a768: 0x3c16003c  lui         $s6, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)60 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setOpenFix_0x1a4e00, 0x1A4E00u, 0x79A76Cu)) {
        return;
    }
label_79a76c:
    // 0x79a76c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a770: 0xc0693ca  jal         func_1A4F28
    SET_GPR_U32(ctx, 31, 0x79A778u);
    // 0x79a774: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setLock_0x1a4f28, 0x1A4F28u, 0x79A778u)) {
        return;
    }
    ctx->pc = 0x79A778u;
label_79a778:
    {
        uint64_t bb_r2 = 0;
        // 0x79a778: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x79a77c: 0xa282038c  sb          $v0, 0x38C($s4)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 20), 908), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A77Cu);
        // 0x79a780: 0x8ec22f84  lw          $v0, 0x2F84($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 12164), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A780u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79a784:
    // 0x79a784: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x79A78Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A784u;
    // 0x79a788: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a788u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x79A78Cu)) {
        return;
    }
    ctx->pc = 0x79A78Cu;
label_79a78c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a78c: 0x7bb00170  lq          $s0, 0x170($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), ctx->pc = 0x79A78Cu));
        // 0x79a790: 0x7bb10160  lq          $s1, 0x160($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x79A790u));
        // 0x79a794: 0x7bb20150  lq          $s2, 0x150($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), ctx->pc = 0x79A794u));
        // 0x79a798: 0x7bb30140  lq          $s3, 0x140($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x79A798u));
        // 0x79a79c: 0x7bb40130  lq          $s4, 0x130($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x79A79Cu));
        // 0x79a7a0: 0x7bb50120  lq          $s5, 0x120($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x79A7A0u));
        // 0x79a7a4: 0x7bb60110  lq          $s6, 0x110($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x79A7A4u));
        // 0x79a7a8: 0x7bb70100  lq          $s7, 0x100($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x79A7A8u));
        // 0x79a7ac: 0x7bbe00f0  lq          $fp, 0xF0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x79A7ACu));
        // 0x79a7b0: 0xdfbf00e0  ld          $ra, 0xE0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x79A7B0u));
    }
    // 0x79a7b4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79a7b8: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79a7bc: 0x0  nop
    // NOP
    ctx->pc = 0x79a7c0u;
}
} // namespace gh_r501

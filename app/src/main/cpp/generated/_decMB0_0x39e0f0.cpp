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

// Function: _decMB0
// Address: 0x39e0f0 - 0x39e648
void _decMB0_0x39e0f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_decMB0_0x39e0f0");
#endif

    if (__builtin_expect(ctx->pc != 0x39e0f0u, 0)) {
        switch (ctx->pc) {
            case 0x39e168u: goto label_39e168;
            case 0x39e18cu: goto label_39e18c;
            case 0x39e204u: goto label_39e204;
            case 0x39e24cu: goto label_39e24c;
            case 0x39e308u: goto label_39e308;
            case 0x39e334u: goto label_39e334;
            case 0x39e3a4u: goto label_39e3a4;
            case 0x39e3d0u: goto label_39e3d0;
            case 0x39e430u: goto label_39e430;
            case 0x39e45cu: goto label_39e45c;
            case 0x39e48cu: goto label_39e48c;
            case 0x39e4b4u: goto label_39e4b4;
            case 0x39e4bcu: goto label_39e4bc;
            default: break;
        }
    }

    ctx->pc = 0x39e0f0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r11 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39e0f0: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x39e0f4: 0x3c0b1000  lui         $t3, 0x1000
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39e0f8: 0xffb60090  sd          $s6, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bb_r22, Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39E0F8u);
        // 0x39e0fc: 0x356b2010  ori         $t3, $t3, 0x2010
        static_cast<void>(bb_r11 = static_cast<uint64_t>(bb_r11 | (uint64_t)(uint16_t)8208));
        // 0x39e100: 0xffb50080  sd          $s5, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bb_r21, Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39E100u);
        // 0x39e104: 0x3c02f8ff  lui         $v0, 0xF8FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63743 << 16)))));
        // 0x39e108: 0xffb30060  sd          $s3, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r19, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39E108u);
        // 0x39e10c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x39e110: 0xffb10040  sd          $s1, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r17, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39E110u);
        // 0x39e114: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39e118: 0xffb00030  sd          $s0, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r16, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39E118u);
        // 0x39e11c: 0xc0a82d  daddu       $s5, $a2, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39e120: 0xffbf00c0  sd          $ra, 0xC0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39E120u);
        // 0x39e124: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39e128: 0xffbe00b0  sd          $fp, 0xB0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39E128u);
        // 0x39e12c: 0x100882d  daddu       $s1, $t0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39e130: 0xffb700a0  sd          $s7, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39E130u);
        // 0x39e134: 0x140b02d  daddu       $s6, $t2, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39e138: 0xffb40070  sd          $s4, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39E138u);
        // 0x39e13c: 0xffb20050  sd          $s2, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39E13Cu);
        // 0x39e140: 0x8e040160  lw          $a0, 0x160($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 352), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39E140u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x39e144: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x39e144u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x39e148: 0x42600  sll         $a0, $a0, 24
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 24)))));
        // 0x39e14c: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 2)));
        // 0x39e150: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x39e154: 0xad630000  sw          $v1, 0x0($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x39E154u);
        // 0x39e158: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39e15c: 0xafa70020  sw          $a3, 0x20($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x39E15Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x39e160: 0xc0e7b2e  jal         func_39ECB8
    SET_GPR_U32(ctx, 31, 0x39E168u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E160u;
    // 0x39e164: 0xafa90024  sw          $t1, 0x24($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9), 0x39e164u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_waitIpuIdle_0x39ecb8, 0x39ecb8u, 0x39e168u)) {
        return;
    }
    ctx->pc = 0x39E168u;
label_39e168:
    {
        uint64_t bb_r2 = 0;
        // 0x39e168: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39e16c: 0x3c033400  lui         $v1, 0x3400
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13312 << 16));
        // 0x39e170: 0x34422000  ori         $v0, $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8192));
        // 0x39e174: 0x3c053000  lui         $a1, 0x3000
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39e178: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x39e178u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x39e17c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e180: 0xae000828  sw          $zero, 0x828($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2088), GPR_U32(ctx, 0), ctx->pc = 0x39E180u);
    }
    // 0x39e184: 0xc0e7a4a  jal         func_39E928
    SET_GPR_U32(ctx, 31, 0x39E18Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E184u;
    // 0x39e188: 0xae05082c  sw          $a1, 0x82C($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 5), 0x39e188u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegWaitIpuIdle64_0x39e928, 0x39e928u, 0x39e18cu)) {
        return;
    }
    ctx->pc = 0x39E18Cu;
label_39e18c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x39e18c: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e190: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39e194: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39e198: 0x34632030  ori         $v1, $v1, 0x2030
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)8240));
        // 0x39e19c: 0x34422020  ori         $v0, $v0, 0x2020
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8224));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39e1a0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x39e1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u));
    // 0x39e1a4: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x39e1a4u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    {
        uint64_t bb_r2 = 0;
        // 0x39e1a8: 0x4103c  dsll32      $v0, $a0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) << (32 + 0)));
        // 0x39e1ac: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39e1b0: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39e1b0u;
    {
        const bool branch_taken_0x39e1b0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x39E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1B0u;
        // 0x39e1b4: 0xae020848  sw          $v0, 0x848($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2), 0x39e1b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e1b0) {
            ctx->pc = 0x39E1C8u;
            goto label_39e1c8;
        }
    }
    ctx->pc = 0x39E1B8u;
    {
        uint64_t bb_r2 = 0;
        // 0x39e1b8: 0x30a2001f  andi        $v0, $a1, 0x1F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31));
        // 0x39e1bc: 0x21023  negu        $v0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39e1c0: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x39e1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39e1c4: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        if (branch_taken_0x39e1c0) {
            ctx->pc = 0x39E1CCu;
            goto label_39e1cc;
        }
    }
label_39e1c8:
    // 0x39e1c8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x39e1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_39e1cc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x39e1cc: 0xae02084c  sw          $v0, 0x84C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2124), static_cast<uint32_t>(bb_r2), ctx->pc = 0x39E1CCu);
        // 0x39e1d0: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 & (uint64_t)(uint16_t)65535));
        // 0x39e1d4: 0x6183c  dsll32      $v1, $a2, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x39e1d8: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x39e1dc: 0x2c630001  sltiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        // 0x39e1e0: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x39e1e4: 0x22403  sra         $a0, $v0, 16
        SET_GPR_S32(ctx, 4, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x39e1e8: 0xae03012c  sw          $v1, 0x12C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 300), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E1E8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39e1ec: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x39e1ecu;
    {
        const bool branch_taken_0x39e1ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x39E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1ECu;
        // 0x39e1f0: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4), 0x39e1f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e1ec) {
            ctx->pc = 0x39E214u;
            goto label_39e214;
        }
    }
    // 0x39e1f4: 0x3c050046  lui         $a1, 0x46
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x39e1f8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e1fc: 0xc0e70e4  jal         func_39C390
    SET_GPR_U32(ctx, 31, 0x39E204u);
    // 0x39e200: 0x24a5e750  addiu       $a1, $a1, -0x18B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960976));
    ctx->pc = 0x39C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C390u, 0x39E1FCu, 0x39E204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_39e204:
    // 0x39e204: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x39e208: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e20c: 0x10000102  b           . + 4 + (0x102 << 2)
    ctx->pc = 0x39e20cu;
    {
        const bool branch_taken_0x39e20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E20Cu;
        // 0x39e210: 0xae03012c  sw          $v1, 0x12C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 3), 0x39e210u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e20c) {
            ctx->pc = 0x39E618u;
            goto label_39e618;
        }
    }
label_39e214:
    // 0x39e214: 0x3082000c  andi        $v0, $a0, 0xC
    ctx->pc = 0x39e214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)12);
    // 0x39e218: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x39e218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39e21c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x39e218) {
            ctx->pc = 0x39E254u;
            goto label_39e254;
        }
    }
    // 0x39e220: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x39e220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 388), 0x39e220u));
    // 0x39e224: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x39e224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x39e224) {
            // 0x39e228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x39E244u;
            goto label_39e244;
        }
    }
    // 0x39e22c: 0x8e02018c  lw          $v0, 0x18C($s0)
    ctx->pc = 0x39e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 396), 0x39e22cu));
    // 0x39e230: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x39e230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39e234: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x39e230) {
            ctx->pc = 0x39E240u;
            goto label_39e240;
        }
    }
    // 0x39e238: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x39e238u;
    {
        const bool branch_taken_0x39e238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E238u;
        // 0x39e23c: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2), 0x39e23cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e238) {
            ctx->pc = 0x39E280u;
            goto label_39e280;
        }
    }
label_39e240:
    // 0x39e240: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e244:
    // 0x39e244: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x39E24Cu);
    // 0x39e248: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x39e24cu)) {
        return;
    }
label_39e24c:
    // 0x39e24c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x39e24cu;
    {
        const bool branch_taken_0x39e24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E24Cu;
        // 0x39e250: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2), 0x39e250u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e24c) {
            ctx->pc = 0x39E280u;
            goto label_39e280;
        }
    }
label_39e254:
    // 0x39e254: 0x30820001  andi        $v0, $a0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x39e258: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x39e258u;
    {
        const bool branch_taken_0x39e258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x39e258) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39E258u;
            // 0x39e25c: 0x8e060184  lw          $a2, 0x184($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 388), 0x39e25cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39E284u;
            goto label_39e284;
        }
    }
    // 0x39e260: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x39e260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 400), 0x39e260u));
    // 0x39e264: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x39e264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39e268: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x39e264) {
            ctx->pc = 0x39E280u;
            goto label_39e280;
        }
    }
    ctx->pc = 0x39E26Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x39e26c: 0x8e020184  lw          $v0, 0x184($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 388), ctx->pc = 0x39E26Cu)))));
        // 0x39e270: 0x24040002  addiu       $a0, $zero, 0x2
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x39e274: 0x38420003  xori        $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)3));
        // 0x39e278: 0x82180a  movz        $v1, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        // 0x39e27c: 0xaea30000  sw          $v1, 0x0($s5)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39E27Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_39e280:
    // 0x39e280: 0x8e060184  lw          $a2, 0x184($s0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 388), 0x39e280u));
label_39e284:
    // 0x39e284: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x39e288: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39e288u;
    {
        const bool branch_taken_0x39e288 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x39E28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E288u;
        // 0x39e28c: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 0), 0x39e28cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e288) {
            ctx->pc = 0x39E2ACu;
            goto label_39e2ac;
        }
    }
    ctx->pc = 0x39E290u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x39e290: 0x24120001  addiu       $s2, $zero, 0x1
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x39e294: 0x24020002  addiu       $v0, $zero, 0x2
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x39e298: 0x38a30001  xori        $v1, $a1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r5 ^ (uint64_t)(uint16_t)1));
        // 0x39e29c: 0x38a40002  xori        $a0, $a1, 0x2
        SET_GPR_U64(ctx, 4, bb_r5 ^ (uint64_t)(uint16_t)2);
        // 0x39e2a0: 0x43900a  movz        $s2, $v0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39e2a4: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x39e2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39e2a8: 0x2c940001  sltiu       $s4, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        if (branch_taken_0x39e2a4) {
            ctx->pc = 0x39E2C0u;
            goto label_39e2c0;
        }
    }
    ctx->pc = 0x39E2ACu;
label_39e2ac:
    {
        uint64_t bb_r2 = 0;
        // 0x39e2ac: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x39e2b0: 0x24120001  addiu       $s2, $zero, 0x1
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x39e2b4: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e2b8: 0x38a20002  xori        $v0, $a1, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2));
        // 0x39e2bc: 0x62900a  movz        $s2, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_39e2c0:
    // 0x39e2c0: 0x38a20003  xori        $v0, $a1, 0x3
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)3);
    // 0x39e2c4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x39e2c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e2c8: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x39e2c8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        // 0x39e2cc: 0x2c5e0001  sltiu       $fp, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        if (branch_taken_0x39e2c8) {
            ctx->pc = 0x39E2D8u;
            goto label_39e2d8;
        }
    }
    ctx->pc = 0x39E2D0u;
    {
        uint64_t bb_r2 = 0;
        // 0x39e2d0: 0x38c20003  xori        $v0, $a2, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)3));
        // 0x39e2d4: 0x2c570001  sltiu       $s7, $v0, 0x1
        SET_GPR_U64(ctx, 23, ((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_39e2d8:
    // 0x39e2d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x39e2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x39e2dc: 0x14c2000d  bne         $a2, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x39e2dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        // 0x39e2e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39e2dc) {
            ctx->pc = 0x39E314u;
            goto label_39e314;
        }
    }
    // 0x39e2e4: 0x8e02018c  lw          $v0, 0x18C($s0)
    ctx->pc = 0x39e2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 396), 0x39e2e4u));
    // 0x39e2e8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x39e2e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x39e2ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39e2e8) {
            ctx->pc = 0x39E314u;
            goto label_39e314;
        }
    }
    ctx->pc = 0x39E2F0u;
    {
        uint64_t bb_r2 = 0;
        // 0x39e2f0: 0x8e620000  lw          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x39E2F0u)))));
        // 0x39e2f4: 0x30420003  andi        $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39e2f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x39e2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39e2fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39e2f8) {
            ctx->pc = 0x39E310u;
            goto label_39e310;
        }
    }
    // 0x39e300: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x39E308u);
    // 0x39e304: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x39e308u)) {
        return;
    }
label_39e308:
    // 0x39e308: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39e308u;
    {
        const bool branch_taken_0x39e308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E308u;
        // 0x39e30c: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x39e30cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e308) {
            ctx->pc = 0x39E318u;
            goto label_39e318;
        }
    }
label_39e310:
    // 0x39e310: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39e314:
    // 0x39e314: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x39e314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x39e314u));
label_39e318:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x39e318: 0xac620000  sw          $v0, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r2), ctx->pc = 0x39E318u);
        // 0x39e31c: 0x8e630000  lw          $v1, 0x0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x39E31Cu)))));
        // 0x39e320: 0x30620010  andi        $v0, $v1, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39e324: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x39e324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39e328: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39e324) {
            ctx->pc = 0x39E33Cu;
            goto label_39e33c;
        }
    }
    // 0x39e32c: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x39E334u);
    // 0x39e330: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x39e334u)) {
        return;
    }
label_39e334:
    // 0x39e334: 0xae0201c4  sw          $v0, 0x1C4($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2), 0x39e334u);
    // 0x39e338: 0x8e630000  lw          $v1, 0x0($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x39e338u));
label_39e33c:
    // 0x39e33c: 0x30620008  andi        $v0, $v1, 0x8
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x39e340: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x39e340u;
    {
        const bool branch_taken_0x39e340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39e340) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39E340u;
            // 0x39e344: 0x8e020858  lw          $v0, 0x858($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2136), 0x39e344u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39E364u;
            goto label_39e364;
        }
    }
    // 0x39e348: 0x30620001  andi        $v0, $v1, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x39e34c: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x39e34cu;
    {
        const bool branch_taken_0x39e34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x39e34c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39E34Cu;
            // 0x39e350: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 300), 0x39e350u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39E3D4u;
            goto label_39e3d4;
        }
    }
    // 0x39e354: 0x8e020190  lw          $v0, 0x190($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 400), 0x39e354u));
    // 0x39e358: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x39e358u;
    {
        const bool branch_taken_0x39e358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x39e358) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39E358u;
            // 0x39e35c: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 300), 0x39e35cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39E3D4u;
            goto label_39e3d4;
        }
    }
    // 0x39e360: 0x8e020858  lw          $v0, 0x858($s0)
    ctx->pc = 0x39e360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2136), 0x39e360u));
label_39e364:
    // 0x39e364: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x39e364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39e368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39e364) {
            ctx->pc = 0x39E3ACu;
            goto label_39e3ac;
        }
    }
    ctx->pc = 0x39E36Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r11 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39e36c: 0x8e020178  lw          $v0, 0x178($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 376), ctx->pc = 0x39E36Cu)))));
        // 0x39e370: 0x8e0b0174  lw          $t3, 0x174($s0)
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 372), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39E370u)))));
        // 0x39e374: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e378: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x39e37c: 0x8fa70024  lw          $a3, 0x24($sp)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x39E37Cu));
        // 0x39e380: 0xafbe0008  sw          $fp, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x39E380u);
        // 0x39e384: 0x256bffff  addiu       $t3, $t3, -0x1
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r11), 4294967295)))));
        // 0x39e388: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x39E388u);
        // 0x39e38c: 0x2c0302d  daddu       $a2, $s6, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e390: 0xafb70010  sw          $s7, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x39E390u);
        // 0x39e394: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e398: 0x240482d  daddu       $t1, $s2, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e39c: 0xc0e77d4  jal         func_39DF50
        SET_GPR_U32(ctx, 31, 0x39E3A4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x39e3a0: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_motionVectors_0x39df50, 0x39df50u, 0x39e3a4u)) {
        return;
    }
label_39e3a4:
    // 0x39e3a4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x39e3a4u;
    {
        const bool branch_taken_0x39e3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3A4u;
        // 0x39e3a8: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 300), 0x39e3a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e3a4) {
            ctx->pc = 0x39E3D4u;
            goto label_39e3d4;
        }
    }
    ctx->pc = 0x39E3ACu;
label_39e3ac:
    {
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x39e3ac: 0x8e070168  lw          $a3, 0x168($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 360), ctx->pc = 0x39E3ACu)))));
        // 0x39e3b0: 0x8e0b0164  lw          $t3, 0x164($s0)
        SET_GPR_S32(ctx, 11, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 356), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39E3B0u));
        // 0x39e3b4: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e3b8: 0x24e7ffff  addiu       $a3, $a3, -0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294967295)))));
        // 0x39e3bc: 0x2c0302d  daddu       $a2, $s6, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e3c0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e3c4: 0xe0402d  daddu       $t0, $a3, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e3c8: 0xc0e76ca  jal         func_39DB28
        SET_GPR_U32(ctx, 31, 0x39E3D0u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x39e3cc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_motionVector_0x39db28, 0x39db28u, 0x39e3d0u)) {
        return;
    }
label_39e3d0:
    // 0x39e3d0: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x39e3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 300), 0x39e3d0u));
label_39e3d4:
    // 0x39e3d4: 0x14600090  bnez        $v1, . + 4 + (0x90 << 2)
    {
        const bool branch_taken_0x39e3d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x39e3d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39e3d4) {
            ctx->pc = 0x39E618u;
            goto label_39e618;
        }
    }
    ctx->pc = 0x39E3DCu;
    {
        uint64_t bb_r2 = 0;
        // 0x39e3dc: 0x8e620000  lw          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x39E3DCu)))));
        // 0x39e3e0: 0x30420004  andi        $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39e3e4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x39e3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x39e3e4) {
            ctx->pc = 0x39E460u;
            goto label_39e460;
        }
    }
    // 0x39e3ec: 0x8e020858  lw          $v0, 0x858($s0)
    ctx->pc = 0x39e3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2136), 0x39e3ecu));
    // 0x39e3f0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x39e3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39e3f4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39e3f0) {
            ctx->pc = 0x39E438u;
            goto label_39e438;
        }
    }
    ctx->pc = 0x39E3F8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r11 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39e3f8: 0x8e020180  lw          $v0, 0x180($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 384), ctx->pc = 0x39E3F8u)))));
        // 0x39e3fc: 0x8e0b017c  lw          $t3, 0x17C($s0)
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 380), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39E3FCu)))));
        // 0x39e400: 0x240482d  daddu       $t1, $s2, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e404: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x39e408: 0x8fa70024  lw          $a3, 0x24($sp)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x39E408u));
        // 0x39e40c: 0xafb70010  sw          $s7, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x39E40Cu);
        // 0x39e410: 0x280502d  daddu       $t2, $s4, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e414: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x39E414u);
        // 0x39e418: 0x256bffff  addiu       $t3, $t3, -0x1
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r11), 4294967295)))));
        // 0x39e41c: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x39E41Cu);
        // 0x39e420: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e424: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e428: 0xc0e77d4  jal         func_39DF50
        SET_GPR_U32(ctx, 31, 0x39E430u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x39e42c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &_motionVectors_0x39df50, 0x39df50u, 0x39e430u)) {
        return;
    }
label_39e430:
    // 0x39e430: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x39e430u;
    {
        const bool branch_taken_0x39e430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E430u;
        // 0x39e434: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 300), 0x39e434u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e430) {
            ctx->pc = 0x39E460u;
            goto label_39e460;
        }
    }
    ctx->pc = 0x39E438u;
label_39e438:
    {
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x39e438: 0x8e070170  lw          $a3, 0x170($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 368), ctx->pc = 0x39E438u)))));
        // 0x39e43c: 0x8e0b016c  lw          $t3, 0x16C($s0)
        SET_GPR_S32(ctx, 11, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 364), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39E43Cu));
        // 0x39e440: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e444: 0x24e7ffff  addiu       $a3, $a3, -0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294967295)))));
        // 0x39e448: 0x26250008  addiu       $a1, $s1, 0x8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        // 0x39e44c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e450: 0xe0402d  daddu       $t0, $a3, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e454: 0xc0e76ca  jal         func_39DB28
        SET_GPR_U32(ctx, 31, 0x39E45Cu);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x39e458: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_motionVector_0x39db28, 0x39db28u, 0x39e45cu)) {
        return;
    }
label_39e45c:
    // 0x39e45c: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x39e45cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 300), 0x39e45cu));
label_39e460:
    // 0x39e460: 0x1460006d  bnez        $v1, . + 4 + (0x6D << 2)
    {
        const bool branch_taken_0x39e460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x39e464: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39e460) {
            ctx->pc = 0x39E618u;
            goto label_39e618;
        }
    }
    ctx->pc = 0x39E468u;
    {
        uint64_t bb_r3 = 0;
        // 0x39e468: 0x8e630000  lw          $v1, 0x0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x39E468u)))));
        // 0x39e46c: 0x30620001  andi        $v0, $v1, 0x1
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)1);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39e470: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x39e470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39e474: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        if (branch_taken_0x39e470) {
            ctx->pc = 0x39E494u;
            goto label_39e494;
        }
    }
    // 0x39e478: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x39e478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 400), 0x39e478u));
    // 0x39e47c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x39e47c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39e480: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39e47c) {
            ctx->pc = 0x39E490u;
            goto label_39e490;
        }
    }
    // 0x39e484: 0xc0e7b3c  jal         func_39ECF0
    SET_GPR_U32(ctx, 31, 0x39E48Cu);
    // 0x39e488: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0039ECF0_0x39ecf0, 0x39ecf0u, 0x39e48cu)) {
        return;
    }
label_39e48c:
    // 0x39e48c: 0x8e630000  lw          $v1, 0x0($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x39e48cu));
label_39e490:
    // 0x39e490: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x39e490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_39e494:
    // 0x39e494: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x39e494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39e498: 0x24030140  addiu       $v1, $zero, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
        if (branch_taken_0x39e494) {
            ctx->pc = 0x39E538u;
            goto label_39e538;
        }
    }
    ctx->pc = 0x39E49Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x39e49c: 0x8e020820  lw          $v0, 0x820($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2080), ctx->pc = 0x39E49Cu)))));
        // 0x39e4a0: 0x24050300  addiu       $a1, $zero, 0x300
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
        // 0x39e4a4: 0x432018  mult        $a0, $v0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x39e4a8: 0x901021  addu        $v0, $a0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r16))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x39e4ac: 0xc0e7f76  jal         func_39FDD8
    SET_GPR_U32(ctx, 31, 0x39E4B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E4ACu;
    // 0x39e4b0: 0x8c4405a4  lw          $a0, 0x5A4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1444), 0x39e4b0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &receiveDataFromIPU_0x39fdd8, 0x39fdd8u, 0x39e4b4u)) {
        return;
    }
label_39e4b4:
    // 0x39e4b4: 0xc0e7b2e  jal         func_39ECB8
    SET_GPR_U32(ctx, 31, 0x39E4BCu);
    // 0x39e4b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_waitIpuIdle_0x39ecb8, 0x39ecb8u, 0x39e4bcu)) {
        return;
    }
    ctx->pc = 0x39E4BCu;
label_39e4bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x39e4bc: 0x8fa20020  lw          $v0, 0x20($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), ctx->pc = 0x39E4BCu)))));
        // 0x39e4c0: 0x3c072000  lui         $a3, 0x2000
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x39e4c4: 0x8e0401c0  lw          $a0, 0x1C0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 448), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39E4C4u)))));
        // 0x39e4c8: 0x3c061000  lui         $a2, 0x1000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39e4cc: 0x8c450000  lw          $a1, 0x0($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39E4CCu)))));
        // 0x39e4d0: 0x34c62000  ori         $a2, $a2, 0x2000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)8192));
        // 0x39e4d4: 0x8e620000  lw          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39E4D4u)))));
        // 0x39e4d8: 0x42680  sll         $a0, $a0, 26
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 26)))));
        // 0x39e4dc: 0x8e0301c4  lw          $v1, 0x1C4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 452), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39E4DCu)))));
        // 0x39e4e0: 0x52e40  sll         $a1, $a1, 25
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 25)))));
        // 0x39e4e4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x39e4e8: 0xa42825  or          $a1, $a1, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r4));
        // 0x39e4ec: 0x216c0  sll         $v0, $v0, 27
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 27)))));
        // 0x39e4f0: 0x31c00  sll         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x39e4f4: 0x451025  or          $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r5));
        // 0x39e4f8: 0x671825  or          $v1, $v1, $a3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r7));
        // 0x39e4fc: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x39e500: 0x3c03f000  lui         $v1, 0xF000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61440 << 16)))));
        // 0x39e504: 0xacc20000  sw          $v0, 0x0($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39E504u);
        // 0x39e508: 0x432824  and         $a1, $v0, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x39e50c: 0x10a70006  beq         $a1, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x39e50cu;
    {
        const bool branch_taken_0x39e50c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x39E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E50Cu;
        // 0x39e510: 0xae05082c  sw          $a1, 0x82C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 5), 0x39e510u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e50c) {
            ctx->pc = 0x39E528u;
            goto label_39e528;
        }
    }
    // 0x39e514: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x39e514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x39e518: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x39e518 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x39e51c: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x39e518) {
            ctx->pc = 0x39E528u;
            goto label_39e528;
        }
    }
    ctx->pc = 0x39E520u;
    // 0x39e520: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x39e520 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        // 0x39e524: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x39e520) {
            ctx->pc = 0x39E530u;
            goto label_39e530;
        }
    }
label_39e528:
    // 0x39e528: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x39e528u;
    {
        const bool branch_taken_0x39e528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E528u;
        // 0x39e52c: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0), 0x39e52cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e528) {
            ctx->pc = 0x39E54Cu;
            goto label_39e54c;
        }
    }
label_39e530:
    // 0x39e530: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x39e530u;
    {
        const bool branch_taken_0x39e530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E530u;
        // 0x39e534: 0xae020828  sw          $v0, 0x828($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2), 0x39e534u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e530) {
            ctx->pc = 0x39E54Cu;
            goto label_39e54c;
        }
    }
    ctx->pc = 0x39E538u;
label_39e538:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x39e538: 0x8e020820  lw          $v0, 0x820($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2080), ctx->pc = 0x39E538u)))));
        // 0x39e53c: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x39e540: 0x432818  mult        $a1, $v0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x39e544: 0xb01021  addu        $v0, $a1, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r16))))));
        // 0x39e548: 0xac4406dc  sw          $a0, 0x6DC($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1756), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x39E548u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_39e54c:
    // 0x39e54c: 0x8e02012c  lw          $v0, 0x12C($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 300), 0x39e54cu));
    // 0x39e550: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x39e550u;
    {
        const bool branch_taken_0x39e550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E550u;
        // 0x39e554: 0xae0001c0  sw          $zero, 0x1C0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 0), 0x39e554u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e550) {
            ctx->pc = 0x39E560u;
            goto label_39e560;
        }
    }
    ctx->pc = 0x39E558u;
    // 0x39e558: 0x1000002f  b           . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x39e558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39e55c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39e558) {
            ctx->pc = 0x39E618u;
            goto label_39e618;
        }
    }
    ctx->pc = 0x39E560u;
label_39e560:
    {
        uint64_t bb_r2 = 0;
        // 0x39e560: 0x8e620000  lw          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x39E560u)))));
        // 0x39e564: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39e568: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x39e568u;
    {
        const bool branch_taken_0x39e568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39e568) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39E568u;
            // 0x39e56c: 0x8e020190  lw          $v0, 0x190($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 400), 0x39e56cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39E58Cu;
            goto label_39e58c;
        }
    }
    ctx->pc = 0x39E570u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x39e570: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x39e574: 0xae0301c0  sw          $v1, 0x1C0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 448), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E574u);
        // 0x39e578: 0x8e620000  lw          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E578u)))));
        // 0x39e57c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39e580: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x39e580u;
    {
        const bool branch_taken_0x39e580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x39e580) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39E580u;
            // 0x39e584: 0x8e040160  lw          $a0, 0x160($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 352), 0x39e584u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39E5B8u;
            goto label_39e5b8;
        }
    }
    // 0x39e588: 0x8e020190  lw          $v0, 0x190($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 400), 0x39e588u));
label_39e58c:
    // 0x39e58c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x39e58cu;
    {
        const bool branch_taken_0x39e58c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39e58c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39E58Cu;
            // 0x39e590: 0x8e040160  lw          $a0, 0x160($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 352), 0x39e590u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39E5B8u;
            goto label_39e5b8;
        }
    }
    ctx->pc = 0x39E594u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x39e594: 0xae200014  sw          $zero, 0x14($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), GPR_U32(ctx, 0), ctx->pc = 0x39E594u);
        // 0x39e598: 0xae200010  sw          $zero, 0x10($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), GPR_U32(ctx, 0), ctx->pc = 0x39E598u);
        // 0x39e59c: 0xae200004  sw          $zero, 0x4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), GPR_U32(ctx, 0), ctx->pc = 0x39E59Cu);
        // 0x39e5a0: 0xae200000  sw          $zero, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), GPR_U32(ctx, 0), ctx->pc = 0x39E5A0u);
        // 0x39e5a4: 0xae20001c  sw          $zero, 0x1C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 28), GPR_U32(ctx, 0), ctx->pc = 0x39E5A4u);
        // 0x39e5a8: 0xae200018  sw          $zero, 0x18($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 24), GPR_U32(ctx, 0), ctx->pc = 0x39E5A8u);
        // 0x39e5ac: 0xae20000c  sw          $zero, 0xC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), GPR_U32(ctx, 0), ctx->pc = 0x39E5ACu);
        // 0x39e5b0: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 0), ctx->pc = 0x39E5B0u);
        // 0x39e5b4: 0x8e040160  lw          $a0, 0x160($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 352), ctx->pc = 0x39E5B4u));
    }
label_39e5b8:
    // 0x39e5b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x39e5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x39e5bc: 0x14820016  bne         $a0, $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x39e5bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x39e5c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x39e5bc) {
            ctx->pc = 0x39E618u;
            goto label_39e618;
        }
    }
    ctx->pc = 0x39E5C4u;
    {
        uint64_t bb_r2 = 0;
        // 0x39e5c4: 0x8e620000  lw          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x39E5C4u)))));
        // 0x39e5c8: 0x30420009  andi        $v0, $v0, 0x9
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)9));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39e5cc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x39e5cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x39e5d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x39e5cc) {
            ctx->pc = 0x39E618u;
            goto label_39e618;
        }
    }
    ctx->pc = 0x39E5D4u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x39e5d4: 0xae200000  sw          $zero, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), GPR_U32(ctx, 0), ctx->pc = 0x39E5D4u);
        // 0x39e5d8: 0x24030003  addiu       $v1, $zero, 0x3
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x39e5dc: 0xae200014  sw          $zero, 0x14($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), GPR_U32(ctx, 0), ctx->pc = 0x39E5DCu);
        // 0x39e5e0: 0xae200010  sw          $zero, 0x10($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), GPR_U32(ctx, 0), ctx->pc = 0x39E5E0u);
        // 0x39e5e4: 0xae200004  sw          $zero, 0x4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), GPR_U32(ctx, 0), ctx->pc = 0x39E5E4u);
        // 0x39e5e8: 0x8e020184  lw          $v0, 0x184($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 388), ctx->pc = 0x39E5E8u));
    }
    // 0x39e5ec: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x39e5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x39e5f0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x39e5ec) {
            ctx->pc = 0x39E5FCu;
            goto label_39e5fc;
        }
    }
    // 0x39e5f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x39e5f4u;
    {
        const bool branch_taken_0x39e5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5F4u;
        // 0x39e5f8: 0xaea40000  sw          $a0, 0x0($s5) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4), 0x39e5f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e5f4) {
            ctx->pc = 0x39E614u;
            goto label_39e614;
        }
    }
    ctx->pc = 0x39E5FCu;
label_39e5fc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x39e5fc: 0xaea30000  sw          $v1, 0x0($s5)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 21), 0), static_cast<uint32_t>(bb_r3), ctx->pc = 0x39E5FCu);
        // 0x39e600: 0x8fa30024  lw          $v1, 0x24($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 36), ctx->pc = 0x39E600u)))));
        // 0x39e604: 0x8e020184  lw          $v0, 0x184($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 388), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E604u)))));
        // 0x39e608: 0x38420002  xori        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)2));
        // 0x39e60c: 0x2c420001  sltiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        // 0x39e610: 0xac620000  sw          $v0, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E610u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_39e614:
    // 0x39e614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x39e614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39e618:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39e618: 0xdfbf00c0  ld          $ra, 0xC0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x39E618u));
        // 0x39e61c: 0xdfbe00b0  ld          $fp, 0xB0($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x39E61Cu));
        // 0x39e620: 0xdfb700a0  ld          $s7, 0xA0($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x39E620u));
        // 0x39e624: 0xdfb60090  ld          $s6, 0x90($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x39E624u));
        // 0x39e628: 0xdfb50080  ld          $s5, 0x80($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x39E628u));
        // 0x39e62c: 0xdfb40070  ld          $s4, 0x70($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x39E62Cu));
        // 0x39e630: 0xdfb30060  ld          $s3, 0x60($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x39E630u));
        // 0x39e634: 0xdfb20050  ld          $s2, 0x50($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x39E634u));
        // 0x39e638: 0xdfb10040  ld          $s1, 0x40($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x39E638u));
        // 0x39e63c: 0xdfb00030  ld          $s0, 0x30($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x39E63Cu));
    }
    // 0x39e640: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39e644: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E648u;
}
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

// Function: _IO_dtoa
// Address: 0x391558 - 0x392718
void ps2__IO_dtoa_0x391558(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__IO_dtoa_0x391558");
#endif

    if (__builtin_expect(ctx->pc != 0x391558u, 0)) {
        switch (ctx->pc) {
            case 0x3915a8u: goto label_3915a8;
            case 0x3915b4u: goto label_3915b4;
            case 0x3915c4u: goto label_3915c4;
            case 0x3916c4u: goto label_3916c4;
            case 0x39170cu: goto label_39170c;
            case 0x3917c8u: goto label_3917c8;
            case 0x3917e0u: goto label_3917e0;
            case 0x391828u: goto label_391828;
            case 0x391838u: goto label_391838;
            case 0x391848u: goto label_391848;
            case 0x391854u: goto label_391854;
            case 0x391864u: goto label_391864;
            case 0x391870u: goto label_391870;
            case 0x39187cu: goto label_39187c;
            case 0x39188cu: goto label_39188c;
            case 0x39189cu: goto label_39189c;
            case 0x3918a8u: goto label_3918a8;
            case 0x3918e0u: goto label_3918e0;
            case 0x391a28u: goto label_391a28;
            case 0x391a7cu: goto label_391a7c;
            case 0x391a84u: goto label_391a84;
            case 0x391af4u: goto label_391af4;
            case 0x391b08u: goto label_391b08;
            case 0x391b20u: goto label_391b20;
            case 0x391b3cu: goto label_391b3c;
            case 0x391b70u: goto label_391b70;
            case 0x391b80u: goto label_391b80;
            case 0x391b98u: goto label_391b98;
            case 0x391bc4u: goto label_391bc4;
            case 0x391bf4u: goto label_391bf4;
            case 0x391c04u: goto label_391c04;
            case 0x391c10u: goto label_391c10;
            case 0x391c20u: goto label_391c20;
            case 0x391c5cu: goto label_391c5c;
            case 0x391c6cu: goto label_391c6c;
            case 0x391c80u: goto label_391c80;
            case 0x391c8cu: goto label_391c8c;
            case 0x391cd4u: goto label_391cd4;
            case 0x391ce0u: goto label_391ce0;
            case 0x391ce8u: goto label_391ce8;
            case 0x391cf0u: goto label_391cf0;
            case 0x391d00u: goto label_391d00;
            case 0x391d0cu: goto label_391d0c;
            case 0x391d18u: goto label_391d18;
            case 0x391d24u: goto label_391d24;
            case 0x391d40u: goto label_391d40;
            case 0x391d58u: goto label_391d58;
            case 0x391d64u: goto label_391d64;
            case 0x391dacu: goto label_391dac;
            case 0x391db8u: goto label_391db8;
            case 0x391dccu: goto label_391dcc;
            case 0x391dd8u: goto label_391dd8;
            case 0x391de4u: goto label_391de4;
            case 0x391df0u: goto label_391df0;
            case 0x391e18u: goto label_391e18;
            case 0x391e24u: goto label_391e24;
            case 0x391e3cu: goto label_391e3c;
            case 0x391e48u: goto label_391e48;
            case 0x391e50u: goto label_391e50;
            case 0x391ed8u: goto label_391ed8;
            case 0x391ee4u: goto label_391ee4;
            case 0x391f00u: goto label_391f00;
            case 0x391f10u: goto label_391f10;
            case 0x391f20u: goto label_391f20;
            case 0x391f34u: goto label_391f34;
            case 0x391f3cu: goto label_391f3c;
            case 0x391f48u: goto label_391f48;
            case 0x391f54u: goto label_391f54;
            case 0x391f60u: goto label_391f60;
            case 0x391f84u: goto label_391f84;
            case 0x391f94u: goto label_391f94;
            case 0x391fa8u: goto label_391fa8;
            case 0x391fd4u: goto label_391fd4;
            case 0x3920a4u: goto label_3920a4;
            case 0x3920bcu: goto label_3920bc;
            case 0x392120u: goto label_392120;
            case 0x392134u: goto label_392134;
            case 0x392154u: goto label_392154;
            case 0x392164u: goto label_392164;
            case 0x392174u: goto label_392174;
            case 0x39218cu: goto label_39218c;
            case 0x392220u: goto label_392220;
            case 0x392294u: goto label_392294;
            case 0x3922a8u: goto label_3922a8;
            case 0x3922c0u: goto label_3922c0;
            case 0x3922dcu: goto label_3922dc;
            case 0x3922f8u: goto label_3922f8;
            case 0x392334u: goto label_392334;
            case 0x392344u: goto label_392344;
            case 0x392388u: goto label_392388;
            case 0x3923a0u: goto label_3923a0;
            case 0x3923b0u: goto label_3923b0;
            case 0x3923c0u: goto label_3923c0;
            case 0x3923ccu: goto label_3923cc;
            case 0x3923e8u: goto label_3923e8;
            case 0x3923f8u: goto label_3923f8;
            case 0x39241cu: goto label_39241c;
            case 0x392434u: goto label_392434;
            case 0x392448u: goto label_392448;
            case 0x39245cu: goto label_39245c;
            case 0x39246cu: goto label_39246c;
            case 0x392480u: goto label_392480;
            case 0x39249cu: goto label_39249c;
            case 0x392514u: goto label_392514;
            case 0x392524u: goto label_392524;
            case 0x3925a0u: goto label_3925a0;
            case 0x3925b4u: goto label_3925b4;
            case 0x3925c4u: goto label_3925c4;
            case 0x3925e8u: goto label_3925e8;
            case 0x3925f8u: goto label_3925f8;
            case 0x392628u: goto label_392628;
            case 0x392668u: goto label_392668;
            case 0x392690u: goto label_392690;
            case 0x392698u: goto label_392698;
            case 0x3926bcu: goto label_3926bc;
            case 0x3926c4u: goto label_3926c4;
            case 0x3926ccu: goto label_3926cc;
            default: break;
        }
    }

    ctx->pc = 0x391558u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x391558: 0x27bdfdb0  addiu       $sp, $sp, -0x250
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966704)))));
        // 0x39155c: 0xffb401f0  sd          $s4, 0x1F0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), bb_r20, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39155Cu);
        // 0x391560: 0xffb001b0  sd          $s0, 0x1B0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x391560u);
        // 0x391564: 0x80a02d  daddu       $s4, $a0, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x391568: 0xffb70220  sd          $s7, 0x220($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x391568u);
        // 0x39156c: 0x100802d  daddu       $s0, $t0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x391570: 0xffb50200  sd          $s5, 0x200($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), bb_r21, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x391570u);
        // 0x391574: 0x3a0202d  daddu       $a0, $sp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x391578: 0xffbf0240  sd          $ra, 0x240($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x391578u);
        // 0x39157c: 0x3c15003f  lui         $s5, 0x3F
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x391580: 0xffbe0230  sd          $fp, 0x230($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x391580u);
        // 0x391584: 0xffb60210  sd          $s6, 0x210($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x391584u);
        // 0x391588: 0xffb301e0  sd          $s3, 0x1E0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x391588u);
        // 0x39158c: 0xffb201d0  sd          $s2, 0x1D0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39158Cu);
        // 0x391590: 0xffb101c0  sd          $s1, 0x1C0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x391590u);
        // 0x391594: 0xafa50148  sw          $a1, 0x148($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x391594u);
        // 0x391598: 0xafa6014c  sw          $a2, 0x14C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 332), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x391598u);
        // 0x39159c: 0xafa70150  sw          $a3, 0x150($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), GPR_U32(ctx, 7), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39159Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3915a0: 0xc0e3d30  jal         func_38F4C0
    SET_GPR_U32(ctx, 31, 0x3915A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3915A0u;
    // 0x3915a4: 0xafa90154  sw          $t1, 0x154($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 9), 0x3915a4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Binit_0x38f4c0, 0x38f4c0u, 0x3915a8u)) {
        return;
    }
label_3915a8:
    // 0x3915a8: 0xafa20188  sw          $v0, 0x188($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2), 0x3915a8u);
    // 0x3915ac: 0xc0e3d30  jal         func_38F4C0
    SET_GPR_U32(ctx, 31, 0x3915B4u);
    // 0x3915b0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &Binit_0x38f4c0, 0x38f4c0u, 0x3915b4u)) {
        return;
    }
label_3915b4:
    // 0x3915b4: 0xafa00190  sw          $zero, 0x190($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 0), 0x3915b4u);
    // 0x3915b8: 0x40b82d  daddu       $s7, $v0, $zero
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3915bc: 0xc0e3d30  jal         func_38F4C0
    SET_GPR_U32(ctx, 31, 0x3915C4u);
    // 0x3915c0: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    if (!runtime->callDirectStatic(rdram, ctx, &Binit_0x38f4c0, 0x38f4c0u, 0x3915c4u)) {
        return;
    }
label_3915c4:
    // 0x3915c4: 0x8ea55178  lw          $a1, 0x5178($s5)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 20856), 0x3915c4u));
    // 0x3915c8: 0xafa00194  sw          $zero, 0x194($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0), 0x3915c8u);
    // 0x3915cc: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3915ccu;
    {
        const bool branch_taken_0x3915cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3915D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3915CCu;
        // 0x3915d0: 0xafa2018c  sw          $v0, 0x18C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2), 0x3915d0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3915cc) {
            ctx->pc = 0x3915F0u;
            goto label_3915f0;
        }
    }
    ctx->pc = 0x3915D4u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x3915d4: 0x3c020078  lui         $v0, 0x78
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        // 0x3915d8: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3915dc: 0x8c44c080  lw          $a0, -0x3F80($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x77C080u)))));
        // 0x3915e0: 0xa4a0000c  sh          $zero, 0xC($a1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 12), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3915E0u);
        // 0x3915e4: 0x831804  sllv        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4) & 0x1F)))));
        // 0x3915e8: 0xaca40004  sw          $a0, 0x4($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3915E8u);
        // 0x3915ec: 0xaca30008  sw          $v1, 0x8($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3915ECu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_3915f0:
    {
        uint64_t bb_r2 = 0;
        // 0x3915f0: 0x280102d  daddu       $v0, $s4, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3915f4: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3915f8: 0x443000e  bgezl       $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3915f8u;
    {
        const bool branch_taken_0x3915f8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x3915f8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3915F8u;
            // 0x3915fc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), 0x3915fcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x391634u;
            goto label_391634;
        }
    }
    ctx->pc = 0x391600u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x391600: 0x280182d  daddu       $v1, $s4, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x391604: 0x3c027fff  lui         $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x391608: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x39160c: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x391610: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x391614: 0x280202d  daddu       $a0, $s4, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x391618: 0x3c05ffff  lui         $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x39161c: 0x5283e  dsrl32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 >> (32 + 0)));
        // 0x391620: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x391624: 0x852024  and         $a0, $a0, $a1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r5));
        // 0x391628: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x39162c: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x39162Cu);
        // 0x391630: 0x83a025  or          $s4, $a0, $v1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(bb_r4 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
label_391634:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x391634: 0x280102d  daddu       $v0, $s4, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x391638: 0x3c037ff0  lui         $v1, 0x7FF0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32752 << 16)))));
        // 0x39163c: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x391640: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x391644: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x391644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x391648: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x391644) {
            ctx->pc = 0x3916BCu;
            goto label_3916bc;
        }
    }
    ctx->pc = 0x39164Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x39164c: 0x8fa40150  lw          $a0, 0x150($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 336), ctx->pc = 0x39164Cu));
        // 0x391650: 0x2403270f  addiu       $v1, $zero, 0x270F
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        // 0x391654: 0x280102d  daddu       $v0, $s4, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x391658: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x39165c: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x391660: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x391660u;
    {
        const bool branch_taken_0x391660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x391664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391660u;
        // 0x391664: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3), 0x391664u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x391660) {
            ctx->pc = 0x3916A0u;
            goto label_3916a0;
        }
    }
    ctx->pc = 0x391668u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x391668: 0x280182d  daddu       $v1, $s4, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39166c: 0x3c02000f  lui         $v0, 0xF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15 << 16)))));
        // 0x391670: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x391674: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x391678: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39167c: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x39167c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x391680: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x39167c) {
            ctx->pc = 0x3916A4u;
            goto label_3916a4;
        }
    }
    ctx->pc = 0x391684u;
    {
        uint64_t bb_r2 = 0;
        // 0x391684: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x391688: 0x2455da70  addiu       $s5, $v0, -0x2590
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957680));
        // 0x39168c: 0x8fa20154  lw          $v0, 0x154($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 340), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39168Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x391690: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x391690u;
    {
        const bool branch_taken_0x391690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x391694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391690u;
        // 0x391694: 0x8fa30154  lw          $v1, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 340), 0x391694u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391690) {
            ctx->pc = 0x3916F4u;
            goto label_3916f4;
        }
    }
    ctx->pc = 0x391698u;
    // 0x391698: 0x10000015  b           . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x391698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39169c: 0x26a20008  addiu       $v0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        if (branch_taken_0x391698) {
            ctx->pc = 0x3916F0u;
            goto label_3916f0;
        }
    }
label_3916a0:
    // 0x3916a0: 0x3c020046  lui         $v0, 0x46
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
label_3916a4:
    // 0x3916a4: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x3916a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 340), 0x3916a4u));
    // 0x3916a8: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x3916a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x3916ac: 0x2455da80  addiu       $s5, $v0, -0x2580 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957696));
        if (branch_taken_0x3916a8) {
            ctx->pc = 0x3916F4u;
            goto label_3916f4;
        }
    }
    // 0x3916b0: 0x26a20003  addiu       $v0, $s5, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 3));
    // 0x3916b4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3916b4u;
    {
        const bool branch_taken_0x3916b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3916B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3916B4u;
        // 0x3916b8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2), 0x3916b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3916b4) {
            ctx->pc = 0x3916F4u;
            goto label_3916f4;
        }
    }
label_3916bc:
    // 0x3916bc: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x3916C4u);
    // 0x3916c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x3916c4u)) {
        return;
    }
    ctx->pc = 0x3916C4u;
label_3916c4:
    // 0x3916c4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3916c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3916c8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3916c4) {
            ctx->pc = 0x3916FCu;
            goto label_3916fc;
        }
    }
    ctx->pc = 0x3916CCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3916cc: 0x8fa40150  lw          $a0, 0x150($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), ctx->pc = 0x3916CCu)))));
        // 0x3916d0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3916d4: 0x3c030046  lui         $v1, 0x46
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
        // 0x3916d8: 0xac820000  sw          $v0, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3916D8u);
        // 0x3916dc: 0x8fa20154  lw          $v0, 0x154($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 340), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3916DCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3916e0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3916e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3916e4: 0x2475da88  addiu       $s5, $v1, -0x2578 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957704));
        if (branch_taken_0x3916e0) {
            ctx->pc = 0x3916F4u;
            goto label_3916f4;
        }
    }
    // 0x3916e8: 0x8fa30154  lw          $v1, 0x154($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 340), 0x3916e8u));
    // 0x3916ec: 0x26a20001  addiu       $v0, $s5, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_3916f0:
    // 0x3916f0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x3916f0u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2), 0x3916f0u);
label_3916f4:
    // 0x3916f4: 0x100003fc  b           . + 4 + (0x3FC << 2)
    {
        const bool branch_taken_0x3916f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3916f8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3916f4) {
            ctx->pc = 0x3926E8u;
            goto label_3926e8;
        }
    }
label_3916fc:
    // 0x3916fc: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391700: 0x27a60140  addiu       $a2, $sp, 0x140
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x391704: 0xc0e406a  jal         func_3901A8
    SET_GPR_U32(ctx, 31, 0x39170Cu);
    // 0x391708: 0x27a70144  addiu       $a3, $sp, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    if (!runtime->callDirectStatic(rdram, ctx, &d2b_0x3901a8, 0x3901a8u, 0x39170cu)) {
        return;
    }
    ctx->pc = 0x39170Cu;
label_39170c:
    {
        uint64_t bb_r3 = 0;
        // 0x39170c: 0x280182d  daddu       $v1, $s4, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x391710: 0x31d3e  dsrl32      $v1, $v1, 20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 >> (32 + 20)));
        // 0x391714: 0x307307ff  andi        $s3, $v1, 0x7FF
        SET_GPR_U64(ctx, 19, bb_r3 & (uint64_t)(uint16_t)2047);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x391718: 0x12600013  beqz        $s3, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x391718 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x39171c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x391718) {
            ctx->pc = 0x391768u;
            goto label_391768;
        }
    }
    ctx->pc = 0x391720u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x391720: 0x280182d  daddu       $v1, $s4, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x391724: 0x3c02000f  lui         $v0, 0xF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15 << 16)))));
        // 0x391728: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x39172c: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x391730: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x391734: 0x3c043ff0  lui         $a0, 0x3FF0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16368 << 16)))));
        // 0x391738: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x39173c: 0x280102d  daddu       $v0, $s4, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x391740: 0x3c04ffff  lui         $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x391744: 0x4203e  dsrl32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 >> (32 + 0)));
        // 0x391748: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x39174c: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        // 0x391750: 0x2673fc01  addiu       $s3, $s3, -0x3FF
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 4294966273)))));
        // 0x391754: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x391758: 0xafa00184  sw          $zero, 0x184($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 388), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x391758u);
        // 0x39175c: 0xffa20198  sd          $v0, 0x198($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 408), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x39175Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x391760: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x391760u;
    {
        const bool branch_taken_0x391760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x391764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391760u;
        // 0x391764: 0x8fb20144  lw          $s2, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 324), 0x391764u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391760) {
            ctx->pc = 0x391818u;
            goto label_391818;
        }
    }
    ctx->pc = 0x391768u;
label_391768:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r18 = 0;
        uint64_t bb_r19 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x391768: 0x8fa20140  lw          $v0, 0x140($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x391768u)))));
        // 0x39176c: 0x8fb20144  lw          $s2, 0x144($sp)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 324), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39176Cu)))));
        // 0x391770: 0x2422821  addu        $a1, $s2, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), static_cast<uint32_t>(bb_r2))))));
        // 0x391774: 0x24b30432  addiu       $s3, $a1, 0x432
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1074)))));
        // 0x391778: 0x2a620021  slti        $v0, $s3, 0x21
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r19) < (int64_t)(int32_t)33) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x39177c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x39177c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x391780: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39177c) {
            ctx->pc = 0x3917B0u;
            goto label_3917b0;
        }
    }
    ctx->pc = 0x391784u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x391784: 0x280202d  daddu       $a0, $s4, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x391788: 0x280182d  daddu       $v1, $s4, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39178c: 0x4203f  dsra32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(bb_r4) >> (32 + 0)));
        // 0x391790: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x391794: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x391798: 0x24a50412  addiu       $a1, $a1, 0x412
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1042)))));
        // 0x39179c: 0x131023  negu        $v0, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19))))));
        // 0x3917a0: 0x442004  sllv        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2) & 0x1F)))));
        // 0x3917a4: 0xa31806  srlv        $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r5) & 0x1F)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3917a8: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3917a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3917ac: 0x838025  or          $s0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        if (branch_taken_0x3917a8) {
            ctx->pc = 0x3917C0u;
            goto label_3917c0;
        }
    }
    ctx->pc = 0x3917B0u;
label_3917b0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x3917b0: 0x131823  negu        $v1, $s3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19))))));
        // 0x3917b4: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x3917b8: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x3917bc: 0x628004  sllv        $s0, $v0, $v1
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3) & 0x1F));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3917c0:
    // 0x3917c0: 0xc0c7a30  jal         func_31E8C0
    SET_GPR_U32(ctx, 31, 0x3917C8u);
    // 0x3917c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &litodp_0x31e8c0, 0x31e8c0u, 0x3917c8u)) {
        return;
    }
label_3917c8:
    // 0x3917c8: 0x6010006  bgez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3917c8u;
    {
        const bool branch_taken_0x3917c8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x3917CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3917C8u;
        // 0x3917cc: 0xffa20198  sd          $v0, 0x198($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 408), GPR_U64(ctx, 2), 0x3917ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3917c8) {
            ctx->pc = 0x3917E4u;
            goto label_3917e4;
        }
    }
    ctx->pc = 0x3917D0u;
    {
        uint64_t bb_r5 = 0;
        // 0x3917d0: 0x340583e0  ori         $a1, $zero, 0x83E0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33760));
        // 0x3917d4: 0x52bfc  dsll32      $a1, $a1, 15
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 15)));
        // 0x3917d8: 0xc0c78a2  jal         func_31E288
        SET_GPR_U32(ctx, 31, 0x3917E0u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3917dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x3917e0u)) {
        return;
    }
label_3917e0:
    // 0x3917e0: 0xffa20198  sd          $v0, 0x198($sp)
    ctx->pc = 0x3917e0u;
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 408), GPR_U64(ctx, 2), 0x3917e0u);
label_3917e4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3917e4: 0xdfa30198  ld          $v1, 0x198($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 408), ctx->pc = 0x3917E4u)));
        // 0x3917e8: 0x3c05fe10  lui         $a1, 0xFE10
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65040 << 16)))));
        // 0x3917ec: 0x3c04ffff  lui         $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x3917f0: 0x4203e  dsrl32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 >> (32 + 0)));
        // 0x3917f4: 0x2673fbcd  addiu       $s3, $s3, -0x433
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 4294966221)))));
        // 0x3917f8: 0x3103f  dsra32      $v0, $v1, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x3917fc: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x391800: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        // 0x391804: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x391808: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x39180c: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x391810: 0xafa40184  sw          $a0, 0x184($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 388), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x391810u);
        // 0x391814: 0xffa30198  sd          $v1, 0x198($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 408), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x391814u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_391818:
    {
        uint64_t bb_r5 = 0;
        // 0x391818: 0x3405ffe0  ori         $a1, $zero, 0xFFE0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65504));
        // 0x39181c: 0x52bbc  dsll32      $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 14)));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x391820: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x391828u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391820u;
    // 0x391824: 0xdfa40198  ld          $a0, 0x198($sp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64_PC(ADD32(GPR_U32(ctx, 29), 408), 0x391824u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x391828u)) {
        return;
    }
label_391828:
    // 0x391828: 0x3c010046  lui         $at, 0x46
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
    // 0x39182c: 0xdc25da90  ld          $a1, -0x2570($at)
    SET_GPR_U64(ctx, 5, FAST_READ64(0x45DA90u));
    // 0x391830: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x391838u);
    // 0x391834: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x391838u)) {
        return;
    }
label_391838:
    // 0x391838: 0x3c010046  lui         $at, 0x46
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
    // 0x39183c: 0xdc25da98  ld          $a1, -0x2568($at)
    SET_GPR_U64(ctx, 5, FAST_READ64(0x45DA98u));
    // 0x391840: 0xc0c78a2  jal         func_31E288
    SET_GPR_U32(ctx, 31, 0x391848u);
    // 0x391844: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x391848u)) {
        return;
    }
label_391848:
    // 0x391848: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39184c: 0xc0c7a30  jal         func_31E8C0
    SET_GPR_U32(ctx, 31, 0x391854u);
    // 0x391850: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &litodp_0x31e8c0, 0x31e8c0u, 0x391854u)) {
        return;
    }
label_391854:
    // 0x391854: 0x3c010046  lui         $at, 0x46
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
    // 0x391858: 0xdc25daa0  ld          $a1, -0x2560($at)
    SET_GPR_U64(ctx, 5, FAST_READ64(0x45DAA0u));
    // 0x39185c: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x391864u);
    // 0x391860: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x391864u)) {
        return;
    }
label_391864:
    // 0x391864: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391868: 0xc0c78a2  jal         func_31E288
    SET_GPR_U32(ctx, 31, 0x391870u);
    // 0x39186c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x391870u)) {
        return;
    }
label_391870:
    // 0x391870: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391874: 0xc0c7a5e  jal         func_31E978
    SET_GPR_U32(ctx, 31, 0x39187Cu);
    // 0x391878: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dptoli_0x31e978, 0x31e978u, 0x39187cu)) {
        return;
    }
label_39187c:
    // 0x39187c: 0x40b02d  daddu       $s6, $v0, $zero
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391880: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391884: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x39188Cu);
    // 0x391888: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x39188cu)) {
        return;
    }
    ctx->pc = 0x39188Cu;
label_39188c:
    // 0x39188c: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x39188c = (GPR_S64(ctx, 2) >= 0);
        // 0x391890: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x39188c) {
            ctx->pc = 0x3918B4u;
            goto label_3918b4;
        }
    }
    // 0x391894: 0xc0c7a30  jal         func_31E8C0
    SET_GPR_U32(ctx, 31, 0x39189Cu);
    // 0x391898: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &litodp_0x31e8c0, 0x31e8c0u, 0x39189cu)) {
        return;
    }
label_39189c:
    // 0x39189c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3918a0: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x3918A8u);
    // 0x3918a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x3918a8u)) {
        return;
    }
    ctx->pc = 0x3918A8u;
label_3918a8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3918a8: 0x26c3ffff  addiu       $v1, $s6, -0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        // 0x3918ac: 0x62b00b  movn        $s6, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 3));
        // 0x3918b0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3918b4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3918b4: 0xafa20170  sw          $v0, 0x170($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 368), static_cast<uint32_t>(bb_r2), ctx->pc = 0x3918B4u);
        // 0x3918b8: 0x2ec20017  sltiu       $v0, $s6, 0x17
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3918bc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3918bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3918c0: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3918bc) {
            ctx->pc = 0x3918F0u;
            goto label_3918f0;
        }
    }
    ctx->pc = 0x3918C4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x3918c4: 0x1618c0  sll         $v1, $s6, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 22), 3)))));
        // 0x3918c8: 0x2442d890  addiu       $v0, $v0, -0x2770
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957200)))));
        // 0x3918cc: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3918d0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3918d4: 0xafa00170  sw          $zero, 0x170($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3918D4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3918d8: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x3918E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3918D8u;
    // 0x3918dc: 0xdc650000  ld          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 3), 0), 0x3918dcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x3918e0u)) {
        return;
    }
    ctx->pc = 0x3918E0u;
label_3918e0:
    {
        uint64_t bb_r3 = 0;
        // 0x3918e0: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x3918e4: 0x26c4ffff  addiu       $a0, $s6, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        // 0x3918e8: 0x62182a  slt         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0));
        // 0x3918ec: 0x83b00a  movz        $s6, $a0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3918f0:
    {
        uint64_t bb_r2 = 0;
        // 0x3918f0: 0x2531023  subu        $v0, $s2, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19))))));
        // 0x3918f4: 0x2450ffff  addiu       $s0, $v0, -0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3918f8: 0x6000003  bltz        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3918f8 = (GPR_S64(ctx, 16) < 0);
        // 0x3918fc: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3918f8) {
            ctx->pc = 0x391908u;
            goto label_391908;
        }
    }
    // 0x391900: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x391900u;
    {
        const bool branch_taken_0x391900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x391904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391900u;
        // 0x391904: 0xafa00158  sw          $zero, 0x158($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 0), 0x391904u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x391900) {
            ctx->pc = 0x391914u;
            goto label_391914;
        }
    }
    ctx->pc = 0x391908u;
label_391908:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x391908: 0x108023  negu        $s0, $s0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r16))))));
        // 0x39190c: 0xf02d  daddu       $fp, $zero, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x391910: 0xafb00158  sw          $s0, 0x158($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 344), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x391910u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_391914:
    // 0x391914: 0x6c00005  bltz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x391914u;
    {
        const bool branch_taken_0x391914 = (GPR_S64(ctx, 22) < 0);
        ctx->pc = 0x391918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391914u;
        // 0x391918: 0x8fa30158  lw          $v1, 0x158($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 344), 0x391918u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391914) {
            ctx->pc = 0x39192Cu;
            goto label_39192c;
        }
    }
    ctx->pc = 0x39191Cu;
    {
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x39191c: 0xafa0015c  sw          $zero, 0x15C($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 0), ctx->pc = 0x39191Cu);
        // 0x391920: 0x3d6f021  addu        $fp, $fp, $s6
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r30), GPR_U32(ctx, 22))))));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x391924: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x391924u;
    {
        const bool branch_taken_0x391924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x391928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391924u;
        // 0x391928: 0xafb60178  sw          $s6, 0x178($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 22), 0x391928u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x391924) {
            ctx->pc = 0x391940u;
            goto label_391940;
        }
    }
    ctx->pc = 0x39192Cu;
label_39192c:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39192c: 0x162023  negu        $a0, $s6
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r22))))));
        // 0x391930: 0xafa4015c  sw          $a0, 0x15C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 348), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x391930u);
        // 0x391934: 0x761823  subu        $v1, $v1, $s6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r22))))));
        // 0x391938: 0xafa00178  sw          $zero, 0x178($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 376), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x391938u);
        // 0x39193c: 0xafa30158  sw          $v1, 0x158($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 344), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x39193Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_391940:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x391940: 0x8fa20148  lw          $v0, 0x148($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), ctx->pc = 0x391940u));
        // 0x391944: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x391948: 0xafa40180  sw          $a0, 0x180($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x391948u);
        // 0x39194c: 0x2c43000a  sltiu       $v1, $v0, 0xA
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
        // 0x391950: 0x3100a  movz        $v0, $zero, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        // 0x391954: 0xafa20148  sw          $v0, 0x148($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x391954u);
        // 0x391958: 0x28420006  slti        $v0, $v0, 0x6
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x39195c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x39195cu;
    {
        const bool branch_taken_0x39195c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x391960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39195Cu;
        // 0x391960: 0x8fa40148  lw          $a0, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 328), 0x391960u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39195c) {
            ctx->pc = 0x391978u;
            goto label_391978;
        }
    }
    ctx->pc = 0x391964u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x391964: 0x8fa20148  lw          $v0, 0x148($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), ctx->pc = 0x391964u)))));
        // 0x391968: 0xafa00180  sw          $zero, 0x180($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x391968u);
        // 0x39196c: 0x2442fffc  addiu       $v0, $v0, -0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967292)))));
        // 0x391970: 0xafa20148  sw          $v0, 0x148($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x391970u);
        // 0x391974: 0x8fa40148  lw          $a0, 0x148($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x391974u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_391978:
    // 0x391978: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x39197c: 0x2c820006  sltiu       $v0, $a0, 0x6
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x391980: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x391980u;
    {
        const bool branch_taken_0x391980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x391984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391980u;
        // 0x391984: 0xafa30174  sw          $v1, 0x174($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 3), 0x391984u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x391980) {
            ctx->pc = 0x391A08u;
            goto label_391a08;
        }
    }
    ctx->pc = 0x391988u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x391988: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x39198c: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x391990: 0x2442dab0  addiu       $v0, $v0, -0x2550
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957744)))));
        // 0x391994: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x391998: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x391998u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x39199c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3919A4u: goto label_3919a4;
            case 0x3919C0u: goto label_3919c0;
            case 0x3919C4u: goto label_3919c4;
            case 0x3919E4u: goto label_3919e4;
            case 0x3919E8u: goto label_3919e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39199Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3919A4u;
label_3919a4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3919a4: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x3919a8: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x3919ac: 0xafa20168  sw          $v0, 0x168($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3919ACu);
        // 0x3919b0: 0x24130012  addiu       $s3, $zero, 0x12
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        // 0x3919b4: 0xafa30160  sw          $v1, 0x160($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3919B4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3919b8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3919b8u;
    {
        const bool branch_taken_0x3919b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3919BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3919B8u;
        // 0x3919bc: 0xafa0014c  sw          $zero, 0x14C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 0), 0x3919bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3919b8) {
            ctx->pc = 0x391A08u;
            goto label_391a08;
        }
    }
label_3919c0:
    // 0x3919c0: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x3919c0u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0), 0x3919c0u);
label_3919c4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3919c4: 0x8fa4014c  lw          $a0, 0x14C($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 332), ctx->pc = 0x3919C4u));
        // 0x3919c8: 0x24130001  addiu       $s3, $zero, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3919cc: 0x4102a  slt         $v0, $zero, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x3919d0: 0x82980b  movn        $s3, $a0, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
        // 0x3919d4: 0xafb3014c  sw          $s3, 0x14C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 332), GPR_U32(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3919D4u);
        // 0x3919d8: 0xafb30168  sw          $s3, 0x168($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), GPR_U32(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3919D8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3919dc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3919dcu;
    {
        const bool branch_taken_0x3919dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3919E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3919DCu;
        // 0x3919e0: 0xafb30160  sw          $s3, 0x160($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 19), 0x3919e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3919dc) {
            ctx->pc = 0x391A08u;
            goto label_391a08;
        }
    }
label_3919e4:
    // 0x3919e4: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x3919e4u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0), 0x3919e4u);
label_3919e8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3919e8: 0x8fa3014c  lw          $v1, 0x14C($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 332), ctx->pc = 0x3919E8u));
        // 0x3919ec: 0x761021  addu        $v0, $v1, $s6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22))))));
        // 0x3919f0: 0x24530001  addiu       $s3, $v0, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1));
        // 0x3919f4: 0xafa20168  sw          $v0, 0x168($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3919F4u);
        // 0x3919f8: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3919fc: 0xafb30160  sw          $s3, 0x160($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_U32(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3919FCu);
        // 0x391a00: 0x13102a  slt         $v0, $zero, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0));
        // 0x391a04: 0x62980a  movz        $s3, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_391a08:
    {
        uint64_t bb_r2 = 0;
        // 0x391a08: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x391a0c: 0x3c110078  lui         $s1, 0x78
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)120 << 16));
        // 0x391a10: 0xae22c080  sw          $v0, -0x3F80($s1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x77C080u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x77C080u, _value); } while (0);
        // 0x391a14: 0x2e620034  sltiu       $v0, $s3, 0x34
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)52) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x391a18: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x391a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x391a1c: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        if (branch_taken_0x391a18) {
            ctx->pc = 0x391A50u;
            goto label_391a50;
        }
    }
    ctx->pc = 0x391A20u;
    {
        uint64_t bb_r4 = 0;
        // 0x391a20: 0x8fa40160  lw          $a0, 0x160($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 352), ctx->pc = 0x391A20u)))));
        // 0x391a24: 0x2c92000f  sltiu       $s2, $a0, 0xF
        SET_GPR_U64(ctx, 18, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_391a28:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x391a28: 0x8e23c080  lw          $v1, -0x3F80($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294951040), ctx->pc = 0x391A28u)))));
        // 0x391a2c: 0x108040  sll         $s0, $s0, 1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x391a30: 0x26020014  addiu       $v0, $s0, 0x14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 20)))));
        // 0x391a34: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x391a38: 0x262102b  sltu        $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 19) < (uint64_t)bb_r2) ? 1 : 0));
        // 0x391a3c: 0xae23c080  sw          $v1, -0x3F80($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294951040), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x391A3Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x391a40: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x391a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x391a40) {
            ctx->pc = 0x391A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_391a28;
        }
    }
    // 0x391a48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x391a48u;
    {
        const bool branch_taken_0x391a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x391A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391A48u;
        // 0x391a4c: 0x8ea45178  lw          $a0, 0x5178($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 20856), 0x391a4cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391a48) {
            ctx->pc = 0x391A5Cu;
            goto label_391a5c;
        }
    }
    ctx->pc = 0x391A50u;
label_391a50:
    {
        uint64_t bb_r2 = 0;
        // 0x391a50: 0x8fa20160  lw          $v0, 0x160($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 352), ctx->pc = 0x391A50u)))));
        // 0x391a54: 0x2c52000f  sltiu       $s2, $v0, 0xF
        SET_GPR_U64(ctx, 18, ((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        // 0x391a58: 0x8ea45178  lw          $a0, 0x5178($s5)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 20856), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x391A58u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_391a5c:
    // 0x391a5c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x391a5cu;
    {
        const bool branch_taken_0x391a5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x391A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391A5Cu;
        // 0x391a60: 0x8e23c080  lw          $v1, -0x3F80($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294951040), 0x391a60u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391a5c) {
            ctx->pc = 0x391A74u;
            goto label_391a74;
        }
    }
    ctx->pc = 0x391A64u;
    {
        uint64_t bb_r2 = 0;
        // 0x391a64: 0x8c820004  lw          $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 4), ctx->pc = 0x391A64u)))));
        // 0x391a68: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x391a6c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x391a6cu;
    {
        const bool branch_taken_0x391a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x391a6c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391A6Cu;
            // 0x391a70: 0x8eb55178  lw          $s5, 0x5178($s5) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 20856), 0x391a70u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x391A90u;
            goto label_391a90;
        }
    }
label_391a74:
    // 0x391a74: 0xc0e3d52  jal         func_38F548
    SET_GPR_U32(ctx, 31, 0x391A7Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038F548_0x38f548, 0x38f548u, 0x391a7cu)) {
        return;
    }
label_391a7c:
    // 0x391a7c: 0xc0e3d3a  jal         func_38F4E8
    SET_GPR_U32(ctx, 31, 0x391A84u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391A7Cu;
    // 0x391a80: 0x8e24c080  lw          $a0, -0x3F80($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294951040), 0x391a80u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Balloc_0x38f4e8, 0x38f4e8u, 0x391a84u)) {
        return;
    }
    ctx->pc = 0x391A84u;
label_391a84:
    {
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x391a84: 0x3c03003f  lui         $v1, 0x3F
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
        // 0x391a88: 0xac625178  sw          $v0, 0x5178($v1)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3F5178u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3F5178u, _value); } while (0);
        // 0x391a8c: 0x8eb55178  lw          $s5, 0x5178($s5)
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 20856), ctx->pc = 0x391A8Cu)))));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_391a90:
    // 0x391a90: 0x124000fd  beqz        $s2, . + 4 + (0xFD << 2)
    ctx->pc = 0x391a90u;
    {
        const bool branch_taken_0x391a90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x391A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391A90u;
        // 0x391a94: 0xafb501a0  sw          $s5, 0x1A0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 21), 0x391a94u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x391a90) {
            ctx->pc = 0x391E88u;
            goto label_391e88;
        }
    }
    // 0x391a98: 0x8fa40180  lw          $a0, 0x180($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 384), 0x391a98u));
    // 0x391a9c: 0x108000fa  beqz        $a0, . + 4 + (0xFA << 2)
    ctx->pc = 0x391a9cu;
    {
        const bool branch_taken_0x391a9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x391AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391A9Cu;
        // 0x391aa0: 0x8fa20160  lw          $v0, 0x160($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 352), 0x391aa0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391a9c) {
            ctx->pc = 0x391E88u;
            goto label_391e88;
        }
    }
    ctx->pc = 0x391AA4u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x391aa4: 0x24130002  addiu       $s3, $zero, 0x2
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x391aa8: 0xffb40198  sd          $s4, 0x198($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 408), GPR_U64(ctx, 20), ctx->pc = 0x391AA8u);
        // 0x391aac: 0xafb6016c  sw          $s6, 0x16C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 364), GPR_U32(ctx, 22), ctx->pc = 0x391AACu);
    }
    // 0x391ab0: 0x1ac00024  blez        $s6, . + 4 + (0x24 << 2)
    ctx->pc = 0x391ab0u;
    {
        const bool branch_taken_0x391ab0 = (GPR_S64(ctx, 22) <= 0);
        ctx->pc = 0x391AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391AB0u;
        // 0x391ab4: 0xafa20164  sw          $v0, 0x164($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2), 0x391ab4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x391ab0) {
            ctx->pc = 0x391B44u;
            goto label_391b44;
        }
    }
    ctx->pc = 0x391AB8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x391ab8: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x391abc: 0x32c3000f  andi        $v1, $s6, 0xF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r22 & (uint64_t)(uint16_t)15));
        // 0x391ac0: 0x2442d890  addiu       $v0, $v0, -0x2770
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957200)))));
        // 0x391ac4: 0x318c0  sll         $v1, $v1, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 3)))));
        // 0x391ac8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x391acc: 0x168103  sra         $s0, $s6, 4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r22)), 4)))));
        // 0x391ad0: 0x32020010  andi        $v0, $s0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r16 & (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x391ad4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x391ad4u;
    {
        const bool branch_taken_0x391ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x391AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391AD4u;
        // 0x391ad8: 0xdc710000  ld          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64_PC(ADD32(GPR_U32(ctx, 3), 0), 0x391ad8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391ad4) {
            ctx->pc = 0x391AF8u;
            goto label_391af8;
        }
    }
    ctx->pc = 0x391ADCu;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x391adc: 0x3c020046  lui         $v0, 0x46
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        // 0x391ae0: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x391ae4: 0xdc45d968  ld          $a1, -0x2698($v0)
        SET_GPR_U64(ctx, 5, FAST_READ64(0x45D968u));
        // 0x391ae8: 0x3210000f  andi        $s0, $s0, 0xF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 & (uint64_t)(uint16_t)15));
        // 0x391aec: 0xc0c797c  jal         func_31E5F0
        SET_GPR_U32(ctx, 31, 0x391AF4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x391af0: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &dpdiv_0x31e5f0, 0x31e5f0u, 0x391af4u)) {
        return;
    }
label_391af4:
    // 0x391af4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x391af4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_391af8:
    // 0x391af8: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x391af8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x391afc: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x391af8) {
            ctx->pc = 0x391B30u;
            goto label_391b30;
        }
    }
    // 0x391b00: 0x2452d948  addiu       $s2, $v0, -0x26B8
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957384));
    // 0x391b04: 0x0  nop
    // NOP
label_391b08:
    // 0x391b08: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x391b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x391b0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x391b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x391b10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x391b0c) {
            ctx->pc = 0x391B24u;
            goto label_391b24;
        }
    }
    // 0x391b14: 0xde450000  ld          $a1, 0x0($s2)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 18), 0), 0x391b14u));
    // 0x391b18: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x391B20u);
    // 0x391b1c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x391b20u)) {
        return;
    }
label_391b20:
    // 0x391b20: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_391b24:
    // 0x391b24: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x391b24u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x391b28: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x391b28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x391b2c: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        if (branch_taken_0x391b28) {
            ctx->pc = 0x391B08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_391b08;
        }
    }
label_391b30:
    // 0x391b30: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391b34: 0xc0c797c  jal         func_31E5F0
    SET_GPR_U32(ctx, 31, 0x391B3Cu);
    // 0x391b38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpdiv_0x31e5f0, 0x31e5f0u, 0x391b3cu)) {
        return;
    }
    ctx->pc = 0x391B3Cu;
label_391b3c:
    // 0x391b3c: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x391b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x391b40: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x391b3c) {
            ctx->pc = 0x391BA8u;
            goto label_391ba8;
        }
    }
label_391b44:
    // 0x391b44: 0x168823  negu        $s1, $s6
    ctx->pc = 0x391b44u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 22)));
    // 0x391b48: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x391b48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x391b4c: 0x3c030046  lui         $v1, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x391b48) {
            ctx->pc = 0x391BA8u;
            goto label_391ba8;
        }
    }
    ctx->pc = 0x391B50u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x391b50: 0x3222000f  andi        $v0, $s1, 0xF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15));
        // 0x391b54: 0x2463d890  addiu       $v1, $v1, -0x2770
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294957200)))));
        // 0x391b58: 0x210c0  sll         $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3)))));
        // 0x391b5c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x391b60: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x391b64: 0xdc450000  ld          $a1, 0x0($v0)
        SET_GPR_U64(ctx, 5, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x391B64u));
        // 0x391b68: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x391B70u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x391b6c: 0x118103  sra         $s0, $s1, 4 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 17), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x391b70u)) {
        return;
    }
    ctx->pc = 0x391B70u;
label_391b70:
    // 0x391b70: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x391b70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x391b74: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x391b70) {
            ctx->pc = 0x391BA8u;
            goto label_391ba8;
        }
    }
    ctx->pc = 0x391B78u;
    {
        uint64_t bb_r2 = 0;
        // 0x391b78: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x391b7c: 0x2451d948  addiu       $s1, $v0, -0x26B8
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_391b80:
    // 0x391b80: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x391b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x391b84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x391b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x391b88: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x391b84) {
            ctx->pc = 0x391B9Cu;
            goto label_391b9c;
        }
    }
    // 0x391b8c: 0xde250000  ld          $a1, 0x0($s1)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 17), 0), 0x391b8cu));
    // 0x391b90: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x391B98u);
    // 0x391b94: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x391b98u)) {
        return;
    }
label_391b98:
    // 0x391b98: 0x40a02d  daddu       $s4, $v0, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_391b9c:
    // 0x391b9c: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x391b9cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x391ba0: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x391ba0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x391ba4: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        if (branch_taken_0x391ba0) {
            ctx->pc = 0x391B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_391b80;
        }
    }
label_391ba8:
    // 0x391ba8: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x391ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 368), 0x391ba8u));
    // 0x391bac: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x391bac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x391bac) {
            ctx->pc = 0x391BFCu;
            goto label_391bfc;
        }
    }
    ctx->pc = 0x391BB4u;
    {
        uint64_t bb_r5 = 0;
        // 0x391bb4: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472));
        // 0x391bb8: 0x52bbc  dsll32      $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 14)));
        // 0x391bbc: 0xc0c7a1c  jal         func_31E870
        SET_GPR_U32(ctx, 31, 0x391BC4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x391bc0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x391bc4u)) {
        return;
    }
    ctx->pc = 0x391BC4u;
label_391bc4:
    // 0x391bc4: 0x441000d  bgez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x391bc4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x391bc4) {
            ctx->pc = 0x391BFCu;
            goto label_391bfc;
        }
    }
    // 0x391bcc: 0x8fa40160  lw          $a0, 0x160($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 352), 0x391bccu));
    // 0x391bd0: 0x1880000a  blez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x391bd0u;
    {
        const bool branch_taken_0x391bd0 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x391BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391BD0u;
        // 0x391bd4: 0x8fa20168  lw          $v0, 0x168($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 360), 0x391bd4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391bd0) {
            ctx->pc = 0x391BFCu;
            goto label_391bfc;
        }
    }
    ctx->pc = 0x391BD8u;
    // 0x391bd8: 0x184000a6  blez        $v0, . + 4 + (0xA6 << 2)
    {
        const bool branch_taken_0x391bd8 = (GPR_S64(ctx, 2) <= 0);
        // 0x391bdc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x391bd8) {
            ctx->pc = 0x391E74u;
            goto label_391e74;
        }
    }
    ctx->pc = 0x391BE0u;
    {
        uint64_t bb_r5 = 0;
        // 0x391be0: 0x34058048  ori         $a1, $zero, 0x8048
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840));
        // 0x391be4: 0x52bfc  dsll32      $a1, $a1, 15
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 15)));
        // 0x391be8: 0xafa20160  sw          $v0, 0x160($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x391BE8u);
        // 0x391bec: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x391BF4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x391bf0: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x391bf4u)) {
        return;
    }
    ctx->pc = 0x391BF4u;
label_391bf4:
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x391bf4: 0x26730001  addiu       $s3, $s3, 0x1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 1)))));
        // 0x391bf8: 0x40a02d  daddu       $s4, $v0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_391bfc:
    // 0x391bfc: 0xc0c7a30  jal         func_31E8C0
    SET_GPR_U32(ctx, 31, 0x391C04u);
    // 0x391c00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &litodp_0x31e8c0, 0x31e8c0u, 0x391c04u)) {
        return;
    }
label_391c04:
    // 0x391c04: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391c08: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x391C10u);
    // 0x391c0c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x391c10u)) {
        return;
    }
    ctx->pc = 0x391C10u;
label_391c10:
    {
        uint64_t bb_r5 = 0;
        // 0x391c10: 0x34058038  ori         $a1, $zero, 0x8038
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32824));
        // 0x391c14: 0x52bfc  dsll32      $a1, $a1, 15
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 15)));
        // 0x391c18: 0xc0c78a2  jal         func_31E288
        SET_GPR_U32(ctx, 31, 0x391C20u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x391c1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x391c20u)) {
        return;
    }
    ctx->pc = 0x391C20u;
label_391c20:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x391c20: 0x2183f  dsra32      $v1, $v0, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x391c24: 0x3c05fcc0  lui         $a1, 0xFCC0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64704 << 16)))));
        // 0x391c28: 0x3c04ffff  lui         $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x391c2c: 0x4203e  dsrl32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 >> (32 + 0)));
        // 0x391c30: 0x651821  addu        $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r5))))));
        // 0x391c34: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x391c38: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        // 0x391c3c: 0x438825  or          $s1, $v0, $v1
        SET_GPR_U64(ctx, 17, bb_r2 | bb_r3);
        // 0x391c40: 0x8fa30160  lw          $v1, 0x160($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 352), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x391C40u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x391c44: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x391c44u;
    {
        const bool branch_taken_0x391c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x391C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391C44u;
        // 0x391c48: 0x8fa40174  lw          $a0, 0x174($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 372), 0x391c48u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391c44) {
            ctx->pc = 0x391C9Cu;
            goto label_391c9c;
        }
    }
    ctx->pc = 0x391C4Cu;
    {
        uint64_t bb_r5 = 0;
        // 0x391c4c: 0x34058028  ori         $a1, $zero, 0x8028
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32808));
        // 0x391c50: 0x52bfc  dsll32      $a1, $a1, 15
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 15)));
        // 0x391c54: 0xc0c78b8  jal         func_31E2E0
        SET_GPR_U32(ctx, 31, 0x391C5Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x391c58: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x391c5cu)) {
        return;
    }
label_391c5c:
    // 0x391c5c: 0x40a02d  daddu       $s4, $v0, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391c60: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391c64: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x391C6Cu);
    // 0x391c68: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x391c6cu)) {
        return;
    }
label_391c6c:
    // 0x391c6c: 0x1c4001bb  bgtz        $v0, . + 4 + (0x1BB << 2)
    ctx->pc = 0x391c6cu;
    {
        const bool branch_taken_0x391c6c = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x391C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391C6Cu;
        // 0x391c70: 0x8fa301a0  lw          $v1, 0x1A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 416), 0x391c70u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391c6c) {
            ctx->pc = 0x39235Cu;
            goto label_39235c;
        }
    }
    // 0x391c74: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391c78: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x391C80u);
    // 0x391c7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x391c80u)) {
        return;
    }
label_391c80:
    // 0x391c80: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391c84: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x391C8Cu);
    // 0x391c88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x391c8cu)) {
        return;
    }
label_391c8c:
    // 0x391c8c: 0x44001af  bltz        $v0, . + 4 + (0x1AF << 2)
    ctx->pc = 0x391c8cu;
    {
        const bool branch_taken_0x391c8c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x391C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391C8Cu;
        // 0x391c90: 0x8fa30164  lw          $v1, 0x164($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 356), 0x391c90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391c8c) {
            ctx->pc = 0x39234Cu;
            goto label_39234c;
        }
    }
    // 0x391c94: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x391c94u;
    {
        const bool branch_taken_0x391c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x391C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391C94u;
        // 0x391c98: 0xdfb40198  ld          $s4, 0x198($sp) (Delay Slot)
        SET_GPR_U64(ctx, 20, READ64_PC(ADD32(GPR_U32(ctx, 29), 408), 0x391c98u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391c94) {
            ctx->pc = 0x391E7Cu;
            goto label_391e7c;
        }
    }
label_391c9c:
    // 0x391c9c: 0x10800039  beqz        $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x391c9cu;
    {
        const bool branch_taken_0x391c9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x391CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391C9Cu;
        // 0x391ca0: 0x8fa40160  lw          $a0, 0x160($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 352), 0x391ca0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391c9c) {
            ctx->pc = 0x391D84u;
            goto label_391d84;
        }
    }
    ctx->pc = 0x391CA4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r18 = 0;
        // 0x391ca4: 0x3c030046  lui         $v1, 0x46
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x391ca8: 0x2463d890  addiu       $v1, $v1, -0x2770
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294957200)))));
        // 0x391cac: 0x34128048  ori         $s2, $zero, 0x8048
        static_cast<void>(bb_r18 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840));
        // 0x391cb0: 0x1293fc  dsll32      $s2, $s2, 15
        static_cast<void>(bb_r18 = static_cast<uint64_t>(bb_r18 << (32 + 15)));
        // 0x391cb4: 0x2482ffff  addiu       $v0, $a0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x391cb8: 0x982d  daddu       $s3, $zero, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x391cbc: 0x210c0  sll         $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3)))));
        // 0x391cc0: 0x3404ff80  ori         $a0, $zero, 0xFF80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408));
        // 0x391cc4: 0x423bc  dsll32      $a0, $a0, 14
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 14)));
        // 0x391cc8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x391ccc: 0xc0c797c  jal         func_31E5F0
    SET_GPR_U32(ctx, 31, 0x391CD4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391CCCu;
    // 0x391cd0: 0xdc450000  ld          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 2), 0), 0x391cd0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &dpdiv_0x31e5f0, 0x31e5f0u, 0x391cd4u)) {
        return;
    }
label_391cd4:
    // 0x391cd4: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391cd8: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x391CE0u);
    // 0x391cdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x391ce0u)) {
        return;
    }
    ctx->pc = 0x391CE0u;
label_391ce0:
    // 0x391ce0: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x391ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x391ce4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x391ce0) {
            ctx->pc = 0x391D04u;
            goto label_391d04;
        }
    }
label_391ce8:
    // 0x391ce8: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x391CF0u);
    // 0x391cec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x391cf0u)) {
        return;
    }
label_391cf0:
    // 0x391cf0: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391cf4: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391cf8: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x391D00u);
    // 0x391cfc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x391d00u)) {
        return;
    }
label_391d00:
    // 0x391d00: 0x40a02d  daddu       $s4, $v0, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_391d04:
    // 0x391d04: 0xc0c7a5e  jal         func_31E978
    SET_GPR_U32(ctx, 31, 0x391D0Cu);
    // 0x391d08: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dptoli_0x31e978, 0x31e978u, 0x391d0cu)) {
        return;
    }
label_391d0c:
    // 0x391d0c: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391d10: 0xc0c7a30  jal         func_31E8C0
    SET_GPR_U32(ctx, 31, 0x391D18u);
    // 0x391d14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &litodp_0x31e8c0, 0x31e8c0u, 0x391d18u)) {
        return;
    }
label_391d18:
    // 0x391d18: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391d1c: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x391D24u);
    // 0x391d20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x391d24u)) {
        return;
    }
    ctx->pc = 0x391D24u;
label_391d24:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r20 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x391d24: 0x26030030  addiu       $v1, $s0, 0x30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 48)))));
        // 0x391d28: 0x40a02d  daddu       $s4, $v0, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x391d2c: 0xa2a30000  sb          $v1, 0x0($s5)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x391D2Cu);
        // 0x391d30: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x391d34: 0x26b50001  addiu       $s5, $s5, 0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 1)))));
        // 0x391d38: 0xc0c7a1c  jal         func_31E870
        SET_GPR_U32(ctx, 31, 0x391D40u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x391d3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x391d40u)) {
        return;
    }
    ctx->pc = 0x391D40u;
label_391d40:
    // 0x391d40: 0x4420260  bltzl       $v0, . + 4 + (0x260 << 2)
    {
        const bool branch_taken_0x391d40 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x391d40) {
            // 0x391d44: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x3926C4u;
            goto label_3926c4;
        }
    }
    ctx->pc = 0x391D48u;
    {
        uint64_t bb_r4 = 0;
        // 0x391d48: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472));
        // 0x391d4c: 0x423bc  dsll32      $a0, $a0, 14
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 14)));
        // 0x391d50: 0xc0c78b8  jal         func_31E2E0
        SET_GPR_U32(ctx, 31, 0x391D58u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x391d54: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x391d58u)) {
        return;
    }
label_391d58:
    // 0x391d58: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391d5c: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x391D64u);
    // 0x391d60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x391d64u)) {
        return;
    }
label_391d64:
    // 0x391d64: 0x4400096  bltz        $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x391d64u;
    {
        const bool branch_taken_0x391d64 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x391D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391D64u;
        // 0x391d68: 0x8fa30160  lw          $v1, 0x160($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 352), 0x391d68u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391d64) {
            ctx->pc = 0x391FC0u;
            goto label_391fc0;
        }
    }
    ctx->pc = 0x391D6Cu;
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x391d6c: 0x26730001  addiu       $s3, $s3, 0x1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 1)))));
        // 0x391d70: 0x263102a  slt         $v0, $s3, $v1
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x391d74: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    {
        const bool branch_taken_0x391d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x391d78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x391d74) {
            ctx->pc = 0x391CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_391ce8;
        }
    }
    // 0x391d7c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x391d7cu;
    {
        const bool branch_taken_0x391d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x391D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391D7Cu;
        // 0x391d80: 0x8fa30164  lw          $v1, 0x164($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 356), 0x391d80u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391d7c) {
            ctx->pc = 0x391E78u;
            goto label_391e78;
        }
    }
    ctx->pc = 0x391D84u;
label_391d84:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x391d84: 0x3c030046  lui         $v1, 0x46
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x391d88: 0x2463d890  addiu       $v1, $v1, -0x2770
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294957200)))));
        // 0x391d8c: 0x24130001  addiu       $s3, $zero, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x391d90: 0x2482ffff  addiu       $v0, $a0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x391d94: 0x24120030  addiu       $s2, $zero, 0x30
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        // 0x391d98: 0x210c0  sll         $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3)))));
        // 0x391d9c: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x391da0: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x391da4: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x391DACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391DA4u;
    // 0x391da8: 0xdc450000  ld          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 2), 0), 0x391da8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x391dacu)) {
        return;
    }
    ctx->pc = 0x391DACu;
label_391dac:
    // 0x391dac: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x391dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x391db0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x391dac) {
            ctx->pc = 0x391DD0u;
            goto label_391dd0;
        }
    }
    // 0x391db4: 0x0  nop
    ctx->pc = 0x391db4u;
    // NOP
label_391db8:
    {
        uint64_t bb_r5 = 0;
        // 0x391db8: 0x34058048  ori         $a1, $zero, 0x8048
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840));
        // 0x391dbc: 0x52bfc  dsll32      $a1, $a1, 15
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 15)));
        // 0x391dc0: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x391dc4: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x391DCCu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x391dc8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x391dccu)) {
        return;
    }
label_391dcc:
    // 0x391dcc: 0x40a02d  daddu       $s4, $v0, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_391dd0:
    // 0x391dd0: 0xc0c7a5e  jal         func_31E978
    SET_GPR_U32(ctx, 31, 0x391DD8u);
    // 0x391dd4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dptoli_0x31e978, 0x31e978u, 0x391dd8u)) {
        return;
    }
label_391dd8:
    // 0x391dd8: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391ddc: 0xc0c7a30  jal         func_31E8C0
    SET_GPR_U32(ctx, 31, 0x391DE4u);
    // 0x391de0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &litodp_0x31e8c0, 0x31e8c0u, 0x391de4u)) {
        return;
    }
label_391de4:
    // 0x391de4: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391de8: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x391DF0u);
    // 0x391dec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x391df0u)) {
        return;
    }
    ctx->pc = 0x391DF0u;
label_391df0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x391df0: 0x26030030  addiu       $v1, $s0, 0x30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 48)))));
        // 0x391df4: 0x40a02d  daddu       $s4, $v0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x391df8: 0xa2a30000  sb          $v1, 0x0($s5)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x391DF8u);
        // 0x391dfc: 0x8fa20160  lw          $v0, 0x160($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 352), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x391DFCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x391e00: 0x1662ffed  bne         $s3, $v0, . + 4 + (-0x13 << 2)
    {
        const bool branch_taken_0x391e00 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        // 0x391e04: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x391e00) {
            ctx->pc = 0x391DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_391db8;
        }
    }
    ctx->pc = 0x391E08u;
    {
        uint64_t bb_r5 = 0;
        // 0x391e08: 0x3405ff80  ori         $a1, $zero, 0xFF80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408));
        // 0x391e0c: 0x52bbc  dsll32      $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 14)));
        // 0x391e10: 0xc0c78a2  jal         func_31E288
        SET_GPR_U32(ctx, 31, 0x391E18u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x391e14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x391e18u)) {
        return;
    }
label_391e18:
    // 0x391e18: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391e1c: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x391E24u);
    // 0x391e20: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x391e24u)) {
        return;
    }
    ctx->pc = 0x391E24u;
label_391e24:
    // 0x391e24: 0x5c400067  bgtzl       $v0, . + 4 + (0x67 << 2)
    {
        const bool branch_taken_0x391e24 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x391e24) {
            // 0x391e28: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x391FC4u;
            goto label_391fc4;
        }
    }
    ctx->pc = 0x391E2Cu;
    {
        uint64_t bb_r4 = 0;
        // 0x391e2c: 0x3404ff80  ori         $a0, $zero, 0xFF80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408));
        // 0x391e30: 0x423bc  dsll32      $a0, $a0, 14
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 14)));
        // 0x391e34: 0xc0c78b8  jal         func_31E2E0
        SET_GPR_U32(ctx, 31, 0x391E3Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x391e38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x391e3cu)) {
        return;
    }
label_391e3c:
    // 0x391e3c: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391e40: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x391E48u);
    // 0x391e44: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x391e48u)) {
        return;
    }
    ctx->pc = 0x391E48u;
label_391e48:
    // 0x391e48: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x391e48 = (GPR_S64(ctx, 2) >= 0);
        // 0x391e4c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        if (branch_taken_0x391e48) {
            ctx->pc = 0x391E74u;
            goto label_391e74;
        }
    }
    ctx->pc = 0x391E50u;
label_391e50:
    {
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x391e50: 0x26b5ffff  addiu       $s5, $s5, -0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 4294967295)))));
        // 0x391e54: 0x82a20000  lb          $v0, 0x0($s5)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x391E54u));
        // 0x391e58: 0x0  nop
        // NOP
        // 0x391e5c: 0x0  nop
        // NOP
        // 0x391e60: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x391e64: 0x1052fffa  beq         $v0, $s2, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x391e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x391e64) {
            ctx->pc = 0x391E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_391e50;
        }
    }
    ctx->pc = 0x391E6Cu;
    // 0x391e6c: 0x10000215  b           . + 4 + (0x215 << 2)
    {
        const bool branch_taken_0x391e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x391e70: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x391e6c) {
            ctx->pc = 0x3926C4u;
            goto label_3926c4;
        }
    }
label_391e74:
    // 0x391e74: 0x8fa30164  lw          $v1, 0x164($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 356), 0x391e74u));
label_391e78:
    // 0x391e78: 0xdfb40198  ld          $s4, 0x198($sp)
    ctx->pc = 0x391e78u;
    SET_GPR_U64(ctx, 20, READ64_PC(ADD32(GPR_U32(ctx, 29), 408), 0x391e78u));
label_391e7c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x391e7c: 0x8fb6016c  lw          $s6, 0x16C($sp)
        SET_GPR_S32(ctx, 22, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 364), ctx->pc = 0x391E7Cu));
        // 0x391e80: 0xafa30160  sw          $v1, 0x160($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_U32(ctx, 3), ctx->pc = 0x391E80u);
        // 0x391e84: 0x8fb501a0  lw          $s5, 0x1A0($sp)
        SET_GPR_S32(ctx, 21, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), ctx->pc = 0x391E84u));
    }
label_391e88:
    // 0x391e88: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x391e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 320), 0x391e88u));
    // 0x391e8c: 0x460005e  bltz        $v1, . + 4 + (0x5E << 2)
    {
        const bool branch_taken_0x391e8c = (GPR_S64(ctx, 3) < 0);
        // 0x391e90: 0x2ac2000f  slti        $v0, $s6, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)15) ? 1 : 0);
        if (branch_taken_0x391e8c) {
            ctx->pc = 0x392008u;
            goto label_392008;
        }
    }
    ctx->pc = 0x391E94u;
    // 0x391e94: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    {
        const bool branch_taken_0x391e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x391e98: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x391e94) {
            ctx->pc = 0x392008u;
            goto label_392008;
        }
    }
    ctx->pc = 0x391E9Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x391e9c: 0x1618c0  sll         $v1, $s6, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 22), 3)))));
        // 0x391ea0: 0x2442d890  addiu       $v0, $v0, -0x2770
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957200)))));
        // 0x391ea4: 0x8fa4014c  lw          $a0, 0x14C($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 332), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x391EA4u));
        // 0x391ea8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x391eac: 0x4810011  bgez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x391eacu;
    {
        const bool branch_taken_0x391eac = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x391EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391EACu;
        // 0x391eb0: 0xdc710000  ld          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64_PC(ADD32(GPR_U32(ctx, 3), 0), 0x391eb0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391eac) {
            ctx->pc = 0x391EF4u;
            goto label_391ef4;
        }
    }
    // 0x391eb4: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x391eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 352), 0x391eb4u));
    // 0x391eb8: 0x1c40000f  bgtz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x391eb8 = (GPR_S64(ctx, 2) > 0);
        // 0x391ebc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x391eb8) {
            ctx->pc = 0x391EF8u;
            goto label_391ef8;
        }
    }
    ctx->pc = 0x391EC0u;
    // 0x391ec0: 0x4420124  bltzl       $v0, . + 4 + (0x124 << 2)
    {
        const bool branch_taken_0x391ec0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x391ec0) {
            // 0x391ec4: 0x4b027  nor         $s6, $zero, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 22, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
            ctx->pc = 0x392354u;
            goto label_392354;
        }
    }
    ctx->pc = 0x391EC8u;
    {
        uint64_t bb_r5 = 0;
        // 0x391ec8: 0x34058028  ori         $a1, $zero, 0x8028
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32808));
        // 0x391ecc: 0x52bfc  dsll32      $a1, $a1, 15
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 15)));
        // 0x391ed0: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x391ED8u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x391ed4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x391ed8u)) {
        return;
    }
label_391ed8:
    // 0x391ed8: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391edc: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x391EE4u);
    // 0x391ee0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x391ee4u)) {
        return;
    }
label_391ee4:
    // 0x391ee4: 0x18400119  blez        $v0, . + 4 + (0x119 << 2)
    ctx->pc = 0x391ee4u;
    {
        const bool branch_taken_0x391ee4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x391EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391EE4u;
        // 0x391ee8: 0x8fa301a0  lw          $v1, 0x1A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 416), 0x391ee8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391ee4) {
            ctx->pc = 0x39234Cu;
            goto label_39234c;
        }
    }
    ctx->pc = 0x391EECu;
    // 0x391eec: 0x1000011c  b           . + 4 + (0x11C << 2)
    {
        const bool branch_taken_0x391eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x391ef0: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        if (branch_taken_0x391eec) {
            ctx->pc = 0x392360u;
            goto label_392360;
        }
    }
label_391ef4:
    // 0x391ef4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x391ef4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_391ef8:
    // 0x391ef8: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x391ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x391efc: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        if (branch_taken_0x391ef8) {
            ctx->pc = 0x391F28u;
            goto label_391f28;
        }
    }
    ctx->pc = 0x391F00u;
label_391f00:
    {
        uint64_t bb_r5 = 0;
        // 0x391f00: 0x34058048  ori         $a1, $zero, 0x8048
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840));
        // 0x391f04: 0x52bfc  dsll32      $a1, $a1, 15
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 15)));
        // 0x391f08: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x391F10u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x391f0c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x391f10u)) {
        return;
    }
label_391f10:
    // 0x391f10: 0x40a02d  daddu       $s4, $v0, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391f14: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391f18: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x391F20u);
    // 0x391f1c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x391f20u)) {
        return;
    }
    ctx->pc = 0x391F20u;
label_391f20:
    // 0x391f20: 0x104001e8  beqz        $v0, . + 4 + (0x1E8 << 2)
    {
        const bool branch_taken_0x391f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x391f24: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        if (branch_taken_0x391f20) {
            ctx->pc = 0x3926C4u;
            goto label_3926c4;
        }
    }
label_391f28:
    // 0x391f28: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391f2c: 0xc0c797c  jal         func_31E5F0
    SET_GPR_U32(ctx, 31, 0x391F34u);
    // 0x391f30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpdiv_0x31e5f0, 0x31e5f0u, 0x391f34u)) {
        return;
    }
label_391f34:
    // 0x391f34: 0xc0c7a5e  jal         func_31E978
    SET_GPR_U32(ctx, 31, 0x391F3Cu);
    // 0x391f38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dptoli_0x31e978, 0x31e978u, 0x391f3cu)) {
        return;
    }
label_391f3c:
    // 0x391f3c: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391f40: 0xc0c7a30  jal         func_31E8C0
    SET_GPR_U32(ctx, 31, 0x391F48u);
    // 0x391f44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &litodp_0x31e8c0, 0x31e8c0u, 0x391f48u)) {
        return;
    }
label_391f48:
    // 0x391f48: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391f4c: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x391F54u);
    // 0x391f50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x391f54u)) {
        return;
    }
label_391f54:
    // 0x391f54: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391f58: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x391F60u);
    // 0x391f5c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x391f60u)) {
        return;
    }
    ctx->pc = 0x391F60u;
label_391f60:
    {
        uint64_t bb_r3 = 0;
        // 0x391f60: 0x26030030  addiu       $v1, $s0, 0x30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 48)))));
        // 0x391f64: 0x40a02d  daddu       $s4, $v0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x391f68: 0xa2a30000  sb          $v1, 0x0($s5)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x391F68u);
        // 0x391f6c: 0x8fa30160  lw          $v1, 0x160($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 352), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x391F6Cu)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x391f70: 0x1663ffe3  bne         $s3, $v1, . + 4 + (-0x1D << 2)
    {
        const bool branch_taken_0x391f70 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        // 0x391f74: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x391f70) {
            ctx->pc = 0x391F00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_391f00;
        }
    }
    // 0x391f78: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391f7c: 0xc0c78a2  jal         func_31E288
    SET_GPR_U32(ctx, 31, 0x391F84u);
    // 0x391f80: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x391f84u)) {
        return;
    }
label_391f84:
    // 0x391f84: 0x40a02d  daddu       $s4, $v0, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391f88: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391f8c: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x391F94u);
    // 0x391f90: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x391f94u)) {
        return;
    }
    ctx->pc = 0x391F94u;
label_391f94:
    // 0x391f94: 0x1c40000c  bgtz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x391f94 = (GPR_S64(ctx, 2) > 0);
        // 0x391f98: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        if (branch_taken_0x391f94) {
            ctx->pc = 0x391FC8u;
            goto label_391fc8;
        }
    }
    // 0x391f9c: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391fa0: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x391FA8u);
    // 0x391fa4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x391fa8u)) {
        return;
    }
    ctx->pc = 0x391FA8u;
label_391fa8:
    // 0x391fa8: 0x144001c6  bnez        $v0, . + 4 + (0x1C6 << 2)
    {
        const bool branch_taken_0x391fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x391fac: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x391fa8) {
            ctx->pc = 0x3926C4u;
            goto label_3926c4;
        }
    }
    ctx->pc = 0x391FB0u;
    // 0x391fb0: 0x104001c4  beqz        $v0, . + 4 + (0x1C4 << 2)
    {
        const bool branch_taken_0x391fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x391fb4: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        if (branch_taken_0x391fb0) {
            ctx->pc = 0x3926C4u;
            goto label_3926c4;
        }
    }
    ctx->pc = 0x391FB8u;
    // 0x391fb8: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x391fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x391fbc: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        if (branch_taken_0x391fb8) {
            ctx->pc = 0x391FD0u;
            goto label_391fd0;
        }
    }
label_391fc0:
    // 0x391fc0: 0x26d60001  addiu       $s6, $s6, 0x1
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_391fc4:
    // 0x391fc4: 0x24050039  addiu       $a1, $zero, 0x39
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
label_391fc8:
    // 0x391fc8: 0x24030030  addiu       $v1, $zero, 0x30
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x391fcc: 0x0  nop
    // NOP
label_391fd0:
    // 0x391fd0: 0x26b5ffff  addiu       $s5, $s5, -0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_391fd4:
    // 0x391fd4: 0x82a20000  lb          $v0, 0x0($s5)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 21), 0), 0x391fd4u));
    // 0x391fd8: 0x14450007  bne         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x391fd8u;
    {
        const bool branch_taken_0x391fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x391FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391FD8u;
        // 0x391fdc: 0x92a40000  lbu         $a0, 0x0($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 21), 0), 0x391fdcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391fd8) {
            ctx->pc = 0x391FF8u;
            goto label_391ff8;
        }
    }
    // 0x391fe0: 0x8fa401a0  lw          $a0, 0x1A0($sp)
    ctx->pc = 0x391fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 416), 0x391fe0u));
    // 0x391fe4: 0x56a4fffb  bnel        $s5, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x391fe4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 4));
        if (branch_taken_0x391fe4) {
            // 0x391fe8: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->pc = 0x391FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_391fd4;
        }
    }
    ctx->pc = 0x391FECu;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x391fec: 0xa0830000  sb          $v1, 0x0($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), (uint8_t)static_cast<uint32_t>(bb_r3), ctx->pc = 0x391FECu);
        // 0x391ff0: 0x26d60001  addiu       $s6, $s6, 0x1
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 1)))));
        // 0x391ff4: 0x60202d  daddu       $a0, $v1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
label_391ff8:
    {
        uint64_t bb_r2 = 0;
        // 0x391ff8: 0x24820001  addiu       $v0, $a0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), 1)))));
        // 0x391ffc: 0xa2a20000  sb          $v0, 0x0($s5)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x391FFCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x392000: 0x100001b0  b           . + 4 + (0x1B0 << 2)
    {
        const bool branch_taken_0x392000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x392004: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x392000) {
            ctx->pc = 0x3926C4u;
            goto label_3926c4;
        }
    }
    ctx->pc = 0x392008u;
label_392008:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x392008: 0x8fa20174  lw          $v0, 0x174($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 372), ctx->pc = 0x392008u));
        // 0x39200c: 0x8fb10158  lw          $s1, 0x158($sp)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 344), ctx->pc = 0x39200Cu));
    }
    // 0x392010: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x392010u;
    {
        const bool branch_taken_0x392010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392010u;
        // 0x392014: 0x8fb2015c  lw          $s2, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 348), 0x392014u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392010) {
            ctx->pc = 0x3920C4u;
            goto label_3920c4;
        }
    }
    ctx->pc = 0x392018u;
    {
        uint64_t bb_r4 = 0;
        // 0x392018: 0x8fa40148  lw          $a0, 0x148($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 328), ctx->pc = 0x392018u)))));
        // 0x39201c: 0x28840002  slti        $a0, $a0, 0x2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x392020: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x392020u;
    {
        const bool branch_taken_0x392020 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x392024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392020u;
        // 0x392024: 0xafa401a4  sw          $a0, 0x1A4($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 4), 0x392024u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x392020) {
            ctx->pc = 0x392044u;
            goto label_392044;
        }
    }
    // 0x392028: 0x8fa20184  lw          $v0, 0x184($sp)
    ctx->pc = 0x392028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 388), 0x392028u));
    // 0x39202c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x39202c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x392030: 0x24730433  addiu       $s3, $v1, 0x433 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 1075));
        if (branch_taken_0x39202c) {
            ctx->pc = 0x392098u;
            goto label_392098;
        }
    }
    // 0x392034: 0x8fa30144  lw          $v1, 0x144($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 324), 0x392034u));
    // 0x392038: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x392038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x39203c: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x39203c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x392040: 0x439823  subu        $s3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x39203c) {
            ctx->pc = 0x392098u;
            goto label_392098;
        }
    }
    ctx->pc = 0x392044u;
label_392044:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x392044: 0x8fa30160  lw          $v1, 0x160($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x392044u)))));
        // 0x392048: 0x8fa4015c  lw          $a0, 0x15C($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 348), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x392048u)))));
        // 0x39204c: 0x2470ffff  addiu       $s0, $v1, -0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x392050: 0x90102a  slt         $v0, $a0, $s0
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)static_cast<int64_t>(bb_r16)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x392054: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x392054u;
    {
        const bool branch_taken_0x392054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x392058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392054u;
        // 0x392058: 0x8fa2015c  lw          $v0, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 348), 0x392058u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392054) {
            ctx->pc = 0x392064u;
            goto label_392064;
        }
    }
    ctx->pc = 0x39205Cu;
    // 0x39205c: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x39205c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x392060: 0x909023  subu        $s2, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        if (branch_taken_0x39205c) {
            ctx->pc = 0x392080u;
            goto label_392080;
        }
    }
    ctx->pc = 0x392064u;
label_392064:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x392064: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x392068: 0x8fa30178  lw          $v1, 0x178($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 376), ctx->pc = 0x392068u)))));
        // 0x39206c: 0x2028023  subu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x392070: 0x501021  addu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        // 0x392074: 0x701821  addu        $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r16))))));
        // 0x392078: 0xafa2015c  sw          $v0, 0x15C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 348), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x392078u);
        // 0x39207c: 0xafa30178  sw          $v1, 0x178($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 376), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x39207Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_392080:
    // 0x392080: 0x8fb30160  lw          $s3, 0x160($sp)
    ctx->pc = 0x392080u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 352), 0x392080u));
    // 0x392084: 0x6610005  bgez        $s3, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x392084 = (GPR_S64(ctx, 19) >= 0);
        // 0x392088: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        if (branch_taken_0x392084) {
            ctx->pc = 0x39209Cu;
            goto label_39209c;
        }
    }
    ctx->pc = 0x39208Cu;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x39208c: 0x8fa40158  lw          $a0, 0x158($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 344), ctx->pc = 0x39208Cu)))));
        // 0x392090: 0x938823  subu        $s1, $a0, $s3
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r19)));
        // 0x392094: 0x982d  daddu       $s3, $zero, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_392098:
    // 0x392098: 0x27a40080  addiu       $a0, $sp, 0x80
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_39209c:
    // 0x39209c: 0xc0e3d30  jal         func_38F4C0
    SET_GPR_U32(ctx, 31, 0x3920A4u);
    // 0x3920a0: 0x3d3f021  addu        $fp, $fp, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    if (!runtime->callDirectStatic(rdram, ctx, &Binit_0x38f4c0, 0x38f4c0u, 0x3920a4u)) {
        return;
    }
    ctx->pc = 0x3920A4u;
label_3920a4:
    {
        uint64_t bb_r3 = 0;
        // 0x3920a4: 0x8fa30158  lw          $v1, 0x158($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 344), ctx->pc = 0x3920A4u)))));
        // 0x3920a8: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3920ac: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3920b0: 0x731821  addu        $v1, $v1, $s3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 19))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3920b4: 0xc0e3e60  jal         func_38F980
    SET_GPR_U32(ctx, 31, 0x3920BCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3920B4u;
    // 0x3920b8: 0xafa30158  sw          $v1, 0x158($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 3), 0x3920b8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_i2b_0x38f980, 0x38f980u, 0x3920bcu)) {
        return;
    }
label_3920bc:
    // 0x3920bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3920bcu;
    {
        const bool branch_taken_0x3920bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3920C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3920BCu;
        // 0x3920c0: 0xafa20190  sw          $v0, 0x190($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2), 0x3920c0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3920bc) {
            ctx->pc = 0x3920D0u;
            goto label_3920d0;
        }
    }
    ctx->pc = 0x3920C4u;
label_3920c4:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3920c4: 0x8fa40148  lw          $a0, 0x148($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), ctx->pc = 0x3920C4u)))));
        // 0x3920c8: 0x28840002  slti        $a0, $a0, 0x2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)(int32_t)2) ? 1 : 0));
        // 0x3920cc: 0xafa401a4  sw          $a0, 0x1A4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 420), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3920CCu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_3920d0:
    // 0x3920d0: 0x1a20000b  blez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x3920d0u;
    {
        const bool branch_taken_0x3920d0 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x3920D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3920D0u;
        // 0x3920d4: 0x8fa3015c  lw          $v1, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 348), 0x3920d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3920d0) {
            ctx->pc = 0x392100u;
            goto label_392100;
        }
    }
    ctx->pc = 0x3920D8u;
    // 0x3920d8: 0x1bc00009  blez        $fp, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x3920d8 = (GPR_S64(ctx, 30) <= 0);
        // 0x3920dc: 0x3c0982d  daddu       $s3, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3920d8) {
            ctx->pc = 0x392100u;
            goto label_392100;
        }
    }
    ctx->pc = 0x3920E0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x3920e0: 0x233102a  slt         $v0, $s1, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0));
        // 0x3920e4: 0x222980b  movn        $s3, $s1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 17));
        // 0x3920e8: 0x8fa20158  lw          $v0, 0x158($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 344), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3920E8u)))));
        // 0x3920ec: 0x3d3f023  subu        $fp, $fp, $s3
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r30), GPR_U32(ctx, 19))))));
        // 0x3920f0: 0x2338823  subu        $s1, $s1, $s3
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        // 0x3920f4: 0x531023  subu        $v0, $v0, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 19))))));
        // 0x3920f8: 0xafa20158  sw          $v0, 0x158($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 344), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3920F8u);
        // 0x3920fc: 0x8fa3015c  lw          $v1, 0x15C($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 348), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3920FCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
label_392100:
    // 0x392100: 0x18600019  blez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x392100u;
    {
        const bool branch_taken_0x392100 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x392104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392100u;
        // 0x392104: 0x8fa40174  lw          $a0, 0x174($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 372), 0x392104u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392100) {
            ctx->pc = 0x392168u;
            goto label_392168;
        }
    }
    // 0x392108: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x392108u;
    {
        const bool branch_taken_0x392108 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x39210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392108u;
        // 0x39210c: 0x8fa5015c  lw          $a1, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 348), 0x39210cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392108) {
            ctx->pc = 0x39215Cu;
            goto label_39215c;
        }
    }
    // 0x392110: 0x1a40000a  blez        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x392110u;
    {
        const bool branch_taken_0x392110 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x392114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392110u;
        // 0x392114: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x392114u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392110) {
            ctx->pc = 0x39213Cu;
            goto label_39213c;
        }
    }
    // 0x392118: 0xc0e3efc  jal         func_38FBF0
    SET_GPR_U32(ctx, 31, 0x392120u);
    // 0x39211c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pow5mult_0x38fbf0, 0x38fbf0u, 0x392120u)) {
        return;
    }
    ctx->pc = 0x392120u;
label_392120:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x392120: 0xafa20190  sw          $v0, 0x190($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), GPR_U32(ctx, 2), ctx->pc = 0x392120u);
        // 0x392124: 0x2e0302d  daddu       $a2, $s7, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x392128: 0x8fa40188  lw          $a0, 0x188($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 392), ctx->pc = 0x392128u));
        // 0x39212c: 0xc0e3e6e  jal         func_38F9B8
        SET_GPR_U32(ctx, 31, 0x392134u);
    }
    // 0x392130: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038F9B8_0x38f9b8, 0x38f9b8u, 0x392134u)) {
        return;
    }
    ctx->pc = 0x392134u;
label_392134:
    {
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x392134: 0xafb70188  sw          $s7, 0x188($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 392), static_cast<uint32_t>(bb_r23), ctx->pc = 0x392134u);
        // 0x392138: 0x40b82d  daddu       $s7, $v0, $zero
        static_cast<void>(bb_r23 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
    }
label_39213c:
    {
        uint64_t bb_r2 = 0;
        // 0x39213c: 0x8fa2015c  lw          $v0, 0x15C($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 348), ctx->pc = 0x39213Cu)))));
        // 0x392140: 0x528023  subu        $s0, $v0, $s2
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x392144: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x392144 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x392148: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x392144) {
            ctx->pc = 0x392168u;
            goto label_392168;
        }
    }
    // 0x39214c: 0xc0e3efc  jal         func_38FBF0
    SET_GPR_U32(ctx, 31, 0x392154u);
    // 0x392150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pow5mult_0x38fbf0, 0x38fbf0u, 0x392154u)) {
        return;
    }
    ctx->pc = 0x392154u;
label_392154:
    // 0x392154: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x392154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x392158: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x392154) {
            ctx->pc = 0x392168u;
            goto label_392168;
        }
    }
label_39215c:
    // 0x39215c: 0xc0e3efc  jal         func_38FBF0
    SET_GPR_U32(ctx, 31, 0x392164u);
    // 0x392160: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pow5mult_0x38fbf0, 0x38fbf0u, 0x392164u)) {
        return;
    }
label_392164:
    // 0x392164: 0x40b82d  daddu       $s7, $v0, $zero
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392168:
    // 0x392168: 0x8fa4018c  lw          $a0, 0x18C($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 396), 0x392168u));
    // 0x39216c: 0xc0e3e60  jal         func_38F980
    SET_GPR_U32(ctx, 31, 0x392174u);
    // 0x392170: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &_i2b_0x38f980, 0x38f980u, 0x392174u)) {
        return;
    }
label_392174:
    // 0x392174: 0x8fa30178  lw          $v1, 0x178($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 376), 0x392174u));
    // 0x392178: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x392178u;
    {
        const bool branch_taken_0x392178 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x39217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392178u;
        // 0x39217c: 0xafa2018c  sw          $v0, 0x18C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2), 0x39217cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x392178) {
            ctx->pc = 0x392190u;
            goto label_392190;
        }
    }
    // 0x392180: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x392184: 0xc0e3efc  jal         func_38FBF0
    SET_GPR_U32(ctx, 31, 0x39218Cu);
    // 0x392188: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pow5mult_0x38fbf0, 0x38fbf0u, 0x39218cu)) {
        return;
    }
label_39218c:
    // 0x39218c: 0xafa2018c  sw          $v0, 0x18C($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2), 0x39218cu);
label_392190:
    // 0x392190: 0x8fa401a4  lw          $a0, 0x1A4($sp)
    ctx->pc = 0x392190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 420), 0x392190u));
    // 0x392194: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x392194 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x392198: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x392194) {
            ctx->pc = 0x3921FCu;
            goto label_3921fc;
        }
    }
    ctx->pc = 0x39219Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x39219c: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x3921a0: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3921a4: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x3921a4u;
    {
        const bool branch_taken_0x3921a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3921a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3921A4u;
            // 0x3921a8: 0xafa0017c  sw          $zero, 0x17C($sp) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 0), 0x3921a8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3921FCu;
            goto label_3921fc;
        }
    }
    ctx->pc = 0x3921ACu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3921ac: 0x280182d  daddu       $v1, $s4, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3921b0: 0x3c02000f  lui         $v0, 0xF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15 << 16)))));
        // 0x3921b4: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x3921b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x3921bc: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3921c0: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3921c0u;
    {
        const bool branch_taken_0x3921c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3921c0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3921C0u;
            // 0x3921c4: 0xafa0017c  sw          $zero, 0x17C($sp) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 0), 0x3921c4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3921FCu;
            goto label_3921fc;
        }
    }
    ctx->pc = 0x3921C8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3921c8: 0x280102d  daddu       $v0, $s4, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3921cc: 0x3c037ff0  lui         $v1, 0x7FF0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32752 << 16)))));
        // 0x3921d0: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x3921d4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3921d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3921d8u;
    {
        const bool branch_taken_0x3921d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3921DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3921D8u;
        // 0x3921dc: 0x8fa20158  lw          $v0, 0x158($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 344), 0x3921dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3921d8) {
            ctx->pc = 0x3921F8u;
            goto label_3921f8;
        }
    }
    ctx->pc = 0x3921E0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x3921e0: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3921e4: 0x27de0001  addiu       $fp, $fp, 0x1
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r30), 1)))));
        // 0x3921e8: 0xafa3017c  sw          $v1, 0x17C($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 380), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3921E8u);
        // 0x3921ec: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x3921f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3921f0u;
    {
        const bool branch_taken_0x3921f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3921F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3921F0u;
        // 0x3921f4: 0xafa20158  sw          $v0, 0x158($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2), 0x3921f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3921f0) {
            ctx->pc = 0x3921FCu;
            goto label_3921fc;
        }
    }
label_3921f8:
    // 0x3921f8: 0xafa0017c  sw          $zero, 0x17C($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 0), 0x3921f8u);
label_3921fc:
    // 0x3921fc: 0x8fa40178  lw          $a0, 0x178($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 376), 0x3921fcu));
    // 0x392200: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x392200u;
    {
        const bool branch_taken_0x392200 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x392204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392200u;
        // 0x392204: 0x8fa3018c  lw          $v1, 0x18C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 396), 0x392204u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392200) {
            ctx->pc = 0x392228u;
            goto label_392228;
        }
    }
    ctx->pc = 0x392208u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x392208: 0x8c620010  lw          $v0, 0x10($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), ctx->pc = 0x392208u)))));
        // 0x39220c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x392210: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x392214: 0x621021  addu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x392218: 0xc0e3e0e  jal         func_38F838
    SET_GPR_U32(ctx, 31, 0x392220u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392218u;
    // 0x39221c: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 20), 0x39221cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_hi0bits_0x38f838, 0x38f838u, 0x392220u)) {
        return;
    }
    ctx->pc = 0x392220u;
label_392220:
    // 0x392220: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x392220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x392224: 0x3c21023  subu        $v0, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
        if (branch_taken_0x392220) {
            ctx->pc = 0x39222Cu;
            goto label_39222c;
        }
    }
label_392228:
    // 0x392228: 0x27c20001  addiu       $v0, $fp, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_39222c:
    // 0x39222c: 0x3053001f  andi        $s3, $v0, 0x1F
    ctx->pc = 0x39222cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x392230: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x392230 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x392234: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        if (branch_taken_0x392230) {
            ctx->pc = 0x39223Cu;
            goto label_39223c;
        }
    }
    // 0x392238: 0x539823  subu        $s3, $v0, $s3
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_39223c:
    // 0x39223c: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x39223cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x392240: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x392240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x392244: 0x2a620004  slti        $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
        if (branch_taken_0x392240) {
            ctx->pc = 0x392264u;
            goto label_392264;
        }
    }
    ctx->pc = 0x392248u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x392248: 0x8fa40158  lw          $a0, 0x158($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 344), ctx->pc = 0x392248u)))));
        // 0x39224c: 0x2673fffc  addiu       $s3, $s3, -0x4
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 4294967292)))));
        // 0x392250: 0x3d3f021  addu        $fp, $fp, $s3
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r30), static_cast<uint32_t>(bb_r19))))));
        // 0x392254: 0x2338821  addu        $s1, $s1, $s3
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r19))))));
        // 0x392258: 0x932021  addu        $a0, $a0, $s3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r19))))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x39225c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x39225cu;
    {
        const bool branch_taken_0x39225c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x392260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39225Cu;
        // 0x392260: 0xafa40158  sw          $a0, 0x158($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 4), 0x392260u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39225c) {
            ctx->pc = 0x392280u;
            goto label_392280;
        }
    }
label_392264:
    // 0x392264: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x392264u;
    {
        const bool branch_taken_0x392264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392264u;
        // 0x392268: 0x8fa20158  lw          $v0, 0x158($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 344), 0x392268u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392264) {
            ctx->pc = 0x392280u;
            goto label_392280;
        }
    }
    ctx->pc = 0x39226Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x39226c: 0x2673001c  addiu       $s3, $s3, 0x1C
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 28)))));
        // 0x392270: 0x3d3f021  addu        $fp, $fp, $s3
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r30), static_cast<uint32_t>(bb_r19))))));
        // 0x392274: 0x2338821  addu        $s1, $s1, $s3
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r19))))));
        // 0x392278: 0x531021  addu        $v0, $v0, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r19))))));
        // 0x39227c: 0xafa20158  sw          $v0, 0x158($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 344), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39227Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
label_392280:
    // 0x392280: 0x8fa30158  lw          $v1, 0x158($sp)
    ctx->pc = 0x392280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 344), 0x392280u));
    // 0x392284: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x392284 = (GPR_S64(ctx, 3) <= 0);
        // 0x392288: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x392284) {
            ctx->pc = 0x392298u;
            goto label_392298;
        }
    }
    // 0x39228c: 0xc0e3f1a  jal         func_38FC68
    SET_GPR_U32(ctx, 31, 0x392294u);
    // 0x392290: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038FC68_0x38fc68, 0x38fc68u, 0x392294u)) {
        return;
    }
label_392294:
    // 0x392294: 0x40b82d  daddu       $s7, $v0, $zero
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392298:
    // 0x392298: 0x1bc00004  blez        $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x392298u;
    {
        const bool branch_taken_0x392298 = (GPR_S64(ctx, 30) <= 0);
        ctx->pc = 0x39229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392298u;
        // 0x39229c: 0x8fa4018c  lw          $a0, 0x18C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 396), 0x39229cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392298) {
            ctx->pc = 0x3922ACu;
            goto label_3922ac;
        }
    }
    // 0x3922a0: 0xc0e3f1a  jal         func_38FC68
    SET_GPR_U32(ctx, 31, 0x3922A8u);
    // 0x3922a4: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038FC68_0x38fc68, 0x38fc68u, 0x3922a8u)) {
        return;
    }
label_3922a8:
    // 0x3922a8: 0xafa2018c  sw          $v0, 0x18C($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2), 0x3922a8u);
label_3922ac:
    // 0x3922ac: 0x8fa40170  lw          $a0, 0x170($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 368), 0x3922acu));
    // 0x3922b0: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3922b0u;
    {
        const bool branch_taken_0x3922b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3922B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3922B0u;
        // 0x3922b4: 0x8fa5018c  lw          $a1, 0x18C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 396), 0x3922b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3922b0) {
            ctx->pc = 0x392304u;
            goto label_392304;
        }
    }
    // 0x3922b8: 0xc0e3f7a  jal         func_38FDE8
    SET_GPR_U32(ctx, 31, 0x3922C0u);
    // 0x3922bc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___mcmp_0x38fde8, 0x38fde8u, 0x3922c0u)) {
        return;
    }
label_3922c0:
    // 0x3922c0: 0x4410011  bgez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3922c0u;
    {
        const bool branch_taken_0x3922c0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x3922C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3922C0u;
        // 0x3922c4: 0x8fa40160  lw          $a0, 0x160($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 352), 0x3922c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3922c0) {
            ctx->pc = 0x392308u;
            goto label_392308;
        }
    }
    // 0x3922c8: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3922cc: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3922d0: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3922d4: 0xc0e3d8c  jal         func_38F630
    SET_GPR_U32(ctx, 31, 0x3922DCu);
    // 0x3922d8: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &multadd_0x38f630, 0x38f630u, 0x3922dcu)) {
        return;
    }
    ctx->pc = 0x3922DCu;
label_3922dc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3922dc: 0x40b82d  daddu       $s7, $v0, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3922e0: 0x8fa20174  lw          $v0, 0x174($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 372), ctx->pc = 0x3922E0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3922e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3922e4u;
    {
        const bool branch_taken_0x3922e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3922E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3922E4u;
        // 0x3922e8: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x3922e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3922e4) {
            ctx->pc = 0x3922FCu;
            goto label_3922fc;
        }
    }
    // 0x3922ec: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3922f0: 0xc0e3d8c  jal         func_38F630
    SET_GPR_U32(ctx, 31, 0x3922F8u);
    // 0x3922f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &multadd_0x38f630, 0x38f630u, 0x3922f8u)) {
        return;
    }
label_3922f8:
    // 0x3922f8: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x3922f8u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2), 0x3922f8u);
label_3922fc:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3922fc: 0x8fa30168  lw          $v1, 0x168($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), ctx->pc = 0x3922FCu)))));
        // 0x392300: 0xafa30160  sw          $v1, 0x160($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x392300u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_392304:
    // 0x392304: 0x8fa40160  lw          $a0, 0x160($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 352), 0x392304u));
label_392308:
    // 0x392308: 0x5c800019  bgtzl       $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x392308u;
    {
        const bool branch_taken_0x392308 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x392308) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392308u;
            // 0x39230c: 0x8fa40174  lw          $a0, 0x174($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 372), 0x39230cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x392370u;
            goto label_392370;
        }
    }
    ctx->pc = 0x392310u;
    {
        uint64_t bb_r3 = 0;
        // 0x392310: 0x8fa30148  lw          $v1, 0x148($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 328), ctx->pc = 0x392310u)))));
        // 0x392314: 0x28620003  slti        $v0, $v1, 0x3
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x392318: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x392318u;
    {
        const bool branch_taken_0x392318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x392318) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392318u;
            // 0x39231c: 0x8fa40174  lw          $a0, 0x174($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 372), 0x39231cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x392370u;
            goto label_392370;
        }
    }
    // 0x392320: 0x480000a  bltz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x392320u;
    {
        const bool branch_taken_0x392320 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x392324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392320u;
        // 0x392324: 0x8fa4018c  lw          $a0, 0x18C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 396), 0x392324u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392320) {
            ctx->pc = 0x39234Cu;
            goto label_39234c;
        }
    }
    // 0x392328: 0x24050005  addiu       $a1, $zero, 0x5
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x39232c: 0xc0e3d8c  jal         func_38F630
    SET_GPR_U32(ctx, 31, 0x392334u);
    // 0x392330: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &multadd_0x38f630, 0x38f630u, 0x392334u)) {
        return;
    }
label_392334:
    // 0x392334: 0xafa2018c  sw          $v0, 0x18C($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2), 0x392334u);
    // 0x392338: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39233c: 0xc0e3f7a  jal         func_38FDE8
    SET_GPR_U32(ctx, 31, 0x392344u);
    // 0x392340: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___mcmp_0x38fde8, 0x38fde8u, 0x392344u)) {
        return;
    }
label_392344:
    // 0x392344: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x392344u;
    {
        const bool branch_taken_0x392344 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x392348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392344u;
        // 0x392348: 0x8fa301a0  lw          $v1, 0x1A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 416), 0x392348u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392344) {
            ctx->pc = 0x39235Cu;
            goto label_39235c;
        }
    }
    ctx->pc = 0x39234Cu;
label_39234c:
    {
        uint64_t bb_r4 = 0;
        // 0x39234c: 0x8fa4014c  lw          $a0, 0x14C($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 332), ctx->pc = 0x39234Cu)))));
        // 0x392350: 0x4b027  nor         $s6, $zero, $a0
        SET_GPR_U64(ctx, 22, ~(GPR_U64(ctx, 0) | bb_r4));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_392354:
    // 0x392354: 0x100000cc  b           . + 4 + (0xCC << 2)
    {
        const bool branch_taken_0x392354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x392358: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        if (branch_taken_0x392354) {
            ctx->pc = 0x392688u;
            goto label_392688;
        }
    }
label_39235c:
    // 0x39235c: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x39235cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_392360:
    {
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x392360: 0x26d60002  addiu       $s6, $s6, 0x2
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 2)))));
        // 0x392364: 0xa0620000  sb          $v0, 0x0($v1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x392364u);
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x392368: 0x100000c7  b           . + 4 + (0xC7 << 2)
    {
        const bool branch_taken_0x392368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39236c: 0x24750001  addiu       $s5, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        if (branch_taken_0x392368) {
            ctx->pc = 0x392688u;
            goto label_392688;
        }
    }
    ctx->pc = 0x392370u;
label_392370:
    // 0x392370: 0x10800089  beqz        $a0, . + 4 + (0x89 << 2)
    {
        const bool branch_taken_0x392370 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x392374: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x392370) {
            ctx->pc = 0x392598u;
            goto label_392598;
        }
    }
    // 0x392378: 0x1a200004  blez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x392378u;
    {
        const bool branch_taken_0x392378 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x39237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392378u;
        // 0x39237c: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x39237cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392378) {
            ctx->pc = 0x39238Cu;
            goto label_39238c;
        }
    }
    // 0x392380: 0xc0e3f1a  jal         func_38FC68
    SET_GPR_U32(ctx, 31, 0x392388u);
    // 0x392384: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038FC68_0x38fc68, 0x38fc68u, 0x392388u)) {
        return;
    }
label_392388:
    // 0x392388: 0xafa20190  sw          $v0, 0x190($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2), 0x392388u);
label_39238c:
    // 0x39238c: 0x8fa2017c  lw          $v0, 0x17C($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 380), 0x39238cu));
    // 0x392390: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x392390u;
    {
        const bool branch_taken_0x392390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392390u;
        // 0x392394: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x392394u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392390) {
            ctx->pc = 0x3923D4u;
            goto label_3923d4;
        }
    }
    // 0x392398: 0xc0e3d30  jal         func_38F4C0
    SET_GPR_U32(ctx, 31, 0x3923A0u);
    // 0x39239c: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    if (!runtime->callDirectStatic(rdram, ctx, &Binit_0x38f4c0, 0x38f4c0u, 0x3923a0u)) {
        return;
    }
label_3923a0:
    // 0x3923a0: 0x8fa30190  lw          $v1, 0x190($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x3923a0u));
    // 0x3923a4: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3923a8: 0xc0e3d6e  jal         func_38F5B8
    SET_GPR_U32(ctx, 31, 0x3923B0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3923A8u;
    // 0x3923ac: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x3923acu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Brealloc_0x38f5b8, 0x38f5b8u, 0x3923b0u)) {
        return;
    }
    ctx->pc = 0x3923B0u;
label_3923b0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3923b0: 0xafa20194  sw          $v0, 0x194($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 404), GPR_U32(ctx, 2), ctx->pc = 0x3923B0u);
        // 0x3923b4: 0x8fa50190  lw          $a1, 0x190($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), ctx->pc = 0x3923B4u));
        // 0x3923b8: 0xc0e3d5c  jal         func_38F570
        SET_GPR_U32(ctx, 31, 0x3923C0u);
    }
    // 0x3923bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Bcopy_0x38f570, 0x38f570u, 0x3923c0u)) {
        return;
    }
label_3923c0:
    // 0x3923c0: 0x8fa40190  lw          $a0, 0x190($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x3923c0u));
    // 0x3923c4: 0xc0e3f1a  jal         func_38FC68
    SET_GPR_U32(ctx, 31, 0x3923CCu);
    // 0x3923c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038FC68_0x38fc68, 0x38fc68u, 0x3923ccu)) {
        return;
    }
label_3923cc:
    // 0x3923cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3923ccu;
    {
        const bool branch_taken_0x3923cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3923D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3923CCu;
        // 0x3923d0: 0xafa20190  sw          $v0, 0x190($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2), 0x3923d0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3923cc) {
            ctx->pc = 0x3923D8u;
            goto label_3923d8;
        }
    }
label_3923d4:
    // 0x3923d4: 0xafa40194  sw          $a0, 0x194($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 4), 0x3923d4u);
label_3923d8:
    // 0x3923d8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x3923d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3923dc: 0x1000001c  b           . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x3923dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3923e0: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        if (branch_taken_0x3923dc) {
            ctx->pc = 0x392450u;
            goto label_392450;
        }
    }
    // 0x3923e4: 0x0  nop
    // NOP
label_3923e8:
    // 0x3923e8: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3923ec: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3923f0: 0xc0e3d8c  jal         func_38F630
    SET_GPR_U32(ctx, 31, 0x3923F8u);
    // 0x3923f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &multadd_0x38f630, 0x38f630u, 0x3923f8u)) {
        return;
    }
    ctx->pc = 0x3923F8u;
label_3923f8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3923f8: 0x40b82d  daddu       $s7, $v0, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3923fc: 0x8fa30190  lw          $v1, 0x190($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), ctx->pc = 0x3923FCu));
        // 0x392400: 0x8fa20194  lw          $v0, 0x194($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 404), ctx->pc = 0x392400u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x392404: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x392404u;
    {
        const bool branch_taken_0x392404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x392408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392404u;
        // 0x392408: 0x8fa40194  lw          $a0, 0x194($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 404), 0x392408u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392404) {
            ctx->pc = 0x392428u;
            goto label_392428;
        }
    }
    // 0x39240c: 0x60202d  daddu       $a0, $v1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x392410: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x392414: 0xc0e3d8c  jal         func_38F630
    SET_GPR_U32(ctx, 31, 0x39241Cu);
    // 0x392418: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &multadd_0x38f630, 0x38f630u, 0x39241cu)) {
        return;
    }
label_39241c:
    // 0x39241c: 0xafa20190  sw          $v0, 0x190($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2), 0x39241cu);
    // 0x392420: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x392420u;
    {
        const bool branch_taken_0x392420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x392424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392420u;
        // 0x392424: 0xafa20194  sw          $v0, 0x194($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2), 0x392424u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x392420) {
            ctx->pc = 0x39244Cu;
            goto label_39244c;
        }
    }
label_392428:
    // 0x392428: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x39242c: 0xc0e3d8c  jal         func_38F630
    SET_GPR_U32(ctx, 31, 0x392434u);
    // 0x392430: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &multadd_0x38f630, 0x38f630u, 0x392434u)) {
        return;
    }
    ctx->pc = 0x392434u;
label_392434:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x392434: 0x8fa40190  lw          $a0, 0x190($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), ctx->pc = 0x392434u));
        // 0x392438: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x39243c: 0xafa20194  sw          $v0, 0x194($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 404), GPR_U32(ctx, 2), ctx->pc = 0x39243Cu);
        // 0x392440: 0xc0e3d8c  jal         func_38F630
        SET_GPR_U32(ctx, 31, 0x392448u);
    }
    // 0x392444: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &multadd_0x38f630, 0x38f630u, 0x392448u)) {
        return;
    }
label_392448:
    // 0x392448: 0xafa20190  sw          $v0, 0x190($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2), 0x392448u);
label_39244c:
    // 0x39244c: 0x26730001  addiu       $s3, $s3, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_392450:
    // 0x392450: 0x8fa5018c  lw          $a1, 0x18C($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 396), 0x392450u));
    // 0x392454: 0xc0e44d0  jal         func_391340
    SET_GPR_U32(ctx, 31, 0x39245Cu);
    // 0x392458: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &quorem_0x391340, 0x391340u, 0x39245cu)) {
        return;
    }
label_39245c:
    // 0x39245c: 0x8fa50194  lw          $a1, 0x194($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 404), 0x39245cu));
    // 0x392460: 0x24520030  addiu       $s2, $v0, 0x30
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x392464: 0xc0e3f7a  jal         func_38FDE8
    SET_GPR_U32(ctx, 31, 0x39246Cu);
    // 0x392468: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___mcmp_0x38fde8, 0x38fde8u, 0x39246cu)) {
        return;
    }
    ctx->pc = 0x39246Cu;
label_39246c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39246c: 0x8fa40188  lw          $a0, 0x188($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 392), ctx->pc = 0x39246Cu));
        // 0x392470: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x392474: 0x8fa5018c  lw          $a1, 0x18C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 396), ctx->pc = 0x392474u));
    }
    // 0x392478: 0xc0e3f94  jal         func_38FE50
    SET_GPR_U32(ctx, 31, 0x392480u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392478u;
    // 0x39247c: 0x8fa60190  lw          $a2, 0x190($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x39247cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038FE50_0x38fe50, 0x38fe50u, 0x392480u)) {
        return;
    }
    ctx->pc = 0x392480u;
label_392480:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x392480: 0xafa20188  sw          $v0, 0x188($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 392), static_cast<uint32_t>(bb_r2), ctx->pc = 0x392480u);
        // 0x392484: 0x8442000e  lh          $v0, 0xE($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14), ctx->pc = 0x392484u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x392488: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x392488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x39248c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x392488) {
            ctx->pc = 0x3924A0u;
            goto label_3924a0;
        }
    }
    // 0x392490: 0x8fa50188  lw          $a1, 0x188($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 392), 0x392490u));
    // 0x392494: 0xc0e3f7a  jal         func_38FDE8
    SET_GPR_U32(ctx, 31, 0x39249Cu);
    // 0x392498: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___mcmp_0x38fde8, 0x38fde8u, 0x39249cu)) {
        return;
    }
label_39249c:
    // 0x39249c: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3924a0:
    // 0x3924a0: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x3924a0u;
    {
        const bool branch_taken_0x3924a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3924A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3924A0u;
        // 0x3924a4: 0x8fa40148  lw          $a0, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 328), 0x3924a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3924a0) {
            ctx->pc = 0x3924D8u;
            goto label_3924d8;
        }
    }
    ctx->pc = 0x3924A8u;
    // 0x3924a8: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3924a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x3924ac: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3924a8) {
            ctx->pc = 0x3924D8u;
            goto label_3924d8;
        }
    }
    ctx->pc = 0x3924B0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3924b0: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x3924b4: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x3924b8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3924bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3924bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3924c0: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        if (branch_taken_0x3924bc) {
            ctx->pc = 0x3924D8u;
            goto label_3924d8;
        }
    }
    ctx->pc = 0x3924C4u;
    // 0x3924c4: 0x12420028  beq         $s2, $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x3924c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        // 0x3924c8: 0x10102a  slt         $v0, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        if (branch_taken_0x3924c4) {
            ctx->pc = 0x392568u;
            goto label_392568;
        }
    }
    // 0x3924cc: 0x529021  addu        $s2, $v0, $s2
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x3924d0: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x3924d0u;
    {
        const bool branch_taken_0x3924d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3924D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3924D0u;
        // 0x3924d4: 0xa2b20000  sb          $s2, 0x0($s5) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 18), 0x3924d4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3924d0) {
            ctx->pc = 0x392684u;
            goto label_392684;
        }
    }
    ctx->pc = 0x3924D8u;
label_3924d8:
    // 0x3924d8: 0x600000a  bltz        $s0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x3924d8 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x3924d8) {
            ctx->pc = 0x392504u;
            goto label_392504;
        }
    }
    // 0x3924e0: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x3924e0u;
    {
        const bool branch_taken_0x3924e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3924E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3924E0u;
        // 0x3924e4: 0x8fa20148  lw          $v0, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 328), 0x3924e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3924e0) {
            ctx->pc = 0x392558u;
            goto label_392558;
        }
    }
    ctx->pc = 0x3924E8u;
    // 0x3924e8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x3924e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3924ec: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3924e8) {
            ctx->pc = 0x392558u;
            goto label_392558;
        }
    }
    ctx->pc = 0x3924F0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3924f0: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x3924f4: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x3924f8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3924fc: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x3924fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3924fc) {
            ctx->pc = 0x392558u;
            goto label_392558;
        }
    }
    ctx->pc = 0x392504u;
label_392504:
    // 0x392504: 0x1a200012  blez        $s1, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x392504 = (GPR_S64(ctx, 17) <= 0);
        // 0x392508: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x392504) {
            ctx->pc = 0x392550u;
            goto label_392550;
        }
    }
    // 0x39250c: 0xc0e3f1a  jal         func_38FC68
    SET_GPR_U32(ctx, 31, 0x392514u);
    // 0x392510: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038FC68_0x38fc68, 0x38fc68u, 0x392514u)) {
        return;
    }
label_392514:
    // 0x392514: 0x40b82d  daddu       $s7, $v0, $zero
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x392518: 0x8fa5018c  lw          $a1, 0x18C($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 396), 0x392518u));
    // 0x39251c: 0xc0e3f7a  jal         func_38FDE8
    SET_GPR_U32(ctx, 31, 0x392524u);
    // 0x392520: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___mcmp_0x38fde8, 0x38fde8u, 0x392524u)) {
        return;
    }
label_392524:
    // 0x392524: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x392524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x392528: 0x1e200006  bgtz        $s1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x392528 = (GPR_S64(ctx, 17) > 0);
        // 0x39252c: 0x240182d  daddu       $v1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x392528) {
            ctx->pc = 0x392544u;
            goto label_392544;
        }
    }
    // 0x392530: 0x56200054  bnel        $s1, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x392530u;
    {
        const bool branch_taken_0x392530 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x392530) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392530u;
            // 0x392534: 0xa2b20000  sb          $s2, 0x0($s5) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 18), 0x392534u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x392684u;
            goto label_392684;
        }
    }
    // 0x392538: 0x32420001  andi        $v0, $s2, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x39253c: 0x50400051  beql        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x39253cu;
    {
        const bool branch_taken_0x39253c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x39253c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39253Cu;
            // 0x392540: 0xa2b20000  sb          $s2, 0x0($s5) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 18), 0x392540u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x392684u;
            goto label_392684;
        }
    }
label_392544:
    // 0x392544: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x392544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x392548: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x392548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x39254c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        if (branch_taken_0x392548) {
            ctx->pc = 0x392568u;
            goto label_392568;
        }
    }
label_392550:
    // 0x392550: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x392550u;
    {
        const bool branch_taken_0x392550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x392554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392550u;
        // 0x392554: 0xa2b20000  sb          $s2, 0x0($s5) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 18), 0x392554u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x392550) {
            ctx->pc = 0x392684u;
            goto label_392684;
        }
    }
    ctx->pc = 0x392558u;
label_392558:
    // 0x392558: 0x1a200009  blez        $s1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x392558 = (GPR_S64(ctx, 17) <= 0);
        // 0x39255c: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        if (branch_taken_0x392558) {
            ctx->pc = 0x392580u;
            goto label_392580;
        }
    }
    ctx->pc = 0x392560u;
    // 0x392560: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x392560 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        // 0x392564: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        if (branch_taken_0x392560) {
            ctx->pc = 0x392578u;
            goto label_392578;
        }
    }
    ctx->pc = 0x392568u;
label_392568:
    {
        uint64_t bb_r2 = 0;
        // 0x392568: 0x24020039  addiu       $v0, $zero, 0x39
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 57)))));
        // 0x39256c: 0xa2a20000  sb          $v0, 0x0($s5)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39256Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x392570: 0x10000029  b           . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x392570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x392574: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x392570) {
            ctx->pc = 0x392618u;
            goto label_392618;
        }
    }
label_392578:
    // 0x392578: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x392578u;
    {
        const bool branch_taken_0x392578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392578u;
        // 0x39257c: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2), 0x39257cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x392578) {
            ctx->pc = 0x392684u;
            goto label_392684;
        }
    }
label_392580:
    // 0x392580: 0xa2b20000  sb          $s2, 0x0($s5)
    WRITE8_PC(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 18), 0x392580u);
    // 0x392584: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x392584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 352), 0x392584u));
    // 0x392588: 0x1663ff97  bne         $s3, $v1, . + 4 + (-0x69 << 2)
    {
        const bool branch_taken_0x392588 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        // 0x39258c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x392588) {
            ctx->pc = 0x3923E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3923e8;
        }
    }
    ctx->pc = 0x392590u;
    // 0x392590: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x392590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x392594: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x392590) {
            ctx->pc = 0x3925E0u;
            goto label_3925e0;
        }
    }
    ctx->pc = 0x392598u;
label_392598:
    // 0x392598: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x392598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39259c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        if (branch_taken_0x392598) {
            ctx->pc = 0x3925B8u;
            goto label_3925b8;
        }
    }
label_3925a0:
    // 0x3925a0: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3925a4: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3925a8: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3925ac: 0xc0e3d8c  jal         func_38F630
    SET_GPR_U32(ctx, 31, 0x3925B4u);
    // 0x3925b0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &multadd_0x38f630, 0x38f630u, 0x3925b4u)) {
        return;
    }
label_3925b4:
    // 0x3925b4: 0x40b82d  daddu       $s7, $v0, $zero
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3925b8:
    // 0x3925b8: 0x8fa5018c  lw          $a1, 0x18C($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 396), 0x3925b8u));
    // 0x3925bc: 0xc0e44d0  jal         func_391340
    SET_GPR_U32(ctx, 31, 0x3925C4u);
    // 0x3925c0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &quorem_0x391340, 0x391340u, 0x3925c4u)) {
        return;
    }
    ctx->pc = 0x3925C4u;
label_3925c4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r18 = 0;
        // 0x3925c4: 0x24520030  addiu       $s2, $v0, 0x30
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 48)))));
        // 0x3925c8: 0x8fa40160  lw          $a0, 0x160($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 352), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x3925C8u)))));
        // 0x3925cc: 0xa2b20000  sb          $s2, 0x0($s5)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)static_cast<uint32_t>(bb_r18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x3925CCu);
        // 0x3925d0: 0x264102a  slt         $v0, $s3, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 19) < (int64_t)static_cast<int64_t>(bb_r4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x3925d4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    {
        const bool branch_taken_0x3925d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3925d8: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x3925d4) {
            ctx->pc = 0x3925A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3925a0;
        }
    }
    // 0x3925dc: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3925e0:
    // 0x3925e0: 0xc0e3f1a  jal         func_38FC68
    SET_GPR_U32(ctx, 31, 0x3925E8u);
    // 0x3925e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038FC68_0x38fc68, 0x38fc68u, 0x3925e8u)) {
        return;
    }
label_3925e8:
    // 0x3925e8: 0x40b82d  daddu       $s7, $v0, $zero
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3925ec: 0x8fa5018c  lw          $a1, 0x18C($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 396), 0x3925ecu));
    // 0x3925f0: 0xc0e3f7a  jal         func_38FDE8
    SET_GPR_U32(ctx, 31, 0x3925F8u);
    // 0x3925f4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___mcmp_0x38fde8, 0x38fde8u, 0x3925f8u)) {
        return;
    }
label_3925f8:
    // 0x3925f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3925f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3925fc: 0x5e000007  bgtzl       $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3925fc = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x3925fc) {
            // 0x392600: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->pc = 0x39261Cu;
            goto label_39261c;
        }
    }
    ctx->pc = 0x392604u;
    // 0x392604: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x392604 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x392608: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        if (branch_taken_0x392604) {
            ctx->pc = 0x392668u;
            goto label_392668;
        }
    }
    // 0x39260c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x39260cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x392610: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x392610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x392610) {
            // 0x392614: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->pc = 0x39266Cu;
            goto label_39266c;
        }
    }
label_392618:
    // 0x392618: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x392618u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_39261c:
    // 0x39261c: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x39261c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x392620: 0x24030039  addiu       $v1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        if (branch_taken_0x39261c) {
            ctx->pc = 0x392634u;
            goto label_392634;
        }
    }
    // 0x392624: 0x0  nop
    // NOP
label_392628:
    // 0x392628: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x392628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 416), 0x392628u));
    // 0x39262c: 0x12a20007  beq         $s5, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x39262c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        // 0x392630: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        if (branch_taken_0x39262c) {
            ctx->pc = 0x39264Cu;
            goto label_39264c;
        }
    }
label_392634:
    // 0x392634: 0x82a20000  lb          $v0, 0x0($s5)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 21), 0), 0x392634u));
    // 0x392638: 0x1043fffb  beq         $v0, $v1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x392638u;
    {
        const bool branch_taken_0x392638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x39263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392638u;
        // 0x39263c: 0x92a40000  lbu         $a0, 0x0($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 21), 0), 0x39263cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392638) {
            ctx->pc = 0x392628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_392628;
        }
    }
    // 0x392640: 0x24820001  addiu       $v0, $a0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x392644: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x392644u;
    {
        const bool branch_taken_0x392644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x392648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392644u;
        // 0x392648: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2), 0x392648u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x392644) {
            ctx->pc = 0x392684u;
            goto label_392684;
        }
    }
    ctx->pc = 0x39264Cu;
label_39264c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x39264c: 0x8fa301a0  lw          $v1, 0x1A0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 416), ctx->pc = 0x39264Cu)))));
        // 0x392650: 0x24020031  addiu       $v0, $zero, 0x31
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        // 0x392654: 0x26d60001  addiu       $s6, $s6, 0x1
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 1)))));
        // 0x392658: 0x24750001  addiu       $s5, $v1, 0x1
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x39265c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x39265cu;
    {
        const bool branch_taken_0x39265c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x392660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39265Cu;
        // 0x392660: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2), 0x392660u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39265c) {
            ctx->pc = 0x392688u;
            goto label_392688;
        }
    }
    // 0x392664: 0x0  nop
    // NOP
label_392668:
    // 0x392668: 0x26b5ffff  addiu       $s5, $s5, -0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_39266c:
    // 0x39266c: 0x82a20000  lb          $v0, 0x0($s5)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 21), 0), 0x39266cu));
    // 0x392670: 0x0  nop
    // NOP
    // 0x392674: 0x0  nop
    // NOP
    // 0x392678: 0x0  nop
    ctx->pc = 0x392678u;
    // NOP
    // 0x39267c: 0x1043fffa  beq         $v0, $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x39267c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x39267c) {
            ctx->pc = 0x392668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_392668;
        }
    }
label_392684:
    // 0x392684: 0x26b50001  addiu       $s5, $s5, 0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_392688:
    // 0x392688: 0xc0e3d52  jal         func_38F548
    SET_GPR_U32(ctx, 31, 0x392690u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392688u;
    // 0x39268c: 0x8fa40188  lw          $a0, 0x188($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 392), 0x39268cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038F548_0x38f548, 0x38f548u, 0x392690u)) {
        return;
    }
label_392690:
    // 0x392690: 0xc0e3d52  jal         func_38F548
    SET_GPR_U32(ctx, 31, 0x392698u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392690u;
    // 0x392694: 0x8fa4018c  lw          $a0, 0x18C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 396), 0x392694u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038F548_0x38f548, 0x38f548u, 0x392698u)) {
        return;
    }
label_392698:
    // 0x392698: 0x8fa40190  lw          $a0, 0x190($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x392698u));
    // 0x39269c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x39269cu;
    {
        const bool branch_taken_0x39269c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3926A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39269Cu;
        // 0x3926a0: 0x8fa20194  lw          $v0, 0x194($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 404), 0x3926a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39269c) {
            ctx->pc = 0x3926C4u;
            goto label_3926c4;
        }
    }
    ctx->pc = 0x3926A4u;
    // 0x3926a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3926a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3926a4) {
            ctx->pc = 0x3926BCu;
            goto label_3926bc;
        }
    }
    ctx->pc = 0x3926ACu;
    // 0x3926ac: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3926ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x3926ac) {
            ctx->pc = 0x3926BCu;
            goto label_3926bc;
        }
    }
    // 0x3926b4: 0xc0e3d52  jal         func_38F548
    SET_GPR_U32(ctx, 31, 0x3926BCu);
    // 0x3926b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038F548_0x38f548, 0x38f548u, 0x3926bcu)) {
        return;
    }
label_3926bc:
    // 0x3926bc: 0xc0e3d52  jal         func_38F548
    SET_GPR_U32(ctx, 31, 0x3926C4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3926BCu;
    // 0x3926c0: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x3926c0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038F548_0x38f548, 0x38f548u, 0x3926c4u)) {
        return;
    }
label_3926c4:
    // 0x3926c4: 0xc0e3d52  jal         func_38F548
    SET_GPR_U32(ctx, 31, 0x3926CCu);
    // 0x3926c8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038F548_0x38f548, 0x38f548u, 0x3926ccu)) {
        return;
    }
    ctx->pc = 0x3926CCu;
label_3926cc:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3926cc: 0xa2a00000  sb          $zero, 0x0($s5)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x3926CCu);
        // 0x3926d0: 0x8fa30150  lw          $v1, 0x150($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), ctx->pc = 0x3926D0u)))));
        // 0x3926d4: 0xac760000  sw          $s6, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), GPR_U32(ctx, 22), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3926D4u);
        // 0x3926d8: 0x8fa40154  lw          $a0, 0x154($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 340), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3926D8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3926dc: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3926dcu;
    {
        const bool branch_taken_0x3926dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3926dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3926DCu;
            // 0x3926e0: 0xac950000  sw          $s5, 0x0($a0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 21), 0x3926e0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3926E4u;
            goto label_3926e4;
        }
    }
label_3926e4:
    // 0x3926e4: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x3926e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 416), 0x3926e4u));
label_3926e8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3926e8: 0xdfbf0240  ld          $ra, 0x240($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), ctx->pc = 0x3926E8u));
        // 0x3926ec: 0xdfbe0230  ld          $fp, 0x230($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), ctx->pc = 0x3926ECu));
        // 0x3926f0: 0xdfb70220  ld          $s7, 0x220($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), ctx->pc = 0x3926F0u));
        // 0x3926f4: 0xdfb60210  ld          $s6, 0x210($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), ctx->pc = 0x3926F4u));
        // 0x3926f8: 0xdfb50200  ld          $s5, 0x200($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), ctx->pc = 0x3926F8u));
        // 0x3926fc: 0xdfb401f0  ld          $s4, 0x1F0($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), ctx->pc = 0x3926FCu));
        // 0x392700: 0xdfb301e0  ld          $s3, 0x1E0($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), ctx->pc = 0x392700u));
        // 0x392704: 0xdfb201d0  ld          $s2, 0x1D0($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), ctx->pc = 0x392704u));
        // 0x392708: 0xdfb101c0  ld          $s1, 0x1C0($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), ctx->pc = 0x392708u));
        // 0x39270c: 0xdfb001b0  ld          $s0, 0x1B0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), ctx->pc = 0x39270Cu));
    }
    // 0x392710: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x392714: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392718u;
}
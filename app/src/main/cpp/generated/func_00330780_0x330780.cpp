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

// Function: func_00330780
// Address: 0x330780 - 0x3308a8
void func_00330780_0x330780(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00330780_0x330780");
#endif

    if (__builtin_expect(ctx->pc != 0x330780u, 0)) {
        switch (ctx->pc) {
            case 0x3307ccu: goto label_3307cc;
            case 0x3307e8u: goto label_3307e8;
            case 0x33080cu: goto label_33080c;
            case 0x33081cu: goto label_33081c;
            case 0x330840u: goto label_330840;
            case 0x330850u: goto label_330850;
            case 0x330874u: goto label_330874;
            case 0x330884u: goto label_330884;
            default: break;
        }
    }

    ctx->pc = 0x330780u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330780: 0x27bdfd70  addiu       $sp, $sp, -0x290
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966640)))));
        // 0x330784: 0xffb10268  sd          $s1, 0x268($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330784u);
        // 0x330788: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33078c: 0xffb30278  sd          $s3, 0x278($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 632), bb_r19, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33078Cu);
        // 0x330790: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x330794: 0xffb40280  sd          $s4, 0x280($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), bb_r20, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330794u);
        // 0x330798: 0xc0a02d  daddu       $s4, $a2, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33079c: 0xffb00260  sd          $s0, 0x260($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33079Cu);
        // 0x3307a0: 0xffb20270  sd          $s2, 0x270($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3307A0u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3307a4: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3307a4u;
    {
        const bool branch_taken_0x3307a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3307A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3307A4u;
        // 0x3307a8: 0xffbf0288  sd          $ra, 0x288($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 648), GPR_U64(ctx, 31), 0x3307a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3307a4) {
            ctx->pc = 0x3307B8u;
            goto label_3307b8;
        }
    }
    // 0x3307ac: 0x3c040045  lui         $a0, 0x45
    ctx->pc = 0x3307acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x3307b0: 0x10000032  b           . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x3307b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3307b4: 0x24843218  addiu       $a0, $a0, 0x3218 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12824));
        if (branch_taken_0x3307b0) {
            ctx->pc = 0x33087Cu;
            goto label_33087c;
        }
    }
    ctx->pc = 0x3307B8u;
label_3307b8:
    {
        uint64_t bb_r18 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3307b8: 0x27b20130  addiu       $s2, $sp, 0x130
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 304)))));
        // 0x3307bc: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3307c0: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3307c4: 0xc0cc248  jal         func_330920
        SET_GPR_U32(ctx, 31, 0x3307CCu);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x3307c8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330920_0x330920, 0x330920u, 0x3307ccu)) {
        return;
    }
label_3307cc:
    // 0x3307cc: 0x83a20130  lb          $v0, 0x130($sp)
    ctx->pc = 0x3307ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 304), 0x3307ccu));
    // 0x3307d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3307d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3307d4: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x3307d0) {
            ctx->pc = 0x3307E0u;
            goto label_3307e0;
        }
    }
    ctx->pc = 0x3307D8u;
    // 0x3307d8: 0x10000028  b           . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x3307d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3307dc: 0x24843218  addiu       $a0, $a0, 0x3218 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12824));
        if (branch_taken_0x3307d8) {
            ctx->pc = 0x33087Cu;
            goto label_33087c;
        }
    }
label_3307e0:
    // 0x3307e0: 0xc0cc22a  jal         func_3308A8
    SET_GPR_U32(ctx, 31, 0x3307E8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003308A8_0x3308a8, 0x3308a8u, 0x3307e8u)) {
        return;
    }
label_3307e8:
    // 0x3307e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3307e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3307ec: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3307ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x3307f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3307ec) {
            ctx->pc = 0x330800u;
            goto label_330800;
        }
    }
    // 0x3307f4: 0x3c040045  lui         $a0, 0x45
    ctx->pc = 0x3307f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x3307f8: 0x10000020  b           . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x3307f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3307fc: 0x24843238  addiu       $a0, $a0, 0x3238 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12856));
        if (branch_taken_0x3307f8) {
            ctx->pc = 0x33087Cu;
            goto label_33087c;
        }
    }
label_330800:
    // 0x330800: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330804: 0xc0cc1b6  jal         func_3306D8
    SET_GPR_U32(ctx, 31, 0x33080Cu);
    // 0x330808: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &variousProc_0x3306d8, 0x3306d8u, 0x33080cu)) {
        return;
    }
label_33080c:
    // 0x33080c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x33080cu;
    {
        const bool branch_taken_0x33080c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33080Cu;
        // 0x330810: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x330810u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33080c) {
            ctx->pc = 0x330828u;
            goto label_330828;
        }
    }
    // 0x330814: 0xc0cc244  jal         func_330910
    SET_GPR_U32(ctx, 31, 0x33081Cu);
    // 0x330818: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330910_0x330910, 0x330910u, 0x33081cu)) {
        return;
    }
label_33081c:
    // 0x33081c: 0x3c040045  lui         $a0, 0x45
    ctx->pc = 0x33081cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x330820: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x330820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x330824: 0x24843280  addiu       $a0, $a0, 0x3280 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12928));
        if (branch_taken_0x330820) {
            ctx->pc = 0x33087Cu;
            goto label_33087c;
        }
    }
label_330828:
    // 0x330828: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x330828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 16), 0x330828u));
    // 0x33082c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x33082c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x330830: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33082c) {
            ctx->pc = 0x330848u;
            goto label_330848;
        }
    }
    // 0x330834: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x330834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330838: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x330840u);
        // 0x33083c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x330838u, 0x330840u, "JALR")) {
            return;
        }
    }
label_330840:
    // 0x330840: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x330840u;
    {
        const bool branch_taken_0x330840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330840u;
        // 0x330844: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2), 0x330844u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x330840) {
            ctx->pc = 0x330860u;
            goto label_330860;
        }
    }
label_330848:
    // 0x330848: 0xc0cc244  jal         func_330910
    SET_GPR_U32(ctx, 31, 0x330850u);
    // 0x33084c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330910_0x330910, 0x330910u, 0x330850u)) {
        return;
    }
label_330850:
    // 0x330850: 0x3c040045  lui         $a0, 0x45
    ctx->pc = 0x330850u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x330854: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x330854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x330858: 0x248432a0  addiu       $a0, $a0, 0x32A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12960));
        if (branch_taken_0x330854) {
            ctx->pc = 0x33087Cu;
            goto label_33087c;
        }
    }
    // 0x33085c: 0x0  nop
    // NOP
label_330860:
    // 0x330860: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x330860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x330860u));
    // 0x330864: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x330864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x330864) {
            // 0x330868: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x330888u;
            goto label_330888;
        }
    }
    // 0x33086c: 0xc0cc244  jal         func_330910
    SET_GPR_U32(ctx, 31, 0x330874u);
    // 0x330870: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330910_0x330910, 0x330910u, 0x330874u)) {
        return;
    }
    ctx->pc = 0x330874u;
label_330874:
    {
        uint64_t bb_r4 = 0;
        // 0x330874: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x330878: 0x248432b8  addiu       $a0, $a0, 0x32B8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 12984)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_33087c:
    // 0x33087c: 0xc0cc0b8  jal         func_3302E0
    SET_GPR_U32(ctx, 31, 0x330884u);
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_003302B0_003302E0_0x3302e0, 0x3302e0u, 0x330884u)) {
        return;
    }
label_330884:
    // 0x330884: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x330884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_330888:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330888: 0xdfb00260  ld          $s0, 0x260($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), ctx->pc = 0x330888u));
        // 0x33088c: 0xdfb10268  ld          $s1, 0x268($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), ctx->pc = 0x33088Cu));
        // 0x330890: 0xdfb20270  ld          $s2, 0x270($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), ctx->pc = 0x330890u));
        // 0x330894: 0xdfb30278  ld          $s3, 0x278($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 632), ctx->pc = 0x330894u));
        // 0x330898: 0xdfb40280  ld          $s4, 0x280($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), ctx->pc = 0x330898u));
        // 0x33089c: 0xdfbf0288  ld          $ra, 0x288($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 648), ctx->pc = 0x33089Cu));
    }
    // 0x3308a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3308a4: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3308A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3308A8u;
}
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

// Function: _IO_file_close_it
// Address: 0x392758 - 0x392830
void ps2__IO_file_close_it_0x392758(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__IO_file_close_it_0x392758");
#endif

    if (__builtin_expect(ctx->pc != 0x392758u, 0)) {
        switch (ctx->pc) {
            case 0x392794u: goto label_392794;
            case 0x3927a0u: goto label_3927a0;
            case 0x3927b0u: goto label_3927b0;
            case 0x3927c8u: goto label_3927c8;
            case 0x3927e8u: goto label_3927e8;
            default: break;
        }
    }

    ctx->pc = 0x392758u;

    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x392758: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x39275c: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39275Cu);
        // 0x392760: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392760u);
        // 0x392764: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x392768: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392768u);
        // 0x39276c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39276Cu);
        // 0x392770: 0x8e420038  lw          $v0, 0x38($s2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392770u));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x392774: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x392774u;
    {
        const bool branch_taken_0x392774 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x392774) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392774u;
            // 0x392778: 0x8e450010  lw          $a1, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 16), 0x392778u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x392784u;
            goto label_392784;
        }
    }
    ctx->pc = 0x39277Cu;
    // 0x39277c: 0x10000023  b           . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x39277c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x392780: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x39277c) {
            ctx->pc = 0x39280Cu;
            goto label_39280c;
        }
    }
    ctx->pc = 0x392784u;
label_392784:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x392784: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x392788: 0x8e460014  lw          $a2, 0x14($s2)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 20), ctx->pc = 0x392788u));
        // 0x39278c: 0xc0e4aa0  jal         func_392A80
        SET_GPR_U32(ctx, 31, 0x392794u);
    }
    // 0x392790: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_do_write_0x392a80, 0x392a80u, 0x392794u)) {
        return;
    }
label_392794:
    // 0x392794: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x392798: 0xc0e3450  jal         func_38D140
    SET_GPR_U32(ctx, 31, 0x3927A0u);
    // 0x39279c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038D140_0x38d140, 0x38d140u, 0x3927a0u)) {
        return;
    }
    ctx->pc = 0x3927A0u;
label_3927a0:
    {
        uint64_t bb_r3 = 0;
        // 0x3927a0: 0x8e430050  lw          $v1, 0x50($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 80), ctx->pc = 0x3927A0u)))));
        // 0x3927a4: 0x8c620084  lw          $v0, 0x84($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3927A4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3927a8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3927B0u);
        // 0x3927ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3927A8u, 0x3927B0u, "JALR")) {
            return;
        }
    }
label_3927b0:
    // 0x3927b0: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3927b4: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3927b8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3927bc: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3927c0: 0xc0e31da  jal         func_38C768
    SET_GPR_U32(ctx, 31, 0x3927C8u);
    // 0x3927c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038C768_0x38c768, 0x38c768u, 0x3927c8u)) {
        return;
    }
    ctx->pc = 0x3927C8u;
label_3927c8:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3927c8: 0xae40000c  sw          $zero, 0xC($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 12), GPR_U32(ctx, 0), ctx->pc = 0x3927C8u);
        // 0x3927cc: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3927d0: 0xae400004  sw          $zero, 0x4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), GPR_U32(ctx, 0), ctx->pc = 0x3927D0u);
        // 0x3927d4: 0xae400008  sw          $zero, 0x8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), GPR_U32(ctx, 0), ctx->pc = 0x3927D4u);
        // 0x3927d8: 0xae400014  sw          $zero, 0x14($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 20), GPR_U32(ctx, 0), ctx->pc = 0x3927D8u);
        // 0x3927dc: 0xae400010  sw          $zero, 0x10($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), GPR_U32(ctx, 0), ctx->pc = 0x3927DCu);
    }
    // 0x3927e0: 0xc0e306a  jal         func_38C1A8
    SET_GPR_U32(ctx, 31, 0x3927E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3927E0u;
    // 0x3927e4: 0xae400018  sw          $zero, 0x18($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0), 0x3927e4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_un_link_0x38c1a8, 0x38c1a8u, 0x3927e8u)) {
        return;
    }
    ctx->pc = 0x3927E8u;
label_3927e8:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3927e8: 0x2402ffff  addiu       $v0, $zero, -0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x3927ec: 0x3c03fbad  lui         $v1, 0xFBAD
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64429 << 16)))));
        // 0x3927f0: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x3927f4: 0x3463240c  ori         $v1, $v1, 0x240C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)9228));
        // 0x3927f8: 0xfe420040  sd          $v0, 0x40($s2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 64), GPR_U64(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3927F8u);
        // 0x3927fc: 0x220102d  daddu       $v0, $s1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x392800: 0xae430000  sw          $v1, 0x0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x392800u);
        // 0x392804: 0xae440038  sw          $a0, 0x38($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x392804u);
        // 0x392808: 0x210100b  movn        $v0, $s0, $s0
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_39280c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39280c: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x39280Cu));
        // 0x392810: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x392810u));
        // 0x392814: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x392814u));
        // 0x392818: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x392818u));
    }
    // 0x39281c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x392820: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39281Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392824u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x392824: 0x0  nop
        // NOP
        // 0x392828: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x39282c: 0x0  nop
        // NOP
        ctx->pc = 0x392830u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}
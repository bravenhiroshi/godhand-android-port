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

// Function: func_00354478
// Address: 0x354478 - 0x3545d8
void func_00354478_0x354478(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00354478_0x354478");
#endif

    if (__builtin_expect(ctx->pc != 0x354478u, 0)) {
        switch (ctx->pc) {
            case 0x35449cu: goto label_35449c;
            case 0x3544c4u: goto label_3544c4;
            case 0x35454cu: goto label_35454c;
            case 0x354558u: goto label_354558;
            default: break;
        }
    }

    ctx->pc = 0x354478u;

    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x354478: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x35447c: 0xffb00030  sd          $s0, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35447Cu);
        // 0x354480: 0xc0802d  daddu       $s0, $a2, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x354484: 0xffb10038  sd          $s1, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x354484u);
        // 0x354488: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35448c: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35448Cu);
        // 0x354490: 0x3a0302d  daddu       $a2, $sp, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x354494: 0xc0d30ae  jal         func_34C2B8
    SET_GPR_U32(ctx, 31, 0x35449Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354494u;
    // 0x354498: 0x8e251fc8  lw          $a1, 0x1FC8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8136), 0x354498u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034C2B8_0x34c2b8, 0x34c2b8u, 0x35449cu)) {
        return;
    }
label_35449c:
    // 0x35449c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35449cu;
    {
        const bool branch_taken_0x35449c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3544A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35449Cu;
        // 0x3544a0: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x3544a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35449c) {
            ctx->pc = 0x3544B0u;
            goto label_3544b0;
        }
    }
    ctx->pc = 0x3544A4u;
    // 0x3544a4: 0x10000046  b           . + 4 + (0x46 << 2)
    {
        const bool branch_taken_0x3544a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3544a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3544a4) {
            ctx->pc = 0x3545C0u;
            goto label_3545c0;
        }
    }
    // 0x3544ac: 0x0  nop
    ctx->pc = 0x3544acu;
    // NOP
label_3544b0:
    // 0x3544b0: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    {
        const bool branch_taken_0x3544b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3544b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3544b0) {
            ctx->pc = 0x3545C0u;
            goto label_3545c0;
        }
    }
    // 0x3544b8: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3544bc: 0xc0d447e  jal         func_3511F8
    SET_GPR_U32(ctx, 31, 0x3544C4u);
    // 0x3544c0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &sfmpv_SearchDelim_0x3511f8, 0x3511f8u, 0x3544c4u)) {
        return;
    }
label_3544c4:
    // 0x3544c4: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3544c8: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3544c8u;
    {
        const bool branch_taken_0x3544c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3544CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544C8u;
        // 0x3544cc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3544ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3544c8) {
            ctx->pc = 0x3544F0u;
            goto label_3544f0;
        }
    }
    ctx->pc = 0x3544D0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3544d0: 0x8fa20004  lw          $v0, 0x4($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x3544D0u)))));
        // 0x3544d4: 0x8fa3000c  lw          $v1, 0xC($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3544D4u)))));
        // 0x3544d8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x3544dc: 0x2450fffd  addiu       $s0, $v0, -0x3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967293));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3544e0: 0x6010018  bgez        $s0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x3544e0 = (GPR_S64(ctx, 16) >= 0);
        // 0x3544e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3544e0) {
            ctx->pc = 0x354544u;
            goto label_354544;
        }
    }
    ctx->pc = 0x3544E8u;
    // 0x3544e8: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x3544e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3544ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3544e8) {
            ctx->pc = 0x354544u;
            goto label_354544;
        }
    }
label_3544f0:
    // 0x3544f0: 0x83102b  sltu        $v0, $a0, $v1
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3544f4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3544f4u;
    {
        const bool branch_taken_0x3544f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3544F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3544F4u;
        // 0x3544f8: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x3544f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3544f4) {
            ctx->pc = 0x354514u;
            goto label_354514;
        }
    }
    ctx->pc = 0x3544FCu;
    {
        uint64_t bb_r2 = 0;
        // 0x3544fc: 0x8fa20004  lw          $v0, 0x4($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), ctx->pc = 0x3544FCu)))));
        // 0x354500: 0x621021  addu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2))))));
        // 0x354504: 0x82102b  sltu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 4) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x354508: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x354508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x35450c: 0x838023  subu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        if (branch_taken_0x354508) {
            ctx->pc = 0x354540u;
            goto label_354540;
        }
    }
    // 0x354510: 0x8fa60008  lw          $a2, 0x8($sp)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x354510u));
label_354514:
    // 0x354514: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x354514u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x354518: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x354518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x35451c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x354518) {
            ctx->pc = 0x354540u;
            goto label_354540;
        }
    }
    ctx->pc = 0x354520u;
    {
        uint64_t bb_r2 = 0;
        // 0x354520: 0x8fa2000c  lw          $v0, 0xC($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 12), ctx->pc = 0x354520u)))));
        // 0x354524: 0xc21021  addu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), static_cast<uint32_t>(bb_r2))))));
        // 0x354528: 0x82102b  sltu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 4) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x35452c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x35452c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35452c) {
            // 0x354530: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x354544u;
            goto label_354544;
        }
    }
    ctx->pc = 0x354534u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x354534: 0x8fa30004  lw          $v1, 0x4($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), ctx->pc = 0x354534u)))));
        // 0x354538: 0x861023  subu        $v0, $a0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6))))));
        // 0x35453c: 0x438021  addu        $s0, $v0, $v1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_354540:
    // 0x354540: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_354544:
    // 0x354544: 0xc0d5176  jal         func_3545D8
    SET_GPR_U32(ctx, 31, 0x35454Cu);
    // 0x354548: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003545D8_0x3545d8, 0x3545d8u, 0x35454cu)) {
        return;
    }
label_35454c:
    // 0x35454c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x354550: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x354554: 0x2a050004  slti        $a1, $s0, 0x4
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
label_354558:
    // 0x354558: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x35455c: 0x205100b  movn        $v0, $s0, $a1
    ctx->pc = 0x35455cu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x354560: 0x82102a  slt         $v0, $a0, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x354564: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x354564u;
    {
        const bool branch_taken_0x354564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x354568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354564u;
        // 0x354568: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x354568u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354564) {
            ctx->pc = 0x35459Cu;
            goto label_35459c;
        }
    }
    ctx->pc = 0x35456Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x35456c: 0x821823  subu        $v1, $a0, $v0
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2)));
        // 0x354570: 0x82102a  slt         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x354574: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x354574u;
    {
        const bool branch_taken_0x354574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x354574) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x354574u;
            // 0x354578: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x354578u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x354588u;
            goto label_354588;
        }
    }
    // 0x35457c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x35457cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x35457cu));
    // 0x354580: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x354580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x354584: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        if (branch_taken_0x354580) {
            ctx->pc = 0x35458Cu;
            goto label_35458c;
        }
    }
label_354588:
    // 0x354588: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_35458c:
    // 0x35458c: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x35458cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 0), 0x35458cu));
    // 0x354590: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    {
        const bool branch_taken_0x354590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x354594: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x354590) {
            ctx->pc = 0x354558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_354558;
        }
    }
    // 0x354598: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x354598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35459c:
    // 0x35459c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x35459c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x3545a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35459c) {
            ctx->pc = 0x3545B0u;
            goto label_3545b0;
        }
    }
    ctx->pc = 0x3545A4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3545a4: 0xde2209b0  ld          $v0, 0x9B0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2480), ctx->pc = 0x3545A4u)));
        // 0x3545a8: 0x44102d  daddu       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 4)));
        // 0x3545ac: 0xfe2209b0  sd          $v0, 0x9B0($s1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2480), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3545ACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3545b0:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3545b0: 0xde2309a8  ld          $v1, 0x9A8($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2472), ctx->pc = 0x3545B0u)));
        // 0x3545b4: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3545b8: 0x64182d  daddu       $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 4)));
        // 0x3545bc: 0xfe2309a8  sd          $v1, 0x9A8($s1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2472), bb_r3, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3545BCu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3545c0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3545c0: 0xdfb00030  ld          $s0, 0x30($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3545C0u));
        // 0x3545c4: 0xdfb10038  ld          $s1, 0x38($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x3545C4u));
        // 0x3545c8: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3545C8u));
    }
    // 0x3545cc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3545d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3545CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3545d4: 0x0  nop
    // NOP
    ctx->pc = 0x3545d8u;
}
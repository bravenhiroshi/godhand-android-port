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

// Function: func_0032E488
// Address: 0x32e488 - 0x32e620
void func_0032E488_0x32e488(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0032E488_0x32e488");
#endif

    if (__builtin_expect(ctx->pc != 0x32e488u, 0)) {
        switch (ctx->pc) {
            case 0x32e4d0u: goto label_32e4d0;
            case 0x32e4e4u: goto label_32e4e4;
            case 0x32e544u: goto label_32e544;
            case 0x32e55cu: goto label_32e55c;
            case 0x32e568u: goto label_32e568;
            case 0x32e590u: goto label_32e590;
            case 0x32e5acu: goto label_32e5ac;
            case 0x32e5d0u: goto label_32e5d0;
            case 0x32e5d8u: goto label_32e5d8;
            case 0x32e5e8u: goto label_32e5e8;
            case 0x32e5f4u: goto label_32e5f4;
            case 0x32e5fcu: goto label_32e5fc;
            case 0x32e604u: goto label_32e604;
            default: break;
        }
    }

    ctx->pc = 0x32e488u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32e488: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x32e48c: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x32e490: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32E490u);
        // 0x32e494: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32e498: 0xffb10018  sd          $s1, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32E498u);
        // 0x32e49c: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32E49Cu);
        // 0x32e4a0: 0xffbf0028  sd          $ra, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32E4A0u);
        // 0x32e4a4: 0x8e0201ac  lw          $v0, 0x1AC($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 428), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32E4A4u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32e4a8: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x32e4a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x32e4ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x32e4a8) {
            ctx->pc = 0x32E4BCu;
            goto label_32e4bc;
        }
    }
    // 0x32e4b0: 0x82030001  lb          $v1, 0x1($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1), 0x32e4b0u));
    // 0x32e4b4: 0x54620054  bnel        $v1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x32e4b4u;
    {
        const bool branch_taken_0x32e4b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32e4b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E4B4u;
            // 0x32e4b8: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x32e4b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E608u;
            goto label_32e608;
        }
    }
label_32e4bc:
    // 0x32e4bc: 0x8e020270  lw          $v0, 0x270($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 624), 0x32e4bcu));
    // 0x32e4c0: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x32e4c0u;
    {
        const bool branch_taken_0x32e4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e4c0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E4C0u;
            // 0x32e4c4: 0x8e0201bc  lw          $v0, 0x1BC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 444), 0x32e4c4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E4F8u;
            goto label_32e4f8;
        }
    }
    // 0x32e4c8: 0xc0cbd3c  jal         func_32F4F0
    SET_GPR_U32(ctx, 31, 0x32E4D0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E4C8u;
    // 0x32e4cc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x32e4ccu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F4F0_0x32f4f0, 0x32f4f0u, 0x32e4d0u)) {
        return;
    }
    ctx->pc = 0x32E4D0u;
label_32e4d0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x32e4d0: 0x8e030270  lw          $v1, 0x270($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 624), ctx->pc = 0x32E4D0u));
        // 0x32e4d4: 0x8e040274  lw          $a0, 0x274($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 628), ctx->pc = 0x32E4D4u));
        // 0x32e4d8: 0x2446ffff  addiu       $a2, $v0, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x32e4dc: 0x60f809  jalr        $v1
    ctx->pc = 0x32e4dcu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32E4E4u);
        ctx->pc = 0x32E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E4DCu;
        // 0x32e4e0: 0x8e0501bc  lw          $a1, 0x1BC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 444), 0x32e4e0u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x32E4DCu, 0x32E4E4u, "JALR")) {
            return;
        }
    }
label_32e4e4:
    // 0x32e4e4: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32e4e4u;
    {
        const bool branch_taken_0x32e4e4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x32E4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E4E4u;
        // 0x32e4e8: 0xae0201bc  sw          $v0, 0x1BC($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 444), GPR_U32(ctx, 2), 0x32e4e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e4e4) {
            ctx->pc = 0x32E500u;
            goto label_32e500;
        }
    }
    // 0x32e4ec: 0xa20001b0  sb          $zero, 0x1B0($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 432), (uint8_t)GPR_U32(ctx, 0), 0x32e4ecu);
    // 0x32e4f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x32e4f0u;
    {
        const bool branch_taken_0x32e4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E4F0u;
        // 0x32e4f4: 0xa20001b1  sb          $zero, 0x1B1($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 433), (uint8_t)GPR_U32(ctx, 0), 0x32e4f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e4f0) {
            ctx->pc = 0x32E500u;
            goto label_32e500;
        }
    }
    ctx->pc = 0x32E4F8u;
label_32e4f8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x32e4f8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x32e4fc: 0xae0201bc  sw          $v0, 0x1BC($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 444), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32E4FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_32e500:
    // 0x32e500: 0x820301b0  lb          $v1, 0x1B0($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 432), 0x32e500u));
    // 0x32e504: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32e508: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x32e508u;
    {
        const bool branch_taken_0x32e508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32e508) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E508u;
            // 0x32e50c: 0x821201b1  lb          $s2, 0x1B1($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 433), 0x32e50cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E534u;
            goto label_32e534;
        }
    }
    ctx->pc = 0x32E510u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x32e510: 0x8e0201bc  lw          $v0, 0x1BC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 444), ctx->pc = 0x32E510u)))));
        // 0x32e514: 0x8e0301c8  lw          $v1, 0x1C8($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 456), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32E514u)))));
        // 0x32e518: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32e51c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32e51cu;
    {
        const bool branch_taken_0x32e51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e51c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E51Cu;
            // 0x32e520: 0x821201b1  lb          $s2, 0x1B1($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 433), 0x32e520u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E530u;
            goto label_32e530;
        }
    }
    ctx->pc = 0x32E524u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x32e524: 0x8e0201c4  lw          $v0, 0x1C4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 452), ctx->pc = 0x32E524u)))));
        // 0x32e528: 0xae0201bc  sw          $v0, 0x1BC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 444), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32E528u);
        // 0x32e52c: 0x821201b1  lb          $s2, 0x1B1($s0)
        SET_GPR_S32(ctx, 18, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 433), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32E52Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_32e530:
    // 0x32e530: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32e534:
    // 0x32e534: 0x56420034  bnel        $s2, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x32e534u;
    {
        const bool branch_taken_0x32e534 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x32e534) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E534u;
            // 0x32e538: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x32e538u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E608u;
            goto label_32e608;
        }
    }
    // 0x32e53c: 0xc0cbd3c  jal         func_32F4F0
    SET_GPR_U32(ctx, 31, 0x32E544u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E53Cu;
    // 0x32e540: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x32e540u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F4F0_0x32f4f0, 0x32f4f0u, 0x32e544u)) {
        return;
    }
    ctx->pc = 0x32E544u;
label_32e544:
    {
        uint64_t bb_r3 = 0;
        // 0x32e544: 0x8e0301bc  lw          $v1, 0x1BC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 444), ctx->pc = 0x32E544u)))));
        // 0x32e548: 0x62182a  slt         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32e54c: 0x5060002e  beql        $v1, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x32e54cu;
    {
        const bool branch_taken_0x32e54c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e54c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E54Cu;
            // 0x32e550: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x32e550u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E608u;
            goto label_32e608;
        }
    }
    // 0x32e554: 0xc0cff1c  jal         func_33FC70
    SET_GPR_U32(ctx, 31, 0x32E55Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033B658_FC70_0x33fc70, 0x33fc70u, 0x32e55cu)) {
        return;
    }
label_32e55c:
    // 0x32e55c: 0x8e1101bc  lw          $s1, 0x1BC($s0)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 444), 0x32e55cu));
    // 0x32e560: 0xc0cbd5c  jal         func_32F570
    SET_GPR_U32(ctx, 31, 0x32E568u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E560u;
    // 0x32e564: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x32e564u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F570_0x32f570, 0x32f570u, 0x32e568u)) {
        return;
    }
label_32e568:
    // 0x32e568: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x32e568u;
    {
        const bool branch_taken_0x32e568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e568) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E568u;
            // 0x32e56c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x32e56cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E580u;
            goto label_32e580;
        }
    }
    // 0x32e570: 0x5052001b  beql        $v0, $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x32e570u;
    {
        const bool branch_taken_0x32e570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x32e570) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E570u;
            // 0x32e574: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x32e574u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E5E0u;
            goto label_32e5e0;
        }
    }
    ctx->pc = 0x32E578u;
    // 0x32e578: 0x10000020  b           . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x32e578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e578) {
            ctx->pc = 0x32E5FCu;
            goto label_32e5fc;
        }
    }
    ctx->pc = 0x32E580u;
label_32e580:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32e580: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x32e584: 0x27a70004  addiu       $a3, $sp, 0x4
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4));
        // 0x32e588: 0xc0cbd3e  jal         func_32F4F8
        SET_GPR_U32(ctx, 31, 0x32E590u);
    }
    // 0x32e58c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F4F8_0x32f4f8, 0x32f4f8u, 0x32e590u)) {
        return;
    }
    ctx->pc = 0x32E590u;
label_32e590:
    {
        uint64_t bb_r2 = 0;
        // 0x32e590: 0x8e040008  lw          $a0, 0x8($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x32E590u));
        // 0x32e594: 0x8fa50000  lw          $a1, 0x0($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x32E594u));
        // 0x32e598: 0x24a307ff  addiu       $v1, $a1, 0x7FF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2047));
        // 0x32e59c: 0x28a20000  slti        $v0, $a1, 0x0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x32e5a0: 0x62280b  movn        $a1, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        // 0x32e5a4: 0xc0ca036  jal         func_3280D8
        SET_GPR_U32(ctx, 31, 0x32E5ACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32e5a8: 0x52ac3  sra         $a1, $a1, 11 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 11));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003280D8_0x3280d8, 0x3280d8u, 0x32e5acu)) {
        return;
    }
    ctx->pc = 0x32E5ACu;
label_32e5ac:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32e5ac: 0x8e040008  lw          $a0, 0x8($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x32E5ACu));
        // 0x32e5b0: 0x8fa20004  lw          $v0, 0x4($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x32E5B0u)))));
        // 0x32e5b4: 0x8fa50000  lw          $a1, 0x0($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32E5B4u));
        // 0x32e5b8: 0xa22821  addu        $a1, $a1, $v0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r2)));
        // 0x32e5bc: 0x24a307ff  addiu       $v1, $a1, 0x7FF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2047));
        // 0x32e5c0: 0x28a20000  slti        $v0, $a1, 0x0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x32e5c4: 0x62280b  movn        $a1, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        // 0x32e5c8: 0xc0ca112  jal         func_328448
        SET_GPR_U32(ctx, 31, 0x32E5D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32e5cc: 0x52ac3  sra         $a1, $a1, 11 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 11));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328448_0x328448, 0x328448u, 0x32e5d0u)) {
        return;
    }
label_32e5d0:
    // 0x32e5d0: 0xc0ca072  jal         func_3281C8
    SET_GPR_U32(ctx, 31, 0x32E5D8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E5D0u;
    // 0x32e5d4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x32e5d4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003281C8_0x3281c8, 0x3281c8u, 0x32e5d8u)) {
        return;
    }
    ctx->pc = 0x32E5D8u;
label_32e5d8:
    // 0x32e5d8: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x32e5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e5d8) {
            ctx->pc = 0x32E5FCu;
            goto label_32e5fc;
        }
    }
label_32e5e0:
    // 0x32e5e0: 0xc0ca036  jal         func_3280D8
    SET_GPR_U32(ctx, 31, 0x32E5E8u);
    // 0x32e5e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003280D8_0x3280d8, 0x3280d8u, 0x32e5e8u)) {
        return;
    }
label_32e5e8:
    // 0x32e5e8: 0x8e040008  lw          $a0, 0x8($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x32e5e8u));
    // 0x32e5ec: 0xc0ca112  jal         func_328448
    SET_GPR_U32(ctx, 31, 0x32E5F4u);
    // 0x32e5f0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328448_0x328448, 0x328448u, 0x32e5f4u)) {
        return;
    }
label_32e5f4:
    // 0x32e5f4: 0xc0ca072  jal         func_3281C8
    SET_GPR_U32(ctx, 31, 0x32E5FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E5F4u;
    // 0x32e5f8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x32e5f8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003281C8_0x3281c8, 0x3281c8u, 0x32e5fcu)) {
        return;
    }
label_32e5fc:
    // 0x32e5fc: 0xc0cff22  jal         func_33FC88
    SET_GPR_U32(ctx, 31, 0x32E604u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033B670_FC88_0x33fc88, 0x33fc88u, 0x32e604u)) {
        return;
    }
label_32e604:
    // 0x32e604: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x32e604u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x32e604u));
label_32e608:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32e608: 0xdfb10018  ld          $s1, 0x18($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x32E608u));
        // 0x32e60c: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x32E60Cu));
        // 0x32e610: 0xdfbf0028  ld          $ra, 0x28($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x32E610u));
    }
    // 0x32e614: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x32e618: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x32e61c: 0x0  nop
    // NOP
    ctx->pc = 0x32e620u;
}
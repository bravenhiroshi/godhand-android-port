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

// Function: func_002FA4F0
// Address: 0x2fa4f0 - 0x2fa620
void func_002FA4F0_0x2fa4f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002FA4F0_0x2fa4f0");
#endif

    ctx->pc = 0x2fa4f0u;

    {
        uint64_t bb_r3 = 0;
        // 0x2fa4f0: 0x30a300ff  andi        $v1, $a1, 0xFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255));
        // 0x2fa4f4: 0x2c62000b  sltiu       $v0, $v1, 0xB
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fa4f8: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x2fa4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2fa4fc: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2fa4f8) {
            ctx->pc = 0x2FA600u;
            goto label_2fa600;
        }
    }
    ctx->pc = 0x2FA500u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2fa500: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2fa504: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x2fa508: 0x2442f930  addiu       $v0, $v0, -0x6D0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294965552)))));
        // 0x2fa50c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2fa510: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2FA510u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fa514: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2FA51Cu: goto label_2fa51c;
            case 0x2FA530u: goto label_2fa530;
            case 0x2FA544u: goto label_2fa544;
            case 0x2FA558u: goto label_2fa558;
            case 0x2FA56Cu: goto label_2fa56c;
            case 0x2FA580u: goto label_2fa580;
            case 0x2FA594u: goto label_2fa594;
            case 0x2FA5A8u: goto label_2fa5a8;
            case 0x2FA5BCu: goto label_2fa5bc;
            case 0x2FA5D0u: goto label_2fa5d0;
            case 0x2FA5E4u: goto label_2fa5e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA514u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2FA51Cu;
label_2fa51c:
    {
        uint64_t bb_r3 = 0;
        // 0x2fa51c: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa520: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x2fa524: 0x34630044  ori         $v1, $v1, 0x44
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)68));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fa528: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2fa528u;
    {
        const bool branch_taken_0x2fa528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA528u;
        // 0x2fa52c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2fa52cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa528) {
            ctx->pc = 0x2FA5F4u;
            goto label_2fa5f4;
        }
    }
    ctx->pc = 0x2FA530u;
label_2fa530:
    {
        uint64_t bb_r3 = 0;
        // 0x2fa530: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa534: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x2fa538: 0x34630048  ori         $v1, $v1, 0x48
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)72));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fa53c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2fa53cu;
    {
        const bool branch_taken_0x2fa53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA53Cu;
        // 0x2fa540: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2fa540u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa53c) {
            ctx->pc = 0x2FA5F4u;
            goto label_2fa5f4;
        }
    }
    ctx->pc = 0x2FA544u;
label_2fa544:
    {
        uint64_t bb_r3 = 0;
        // 0x2fa544: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa548: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x2fa54c: 0x346300a9  ori         $v1, $v1, 0xA9
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)169));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fa550: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2fa550u;
    {
        const bool branch_taken_0x2fa550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA550u;
        // 0x2fa554: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2fa554u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa550) {
            ctx->pc = 0x2FA5F4u;
            goto label_2fa5f4;
        }
    }
    ctx->pc = 0x2FA558u;
label_2fa558:
    {
        uint64_t bb_r3 = 0;
        // 0x2fa558: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa55c: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x2fa560: 0x34630041  ori         $v1, $v1, 0x41
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fa564: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2fa564u;
    {
        const bool branch_taken_0x2fa564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA564u;
        // 0x2fa568: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2fa568u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa564) {
            ctx->pc = 0x2FA5F4u;
            goto label_2fa5f4;
        }
    }
    ctx->pc = 0x2FA56Cu;
label_2fa56c:
    {
        uint64_t bb_r3 = 0;
        // 0x2fa56c: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa570: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x2fa574: 0x34630049  ori         $v1, $v1, 0x49
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)73));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fa578: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2fa578u;
    {
        const bool branch_taken_0x2fa578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA578u;
        // 0x2fa57c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2fa57cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa578) {
            ctx->pc = 0x2FA5F4u;
            goto label_2fa5f4;
        }
    }
    ctx->pc = 0x2FA580u;
label_2fa580:
    {
        uint64_t bb_r3 = 0;
        // 0x2fa580: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa584: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x2fa588: 0x34630068  ori         $v1, $v1, 0x68
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)104));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fa58c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2fa58cu;
    {
        const bool branch_taken_0x2fa58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA58Cu;
        // 0x2fa590: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2fa590u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa58c) {
            ctx->pc = 0x2FA5F4u;
            goto label_2fa5f4;
        }
    }
    ctx->pc = 0x2FA594u;
label_2fa594:
    {
        uint64_t bb_r3 = 0;
        // 0x2fa594: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa598: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x2fa59c: 0x34630009  ori         $v1, $v1, 0x9
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)9));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fa5a0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2fa5a0u;
    {
        const bool branch_taken_0x2fa5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA5A0u;
        // 0x2fa5a4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2fa5a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa5a0) {
            ctx->pc = 0x2FA5F4u;
            goto label_2fa5f4;
        }
    }
    ctx->pc = 0x2FA5A8u;
label_2fa5a8:
    {
        uint64_t bb_r3 = 0;
        // 0x2fa5a8: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa5ac: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x2fa5b0: 0x34630046  ori         $v1, $v1, 0x46
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)70));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fa5b4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2fa5b4u;
    {
        const bool branch_taken_0x2fa5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA5B4u;
        // 0x2fa5b8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2fa5b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa5b4) {
            ctx->pc = 0x2FA5F4u;
            goto label_2fa5f4;
        }
    }
    ctx->pc = 0x2FA5BCu;
label_2fa5bc:
    {
        uint64_t bb_r3 = 0;
        // 0x2fa5bc: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa5c0: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x2fa5c4: 0x346300a4  ori         $v1, $v1, 0xA4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)164));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fa5c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2fa5c8u;
    {
        const bool branch_taken_0x2fa5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA5C8u;
        // 0x2fa5cc: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2fa5ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa5c8) {
            ctx->pc = 0x2FA5F4u;
            goto label_2fa5f4;
        }
    }
    ctx->pc = 0x2FA5D0u;
label_2fa5d0:
    {
        uint64_t bb_r3 = 0;
        // 0x2fa5d0: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa5d4: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x2fa5d8: 0x34630042  ori         $v1, $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)66));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fa5dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2fa5dcu;
    {
        const bool branch_taken_0x2fa5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA5DCu;
        // 0x2fa5e0: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2fa5e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa5dc) {
            ctx->pc = 0x2FA5F4u;
            goto label_2fa5f4;
        }
    }
    ctx->pc = 0x2FA5E4u;
label_2fa5e4:
    {
        uint64_t bb_r3 = 0;
        // 0x2fa5e4: 0x8cc20000  lw          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x2FA5E4u));
        // 0x2fa5e8: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa5ec: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x2fa5f0: 0x34630006  ori         $v1, $v1, 0x6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)6));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2fa5f4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2fa5f4: 0xfc430000  sd          $v1, 0x0($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U64(ctx, 3), ctx->pc = 0x2FA5F4u);
        // 0x2fa5f8: 0x24420008  addiu       $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x2fa5fc: 0xacc20000  sw          $v0, 0x0($a2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2FA5FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2fa600:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2fa600: 0x8cc20000  lw          $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x2FA600u)))));
        // 0x2fa604: 0x24030042  addiu       $v1, $zero, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 66)))));
        // 0x2fa608: 0xfc430000  sd          $v1, 0x0($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2FA608u);
        // 0x2fa60c: 0x24420008  addiu       $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 8)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fa610: 0x3e00008  jr          $ra
    ctx->pc = 0x2fa610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FA614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA610u;
        // 0x2fa614: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2), 0x2fa614u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FA618u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2fa618: 0x27bd00a0  addiu       $sp, $sp, 0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 160)))));
        // 0x2fa61c: 0x0  nop
        // NOP
        ctx->pc = 0x2fa620u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}
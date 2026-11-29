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

// Function: func_00246698
// Address: 0x246698 - 0x246d18
void func_00246698_0x246698(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00246698_0x246698");
#endif

    if (__builtin_expect(ctx->pc != 0x246698u, 0)) {
        switch (ctx->pc) {
            case 0x2467acu: goto label_2467ac;
            case 0x2467ecu: goto label_2467ec;
            case 0x24692cu: goto label_24692c;
            case 0x24694cu: goto label_24694c;
            case 0x246958u: goto label_246958;
            case 0x246990u: goto label_246990;
            case 0x2469a0u: goto label_2469a0;
            case 0x2469acu: goto label_2469ac;
            case 0x2469e8u: goto label_2469e8;
            case 0x2469fcu: goto label_2469fc;
            case 0x246a0cu: goto label_246a0c;
            case 0x246adcu: goto label_246adc;
            case 0x246afcu: goto label_246afc;
            case 0x246b2cu: goto label_246b2c;
            case 0x246b48u: goto label_246b48;
            case 0x246b54u: goto label_246b54;
            case 0x246b7cu: goto label_246b7c;
            case 0x246ba4u: goto label_246ba4;
            case 0x246c64u: goto label_246c64;
            case 0x246c88u: goto label_246c88;
            case 0x246ca0u: goto label_246ca0;
            case 0x246cbcu: goto label_246cbc;
            case 0x246cc8u: goto label_246cc8;
            case 0x246cfcu: goto label_246cfc;
            default: break;
        }
    }

    ctx->pc = 0x246698u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x246698: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x24669c: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2466a0: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2466A0u);
        // 0x2466a4: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2466A4u);
        // 0x2466a8: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2466ac: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2466ACu);
        // 0x2466b0: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2466B0u);
        // 0x2466b4: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2466B4u); }
        // 0x2466b8: 0x920302f6  lbu         $v1, 0x2F6($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2466B8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2466bc: 0x106200b0  beq         $v1, $v0, . + 4 + (0xB0 << 2)
    {
        const bool branch_taken_0x2466bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2466c0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x2466bc) {
            ctx->pc = 0x246980u;
            goto label_246980;
        }
    }
    ctx->pc = 0x2466C4u;
    // 0x2466c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2466c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2466c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2466c4) {
            ctx->pc = 0x2466DCu;
            goto label_2466dc;
        }
    }
    ctx->pc = 0x2466CCu;
    // 0x2466cc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2466cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2466d0: 0x3c120058  lui         $s2, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x2466cc) {
            ctx->pc = 0x2466F4u;
            goto label_2466f4;
        }
    }
    // 0x2466d4: 0x1000016e  b           . + 4 + (0x16E << 2)
    ctx->pc = 0x2466d4u;
    {
        const bool branch_taken_0x2466d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2466D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2466D4u;
        // 0x2466d8: 0x8e0500f0  lw          $a1, 0xF0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2466d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2466d4) {
            ctx->pc = 0x246C90u;
            goto label_246c90;
        }
    }
    ctx->pc = 0x2466DCu;
label_2466dc:
    // 0x2466dc: 0x106200df  beq         $v1, $v0, . + 4 + (0xDF << 2)
    {
        const bool branch_taken_0x2466dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2466e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x2466dc) {
            ctx->pc = 0x246A5Cu;
            goto label_246a5c;
        }
    }
    ctx->pc = 0x2466E4u;
    // 0x2466e4: 0x1062010a  beq         $v1, $v0, . + 4 + (0x10A << 2)
    {
        const bool branch_taken_0x2466e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2466e8: 0x3c120058  lui         $s2, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x2466e4) {
            ctx->pc = 0x246B10u;
            goto label_246b10;
        }
    }
    // 0x2466ec: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x2466ecu;
    {
        const bool branch_taken_0x2466ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2466F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2466ECu;
        // 0x2466f0: 0x8e0500f0  lw          $a1, 0xF0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2466f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2466ec) {
            ctx->pc = 0x246C90u;
            goto label_246c90;
        }
    }
    ctx->pc = 0x2466F4u;
label_2466f4:
    {
        uint64_t bb_r3 = 0;
        // 0x2466f4: 0x8e030564  lw          $v1, 0x564($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1380), ctx->pc = 0x2466F4u)))));
        // 0x2466f8: 0x2463fdfb  addiu       $v1, $v1, -0x205
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294966779)))));
        // 0x2466fc: 0x2c620075  sltiu       $v0, $v1, 0x75
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)117) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x246700: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x246700u;
    {
        const bool branch_taken_0x246700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x246704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246700u;
        // 0x246704: 0xa2001864  sb          $zero, 0x1864($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x246704u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x246700) {
            ctx->pc = 0x246724u;
            goto label_246724;
        }
    }
    ctx->pc = 0x246708u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x246708: 0x3c020044  lui         $v0, 0x44
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)68 << 16)))));
        // 0x24670c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x246710: 0x2442d530  addiu       $v0, $v0, -0x2AD0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294956336)))));
        // 0x246714: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x246718: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x246718u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x24671c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x246724u: goto label_246724;
            case 0x246734u: goto label_246734;
            case 0x246744u: goto label_246744;
            case 0x246754u: goto label_246754;
            case 0x246764u: goto label_246764;
            case 0x246774u: goto label_246774;
            case 0x246784u: goto label_246784;
            case 0x2467B4u: goto label_2467b4;
            case 0x2467C4u: goto label_2467c4;
            case 0x2467D4u: goto label_2467d4;
            case 0x2467E4u: goto label_2467e4;
            case 0x246810u: goto label_246810;
            case 0x246820u: goto label_246820;
            case 0x246830u: goto label_246830;
            case 0x246840u: goto label_246840;
            case 0x246850u: goto label_246850;
            case 0x246860u: goto label_246860;
            case 0x246870u: goto label_246870;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24671Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x246724u;
label_246724:
    {
        uint64_t bb_r2 = 0;
        // 0x246724: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x246724u)))));
        // 0x246728: 0x8c43043c  lw          $v1, 0x43C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1084), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246728u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x24672c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x24672cu;
    {
        const bool branch_taken_0x24672c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24672Cu;
        // 0x246730: 0x8c440440  lw          $a0, 0x440($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1088), 0x246730u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24672c) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x246734u;
label_246734:
    {
        uint64_t bb_r2 = 0;
        // 0x246734: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x246734u)))));
        // 0x246738: 0x8c431458  lw          $v1, 0x1458($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5208), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246738u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x24673c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x24673cu;
    {
        const bool branch_taken_0x24673c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24673Cu;
        // 0x246740: 0x8c44145c  lw          $a0, 0x145C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5212), 0x246740u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24673c) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x246744u;
label_246744:
    {
        uint64_t bb_r2 = 0;
        // 0x246744: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x246744u)))));
        // 0x246748: 0x8c430bf8  lw          $v1, 0xBF8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3064), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246748u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x24674c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x24674cu;
    {
        const bool branch_taken_0x24674c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24674Cu;
        // 0x246750: 0x8c440bfc  lw          $a0, 0xBFC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3068), 0x246750u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24674c) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x246754u;
label_246754:
    {
        uint64_t bb_r2 = 0;
        // 0x246754: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x246754u)))));
        // 0x246758: 0x8c430b84  lw          $v1, 0xB84($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2948), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246758u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x24675c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x24675cu;
    {
        const bool branch_taken_0x24675c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24675Cu;
        // 0x246760: 0x8c440b88  lw          $a0, 0xB88($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2952), 0x246760u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24675c) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x246764u;
label_246764:
    {
        uint64_t bb_r2 = 0;
        // 0x246764: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x246764u)))));
        // 0x246768: 0x8c433038  lw          $v1, 0x3038($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12344), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246768u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x24676c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x24676cu;
    {
        const bool branch_taken_0x24676c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24676Cu;
        // 0x246770: 0x8c44303c  lw          $a0, 0x303C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12348), 0x246770u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24676c) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x246774u;
label_246774:
    {
        uint64_t bb_r2 = 0;
        // 0x246774: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x246774u)))));
        // 0x246778: 0x8c43326c  lw          $v1, 0x326C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12908), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246778u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x24677c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x24677cu;
    {
        const bool branch_taken_0x24677c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24677Cu;
        // 0x246780: 0x8c443270  lw          $a0, 0x3270($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12912), 0x246780u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24677c) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x246784u;
label_246784:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x246784: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x246784u)))));
        // 0x246788: 0x8e070744  lw          $a3, 0x744($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1860), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246788u));
        // 0x24678c: 0x8c433724  lw          $v1, 0x3724($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14116), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x24678Cu)))));
        // 0x246790: 0x8c443728  lw          $a0, 0x3728($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14120), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x246790u));
        // 0x246794: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x246798: 0x10e0003a  beqz        $a3, . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x246798 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x24679c: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x246798) {
            ctx->pc = 0x246884u;
            goto label_246884;
        }
    }
    // 0x2467a0: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2467a4: 0xc09fa94  jal         func_27EA50
    SET_GPR_U32(ctx, 31, 0x2467ACu);
    // 0x2467a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardAnimParamPairByIndex_27EA50_0x27ea50, 0x27ea50u, 0x2467acu)) {
        return;
    }
label_2467ac:
    // 0x2467ac: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2467acu;
    {
        const bool branch_taken_0x2467ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2467B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467ACu;
        // 0x2467b0: 0x96020640  lhu         $v0, 0x640($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1600), 0x2467b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2467ac) {
            ctx->pc = 0x246888u;
            goto label_246888;
        }
    }
    ctx->pc = 0x2467B4u;
label_2467b4:
    {
        uint64_t bb_r2 = 0;
        // 0x2467b4: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2467B4u)))));
        // 0x2467b8: 0x8c430b84  lw          $v1, 0xB84($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2948), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2467B8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2467bc: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2467bcu;
    {
        const bool branch_taken_0x2467bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2467C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467BCu;
        // 0x2467c0: 0x8c440b88  lw          $a0, 0xB88($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2952), 0x2467c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2467bc) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x2467C4u;
label_2467c4:
    {
        uint64_t bb_r2 = 0;
        // 0x2467c4: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2467C4u)))));
        // 0x2467c8: 0x8c4317f8  lw          $v1, 0x17F8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6136), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2467C8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2467cc: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2467ccu;
    {
        const bool branch_taken_0x2467cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2467D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467CCu;
        // 0x2467d0: 0x8c4417fc  lw          $a0, 0x17FC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6140), 0x2467d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2467cc) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x2467D4u;
label_2467d4:
    {
        uint64_t bb_r2 = 0;
        // 0x2467d4: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2467D4u)))));
        // 0x2467d8: 0x8c4318dc  lw          $v1, 0x18DC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6364), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2467D8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2467dc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2467dcu;
    {
        const bool branch_taken_0x2467dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2467E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467DCu;
        // 0x2467e0: 0x8c4418e0  lw          $a0, 0x18E0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6368), 0x2467e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2467dc) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
label_2467e4:
    // 0x2467e4: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x2467ECu);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x2467ecu)) {
        return;
    }
label_2467ec:
    // 0x2467ec: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2467f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2467f0u;
    {
        const bool branch_taken_0x2467f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2467F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467F0u;
        // 0x2467f4: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x2467f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2467f0) {
            ctx->pc = 0x246804u;
            goto label_246804;
        }
    }
    // 0x2467f8: 0x8c433b1c  lw          $v1, 0x3B1C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15132), 0x2467f8u));
    // 0x2467fc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2467fcu;
    {
        const bool branch_taken_0x2467fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467FCu;
        // 0x246800: 0x8c443b20  lw          $a0, 0x3B20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15136), 0x246800u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2467fc) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
label_246804:
    // 0x246804: 0x8c433b24  lw          $v1, 0x3B24($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15140), 0x246804u));
    // 0x246808: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x246808u;
    {
        const bool branch_taken_0x246808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246808u;
        // 0x24680c: 0x8c443b28  lw          $a0, 0x3B28($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15144), 0x24680cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246808) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x246810u;
label_246810:
    {
        uint64_t bb_r2 = 0;
        // 0x246810: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x246810u)))));
        // 0x246814: 0x8c431890  lw          $v1, 0x1890($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246814u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x246818: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x246818u;
    {
        const bool branch_taken_0x246818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246818u;
        // 0x24681c: 0x8c441894  lw          $a0, 0x1894($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6292), 0x24681cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246818) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x246820u;
label_246820:
    {
        uint64_t bb_r2 = 0;
        // 0x246820: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x246820u)))));
        // 0x246824: 0x8c431ea0  lw          $v1, 0x1EA0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 7840), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246824u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x246828: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x246828u;
    {
        const bool branch_taken_0x246828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246828u;
        // 0x24682c: 0x8c441ea4  lw          $a0, 0x1EA4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7844), 0x24682cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246828) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x246830u;
label_246830:
    {
        uint64_t bb_r2 = 0;
        // 0x246830: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x246830u)))));
        // 0x246834: 0x8c433418  lw          $v1, 0x3418($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13336), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246834u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x246838: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x246838u;
    {
        const bool branch_taken_0x246838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246838u;
        // 0x24683c: 0x8c44341c  lw          $a0, 0x341C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13340), 0x24683cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246838) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x246840u;
label_246840:
    {
        uint64_t bb_r2 = 0;
        // 0x246840: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x246840u)))));
        // 0x246844: 0x8c430f94  lw          $v1, 0xF94($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3988), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246844u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x246848: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x246848u;
    {
        const bool branch_taken_0x246848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24684Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246848u;
        // 0x24684c: 0x8c440f98  lw          $a0, 0xF98($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3992), 0x24684cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246848) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x246850u;
label_246850:
    {
        uint64_t bb_r2 = 0;
        // 0x246850: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x246850u)))));
        // 0x246854: 0x8c431bc0  lw          $v1, 0x1BC0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 7104), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246854u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x246858: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x246858u;
    {
        const bool branch_taken_0x246858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246858u;
        // 0x24685c: 0x8c441bc4  lw          $a0, 0x1BC4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7108), 0x24685cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246858) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x246860u;
label_246860:
    {
        uint64_t bb_r2 = 0;
        // 0x246860: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x246860u)))));
        // 0x246864: 0x8c432d38  lw          $v1, 0x2D38($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 11576), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246864u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x246868: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x246868u;
    {
        const bool branch_taken_0x246868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246868u;
        // 0x24686c: 0x8c442d3c  lw          $a0, 0x2D3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11580), 0x24686cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246868) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x246870u;
label_246870:
    {
        uint64_t bb_r2 = 0;
        // 0x246870: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x246870u)))));
        // 0x246874: 0x8c4303f4  lw          $v1, 0x3F4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1012), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246874u));
        // 0x246878: 0x8c4403f8  lw          $a0, 0x3F8($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1016), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246878u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_24687c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x24687c: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x246880: 0x828821  addu        $s1, $a0, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
    }
label_246884:
    // 0x246884: 0x96020640  lhu         $v0, 0x640($s0)
    ctx->pc = 0x246884u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1600), 0x246884u));
label_246888:
    {
        uint64_t bb_r4 = 0;
        // 0x246888: 0x30440007  andi        $a0, $v0, 0x7
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7));
        // 0x24688c: 0x2c830008  sltiu       $v1, $a0, 0x8
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x246890: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x246890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x246894: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x246890) {
            ctx->pc = 0x2468B0u;
            goto label_2468b0;
        }
    }
    ctx->pc = 0x246898u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x246898: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x24689c: 0x2442d710  addiu       $v0, $v0, -0x28F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294956816)))));
        // 0x2468a0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2468a4: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2468A4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2468a8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2468B0u: goto label_2468b0;
            case 0x2468BCu: goto label_2468bc;
            case 0x2468CCu: goto label_2468cc;
            case 0x2468DCu: goto label_2468dc;
            case 0x2468ECu: goto label_2468ec;
            case 0x2468FCu: goto label_2468fc;
            case 0x24690Cu: goto label_24690c;
            case 0x24691Cu: goto label_24691c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2468A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_2468b0:
    // 0x2468b0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2468b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2468b4: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x2468b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2468b4) {
            ctx->pc = 0x246924u;
            goto label_246924;
        }
    }
    ctx->pc = 0x2468BCu;
label_2468bc:
    {
        uint64_t bb_r1 = 0;
        // 0x2468bc: 0x3c0141f0  lui         $at, 0x41F0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16880 << 16)))));
        // 0x2468c0: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2468c4: 0x10000017  b           . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x2468c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2468c4) {
            ctx->pc = 0x246924u;
            goto label_246924;
        }
    }
    ctx->pc = 0x2468CCu;
label_2468cc:
    {
        uint64_t bb_r1 = 0;
        // 0x2468cc: 0x3c014170  lui         $at, 0x4170
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16752 << 16)))));
        // 0x2468d0: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2468d4: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x2468d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2468d4) {
            ctx->pc = 0x246924u;
            goto label_246924;
        }
    }
    ctx->pc = 0x2468DCu;
label_2468dc:
    {
        uint64_t bb_r1 = 0;
        // 0x2468dc: 0x3c014234  lui         $at, 0x4234
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16948 << 16)))));
        // 0x2468e0: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2468e4: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2468e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2468e4) {
            ctx->pc = 0x246924u;
            goto label_246924;
        }
    }
    ctx->pc = 0x2468ECu;
label_2468ec:
    {
        uint64_t bb_r1 = 0;
        // 0x2468ec: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x2468f0: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2468f4: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2468f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2468f4) {
            ctx->pc = 0x246924u;
            goto label_246924;
        }
    }
    ctx->pc = 0x2468FCu;
label_2468fc:
    {
        uint64_t bb_r1 = 0;
        // 0x2468fc: 0x3c014220  lui         $at, 0x4220
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16928 << 16)))));
        // 0x246900: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x246904: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x246904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x246904) {
            ctx->pc = 0x246924u;
            goto label_246924;
        }
    }
    ctx->pc = 0x24690Cu;
label_24690c:
    {
        uint64_t bb_r1 = 0;
        // 0x24690c: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x246910: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x246914: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x246914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x246914) {
            ctx->pc = 0x246924u;
            goto label_246924;
        }
    }
    ctx->pc = 0x24691Cu;
label_24691c:
    {
        uint64_t bb_r1 = 0;
        // 0x24691c: 0x3c0141c8  lui         $at, 0x41C8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16840 << 16)))));
        // 0x246920: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_246924:
    // 0x246924: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x24692Cu);
    // 0x246928: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x24692cu)) {
        return;
    }
label_24692c:
    // 0x24692c: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x246930: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246934: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246938: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x24693c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246940: 0x2407000a  addiu       $a3, $zero, 0xA
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x246944: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x24694Cu);
    // 0x246948: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x24694cu)) {
        return;
    }
label_24694c:
    // 0x24694c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246950: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x246958u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246950u;
    // 0x246954: 0xae0205f0  sw          $v0, 0x5F0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 2), 0x246954u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x246958u)) {
        return;
    }
    ctx->pc = 0x246958u;
label_246958:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x246958: 0x3c014396  lui         $at, 0x4396
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17302 << 16)))));
        // 0x24695c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x246960: 0x3c014316  lui         $at, 0x4316
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17174 << 16)))));
        // 0x246964: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x246968: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x24696c: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x24696Cu))));
        // 0x246970: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x246974: 0x46020000  add.s       $f0, $f0, $f2
        bb_f0 = FPU_ADD_S(bb_f0, bb_f2);
        // 0x246978: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x246978u);
        // 0x24697c: 0xe6000600  swc1        $f0, 0x600($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1536), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x24697Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_246980:
    {
        uint64_t bb_r1 = 0;
        // 0x246980: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x246984: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x246988: 0xc055f06  jal         func_157C18
        SET_GPR_U32(ctx, 31, 0x246990u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x24698c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x246988u, 0x246990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_246990:
    // 0x246990: 0x3c120058  lui         $s2, 0x58
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)88 << 16));
    // 0x246994: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246998: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x2469A0u);
    // 0x24699c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x246998u, 0x2469A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2469a0:
    // 0x2469a0: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2469a4: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x2469ACu);
    // 0x2469a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x2469A4u, 0x2469ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2469ACu;
label_2469ac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2469ac: 0x8e0216d0  lw          $v0, 0x16D0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5840), ctx->pc = 0x2469ACu)))));
        // 0x2469b0: 0x3c032000  lui         $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x2469b4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2469b8: 0x504000b5  beql        $v0, $zero, . + 4 + (0xB5 << 2)
    ctx->pc = 0x2469b8u;
    {
        const bool branch_taken_0x2469b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2469b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2469B8u;
            // 0x2469bc: 0x8e0500f0  lw          $a1, 0xF0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2469bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246C90u;
            goto label_246c90;
        }
    }
    ctx->pc = 0x2469C0u;
    {
        uint64_t bb_r2 = 0;
        // 0x2469c0: 0x960203ac  lhu         $v0, 0x3AC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 940), ctx->pc = 0x2469C0u))));
        // 0x2469c4: 0x30420003  andi        $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2469c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2469c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2469cc: 0x3c020058  lui         $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x2469c8) {
            ctx->pc = 0x2469ECu;
            goto label_2469ec;
        }
    }
    // 0x2469d0: 0x8e0205f0  lw          $v0, 0x5F0($s0)
    ctx->pc = 0x2469d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1520), 0x2469d0u));
    // 0x2469d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2469d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2469d8: 0x3c020058  lui         $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x2469d4) {
            ctx->pc = 0x2469ECu;
            goto label_2469ec;
        }
    }
    // 0x2469dc: 0xae0005f0  sw          $zero, 0x5F0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 0), 0x2469dcu);
    // 0x2469e0: 0xc09d138  jal         func_2744E0
    SET_GPR_U32(ctx, 31, 0x2469E8u);
    // 0x2469e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002744E0_0x2744e0, 0x2744e0u, 0x2469e8u)) {
        return;
    }
label_2469e8:
    // 0x2469e8: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2469e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_2469ec:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2469ec: 0x245164f0  addiu       $s1, $v0, 0x64F0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 25840));
        // 0x2469f0: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2469f4: 0xc0a529a  jal         func_294A68
        SET_GPR_U32(ctx, 31, 0x2469FCu);
    }
    // 0x2469f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00294A68_0x294a68, 0x294a68u, 0x2469fcu)) {
        return;
    }
label_2469fc:
    // 0x2469fc: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2469fcu;
    {
        const bool branch_taken_0x2469fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2469fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2469FCu;
            // 0x246a00: 0xc6000600  lwc1        $f0, 0x600($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 1536), 0x246a00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x246A2Cu;
            goto label_246a2c;
        }
    }
    // 0x246a04: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x246A0Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x246a0cu)) {
        return;
    }
    ctx->pc = 0x246A0Cu;
label_246a0c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x246a0c: 0x3c014396  lui         $at, 0x4396
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17302 << 16)))));
        // 0x246a10: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x246a14: 0x3c014316  lui         $at, 0x4316
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17174 << 16)))));
        // 0x246a18: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x246a1c: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x246a20: 0x46020000  add.s       $f0, $f0, $f2
        bb_f0 = FPU_ADD_S(bb_f0, bb_f2);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x246a24: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x246a24u;
    {
        const bool branch_taken_0x246a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A24u;
        // 0x246a28: 0xe6000600  swc1        $f0, 0x600($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1536), bits, 0x246a28u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x246a24) {
            ctx->pc = 0x246C8Cu;
            goto label_246c8c;
        }
    }
    ctx->pc = 0x246A2Cu;
label_246a2c:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x246a2c: 0xc60105a8  lwc1        $f1, 0x5A8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1448), ctx->pc = 0x246A2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x246a30: 0x44801000  mtc1        $zero, $f2
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x246a34: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x246a38: 0x46020036  c.le.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x246a3c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x246a40: 0x45000092  bc1f        . + 4 + (0x92 << 2)
    ctx->pc = 0x246a40u;
    {
        const bool branch_taken_0x246a40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x246A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A40u;
        // 0x246a44: 0xe6000600  swc1        $f0, 0x600($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1536), bits, 0x246a44u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x246a40) {
            ctx->pc = 0x246C8Cu;
            goto label_246c8c;
        }
    }
    ctx->pc = 0x246A48u;
    {
        uint64_t bb_r2 = 0;
        // 0x246a48: 0x2402000a  addiu       $v0, $zero, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x246a4c: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x246a50: 0xa2220540  sb          $v0, 0x540($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 1344), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246A50u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x246a54: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x246a54u;
    {
        const bool branch_taken_0x246a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A54u;
        // 0x246a58: 0xa20302f6  sb          $v1, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 3), 0x246a58u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x246a54) {
            ctx->pc = 0x246C8Cu;
            goto label_246c8c;
        }
    }
    ctx->pc = 0x246A5Cu;
label_246a5c:
    {
        uint64_t bb_r3 = 0;
        // 0x246a5c: 0x8e030564  lw          $v1, 0x564($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1380), ctx->pc = 0x246A5Cu)))));
        // 0x246a60: 0x2862020f  slti        $v0, $v1, 0x20F
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)527) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x246a64: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x246a64u;
    {
        const bool branch_taken_0x246a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x246A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A64u;
        // 0x246a68: 0xa2001864  sb          $zero, 0x1864($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x246a68u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x246a64) {
            ctx->pc = 0x246A88u;
            goto label_246a88;
        }
    }
    // 0x246a6c: 0x2862020d  slti        $v0, $v1, 0x20D
    ctx->pc = 0x246a6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)525) ? 1 : 0);
    // 0x246a70: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x246a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x246a74: 0x2402020a  addiu       $v0, $zero, 0x20A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 522));
        if (branch_taken_0x246a70) {
            ctx->pc = 0x246AC0u;
            goto label_246ac0;
        }
    }
    // 0x246a78: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x246a78u;
    {
        const bool branch_taken_0x246a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x246A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A78u;
        // 0x246a7c: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x246a7cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246a78) {
            ctx->pc = 0x246AC4u;
            goto label_246ac4;
        }
    }
    // 0x246a80: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x246a80u;
    {
        const bool branch_taken_0x246a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A80u;
        // 0x246a84: 0x8c430504  lw          $v1, 0x504($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1284), 0x246a84u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246a80) {
            ctx->pc = 0x246AB8u;
            goto label_246ab8;
        }
    }
label_246a88:
    // 0x246a88: 0x24020218  addiu       $v0, $zero, 0x218
    ctx->pc = 0x246a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
    // 0x246a8c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x246a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x246a90: 0x28620218  slti        $v0, $v1, 0x218 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)536) ? 1 : 0);
        if (branch_taken_0x246a8c) {
            ctx->pc = 0x246AC0u;
            goto label_246ac0;
        }
    }
    // 0x246a94: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x246a94u;
    {
        const bool branch_taken_0x246a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246a94) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246A94u;
            // 0x246a98: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x246a98u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246AB4u;
            goto label_246ab4;
        }
    }
    // 0x246a9c: 0x28620248  slti        $v0, $v1, 0x248
    ctx->pc = 0x246a9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)584) ? 1 : 0);
    // 0x246aa0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x246aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x246aa4: 0x28620245  slti        $v0, $v1, 0x245 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)581) ? 1 : 0);
        if (branch_taken_0x246aa0) {
            ctx->pc = 0x246AB0u;
            goto label_246ab0;
        }
    }
    // 0x246aa8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x246aa8u;
    {
        const bool branch_taken_0x246aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246aa8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246AA8u;
            // 0x246aac: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x246aacu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246AC4u;
            goto label_246ac4;
        }
    }
label_246ab0:
    // 0x246ab0: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x246ab0u));
label_246ab4:
    // 0x246ab4: 0x8c430504  lw          $v1, 0x504($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1284), 0x246ab4u));
label_246ab8:
    // 0x246ab8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x246ab8u;
    {
        const bool branch_taken_0x246ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246AB8u;
        // 0x246abc: 0x8c440508  lw          $a0, 0x508($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1288), 0x246abcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246ab8) {
            ctx->pc = 0x246ACCu;
            goto label_246acc;
        }
    }
label_246ac0:
    // 0x246ac0: 0x8e020304  lw          $v0, 0x304($s0)
    ctx->pc = 0x246ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x246ac0u));
label_246ac4:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x246ac4: 0x8c430c54  lw          $v1, 0xC54($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3156), ctx->pc = 0x246AC4u));
        // 0x246ac8: 0x8c440c58  lw          $a0, 0xC58($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3160), ctx->pc = 0x246AC8u));
    }
label_246acc:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x246acc: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x246ad0: 0x828821  addu        $s1, $a0, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
        // 0x246ad4: 0xc09d91a  jal         func_276468
        SET_GPR_U32(ctx, 31, 0x246ADCu);
    }
    // 0x246ad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x246adcu)) {
        return;
    }
label_246adc:
    // 0x246adc: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x246ae0: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x246ae4: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ae8: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246aec: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246af0: 0x2407000a  addiu       $a3, $zero, 0xA
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x246af4: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x246AFCu);
    // 0x246af8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x246afcu)) {
        return;
    }
    ctx->pc = 0x246AFCu;
label_246afc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x246afc: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x246AFCu))));
        // 0x246b00: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x246b04: 0xae0305f0  sw          $v1, 0x5F0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1520), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x246B04u);
        // 0x246b08: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x246b0c: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x246B0Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_246b10:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x246b10: 0x3c050058  lui         $a1, 0x58
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x246b14: 0x2403000a  addiu       $v1, $zero, 0xA
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x246b18: 0x24a264f0  addiu       $v0, $a1, 0x64F0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 25840));
        // 0x246b1c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x246b20: 0xa0430540  sb          $v1, 0x540($v0)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)static_cast<uint32_t>(bb_r3)); ps2TraceGuestWrite(rdram, 0x586A30u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x586A30u, _value); } while (0);
        // 0x246b24: 0xc055f06  jal         func_157C18
        SET_GPR_U32(ctx, 31, 0x246B2Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x246b28: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x246B24u, 0x246B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_246b2c:
    // 0x246b2c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x246b2cu;
    {
        const bool branch_taken_0x246b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246b2c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246B2Cu;
            // 0x246b30: 0xa20002f6  sb          $zero, 0x2F6($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x246b30u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x246B34u;
            goto label_246b34;
        }
    }
    ctx->pc = 0x246B34u;
label_246b34:
    {
        uint64_t bb_r1 = 0;
        // 0x246b34: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x246b38: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x246b3c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x246b40: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x246B48u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x246b44: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x246B40u, 0x246B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_246b48:
    // 0x246b48: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x246b4c: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x246B54u);
    // 0x246b50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x246B4Cu, 0x246B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246B54u;
label_246b54:
    {
        uint64_t bb_r2 = 0;
        // 0x246b54: 0x960203ac  lhu         $v0, 0x3AC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 940), ctx->pc = 0x246B54u))));
        // 0x246b58: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x246b5c: 0x50400042  beql        $v0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x246b5cu;
    {
        const bool branch_taken_0x246b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246b5c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246B5Cu;
            // 0x246b60: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x246b60u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246C68u;
            goto label_246c68;
        }
    }
    // 0x246b64: 0x8e020738  lw          $v0, 0x738($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1848), 0x246b64u));
    // 0x246b68: 0x5440003f  bnel        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x246b68u;
    {
        const bool branch_taken_0x246b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246b68) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246B68u;
            // 0x246b6c: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x246b6cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246C68u;
            goto label_246c68;
        }
    }
    // 0x246b70: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x246b74: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x246B7Cu);
    // 0x246b78: 0x240403b1  addiu       $a0, $zero, 0x3B1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 945));
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x246b7cu)) {
        return;
    }
label_246b7c:
    // 0x246b7c: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246b80: 0x10a00038  beqz        $a1, . + 4 + (0x38 << 2)
    ctx->pc = 0x246b80u;
    {
        const bool branch_taken_0x246b80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x246B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B80u;
        // 0x246b84: 0xae050738  sw          $a1, 0x738($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1848), GPR_U32(ctx, 5), 0x246b84u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x246b80) {
            ctx->pc = 0x246C64u;
            goto label_246c64;
        }
    }
    ctx->pc = 0x246B88u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x246b88: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x246B88u);
        // 0x246b8c: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x246B8Cu);
        // 0x246b90: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x246B90u)))));
        // 0x246b94: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x246B94u));
        // 0x246b98: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x246B98u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x246b9c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x246BA4u);
        // 0x246ba0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x246B9Cu, 0x246BA4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246BA4u;
label_246ba4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x246ba4: 0x8e020738  lw          $v0, 0x738($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1848), ctx->pc = 0x246BA4u)))));
        // 0x246ba8: 0x8e0300f0  lw          $v1, 0xF0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246BA8u));
        // 0x246bac: 0x8c4200f0  lw          $v0, 0xF0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x246BACu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x246bb0: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x246bb0u;
    {
        const bool branch_taken_0x246bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x246bb0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246BB0u;
            // 0x246bb4: 0x8e040738  lw          $a0, 0x738($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1848), 0x246bb4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246BD4u;
            goto label_246bd4;
        }
    }
    ctx->pc = 0x246BB8u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x246bb8: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x246BB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x246bbc: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x246BBCu); }
        // 0x246bc0: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->pc = 0x246BC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x246bc4: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x246BC4u); }
        // 0x246bc8: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x246BC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x246bcc: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x246BCCu); }
        // 0x246bd0: 0x8e040738  lw          $a0, 0x738($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1848), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x246BD0u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_246bd4:
    // 0x246bd4: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x246bd4u));
    // 0x246bd8: 0x24830490  addiu       $v1, $a0, 0x490
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1168));
    // 0x246bdc: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x246bdcu;
    {
        const bool branch_taken_0x246bdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x246bdc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246BDCu;
            // 0x246be0: 0x8e020738  lw          $v0, 0x738($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1848), 0x246be0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246C00u;
            goto label_246c00;
        }
    }
    ctx->pc = 0x246BE4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x246be4: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x246BE4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x246be8: 0xe4800490  swc1        $f0, 0x490($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 1168), bits, ctx->f[0] = bb_f0; ctx->pc = 0x246BE8u); }
        // 0x246bec: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x246BECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x246bf0: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x246BF0u); }
        // 0x246bf4: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x246BF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x246bf8: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x246BF8u); }
        // 0x246bfc: 0x8e020738  lw          $v0, 0x738($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1848), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x246BFCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_246c00:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x246c00: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x246c04: 0x3c01be99  lui         $at, 0xBE99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48793 << 16)))));
        // 0x246c08: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x246c0c: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x246c10: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x246c14: 0xac400100  sw          $zero, 0x100($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 256), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[2] = bb_f2; ctx->pc = 0x246C14u);
        // 0x246c18: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x246c1c: 0x24420100  addiu       $v0, $v0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 256)))));
        // 0x246c20: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x246c24: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x246c28: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x246c2c: 0xac400008  sw          $zero, 0x8($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x246C2Cu);
        // 0x246c30: 0x27a80010  addiu       $t0, $sp, 0x10
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x246c34: 0xac400004  sw          $zero, 0x4($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x246C34u);
        // 0x246c38: 0x3c013fa6  lui         $at, 0x3FA6
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16294 << 16)))));
        // 0x246c3c: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x246c40: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x246c44: 0x8e040738  lw          $a0, 0x738($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1848), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x246C44u));
        // 0x246c48: 0xe7a20004  swc1        $f2, 0x4($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x246C48u); }
        // 0x246c4c: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x246C4Cu); }
        // 0x246c50: 0xe7a10010  swc1        $f1, 0x10($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x246C50u); }
        // 0x246c54: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x246C54u);
        // 0x246c58: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x246C58u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x246c5c: 0xc073c58  jal         func_1CF160
    SET_GPR_U32(ctx, 31, 0x246C64u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246C5Cu;
    // 0x246c60: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0), 0x246c60u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cOmWeapon_setParent_0x1cf160, 0x1cf160u, 0x246c64u)) {
        return;
    }
label_246c64:
    // 0x246c64: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x246c64u));
label_246c68:
    // 0x246c68: 0x30420002  andi        $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x246c6c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x246c6cu;
    {
        const bool branch_taken_0x246c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246c6c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246C6Cu;
            // 0x246c70: 0x8e0500f0  lw          $a1, 0xF0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x246c70u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246C90u;
            goto label_246c90;
        }
    }
    // 0x246c74: 0x8e040738  lw          $a0, 0x738($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1848), 0x246c74u));
    // 0x246c78: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x246c78u;
    {
        const bool branch_taken_0x246c78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x246c78) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246C78u;
            // 0x246c7c: 0x8e0500f0  lw          $a1, 0xF0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x246c7cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246C90u;
            goto label_246c90;
        }
    }
    // 0x246c80: 0xc0740d0  jal         func_1D0340
    SET_GPR_U32(ctx, 31, 0x246C88u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D0340_0x1d0340, 0x1d0340u, 0x246c88u)) {
        return;
    }
label_246c88:
    // 0x246c88: 0xae000738  sw          $zero, 0x738($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1848), GPR_U32(ctx, 0), 0x246c88u);
label_246c8c:
    // 0x246c8c: 0x8e0500f0  lw          $a1, 0xF0($s0)
    ctx->pc = 0x246c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x246c8cu));
label_246c90:
    {
        uint64_t bb_r1 = 0;
        // 0x246c90: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x246c94: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x246c98: 0xc0a4b72  jal         func_292DC8
        SET_GPR_U32(ctx, 31, 0x246CA0u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x246c9c: 0x264464f0  addiu       $a0, $s2, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_findEma2Near_0x292dc8, 0x292dc8u, 0x246ca0u)) {
        return;
    }
label_246ca0:
    // 0x246ca0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x246ca0u;
    {
        const bool branch_taken_0x246ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246ca0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246CA0u;
            // 0x246ca4: 0xc60116c0  lwc1        $f1, 0x16C0($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 5824), 0x246ca4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x246CD0u;
            goto label_246cd0;
        }
    }
    // 0x246ca8: 0x8e040738  lw          $a0, 0x738($s0)
    ctx->pc = 0x246ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1848), 0x246ca8u));
    // 0x246cac: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x246cac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x246cac) {
            ctx->pc = 0x246CC0u;
            goto label_246cc0;
        }
    }
    // 0x246cb4: 0xc074102  jal         func_1D0408
    SET_GPR_U32(ctx, 31, 0x246CBCu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D0408_0x1d0408, 0x1d0408u, 0x246cbcu)) {
        return;
    }
label_246cbc:
    // 0x246cbc: 0xae000738  sw          $zero, 0x738($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1848), GPR_U32(ctx, 0), 0x246cbcu);
label_246cc0:
    // 0x246cc0: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x246CC8u);
    // 0x246cc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x246cc8u)) {
        return;
    }
label_246cc8:
    // 0x246cc8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x246cc8u;
    {
        const bool branch_taken_0x246cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246CC8u;
        // 0x246ccc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x246cccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246cc8) {
            ctx->pc = 0x246D00u;
            goto label_246d00;
        }
    }
    ctx->pc = 0x246CD0u;
label_246cd0:
    {
        float bb_f0 = 0.0f;
        // 0x246cd0: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x246cd4: 0x0  nop
        // NOP
        // 0x246cd8: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x246cdc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x246ce0: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x246ce0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x246ce0) {
            ctx->pc = 0x246CF4u;
            goto label_246cf4;
        }
    }
    // 0x246ce8: 0x8e0216ec  lw          $v0, 0x16EC($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5868), 0x246ce8u));
    // 0x246cec: 0x58400004  blezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x246cecu;
    {
        const bool branch_taken_0x246cec = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x246cec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246CECu;
            // 0x246cf0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x246cf0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246D00u;
            goto label_246d00;
        }
    }
label_246cf4:
    // 0x246cf4: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x246CFCu);
    // 0x246cf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x246cfcu)) {
        return;
    }
label_246cfc:
    // 0x246cfc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x246cfcu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x246cfcu));
label_246d00:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x246d00: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x246D00u));
        // 0x246d04: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x246D04u));
        // 0x246d08: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x246D08u));
        // 0x246d0c: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x246D0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x246d10: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x246d14: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246D18u;
}
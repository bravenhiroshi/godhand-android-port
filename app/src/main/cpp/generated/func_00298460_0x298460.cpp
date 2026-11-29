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

// Function: func_00298460
// Address: 0x298460 - 0x2987b0
void func_00298460_0x298460(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00298460_0x298460");
#endif

    if (__builtin_expect(ctx->pc != 0x298460u, 0)) {
        switch (ctx->pc) {
            case 0x2984d0u: goto label_2984d0;
            case 0x2984e8u: goto label_2984e8;
            case 0x298500u: goto label_298500;
            case 0x29851cu: goto label_29851c;
            case 0x29852cu: goto label_29852c;
            case 0x29853cu: goto label_29853c;
            case 0x298550u: goto label_298550;
            case 0x298578u: goto label_298578;
            case 0x298590u: goto label_298590;
            case 0x2985acu: goto label_2985ac;
            case 0x2985bcu: goto label_2985bc;
            case 0x2985d0u: goto label_2985d0;
            case 0x2985fcu: goto label_2985fc;
            case 0x298614u: goto label_298614;
            case 0x29862cu: goto label_29862c;
            case 0x298648u: goto label_298648;
            case 0x298660u: goto label_298660;
            case 0x298678u: goto label_298678;
            case 0x298698u: goto label_298698;
            case 0x2986a8u: goto label_2986a8;
            case 0x2986b8u: goto label_2986b8;
            case 0x2986d4u: goto label_2986d4;
            case 0x2986e8u: goto label_2986e8;
            case 0x29870cu: goto label_29870c;
            case 0x298724u: goto label_298724;
            case 0x298740u: goto label_298740;
            case 0x298758u: goto label_298758;
            case 0x298778u: goto label_298778;
            case 0x298788u: goto label_298788;
            default: break;
        }
    }

    ctx->pc = 0x298460u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x298460: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x298464: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x298464u);
        // 0x298468: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x298468u);
        // 0x29846c: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298470: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x298470u);
        // 0x298474: 0xc0a02d  daddu       $s4, $a2, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298478: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x298478u);
        // 0x29847c: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29847Cu);
        // 0x298480: 0x7fb50010  sq          $s5, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x298480u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x298484: 0x126000c0  beqz        $s3, . + 4 + (0xC0 << 2)
    ctx->pc = 0x298484u;
    {
        const bool branch_taken_0x298484 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x298488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298484u;
        // 0x298488: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x298488u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x298484) {
            ctx->pc = 0x298788u;
            goto label_298788;
        }
    }
    ctx->pc = 0x29848Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x29848c: 0x966202fe  lhu         $v0, 0x2FE($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 766), ctx->pc = 0x29848Cu))));
        // 0x298490: 0x2444fa00  addiu       $a0, $v0, -0x600
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294965760)))));
        // 0x298494: 0x2c830028  sltiu       $v1, $a0, 0x28
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x298498: 0x106000bb  beqz        $v1, . + 4 + (0xBB << 2)
    {
        const bool branch_taken_0x298498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x29849c: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x298498) {
            ctx->pc = 0x298788u;
            goto label_298788;
        }
    }
    ctx->pc = 0x2984A0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2984a0: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2984a4: 0x2442aa50  addiu       $v0, $v0, -0x55B0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294945360)))));
        // 0x2984a8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2984ac: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2984ACu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2984b0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2984B8u: goto label_2984b8;
            case 0x298560u: goto label_298560;
            case 0x2985E0u: goto label_2985e0;
            case 0x2986C0u: goto label_2986c0;
            case 0x2986F0u: goto label_2986f0;
            case 0x298788u: goto label_298788;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2984B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2984B8u;
label_2984b8:
    {
        uint64_t bb_r2 = 0;
        // 0x2984b8: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2984bc: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2984c0: 0x2452aa10  addiu       $s2, $v0, -0x55F0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294945296));
        // 0x2984c4: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2984c8: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x2984D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2984cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x2984d0u)) {
        return;
    }
    ctx->pc = 0x2984D0u;
label_2984d0:
    {
        uint64_t bb_r3 = 0;
        // 0x2984d0: 0x3c030045  lui         $v1, 0x45
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2984d4: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2984d8: 0x2471aa18  addiu       $s1, $v1, -0x55E8
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294945304));
        // 0x2984dc: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2984e0: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x2984E8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2984e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x2984e8u)) {
        return;
    }
    ctx->pc = 0x2984E8u;
label_2984e8:
    {
        uint64_t bb_r3 = 0;
        // 0x2984e8: 0x3c030045  lui         $v1, 0x45
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2984ec: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2984f0: 0x2470aa20  addiu       $s0, $v1, -0x55E0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294945312));
        // 0x2984f4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2984f8: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x298500u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2984fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298500u)) {
        return;
    }
label_298500:
    // 0x298500: 0x2a83000b  slti        $v1, $s4, 0xB
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x298504: 0x546000a1  bnel        $v1, $zero, . + 4 + (0xA1 << 2)
    ctx->pc = 0x298504u;
    {
        const bool branch_taken_0x298504 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x298504) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298504u;
            // 0x298508: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x298508u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29878Cu;
            goto label_29878c;
        }
    }
    // 0x29850c: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298510: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298514: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x29851Cu);
    // 0x298518: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x29851cu)) {
        return;
    }
label_29851c:
    // 0x29851c: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298520: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298524: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x29852Cu);
    // 0x298528: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x29852cu)) {
        return;
    }
label_29852c:
    // 0x29852c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298530: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298534: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x29853Cu);
    // 0x298538: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x29853cu)) {
        return;
    }
    ctx->pc = 0x29853Cu;
label_29853c:
    {
        uint64_t bb_r5 = 0;
        // 0x29853c: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x298540: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298544: 0x24a5aa28  addiu       $a1, $a1, -0x55D8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294945320)))));
        // 0x298548: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x298550u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x29854c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298550u)) {
        return;
    }
label_298550:
    // 0x298550: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x298554: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x298554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298558: 0x10000055  b           . + 4 + (0x55 << 2)
    {
        const bool branch_taken_0x298558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x29855c: 0x24a5aa30  addiu       $a1, $a1, -0x55D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945328));
        if (branch_taken_0x298558) {
            ctx->pc = 0x2986B0u;
            goto label_2986b0;
        }
    }
    ctx->pc = 0x298560u;
label_298560:
    {
        uint64_t bb_r2 = 0;
        // 0x298560: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x298564: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298568: 0x2451aa10  addiu       $s1, $v0, -0x55F0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294945296));
        // 0x29856c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x298570: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x298578u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x298574: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298578u)) {
        return;
    }
    ctx->pc = 0x298578u;
label_298578:
    {
        uint64_t bb_r3 = 0;
        // 0x298578: 0x3c030045  lui         $v1, 0x45
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x29857c: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298580: 0x2470aa20  addiu       $s0, $v1, -0x55E0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294945312));
        // 0x298584: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298588: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x298590u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x29858c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298590u)) {
        return;
    }
label_298590:
    // 0x298590: 0x2a83000b  slti        $v1, $s4, 0xB
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x298594: 0x5460007d  bnel        $v1, $zero, . + 4 + (0x7D << 2)
    ctx->pc = 0x298594u;
    {
        const bool branch_taken_0x298594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x298594) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298594u;
            // 0x298598: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x298598u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29878Cu;
            goto label_29878c;
        }
    }
    // 0x29859c: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2985a0: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2985a4: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x2985ACu);
    // 0x2985a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x2985acu)) {
        return;
    }
label_2985ac:
    // 0x2985ac: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2985b0: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2985b4: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x2985BCu);
    // 0x2985b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x2985bcu)) {
        return;
    }
    ctx->pc = 0x2985BCu;
label_2985bc:
    {
        uint64_t bb_r5 = 0;
        // 0x2985bc: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2985c0: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2985c4: 0x24a5aa28  addiu       $a1, $a1, -0x55D8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294945320)))));
        // 0x2985c8: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x2985D0u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2985cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x2985d0u)) {
        return;
    }
label_2985d0:
    // 0x2985d0: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x2985d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2985d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2985d8: 0x10000035  b           . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x2985d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2985dc: 0x24a5aa30  addiu       $a1, $a1, -0x55D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945328));
        if (branch_taken_0x2985d8) {
            ctx->pc = 0x2986B0u;
            goto label_2986b0;
        }
    }
label_2985e0:
    // 0x2985e0: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x2985e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2985e4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x2985e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2985e8: 0x3c100045  lui         $s0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2985e4) {
            ctx->pc = 0x298634u;
            goto label_298634;
        }
    }
    // 0x2985ec: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2985f0: 0x2605aa28  addiu       $a1, $s0, -0x55D8
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945320));
    // 0x2985f4: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x2985FCu);
    // 0x2985f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x2985fcu)) {
        return;
    }
    ctx->pc = 0x2985FCu;
label_2985fc:
    {
        uint64_t bb_r17 = 0;
        // 0x2985fc: 0x3c110045  lui         $s1, 0x45
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x298600: 0x2625aa30  addiu       $a1, $s1, -0x55D0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294945328));
        // 0x298604: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298608: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x29860c: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x298614u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x298610: 0x3c120045  lui         $s2, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)69 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298614u)) {
        return;
    }
label_298614:
    // 0x298614: 0x220a82d  daddu       $s5, $s1, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298618: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29861c: 0x2645aa38  addiu       $a1, $s2, -0x55C8
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294945336));
    // 0x298620: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298624: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x29862Cu);
    // 0x298628: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x29862cu)) {
        return;
    }
    ctx->pc = 0x29862Cu;
label_29862c:
    // 0x29862c: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x29862c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x298630: 0x2a820008  slti        $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
        if (branch_taken_0x29862c) {
            ctx->pc = 0x298680u;
            goto label_298680;
        }
    }
    ctx->pc = 0x298634u;
label_298634:
    {
        uint64_t bb_r18 = 0;
        // 0x298634: 0x3c120045  lui         $s2, 0x45
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x298638: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29863c: 0x2645aa28  addiu       $a1, $s2, -0x55D8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4294945320));
        // 0x298640: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x298648u);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x298644: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298648u)) {
        return;
    }
    ctx->pc = 0x298648u;
label_298648:
    {
        uint64_t bb_r17 = 0;
        // 0x298648: 0x3c110045  lui         $s1, 0x45
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x29864c: 0x2625aa30  addiu       $a1, $s1, -0x55D0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294945328));
        // 0x298650: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298654: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298658: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x298660u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x29865c: 0x3c100045  lui         $s0, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)69 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298660u)) {
        return;
    }
label_298660:
    // 0x298660: 0x220a82d  daddu       $s5, $s1, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298664: 0x2605aa38  addiu       $a1, $s0, -0x55C8
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945336));
    // 0x298668: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29866c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298670: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x298678u);
    // 0x298674: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298678u)) {
        return;
    }
label_298678:
    // 0x298678: 0x240802d  daddu       $s0, $s2, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29867c: 0x2a820008  slti        $v0, $s4, 0x8
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
label_298680:
    // 0x298680: 0x54400042  bnel        $v0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x298680u;
    {
        const bool branch_taken_0x298680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x298680) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298680u;
            // 0x298684: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x298684u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29878Cu;
            goto label_29878c;
        }
    }
    // 0x298688: 0x2605aa28  addiu       $a1, $s0, -0x55D8
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945320));
    // 0x29868c: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298690: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x298698u);
    // 0x298694: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298698u)) {
        return;
    }
label_298698:
    // 0x298698: 0x26a5aa30  addiu       $a1, $s5, -0x55D0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294945328));
    // 0x29869c: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2986a0: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x2986A8u);
    // 0x2986a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x2986a8u)) {
        return;
    }
label_2986a8:
    // 0x2986a8: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2986ac: 0x2625aa38  addiu       $a1, $s1, -0x55C8
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945336));
label_2986b0:
    // 0x2986b0: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x2986B8u);
    // 0x2986b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x2986b8u)) {
        return;
    }
label_2986b8:
    // 0x2986b8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2986b8u;
    {
        const bool branch_taken_0x2986b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2986BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2986B8u;
        // 0x2986bc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x2986bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2986b8) {
            ctx->pc = 0x29878Cu;
            goto label_29878c;
        }
    }
    ctx->pc = 0x2986C0u;
label_2986c0:
    {
        uint64_t bb_r5 = 0;
        // 0x2986c0: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2986c4: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2986c8: 0x24a5aa40  addiu       $a1, $a1, -0x55C0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294945344)))));
        // 0x2986cc: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x2986D4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2986d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x2986d4u)) {
        return;
    }
    ctx->pc = 0x2986D4u;
label_2986d4:
    {
        uint64_t bb_r5 = 0;
        // 0x2986d4: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2986d8: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2986dc: 0x24a5aa48  addiu       $a1, $a1, -0x55B8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294945352)))));
        // 0x2986e0: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x2986E8u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2986e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x2986e8u)) {
        return;
    }
label_2986e8:
    // 0x2986e8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2986e8u;
    {
        const bool branch_taken_0x2986e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2986ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2986E8u;
        // 0x2986ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x2986ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2986e8) {
            ctx->pc = 0x29878Cu;
            goto label_29878c;
        }
    }
label_2986f0:
    // 0x2986f0: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x2986f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2986f4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2986f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2986f8: 0x3c100045  lui         $s0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2986f4) {
            ctx->pc = 0x29872Cu;
            goto label_29872c;
        }
    }
    // 0x2986fc: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298700: 0x2605aa28  addiu       $a1, $s0, -0x55D8
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945320));
    // 0x298704: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x29870Cu);
    // 0x298708: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x29870cu)) {
        return;
    }
    ctx->pc = 0x29870Cu;
label_29870c:
    {
        uint64_t bb_r3 = 0;
        // 0x29870c: 0x3c030045  lui         $v1, 0x45
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x298710: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298714: 0x2465aa30  addiu       $a1, $v1, -0x55D0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294945328));
        // 0x298718: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x29871c: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x298724u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x298720: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298724u)) {
        return;
    }
    ctx->pc = 0x298724u;
label_298724:
    // 0x298724: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x298724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x298728: 0x2a820008  slti        $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
        if (branch_taken_0x298724) {
            ctx->pc = 0x298760u;
            goto label_298760;
        }
    }
    ctx->pc = 0x29872Cu;
label_29872c:
    {
        uint64_t bb_r17 = 0;
        // 0x29872c: 0x3c110045  lui         $s1, 0x45
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x298730: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298734: 0x2625aa28  addiu       $a1, $s1, -0x55D8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294945320));
        // 0x298738: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x298740u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x29873c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298740u)) {
        return;
    }
    ctx->pc = 0x298740u;
label_298740:
    {
        uint64_t bb_r16 = 0;
        // 0x298740: 0x3c100045  lui         $s0, 0x45
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x298744: 0x2605aa30  addiu       $a1, $s0, -0x55D0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294945328));
        // 0x298748: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29874c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298750: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x298758u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x298754: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298758u)) {
        return;
    }
label_298758:
    // 0x298758: 0x220802d  daddu       $s0, $s1, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29875c: 0x2a820008  slti        $v0, $s4, 0x8
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
label_298760:
    // 0x298760: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x298760u;
    {
        const bool branch_taken_0x298760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x298760) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298760u;
            // 0x298764: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x298764u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29878Cu;
            goto label_29878c;
        }
    }
    // 0x298768: 0x2605aa28  addiu       $a1, $s0, -0x55D8
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945320));
    // 0x29876c: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298770: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x298778u);
    // 0x298774: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298778u)) {
        return;
    }
label_298778:
    // 0x298778: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29877c: 0x26a5aa30  addiu       $a1, $s5, -0x55D0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294945328));
    // 0x298780: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x298788u);
    // 0x298784: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298788u)) {
        return;
    }
label_298788:
    // 0x298788: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x298788u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x298788u));
label_29878c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x29878c: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x29878Cu));
        // 0x298790: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x298790u));
        // 0x298794: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x298794u));
        // 0x298798: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x298798u));
        // 0x29879c: 0x7bb50010  lq          $s5, 0x10($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x29879Cu));
        // 0x2987a0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2987A0u));
    }
    // 0x2987a4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2987a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2987A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2987ac: 0x0  nop
    // NOP
    ctx->pc = 0x2987b0u;
}
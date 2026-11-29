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

// Function: cModel_Trans_screen
// Address: 0x14a910 - 0x14aab8
void cModel_Trans_screen_0x14a910(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cModel_Trans_screen_0x14a910");
#endif

    if (__builtin_expect(ctx->pc != 0x14a910u, 0)) {
        switch (ctx->pc) {
            case 0x14a950u: goto label_14a950;
            case 0x14a97cu: goto label_14a97c;
            case 0x14a9a8u: goto label_14a9a8;
            case 0x14a9e0u: goto label_14a9e0;
            case 0x14a9e8u: goto label_14a9e8;
            case 0x14a9f4u: goto label_14a9f4;
            case 0x14aa0cu: goto label_14aa0c;
            case 0x14aa30u: goto label_14aa30;
            case 0x14aa38u: goto label_14aa38;
            case 0x14aa44u: goto label_14aa44;
            case 0x14aa5cu: goto label_14aa5c;
            case 0x14aa68u: goto label_14aa68;
            case 0x14aa8cu: goto label_14aa8c;
            default: break;
        }
    }

    ctx->pc = 0x14a910u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14a910: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x14a914: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x14a918: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A918u);
        // 0x14a91c: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A91Cu);
        // 0x14a920: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A920u);
        // 0x14a924: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a928: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A928u);
        // 0x14a92c: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A92Cu);
        // 0x14a930: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A930u);
        // 0x14a934: 0x8c4376b0  lw          $v1, 0x76B0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x7476B0u)))));
        // 0x14a938: 0x8e250214  lw          $a1, 0x214($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 532), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A938u)))));
        // 0x14a93c: 0x30700001  andi        $s0, $v1, 0x1
        SET_GPR_U64(ctx, 16, bb_r3 & (uint64_t)(uint16_t)1);
        // 0x14a940: 0x84a40030  lh          $a0, 0x30($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A940u)))));
        // 0x14a944: 0x8ca20034  lw          $v0, 0x34($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A944u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x14a948: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14A950u);
        // 0x14a94c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x14A948u, 0x14A950u, "JALR")) {
            return;
        }
    }
label_14a950:
    // 0x14a950: 0x54400052  bnel        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x14a950u;
    {
        const bool branch_taken_0x14a950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a950) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A950u;
            // 0x14a954: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x14a954u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14AA9Cu;
            goto label_14aa9c;
        }
    }
    ctx->pc = 0x14A958u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x14a958: 0x8e230250  lw          $v1, 0x250($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 592), ctx->pc = 0x14A958u)))));
        // 0x14a95c: 0x3c02ffdf  lui         $v0, 0xFFDF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65503 << 16)))));
        // 0x14a960: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x14a964: 0x863202ac  lh          $s2, 0x2AC($s1)
        SET_GPR_S32(ctx, 18, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 684), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14A964u));
        // 0x14a968: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x14a96c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a970: 0xae230250  sw          $v1, 0x250($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14A970u);
        // 0x14a974: 0xc052dbe  jal         func_14B6F8
        SET_GPR_U32(ctx, 31, 0x14A97Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14a978: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x14a97cu)) {
        return;
    }
    ctx->pc = 0x14A97Cu;
label_14a97c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x14a97c: 0x10a080  sll         $s4, $s0, 2
        SET_GPR_S32(ctx, 20, (int32_t)SLL32(static_cast<uint32_t>(bb_r16), 2));
        // 0x14a980: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x14a984: 0x12000035  beqz        $s0, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x14a984 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x14a988: 0x2633028c  addiu       $s3, $s1, 0x28C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 652));
        if (branch_taken_0x14a984) {
            ctx->pc = 0x14AA5Cu;
            goto label_14aa5c;
        }
    }
    ctx->pc = 0x14A98Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x14a98c: 0x8e220250  lw          $v0, 0x250($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 592), ctx->pc = 0x14A98Cu)))));
        // 0x14a990: 0x30420080  andi        $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14a994: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x14a994u;
    {
        const bool branch_taken_0x14a994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a994) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A994u;
            // 0x14a998: 0x8e030388  lw          $v1, 0x388($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 904), 0x14a998u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A9ACu;
            goto label_14a9ac;
        }
    }
    // 0x14a99c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a9a0: 0xc052d34  jal         func_14B4D0
    SET_GPR_U32(ctx, 31, 0x14A9A8u);
    // 0x14a9a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setNodeMaterial_0x14b4d0, 0x14b4d0u, 0x14a9a8u)) {
        return;
    }
label_14a9a8:
    // 0x14a9a8: 0x8e030388  lw          $v1, 0x388($s0)
    ctx->pc = 0x14a9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 904), 0x14a9a8u));
label_14a9ac:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x14a9ac: 0xafa30000  sw          $v1, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r3), ctx->pc = 0x14A9ACu);
        // 0x14a9b0: 0x94620008  lhu         $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->pc = 0x14A9B0u))));
        // 0x14a9b4: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        // 0x14a9b8: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14a9bc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x14a9bcu;
    {
        const bool branch_taken_0x14a9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A9BCu;
        // 0x14a9c0: 0x8e230214  lw          $v1, 0x214($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x14a9c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a9bc) {
            ctx->pc = 0x14AA14u;
            goto label_14aa14;
        }
    }
    ctx->pc = 0x14A9C4u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x14a9c4: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a9c8: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a9cc: 0x84640020  lh          $a0, 0x20($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), ctx->pc = 0x14A9CCu));
        // 0x14a9d0: 0x129400  sll         $s2, $s2, 16
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r18), 16)))));
        // 0x14a9d4: 0x8c620024  lw          $v0, 0x24($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x14A9D4u));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x14a9d8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14A9E0u);
        // 0x14a9dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x14A9D8u, 0x14A9E0u, "JALR")) {
            return;
        }
    }
label_14a9e0:
    // 0x14a9e0: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a9e4: 0x0  nop
    // NOP
label_14a9e8:
    // 0x14a9e8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a9ec: 0xc052e46  jal         func_14B918
    SET_GPR_U32(ctx, 31, 0x14A9F4u);
    // 0x14a9f0: 0x123403  sra         $a2, $s2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 18), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_queueNodeKind6_0x14b918, 0x14b918u, 0x14a9f4u)) {
        return;
    }
label_14a9f4:
    // 0x14a9f4: 0x8e100404  lw          $s0, 0x404($s0)
    ctx->pc = 0x14a9f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1028), 0x14a9f4u));
    // 0x14a9f8: 0x1600fffb  bnez        $s0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x14a9f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x14a9fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14a9f8) {
            ctx->pc = 0x14A9E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a9e8;
        }
    }
    // 0x14aa00: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aa04: 0xc0531ae  jal         func_14C6B8
    SET_GPR_U32(ctx, 31, 0x14AA0Cu);
    // 0x14aa08: 0x122c03  sra         $a1, $s2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 18), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_queuePacket_0x14c6b8, 0x14c6b8u, 0x14aa0cu)) {
        return;
    }
    ctx->pc = 0x14AA0Cu;
label_14aa0c:
    // 0x14aa0c: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x14aa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x14aa10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x14aa0c) {
            ctx->pc = 0x14AA60u;
            goto label_14aa60;
        }
    }
    ctx->pc = 0x14AA14u;
label_14aa14:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x14aa14: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14aa18: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14aa1c: 0x84640028  lh          $a0, 0x28($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 40), ctx->pc = 0x14AA1Cu));
        // 0x14aa20: 0x129400  sll         $s2, $s2, 16
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r18), 16)))));
        // 0x14aa24: 0x8c62002c  lw          $v0, 0x2C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x14AA24u));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x14aa28: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14AA30u);
        // 0x14aa2c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x14AA28u, 0x14AA30u, "JALR")) {
            return;
        }
    }
label_14aa30:
    // 0x14aa30: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aa34: 0x0  nop
    // NOP
label_14aa38:
    // 0x14aa38: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aa3c: 0xc052f6c  jal         func_14BDB0
    SET_GPR_U32(ctx, 31, 0x14AA44u);
    // 0x14aa40: 0x123403  sra         $a2, $s2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 18), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_queueNodeKind4_0x14bdb0, 0x14bdb0u, 0x14aa44u)) {
        return;
    }
label_14aa44:
    // 0x14aa44: 0x8e100404  lw          $s0, 0x404($s0)
    ctx->pc = 0x14aa44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1028), 0x14aa44u));
    // 0x14aa48: 0x1600fffb  bnez        $s0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x14aa48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x14aa4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14aa48) {
            ctx->pc = 0x14AA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14aa38;
        }
    }
    // 0x14aa50: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aa54: 0xc053168  jal         func_14C5A0
    SET_GPR_U32(ctx, 31, 0x14AA5Cu);
    // 0x14aa58: 0x122c03  sra         $a1, $s2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 18), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0014C5A0_0x14c5a0, 0x14c5a0u, 0x14aa5cu)) {
        return;
    }
label_14aa5c:
    // 0x14aa5c: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_14aa60:
    // 0x14aa60: 0x3c110075  lui         $s1, 0x75
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)117 << 16));
    // 0x14aa64: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x14aa64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_14aa68:
    {
        uint64_t bb_r2 = 0;
        // 0x14aa68: 0x1010c0  sll         $v0, $s0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 16), 3)))));
        // 0x14aa6c: 0x2821021  addu        $v0, $s4, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), static_cast<uint32_t>(bb_r2))))));
        // 0x14aa70: 0x2621021  addu        $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r2))))));
        // 0x14aa74: 0x8c470000  lw          $a3, 0x0($v0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x14AA74u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14aa78: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x14aa78 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x14aa7c: 0x26244c80  addiu       $a0, $s1, 0x4C80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 19584));
        if (branch_taken_0x14aa78) {
            ctx->pc = 0x14AA8Cu;
            goto label_14aa8c;
        }
    }
    // 0x14aa80: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14aa84: 0xc0c6980  jal         func_31A600
    SET_GPR_U32(ctx, 31, 0x14AA8Cu);
    // 0x14aa88: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A600_0x31a600, 0x31a600u, 0x14aa8cu)) {
        return;
    }
label_14aa8c:
    // 0x14aa8c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x14aa8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14aa90: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x14aa90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x14aa94: 0x2450ffff  addiu       $s0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x14aa90) {
            ctx->pc = 0x14AA68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14aa68;
        }
    }
    // 0x14aa98: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x14aa98u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x14aa98u));
label_14aa9c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14aa9c: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x14AA9Cu));
        // 0x14aaa0: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x14AAA0u));
        // 0x14aaa4: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x14AAA4u));
        // 0x14aaa8: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x14AAA8u));
        // 0x14aaac: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x14AAACu));
    }
    // 0x14aab0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14aab4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14AAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14AAB8u;
}
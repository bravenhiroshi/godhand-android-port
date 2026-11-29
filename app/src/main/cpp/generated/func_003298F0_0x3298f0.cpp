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

// Function: func_003298F0
// Address: 0x3298f0 - 0x329ac8
void func_003298F0_0x3298f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003298F0_0x3298f0");
#endif

    if (__builtin_expect(ctx->pc != 0x3298f0u, 0)) {
        switch (ctx->pc) {
            case 0x329940u: goto label_329940;
            case 0x329948u: goto label_329948;
            case 0x329950u: goto label_329950;
            case 0x329968u: goto label_329968;
            case 0x32997cu: goto label_32997c;
            case 0x329990u: goto label_329990;
            case 0x3299acu: goto label_3299ac;
            case 0x3299b4u: goto label_3299b4;
            case 0x3299c8u: goto label_3299c8;
            case 0x3299d0u: goto label_3299d0;
            case 0x3299f0u: goto label_3299f0;
            case 0x329a08u: goto label_329a08;
            case 0x329a28u: goto label_329a28;
            case 0x329a48u: goto label_329a48;
            case 0x329a68u: goto label_329a68;
            case 0x329a94u: goto label_329a94;
            case 0x329aa4u: goto label_329aa4;
            default: break;
        }
    }

    ctx->pc = 0x3298f0u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3298f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x3298f4: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3298F4u);
        // 0x3298f8: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3298fc: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3298FCu);
        // 0x329900: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x329900u);
        // 0x329904: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x329904u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x329908: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x329908u;
    {
        const bool branch_taken_0x329908 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x32990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329908u;
        // 0x32990c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31), 0x32990cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x329908) {
            ctx->pc = 0x329938u;
            goto label_329938;
        }
    }
    ctx->pc = 0x329910u;
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x329910: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x329914: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x329914u));
        // 0x329918: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x329918u));
        // 0x32991c: 0x24842010  addiu       $a0, $a0, 0x2010
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 8208)))));
        // 0x329920: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x329920u));
        // 0x329924: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x329924u));
        // 0x329928: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x329928u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x32992c: 0x80cfc4c  j           func_33F130
    // 0x329930: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->pc = 0x33F130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33F130u, 0x32992Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x329934: 0x0  nop
    // NOP
label_329938:
    // 0x329938: 0xc0ca612  jal         func_329848
    SET_GPR_U32(ctx, 31, 0x329940u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00329848_0x329848, 0x329848u, 0x329940u)) {
        return;
    }
label_329940:
    // 0x329940: 0xc0ca61c  jal         func_329870
    SET_GPR_U32(ctx, 31, 0x329948u);
    // 0x329944: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00329870_0x329870, 0x329870u, 0x329948u)) {
        return;
    }
label_329948:
    // 0x329948: 0xc0ca626  jal         func_329898
    SET_GPR_U32(ctx, 31, 0x329950u);
    // 0x32994c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00329898_0x329898, 0x329898u, 0x329950u)) {
        return;
    }
label_329950:
    // 0x329950: 0x82230000  lb          $v1, 0x0($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 0), 0x329950u));
    // 0x329954: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x329958: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x329958u;
    {
        const bool branch_taken_0x329958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x329958) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329958u;
            // 0x32995c: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x32995cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32996Cu;
            goto label_32996c;
        }
    }
    // 0x329960: 0xc0ca7b6  jal         func_329ED8
    SET_GPR_U32(ctx, 31, 0x329968u);
    // 0x329964: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00329ED8_0x329ed8, 0x329ed8u, 0x329968u)) {
        return;
    }
label_329968:
    // 0x329968: 0x8e24000c  lw          $a0, 0xC($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x329968u));
label_32996c:
    // 0x32996c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32996cu;
    {
        const bool branch_taken_0x32996c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32996c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32996Cu;
            // 0x329970: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x329970u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x329980u;
            goto label_329980;
        }
    }
    // 0x329974: 0xc0c98b6  jal         func_3262D8
    SET_GPR_U32(ctx, 31, 0x32997Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329974u;
    // 0x329978: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0), 0x329978u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_TrampChain_D2D8_0x3262d8, 0x3262d8u, 0x32997cu)) {
        return;
    }
label_32997c:
    // 0x32997c: 0x8e240004  lw          $a0, 0x4($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x32997cu));
label_329980:
    // 0x329980: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x329980u;
    {
        const bool branch_taken_0x329980 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x329980) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329980u;
            // 0x329984: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x329984u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x329994u;
            goto label_329994;
        }
    }
    // 0x329988: 0xc0c99c6  jal         func_326718
    SET_GPR_U32(ctx, 31, 0x329990u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329988u;
    // 0x32998c: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0), 0x32998cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00326718_0x326718, 0x326718u, 0x329990u)) {
        return;
    }
label_329990:
    // 0x329990: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x329990u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x329990u));
label_329994:
    // 0x329994: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x329994 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x329998: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x329994) {
            ctx->pc = 0x3299B4u;
            goto label_3299b4;
        }
    }
    // 0x32999c: 0xae200008  sw          $zero, 0x8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0), 0x32999cu);
    // 0x3299a0: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3299a4: 0xc0ca0fa  jal         func_3283E8
    SET_GPR_U32(ctx, 31, 0x3299ACu);
    // 0x3299a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003283E8_0x3283e8, 0x3283e8u, 0x3299acu)) {
        return;
    }
label_3299ac:
    // 0x3299ac: 0xc0c9f64  jal         func_327D90
    SET_GPR_U32(ctx, 31, 0x3299B4u);
    // 0x3299b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00327D90_0x327d90, 0x327d90u, 0x3299b4u)) {
        return;
    }
label_3299b4:
    // 0x3299b4: 0x8e240094  lw          $a0, 0x94($s1)
    ctx->pc = 0x3299b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 148), 0x3299b4u));
    // 0x3299b8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3299b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3299b8) {
            ctx->pc = 0x3299C8u;
            goto label_3299c8;
        }
    }
    // 0x3299c0: 0xc0cd540  jal         func_335500
    SET_GPR_U32(ctx, 31, 0x3299C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3299C0u;
    // 0x3299c4: 0xae200094  sw          $zero, 0x94($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 0), 0x3299c4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00335500_0x335500, 0x335500u, 0x3299c8u)) {
        return;
    }
label_3299c8:
    // 0x3299c8: 0xc0cf99e  jal         func_33E678
    SET_GPR_U32(ctx, 31, 0x3299D0u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B658_33E678_0x33e678, 0x33e678u, 0x3299d0u)) {
        return;
    }
label_3299d0:
    // 0x3299d0: 0x8e240010  lw          $a0, 0x10($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 16), 0x3299d0u));
    // 0x3299d4: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3299d4u;
    {
        const bool branch_taken_0x3299d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3299d4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3299D4u;
            // 0x3299d8: 0x82220003  lb          $v0, 0x3($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 3), 0x3299d8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3299F4u;
            goto label_3299f4;
        }
    }
    ctx->pc = 0x3299DCu;
    {
        uint64_t bb_r3 = 0;
        // 0x3299dc: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x3299DCu)))));
        // 0x3299e0: 0xae200010  sw          $zero, 0x10($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3299E0u);
        // 0x3299e4: 0x8c62000c  lw          $v0, 0xC($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3299E4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3299e8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3299F0u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3299E8u, 0x3299F0u, "JALR")) {
            return;
        }
    }
label_3299f0:
    // 0x3299f0: 0x82220003  lb          $v0, 0x3($s1)
    ctx->pc = 0x3299f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 3), 0x3299f0u));
label_3299f4:
    // 0x3299f4: 0x18400022  blez        $v0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x3299f4 = (GPR_S64(ctx, 2) <= 0);
        // 0x3299f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3299f4) {
            ctx->pc = 0x329A80u;
            goto label_329a80;
        }
    }
    ctx->pc = 0x3299FCu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3299fc: 0x26320080  addiu       $s2, $s1, 0x80
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 128));
        // 0x329a00: 0x26300078  addiu       $s0, $s1, 0x78
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 120));
        // 0x329a04: 0x0  nop
        // NOP
    }
label_329a08:
    // 0x329a08: 0x8e03ffa0  lw          $v1, -0x60($s0)
    ctx->pc = 0x329a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294967200), 0x329a08u));
    // 0x329a0c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x329a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x329a10: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x329a0c) {
            ctx->pc = 0x329A28u;
            goto label_329a28;
        }
    }
    ctx->pc = 0x329A14u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x329a14: 0x8c630000  lw          $v1, 0x0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x329A14u)))));
        // 0x329a18: 0xae00ffa0  sw          $zero, -0x60($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294967200), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x329A18u);
        // 0x329a1c: 0x8c62000c  lw          $v0, 0xC($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x329A1Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x329a20: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x329A28u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x329A20u, 0x329A28u, "JALR")) {
            return;
        }
    }
label_329a28:
    // 0x329a28: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x329a28u));
    // 0x329a2c: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x329a2cu;
    {
        const bool branch_taken_0x329a2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x329a2c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329A2Cu;
            // 0x329a30: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x329a30u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x329A4Cu;
            goto label_329a4c;
        }
    }
    ctx->pc = 0x329A34u;
    {
        uint64_t bb_r3 = 0;
        // 0x329a34: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x329A34u)))));
        // 0x329a38: 0xae000000  sw          $zero, 0x0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x329A38u);
        // 0x329a3c: 0x8c62000c  lw          $v0, 0xC($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x329A3Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x329a40: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x329A48u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x329A40u, 0x329A48u, "JALR")) {
            return;
        }
    }
label_329a48:
    // 0x329a48: 0x8e440000  lw          $a0, 0x0($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x329a48u));
label_329a4c:
    // 0x329a4c: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x329a4cu;
    {
        const bool branch_taken_0x329a4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x329a4c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329A4Cu;
            // 0x329a50: 0x82220003  lb          $v0, 0x3($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 3), 0x329a50u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x329A6Cu;
            goto label_329a6c;
        }
    }
    ctx->pc = 0x329A54u;
    {
        uint64_t bb_r3 = 0;
        // 0x329a54: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x329A54u)))));
        // 0x329a58: 0xae400000  sw          $zero, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x329A58u);
        // 0x329a5c: 0x8c62000c  lw          $v0, 0xC($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x329A5Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x329a60: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x329A68u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x329A60u, 0x329A68u, "JALR")) {
            return;
        }
    }
label_329a68:
    // 0x329a68: 0x82220003  lb          $v0, 0x3($s1)
    ctx->pc = 0x329a68u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 3), 0x329a68u));
label_329a6c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x329a6c: 0x26730001  addiu       $s3, $s3, 0x1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 1)))));
        // 0x329a70: 0x26520004  addiu       $s2, $s2, 0x4
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4)))));
        // 0x329a74: 0x262102a  slt         $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r19) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x329a78: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    {
        const bool branch_taken_0x329a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x329a7c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x329a78) {
            ctx->pc = 0x329A08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_329a08;
        }
    }
label_329a80:
    // 0x329a80: 0x8e240074  lw          $a0, 0x74($s1)
    ctx->pc = 0x329a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 116), 0x329a80u));
    // 0x329a84: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x329a84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x329a84) {
            // 0x329a88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x329A98u;
            goto label_329a98;
        }
    }
    // 0x329a8c: 0xc0cf00e  jal         func_33C038
    SET_GPR_U32(ctx, 31, 0x329A94u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A8Cu;
    // 0x329a90: 0xae200074  sw          $zero, 0x74($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 0), 0x329a90u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ADXAMP_Destroy_0x33c038, 0x33c038u, 0x329a94u)) {
        return;
    }
label_329a94:
    // 0x329a94: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_329a98:
    // 0x329a98: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329a9c: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x329AA4u);
    // 0x329aa0: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x329aa4u)) {
        return;
    }
    ctx->pc = 0x329AA4u;
label_329aa4:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x329aa4: 0xa2200000  sb          $zero, 0x0($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x329AA4u);
        // 0x329aa8: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x329AA8u));
        // 0x329aac: 0xdfb10008  ld          $s1, 0x8($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x329AACu)));
        // 0x329ab0: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x329AB0u));
        // 0x329ab4: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x329AB4u));
        // 0x329ab8: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x329AB8u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x329abc: 0x80cf9a4  j           func_33E690
    // 0x329ac0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->pc = 0x33E690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E690u, 0x329ABCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x329ac4: 0x0  nop
    // NOP
    ctx->pc = 0x329ac8u;
}
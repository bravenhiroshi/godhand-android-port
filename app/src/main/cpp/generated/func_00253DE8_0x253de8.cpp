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

// Function: func_00253DE8
// Address: 0x253de8 - 0x254450
void func_00253DE8_0x253de8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00253DE8_0x253de8");
#endif

    if (__builtin_expect(ctx->pc != 0x253de8u, 0)) {
        switch (ctx->pc) {
            case 0x253e74u: goto label_253e74;
            case 0x253e88u: goto label_253e88;
            case 0x253eb8u: goto label_253eb8;
            case 0x253ed0u: goto label_253ed0;
            case 0x253f48u: goto label_253f48;
            case 0x253f74u: goto label_253f74;
            case 0x254030u: goto label_254030;
            case 0x25404cu: goto label_25404c;
            case 0x2540c4u: goto label_2540c4;
            case 0x2540f0u: goto label_2540f0;
            case 0x2541acu: goto label_2541ac;
            case 0x2541c8u: goto label_2541c8;
            case 0x2541d8u: goto label_2541d8;
            case 0x254200u: goto label_254200;
            case 0x25421cu: goto label_25421c;
            case 0x25426cu: goto label_25426c;
            case 0x254284u: goto label_254284;
            case 0x254294u: goto label_254294;
            case 0x2542a8u: goto label_2542a8;
            case 0x2542b4u: goto label_2542b4;
            case 0x254310u: goto label_254310;
            case 0x254364u: goto label_254364;
            case 0x254388u: goto label_254388;
            case 0x2543c8u: goto label_2543c8;
            case 0x2543dcu: goto label_2543dc;
            default: break;
        }
    }

    ctx->pc = 0x253de8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x253de8: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x253dec: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x253DECu);
        // 0x253df0: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x253DF0u);
        // 0x253df4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x253df8: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x253DF8u);
        // 0x253dfc: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x253DFCu);
        // 0x253e00: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x253E00u);
        // 0x253e04: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x253E04u);
        // 0x253e08: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x253E08u); }
        // 0x253e0c: 0x8e2216d0  lw          $v0, 0x16D0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5840), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x253E0Cu)))));
        // 0x253e10: 0x922302f6  lbu         $v1, 0x2F6($s1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 758), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x253E10u));
        // 0x253e14: 0x34421000  ori         $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4096));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x253e18: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x253e18u;
    {
        const bool branch_taken_0x253e18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x253E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253E18u;
        // 0x253e1c: 0xae2216d0  sw          $v0, 0x16D0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5840), GPR_U32(ctx, 2), 0x253e1cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x253e18) {
            ctx->pc = 0x253E34u;
            goto label_253e34;
        }
    }
    // 0x253e20: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x253e24: 0x106200fb  beq         $v1, $v0, . + 4 + (0xFB << 2)
    ctx->pc = 0x253e24u;
    {
        const bool branch_taken_0x253e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x253E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253E24u;
        // 0x253e28: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x253e28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253e24) {
            ctx->pc = 0x254214u;
            goto label_254214;
        }
    }
    // 0x253e2c: 0x10000180  b           . + 4 + (0x180 << 2)
    ctx->pc = 0x253e2cu;
    {
        const bool branch_taken_0x253e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253E2Cu;
        // 0x253e30: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x253e30u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253e2c) {
            ctx->pc = 0x254430u;
            goto label_254430;
        }
    }
label_253e34:
    // 0x253e34: 0x8e2206ec  lw          $v0, 0x6EC($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1772), 0x253e34u));
    // 0x253e38: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x253e38u;
    {
        const bool branch_taken_0x253e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x253e38) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253E38u;
            // 0x253e3c: 0x8e220698  lw          $v0, 0x698($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x253e3cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253E8Cu;
            goto label_253e8c;
        }
    }
    ctx->pc = 0x253E40u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x253e40: 0x8e220564  lw          $v0, 0x564($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), ctx->pc = 0x253E40u)))));
        // 0x253e44: 0x2444fdd9  addiu       $a0, $v0, -0x227
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966745)))));
        // 0x253e48: 0x2c830034  sltiu       $v1, $a0, 0x34
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)52) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x253e4c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x253e4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x253e50: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x253e4c) {
            ctx->pc = 0x253E6Cu;
            goto label_253e6c;
        }
    }
    ctx->pc = 0x253E54u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x253e54: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x253e58: 0x24420230  addiu       $v0, $v0, 0x230
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 560)))));
        // 0x253e5c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x253e60: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x253E60u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x253e64: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x253E6Cu: goto label_253e6c;
            case 0x253E88u: goto label_253e88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253E64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_253e6c:
    // 0x253e6c: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x253E74u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x253e74u)) {
        return;
    }
label_253e74:
    // 0x253e74: 0x30420003  andi        $v0, $v0, 0x3
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x253e78: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x253e78u;
    {
        const bool branch_taken_0x253e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x253e78) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253E78u;
            // 0x253e7c: 0x8e220698  lw          $v0, 0x698($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x253e7cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253E8Cu;
            goto label_253e8c;
        }
    }
    // 0x253e80: 0xc09ac7a  jal         func_26B1E8
    SET_GPR_U32(ctx, 31, 0x253E88u);
    // 0x253e84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x253e88u)) {
        return;
    }
label_253e88:
    // 0x253e88: 0x8e220698  lw          $v0, 0x698($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x253e88u));
label_253e8c:
    // 0x253e8c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x253e8cu;
    {
        const bool branch_taken_0x253e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x253E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253E8Cu;
        // 0x253e90: 0xae201710  sw          $zero, 0x1710($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5904), GPR_U32(ctx, 0), 0x253e90u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x253e8c) {
            ctx->pc = 0x253EB8u;
            goto label_253eb8;
        }
    }
    // 0x253e94: 0x8c420034  lw          $v0, 0x34($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 52), 0x253e94u));
    // 0x253e98: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x253e98u;
    {
        const bool branch_taken_0x253e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x253e98) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253E98u;
            // 0x253e9c: 0x923002f7  lbu         $s0, 0x2F7($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 759), 0x253e9cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253EBCu;
            goto label_253ebc;
        }
    }
    ctx->pc = 0x253EA0u;
    {
        uint64_t bb_r1 = 0;
        // 0x253ea0: 0x8c4500f0  lw          $a1, 0xF0($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), ctx->pc = 0x253EA0u));
        // 0x253ea4: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x253ea8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x253eac: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x253eb0: 0xc0a9d26  jal         func_2A7498
        SET_GPR_U32(ctx, 31, 0x253EB8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x253eb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cGameObj_SetTgtTurn_0x2a7498, 0x2a7498u, 0x253eb8u)) {
        return;
    }
label_253eb8:
    // 0x253eb8: 0x923002f7  lbu         $s0, 0x2F7($s1)
    ctx->pc = 0x253eb8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 759), 0x253eb8u));
label_253ebc:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x253ebc: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x253ec0: 0x922317c3  lbu         $v1, 0x17C3($s1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6083), ctx->pc = 0x253EC0u));
        // 0x253ec4: 0x3a020001  xori        $v0, $s0, 0x1
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
        // 0x253ec8: 0xc09d91a  jal         func_276468
        SET_GPR_U32(ctx, 31, 0x253ED0u);
    }
    // 0x253ecc: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x253ed0u)) {
        return;
    }
    ctx->pc = 0x253ED0u;
label_253ed0:
    // 0x253ed0: 0x16000060  bnez        $s0, . + 4 + (0x60 << 2)
    {
        const bool branch_taken_0x253ed0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x253ed4: 0x3054ffff  andi        $s4, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        if (branch_taken_0x253ed0) {
            ctx->pc = 0x254054u;
            goto label_254054;
        }
    }
    ctx->pc = 0x253ED8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x253ed8: 0x8e220564  lw          $v0, 0x564($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), ctx->pc = 0x253ED8u)))));
        // 0x253edc: 0x2444fdfb  addiu       $a0, $v0, -0x205
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966779)))));
        // 0x253ee0: 0x2c830075  sltiu       $v1, $a0, 0x75
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)117) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x253ee4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x253ee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x253ee8: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x253ee4) {
            ctx->pc = 0x253F04u;
            goto label_253f04;
        }
    }
    ctx->pc = 0x253EECu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x253eec: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x253ef0: 0x24420300  addiu       $v0, $v0, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 768)))));
        // 0x253ef4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x253ef8: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x253EF8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x253efc: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x253F04u: goto label_253f04;
            case 0x253F14u: goto label_253f14;
            case 0x253F24u: goto label_253f24;
            case 0x253F7Cu: goto label_253f7c;
            case 0x253F8Cu: goto label_253f8c;
            case 0x253F9Cu: goto label_253f9c;
            case 0x253FACu: goto label_253fac;
            case 0x253FBCu: goto label_253fbc;
            case 0x253FCCu: goto label_253fcc;
            case 0x253FDCu: goto label_253fdc;
            case 0x253FECu: goto label_253fec;
            case 0x253FFCu: goto label_253ffc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253EFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x253F04u;
label_253f04:
    {
        uint64_t bb_r2 = 0;
        // 0x253f04: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x253F04u)))));
        // 0x253f08: 0x8c4305e0  lw          $v1, 0x5E0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1504), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x253F08u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x253f0c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x253f0cu;
    {
        const bool branch_taken_0x253f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F0Cu;
        // 0x253f10: 0x8c4405e4  lw          $a0, 0x5E4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1508), 0x253f10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253f0c) {
            ctx->pc = 0x254008u;
            goto label_254008;
        }
    }
    ctx->pc = 0x253F14u;
label_253f14:
    {
        uint64_t bb_r2 = 0;
        // 0x253f14: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x253F14u)))));
        // 0x253f18: 0x8c430abc  lw          $v1, 0xABC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2748), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x253F18u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x253f1c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x253f1cu;
    {
        const bool branch_taken_0x253f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F1Cu;
        // 0x253f20: 0x8c440ac0  lw          $a0, 0xAC0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2752), 0x253f20u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253f1c) {
            ctx->pc = 0x254008u;
            goto label_254008;
        }
    }
    ctx->pc = 0x253F24u;
label_253f24:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x253f24: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), ctx->pc = 0x253F24u)))));
        // 0x253f28: 0x3c030060  lui         $v1, 0x60
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x253f2c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x253f30: 0x2470ee00  addiu       $s0, $v1, -0x1200
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294962688));
        // 0x253f34: 0x8c460abc  lw          $a2, 0xABC($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2748), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x253F34u)))));
        // 0x253f38: 0x8c450ac0  lw          $a1, 0xAC0($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2752), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x253F38u));
        // 0x253f3c: 0xc29821  addu        $s3, $a2, $v0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2)));
        // 0x253f40: 0xc05657c  jal         func_1595F0
        SET_GPR_U32(ctx, 31, 0x253F48u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x253f44: 0xa29021  addu        $s2, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x253f48u)) {
        return;
    }
    ctx->pc = 0x253F48u;
label_253f48:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x253f48: 0x24420023  addiu       $v0, $v0, 0x23
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 35)))));
        // 0x253f4c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x253f50: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x253f54: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x253f58: 0x23403  sra         $a2, $v0, 16
        SET_GPR_S32(ctx, 6, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x253f5c: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x253f60: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x253f64: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x253f68: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x253f6c: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x253F74u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x253f70: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x253f74u)) {
        return;
    }
    ctx->pc = 0x253F74u;
label_253f74:
    // 0x253f74: 0x10000026  b           . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x253f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253f74) {
            ctx->pc = 0x254010u;
            goto label_254010;
        }
    }
    ctx->pc = 0x253F7Cu;
label_253f7c:
    {
        uint64_t bb_r2 = 0;
        // 0x253f7c: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x253F7Cu)))));
        // 0x253f80: 0x8c430abc  lw          $v1, 0xABC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2748), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x253F80u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x253f84: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x253f84u;
    {
        const bool branch_taken_0x253f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F84u;
        // 0x253f88: 0x8c440ac0  lw          $a0, 0xAC0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2752), 0x253f88u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253f84) {
            ctx->pc = 0x254008u;
            goto label_254008;
        }
    }
    ctx->pc = 0x253F8Cu;
label_253f8c:
    {
        uint64_t bb_r2 = 0;
        // 0x253f8c: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x253F8Cu)))));
        // 0x253f90: 0x8c433300  lw          $v1, 0x3300($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13056), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x253F90u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x253f94: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x253f94u;
    {
        const bool branch_taken_0x253f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F94u;
        // 0x253f98: 0x8c443304  lw          $a0, 0x3304($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13060), 0x253f98u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253f94) {
            ctx->pc = 0x254008u;
            goto label_254008;
        }
    }
    ctx->pc = 0x253F9Cu;
label_253f9c:
    {
        uint64_t bb_r2 = 0;
        // 0x253f9c: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x253F9Cu)))));
        // 0x253fa0: 0x8c433818  lw          $v1, 0x3818($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14360), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x253FA0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x253fa4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x253fa4u;
    {
        const bool branch_taken_0x253fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253FA4u;
        // 0x253fa8: 0x8c44381c  lw          $a0, 0x381C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14364), 0x253fa8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253fa4) {
            ctx->pc = 0x254008u;
            goto label_254008;
        }
    }
    ctx->pc = 0x253FACu;
label_253fac:
    {
        uint64_t bb_r2 = 0;
        // 0x253fac: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x253FACu)))));
        // 0x253fb0: 0x8c430efc  lw          $v1, 0xEFC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3836), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x253FB0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x253fb4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x253fb4u;
    {
        const bool branch_taken_0x253fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253FB4u;
        // 0x253fb8: 0x8c440f00  lw          $a0, 0xF00($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3840), 0x253fb8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253fb4) {
            ctx->pc = 0x254008u;
            goto label_254008;
        }
    }
    ctx->pc = 0x253FBCu;
label_253fbc:
    {
        uint64_t bb_r2 = 0;
        // 0x253fbc: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x253FBCu)))));
        // 0x253fc0: 0x8c431750  lw          $v1, 0x1750($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5968), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x253FC0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x253fc4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x253fc4u;
    {
        const bool branch_taken_0x253fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253FC4u;
        // 0x253fc8: 0x8c441754  lw          $a0, 0x1754($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5972), 0x253fc8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253fc4) {
            ctx->pc = 0x254008u;
            goto label_254008;
        }
    }
    ctx->pc = 0x253FCCu;
label_253fcc:
    {
        uint64_t bb_r2 = 0;
        // 0x253fcc: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x253FCCu)))));
        // 0x253fd0: 0x8c431750  lw          $v1, 0x1750($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5968), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x253FD0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x253fd4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x253fd4u;
    {
        const bool branch_taken_0x253fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253FD4u;
        // 0x253fd8: 0x8c441754  lw          $a0, 0x1754($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5972), 0x253fd8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253fd4) {
            ctx->pc = 0x254008u;
            goto label_254008;
        }
    }
    ctx->pc = 0x253FDCu;
label_253fdc:
    {
        uint64_t bb_r2 = 0;
        // 0x253fdc: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x253FDCu)))));
        // 0x253fe0: 0x8c4305e0  lw          $v1, 0x5E0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1504), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x253FE0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x253fe4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x253fe4u;
    {
        const bool branch_taken_0x253fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253FE4u;
        // 0x253fe8: 0x8c4405e4  lw          $a0, 0x5E4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1508), 0x253fe8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253fe4) {
            ctx->pc = 0x254008u;
            goto label_254008;
        }
    }
    ctx->pc = 0x253FECu;
label_253fec:
    {
        uint64_t bb_r2 = 0;
        // 0x253fec: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x253FECu)))));
        // 0x253ff0: 0x8c432e4c  lw          $v1, 0x2E4C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 11852), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x253FF0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x253ff4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x253ff4u;
    {
        const bool branch_taken_0x253ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253FF4u;
        // 0x253ff8: 0x8c442e50  lw          $a0, 0x2E50($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11856), 0x253ff8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253ff4) {
            ctx->pc = 0x254008u;
            goto label_254008;
        }
    }
    ctx->pc = 0x253FFCu;
label_253ffc:
    {
        uint64_t bb_r2 = 0;
        // 0x253ffc: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x253FFCu)))));
        // 0x254000: 0x8c431328  lw          $v1, 0x1328($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4904), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x254000u));
        // 0x254004: 0x8c44132c  lw          $a0, 0x132C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4908), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x254004u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_254008:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x254008: 0x629821  addu        $s3, $v1, $v0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x25400c: 0x829021  addu        $s2, $a0, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
    }
label_254010:
    // 0x254010: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x254014: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254018: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25401c: 0x280402d  daddu       $t0, $s4, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254020: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254024: 0x24070005  addiu       $a3, $zero, 0x5
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x254028: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x254030u);
    // 0x25402c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x254030u)) {
        return;
    }
label_254030:
    // 0x254030: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254034: 0x24050058  addiu       $a1, $zero, 0x58
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x254038: 0x2406002f  addiu       $a2, $zero, 0x2F
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x25403c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254040: 0x24080002  addiu       $t0, $zero, 0x2
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x254044: 0xc0aa182  jal         func_2A8608
    SET_GPR_U32(ctx, 31, 0x25404Cu);
    // 0x254048: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InitRenderStruct_2A8608_0x2a8608, 0x2a8608u, 0x25404cu)) {
        return;
    }
    ctx->pc = 0x25404Cu;
label_25404c:
    // 0x25404c: 0x1000005f  b           . + 4 + (0x5F << 2)
    {
        const bool branch_taken_0x25404c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x254050: 0x3c020060  lui         $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x25404c) {
            ctx->pc = 0x2541CCu;
            goto label_2541cc;
        }
    }
    ctx->pc = 0x254054u;
label_254054:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x254054: 0x8e220564  lw          $v0, 0x564($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), ctx->pc = 0x254054u)))));
        // 0x254058: 0x2444fdfb  addiu       $a0, $v0, -0x205
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966779)))));
        // 0x25405c: 0x2c830075  sltiu       $v1, $a0, 0x75
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)117) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x254060: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x254060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x254064: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x254060) {
            ctx->pc = 0x254080u;
            goto label_254080;
        }
    }
    ctx->pc = 0x254068u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x254068: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x25406c: 0x244204e0  addiu       $v0, $v0, 0x4E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1248)))));
        // 0x254070: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x254074: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x254074u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x254078: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x254080u: goto label_254080;
            case 0x254090u: goto label_254090;
            case 0x2540A0u: goto label_2540a0;
            case 0x2540F8u: goto label_2540f8;
            case 0x254108u: goto label_254108;
            case 0x254118u: goto label_254118;
            case 0x254128u: goto label_254128;
            case 0x254138u: goto label_254138;
            case 0x254148u: goto label_254148;
            case 0x254158u: goto label_254158;
            case 0x254168u: goto label_254168;
            case 0x254178u: goto label_254178;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254078u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x254080u;
label_254080:
    {
        uint64_t bb_r2 = 0;
        // 0x254080: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x254080u)))));
        // 0x254084: 0x8c4305e8  lw          $v1, 0x5E8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1512), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x254084u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x254088: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x254088u;
    {
        const bool branch_taken_0x254088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254088u;
        // 0x25408c: 0x8c4405ec  lw          $a0, 0x5EC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1516), 0x25408cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254088) {
            ctx->pc = 0x254184u;
            goto label_254184;
        }
    }
    ctx->pc = 0x254090u;
label_254090:
    {
        uint64_t bb_r2 = 0;
        // 0x254090: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x254090u)))));
        // 0x254094: 0x8c430ac4  lw          $v1, 0xAC4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2756), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x254094u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x254098: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x254098u;
    {
        const bool branch_taken_0x254098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254098u;
        // 0x25409c: 0x8c440ac8  lw          $a0, 0xAC8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2760), 0x25409cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254098) {
            ctx->pc = 0x254184u;
            goto label_254184;
        }
    }
    ctx->pc = 0x2540A0u;
label_2540a0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2540a0: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), ctx->pc = 0x2540A0u)))));
        // 0x2540a4: 0x3c030060  lui         $v1, 0x60
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x2540a8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2540ac: 0x2470ee00  addiu       $s0, $v1, -0x1200
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294962688));
        // 0x2540b0: 0x8c460ac4  lw          $a2, 0xAC4($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2756), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2540B0u)))));
        // 0x2540b4: 0x8c450ac8  lw          $a1, 0xAC8($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2760), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2540B4u));
        // 0x2540b8: 0xc29821  addu        $s3, $a2, $v0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2)));
        // 0x2540bc: 0xc05657c  jal         func_1595F0
        SET_GPR_U32(ctx, 31, 0x2540C4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2540c0: 0xa29021  addu        $s2, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x2540c4u)) {
        return;
    }
    ctx->pc = 0x2540C4u;
label_2540c4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2540c4: 0x24420023  addiu       $v0, $v0, 0x23
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 35)))));
        // 0x2540c8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2540cc: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x2540d0: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2540d4: 0x23403  sra         $a2, $v0, 16
        SET_GPR_S32(ctx, 6, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x2540d8: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2540dc: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2540e0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2540e4: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2540e8: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x2540F0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2540ec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x2540f0u)) {
        return;
    }
    ctx->pc = 0x2540F0u;
label_2540f0:
    // 0x2540f0: 0x10000026  b           . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x2540f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2540f0) {
            ctx->pc = 0x25418Cu;
            goto label_25418c;
        }
    }
    ctx->pc = 0x2540F8u;
label_2540f8:
    {
        uint64_t bb_r2 = 0;
        // 0x2540f8: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x2540F8u)))));
        // 0x2540fc: 0x8c430ac4  lw          $v1, 0xAC4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2756), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2540FCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x254100: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x254100u;
    {
        const bool branch_taken_0x254100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254100u;
        // 0x254104: 0x8c440ac8  lw          $a0, 0xAC8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2760), 0x254104u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254100) {
            ctx->pc = 0x254184u;
            goto label_254184;
        }
    }
    ctx->pc = 0x254108u;
label_254108:
    {
        uint64_t bb_r2 = 0;
        // 0x254108: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x254108u)))));
        // 0x25410c: 0x8c433300  lw          $v1, 0x3300($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13056), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25410Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x254110: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x254110u;
    {
        const bool branch_taken_0x254110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254110u;
        // 0x254114: 0x8c443304  lw          $a0, 0x3304($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13060), 0x254114u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254110) {
            ctx->pc = 0x254184u;
            goto label_254184;
        }
    }
    ctx->pc = 0x254118u;
label_254118:
    {
        uint64_t bb_r2 = 0;
        // 0x254118: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x254118u)))));
        // 0x25411c: 0x8c433818  lw          $v1, 0x3818($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14360), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25411Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x254120: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x254120u;
    {
        const bool branch_taken_0x254120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254120u;
        // 0x254124: 0x8c44381c  lw          $a0, 0x381C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14364), 0x254124u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254120) {
            ctx->pc = 0x254184u;
            goto label_254184;
        }
    }
    ctx->pc = 0x254128u;
label_254128:
    {
        uint64_t bb_r2 = 0;
        // 0x254128: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x254128u)))));
        // 0x25412c: 0x8c430f04  lw          $v1, 0xF04($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3844), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25412Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x254130: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x254130u;
    {
        const bool branch_taken_0x254130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254130u;
        // 0x254134: 0x8c440f08  lw          $a0, 0xF08($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3848), 0x254134u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254130) {
            ctx->pc = 0x254184u;
            goto label_254184;
        }
    }
    ctx->pc = 0x254138u;
label_254138:
    {
        uint64_t bb_r2 = 0;
        // 0x254138: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x254138u)))));
        // 0x25413c: 0x8c431758  lw          $v1, 0x1758($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5976), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25413Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x254140: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x254140u;
    {
        const bool branch_taken_0x254140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254140u;
        // 0x254144: 0x8c44175c  lw          $a0, 0x175C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5980), 0x254144u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254140) {
            ctx->pc = 0x254184u;
            goto label_254184;
        }
    }
    ctx->pc = 0x254148u;
label_254148:
    {
        uint64_t bb_r2 = 0;
        // 0x254148: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x254148u)))));
        // 0x25414c: 0x8c431758  lw          $v1, 0x1758($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5976), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25414Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x254150: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x254150u;
    {
        const bool branch_taken_0x254150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254150u;
        // 0x254154: 0x8c44175c  lw          $a0, 0x175C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5980), 0x254154u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254150) {
            ctx->pc = 0x254184u;
            goto label_254184;
        }
    }
    ctx->pc = 0x254158u;
label_254158:
    {
        uint64_t bb_r2 = 0;
        // 0x254158: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x254158u)))));
        // 0x25415c: 0x8c4305e8  lw          $v1, 0x5E8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1512), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25415Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x254160: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x254160u;
    {
        const bool branch_taken_0x254160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254160u;
        // 0x254164: 0x8c4405ec  lw          $a0, 0x5EC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1516), 0x254164u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254160) {
            ctx->pc = 0x254184u;
            goto label_254184;
        }
    }
    ctx->pc = 0x254168u;
label_254168:
    {
        uint64_t bb_r2 = 0;
        // 0x254168: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x254168u)))));
        // 0x25416c: 0x8c432e4c  lw          $v1, 0x2E4C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 11852), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25416Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x254170: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x254170u;
    {
        const bool branch_taken_0x254170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254170u;
        // 0x254174: 0x8c442e50  lw          $a0, 0x2E50($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11856), 0x254174u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254170) {
            ctx->pc = 0x254184u;
            goto label_254184;
        }
    }
    ctx->pc = 0x254178u;
label_254178:
    {
        uint64_t bb_r2 = 0;
        // 0x254178: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x254178u)))));
        // 0x25417c: 0x8c431330  lw          $v1, 0x1330($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4912), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25417Cu));
        // 0x254180: 0x8c441334  lw          $a0, 0x1334($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4916), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x254180u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_254184:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x254184: 0x629821  addu        $s3, $v1, $v0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x254188: 0x829021  addu        $s2, $a0, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
    }
label_25418c:
    // 0x25418c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x254190: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254194: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254198: 0x280402d  daddu       $t0, $s4, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25419c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2541a0: 0x24070005  addiu       $a3, $zero, 0x5
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2541a4: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x2541ACu);
    // 0x2541a8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x2541acu)) {
        return;
    }
label_2541ac:
    // 0x2541ac: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2541b0: 0x24050058  addiu       $a1, $zero, 0x58
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x2541b4: 0x24060030  addiu       $a2, $zero, 0x30
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2541b8: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2541bc: 0x24080002  addiu       $t0, $zero, 0x2
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2541c0: 0xc0aa182  jal         func_2A8608
    SET_GPR_U32(ctx, 31, 0x2541C8u);
    // 0x2541c4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InitRenderStruct_2A8608_0x2a8608, 0x2a8608u, 0x2541c8u)) {
        return;
    }
label_2541c8:
    // 0x2541c8: 0x3c020060  lui         $v0, 0x60
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
label_2541cc:
    // 0x2541cc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2541d0: 0xc05657c  jal         func_1595F0
    SET_GPR_U32(ctx, 31, 0x2541D8u);
    // 0x2541d4: 0x2450ee00  addiu       $s0, $v0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x2541d8u)) {
        return;
    }
    ctx->pc = 0x2541D8u;
label_2541d8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2541d8: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x2541dc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2541e0: 0x23403  sra         $a2, $v0, 16
        SET_GPR_S32(ctx, 6, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x2541e4: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2541e8: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2541ec: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2541f0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2541f4: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2541f8: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x254200u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2541fc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x254200u)) {
        return;
    }
    ctx->pc = 0x254200u;
label_254200:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x254200: 0x922302f6  lbu         $v1, 0x2F6($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x254200u))));
        // 0x254204: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x254208: 0xae2205f0  sw          $v0, 0x5F0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1520), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x254208u);
        // 0x25420c: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x254210: 0xa22302f6  sb          $v1, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x254210u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_254214:
    // 0x254214: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25421Cu);
    // 0x254218: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x254214u, 0x25421Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25421Cu;
label_25421c:
    // 0x25421c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x25421c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25421c) {
            ctx->pc = 0x254294u;
            goto label_254294;
        }
    }
    // 0x254224: 0x8622054a  lh          $v0, 0x54A($s1)
    ctx->pc = 0x254224u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x254224u));
    // 0x254228: 0x1c400014  bgtz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x254228 = (GPR_S64(ctx, 2) > 0);
        // 0x25422c: 0x3c030010  lui         $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
        if (branch_taken_0x254228) {
            ctx->pc = 0x25427Cu;
            goto label_25427c;
        }
    }
    ctx->pc = 0x254230u;
    {
        uint64_t bb_r2 = 0;
        // 0x254230: 0x8e2216d4  lw          $v0, 0x16D4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5844), ctx->pc = 0x254230u)))));
        // 0x254234: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x254238: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x254238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x25423c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x254238) {
            ctx->pc = 0x254318u;
            goto label_254318;
        }
    }
    ctx->pc = 0x254240u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x254240: 0x8e221644  lw          $v0, 0x1644($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5700), ctx->pc = 0x254240u)))));
        // 0x254244: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x254248: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25424c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x25424c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x254250: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x25424c) {
            ctx->pc = 0x25425Cu;
            goto label_25425c;
        }
    }
    ctx->pc = 0x254254u;
    // 0x254254: 0x10000036  b           . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x254254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x254258: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x254254) {
            ctx->pc = 0x254330u;
            goto label_254330;
        }
    }
label_25425c:
    // 0x25425c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254260: 0x3c050100  lui         $a1, 0x100
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x254264: 0xc097f8c  jal         func_25FE30
    SET_GPR_U32(ctx, 31, 0x25426Cu);
    // 0x254268: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0025FE30_0x25fe30, 0x25fe30u, 0x25426cu)) {
        return;
    }
    ctx->pc = 0x25426Cu;
label_25426c:
    // 0x25426c: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x25426c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x254270: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x25426c) {
            ctx->pc = 0x254318u;
            goto label_254318;
        }
    }
    ctx->pc = 0x254274u;
    // 0x254274: 0x1000002e  b           . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x254274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x254278: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x254274) {
            ctx->pc = 0x254330u;
            goto label_254330;
        }
    }
label_25427c:
    // 0x25427c: 0xc09d3a6  jal         func_274E98
    SET_GPR_U32(ctx, 31, 0x254284u);
    // 0x254280: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_startHitUnitAim_0x274e98, 0x274e98u, 0x254284u)) {
        return;
    }
label_254284:
    // 0x254284: 0x14400069  bnez        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x254284u;
    {
        const bool branch_taken_0x254284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x254288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254284u;
        // 0x254288: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x254288u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254284) {
            ctx->pc = 0x25442Cu;
            goto label_25442c;
        }
    }
    // 0x25428c: 0xc09d3fa  jal         func_274FE8
    SET_GPR_U32(ctx, 31, 0x254294u);
    // 0x254290: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00274FE8_0x274fe8, 0x274fe8u, 0x254294u)) {
        return;
    }
    ctx->pc = 0x254294u;
label_254294:
    {
        uint64_t bb_r1 = 0;
        // 0x254294: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x254298: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x25429c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2542a0: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x2542A8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2542a4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x2542A0u, 0x2542A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2542a8:
    // 0x2542a8: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2542ac: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x2542B4u);
    // 0x2542b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x2542ACu, 0x2542B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2542B4u;
label_2542b4:
    {
        uint64_t bb_r2 = 0;
        // 0x2542b4: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x2542B4u))));
        // 0x2542b8: 0x30420010  andi        $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2542bc: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x2542bcu;
    {
        const bool branch_taken_0x2542bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2542bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2542BCu;
            // 0x2542c0: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x2542c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254344u;
            goto label_254344;
        }
    }
    // 0x2542c4: 0x8622054a  lh          $v0, 0x54A($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x2542c4u));
    // 0x2542c8: 0x5c40001e  bgtzl       $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2542c8u;
    {
        const bool branch_taken_0x2542c8 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2542c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2542C8u;
            // 0x2542cc: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x2542ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254344u;
            goto label_254344;
        }
    }
    ctx->pc = 0x2542D0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2542d0: 0x8e2216d4  lw          $v0, 0x16D4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5844), ctx->pc = 0x2542D0u)))));
        // 0x2542d4: 0x3c030010  lui         $v1, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16 << 16)))));
        // 0x2542d8: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2542dc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2542dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2542e0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2542dc) {
            ctx->pc = 0x254318u;
            goto label_254318;
        }
    }
    ctx->pc = 0x2542E4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2542e4: 0x8e221644  lw          $v0, 0x1644($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5700), ctx->pc = 0x2542E4u)))));
        // 0x2542e8: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x2542ec: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2542f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2542f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2542f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2542f0) {
            ctx->pc = 0x254300u;
            goto label_254300;
        }
    }
    ctx->pc = 0x2542F8u;
    // 0x2542f8: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2542f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2542fc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x2542f8) {
            ctx->pc = 0x254330u;
            goto label_254330;
        }
    }
label_254300:
    // 0x254300: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254304: 0x3c050100  lui         $a1, 0x100
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x254308: 0xc097f8c  jal         func_25FE30
    SET_GPR_U32(ctx, 31, 0x254310u);
    // 0x25430c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0025FE30_0x25fe30, 0x25fe30u, 0x254310u)) {
        return;
    }
    ctx->pc = 0x254310u;
label_254310:
    // 0x254310: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x254310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x254314: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x254310) {
            ctx->pc = 0x25432Cu;
            goto label_25432c;
        }
    }
    ctx->pc = 0x254318u;
label_254318:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x254318: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x254318u);
        // 0x25431c: 0xa22202f5  sb          $v0, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x25431Cu);
        // 0x254320: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x254320u);
    }
    // 0x254324: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x254324u;
    {
        const bool branch_taken_0x254324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254324u;
        // 0x254328: 0xa22002f6  sb          $zero, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x254328u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x254324) {
            ctx->pc = 0x254428u;
            goto label_254428;
        }
    }
label_25432c:
    // 0x25432c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25432cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_254330:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x254330: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x254330u);
        // 0x254334: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)GPR_U32(ctx, 3), ctx->pc = 0x254334u);
        // 0x254338: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x254338u);
    }
    // 0x25433c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x25433cu;
    {
        const bool branch_taken_0x25433c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25433Cu;
        // 0x254340: 0xa22002f6  sb          $zero, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x254340u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25433c) {
            ctx->pc = 0x254428u;
            goto label_254428;
        }
    }
label_254344:
    // 0x254344: 0x30420008  andi        $v0, $v0, 0x8
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x254348: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x254348u;
    {
        const bool branch_taken_0x254348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254348u;
        // 0x25434c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x25434cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254348) {
            ctx->pc = 0x25442Cu;
            goto label_25442c;
        }
    }
    // 0x254350: 0x8e2205f0  lw          $v0, 0x5F0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1520), 0x254350u));
    // 0x254354: 0x50400036  beql        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x254354u;
    {
        const bool branch_taken_0x254354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x254354) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254354u;
            // 0x254358: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x254358u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254430u;
            goto label_254430;
        }
    }
    // 0x25435c: 0xc09bc76  jal         func_26F1D8
    SET_GPR_U32(ctx, 31, 0x254364u);
    // 0x254360: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F1D8_0x26f1d8, 0x26f1d8u, 0x254364u)) {
        return;
    }
label_254364:
    // 0x254364: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x254364u;
    {
        const bool branch_taken_0x254364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x254368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254364u;
        // 0x254368: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x254368u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254364) {
            ctx->pc = 0x25442Cu;
            goto label_25442c;
        }
    }
    // 0x25436c: 0x8622054a  lh          $v0, 0x54A($s1)
    ctx->pc = 0x25436cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x25436cu));
    // 0x254370: 0x1840002e  blez        $v0, . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x254370 = (GPR_S64(ctx, 2) <= 0);
        // 0x254374: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x254370) {
            ctx->pc = 0x25442Cu;
            goto label_25442c;
        }
    }
    ctx->pc = 0x254378u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x254378: 0xae2005f0  sw          $zero, 0x5F0($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1520), GPR_U32(ctx, 0), ctx->pc = 0x254378u);
        // 0x25437c: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x254380: 0xc07e804  jal         func_1FA010
        SET_GPR_U32(ctx, 31, 0x254388u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x254384: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x254388u)) {
        return;
    }
label_254388:
    // 0x254388: 0x28420002  slti        $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25438c: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x25438cu;
    {
        const bool branch_taken_0x25438c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25438c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25438Cu;
            // 0x254390: 0x8622054a  lh          $v0, 0x54A($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x254390u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2543F8u;
            goto label_2543f8;
        }
    }
    // 0x254394: 0x922317b8  lbu         $v1, 0x17B8($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 6072), 0x254394u));
    // 0x254398: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x254398u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25439c: 0x10720008  beq         $v1, $s2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x25439c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        // 0x2543a0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x25439c) {
            ctx->pc = 0x2543C0u;
            goto label_2543c0;
        }
    }
    // 0x2543a4: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x2543a4u;
    {
        const bool branch_taken_0x2543a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2543a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2543A4u;
            // 0x2543a8: 0x8622054a  lh          $v0, 0x54A($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x2543a8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2543F8u;
            goto label_2543f8;
        }
    }
    // 0x2543ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2543acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2543b0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2543b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2543b0) {
            ctx->pc = 0x2543D4u;
            goto label_2543d4;
        }
    }
    // 0x2543b8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2543b8u;
    {
        const bool branch_taken_0x2543b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2543BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2543B8u;
        // 0x2543bc: 0x8622054a  lh          $v0, 0x54A($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x2543bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2543b8) {
            ctx->pc = 0x2543F8u;
            goto label_2543f8;
        }
    }
label_2543c0:
    // 0x2543c0: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x2543C8u);
    // 0x2543c4: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x2543c8u)) {
        return;
    }
label_2543c8:
    // 0x2543c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2543c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2543cc: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2543cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2543d0: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        if (branch_taken_0x2543cc) {
            ctx->pc = 0x2543F4u;
            goto label_2543f4;
        }
    }
label_2543d4:
    // 0x2543d4: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x2543DCu);
    // 0x2543d8: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x2543dcu)) {
        return;
    }
    ctx->pc = 0x2543DCu;
label_2543dc:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2543dc: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x2543e0: 0x43001b  divu        $zero, $v0, $v1
        { uint32_t divisor = static_cast<uint32_t>(bb_r3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)static_cast<uint32_t>(bb_r2); } }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2543e4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2543e4u;
    {
        const bool branch_taken_0x2543e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2543e4) {
            ctx->pc = 0x2543E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2543E4u;
            // 0x2543e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2543ECu;
            goto label_2543ec;
        }
    }
    ctx->pc = 0x2543ECu;
label_2543ec:
    {
        uint64_t bb_r4 = 0;
        // 0x2543ec: 0x2010  mfhi        $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(ctx->hi));
        // 0x2543f0: 0x4800a  movz        $s0, $zero, $a0
        if (bb_r4 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_2543f4:
    // 0x2543f4: 0x8622054a  lh          $v0, 0x54A($s1)
    ctx->pc = 0x2543f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x2543f4u));
label_2543f8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2543f8: 0x2102a  slt         $v0, $zero, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 0) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x2543fc: 0x2800a  movz        $s0, $zero, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x254400: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x254400 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x254404: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x254400) {
            ctx->pc = 0x254428u;
            goto label_254428;
        }
    }
    ctx->pc = 0x254408u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x254408: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x25440c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x254410: 0x24030014  addiu       $v1, $zero, 0x14
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x254414: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x254414u);
        // 0x254418: 0xe620054c  swc1        $f0, 0x54C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x254418u); }
        // 0x25441c: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x25441Cu);
        // 0x254420: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x254420u);
        // 0x254424: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x254424u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
label_254428:
    // 0x254428: 0x7bb00050  lq          $s0, 0x50($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x254428u));
label_25442c:
    // 0x25442c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x25442cu;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x25442cu));
label_254430:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x254430: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x254430u));
        // 0x254434: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x254434u));
        // 0x254438: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x254438u));
        // 0x25443c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x25443Cu));
        // 0x254440: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x254440u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x254444: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x254448: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x25444c: 0x0  nop
    // NOP
    ctx->pc = 0x254450u;
}
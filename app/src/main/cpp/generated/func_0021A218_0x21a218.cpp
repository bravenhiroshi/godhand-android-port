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

// Function: func_0021A218
// Address: 0x21a218 - 0x21a538
void func_0021A218_0x21a218(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021A218_0x21a218");
#endif

    if (__builtin_expect(ctx->pc != 0x21a218u, 0)) {
        switch (ctx->pc) {
            case 0x21a27cu: goto label_21a27c;
            case 0x21a3d4u: goto label_21a3d4;
            case 0x21a470u: goto label_21a470;
            case 0x21a484u: goto label_21a484;
            case 0x21a4acu: goto label_21a4ac;
            case 0x21a4b4u: goto label_21a4b4;
            case 0x21a4c0u: goto label_21a4c0;
            case 0x21a4ccu: goto label_21a4cc;
            case 0x21a518u: goto label_21a518;
            default: break;
        }
    }

    ctx->pc = 0x21a218u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x21a218: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x21a21c: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x21A21Cu);
        // 0x21a220: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x21A220u);
        // 0x21a224: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x21a228: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x21A228u);
        // 0x21a22c: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x21A22Cu);
        // 0x21a230: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x21A230u);
        // 0x21a234: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x21A234u); }
        // 0x21a238: 0x8e4316d0  lw          $v1, 0x16D0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 5840), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x21A238u)))));
        // 0x21a23c: 0x924402f6  lbu         $a0, 0x2F6($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 758), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x21A23Cu))));
        // 0x21a240: 0x34620400  ori         $v0, $v1, 0x400
        SET_GPR_U64(ctx, 2, bb_r3 | (uint64_t)(uint16_t)1024);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x21a244: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21a244u;
    {
        const bool branch_taken_0x21a244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A244u;
        // 0x21a248: 0xae4216d0  sw          $v0, 0x16D0($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5840), GPR_U32(ctx, 2), 0x21a248u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a244) {
            ctx->pc = 0x21A260u;
            goto label_21a260;
        }
    }
    // 0x21a24c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a250: 0x1082008a  beq         $a0, $v0, . + 4 + (0x8A << 2)
    {
        const bool branch_taken_0x21a250 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a250) {
            ctx->pc = 0x21A47Cu;
            goto label_21a47c;
        }
    }
    // 0x21a258: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x21a258u;
    {
        const bool branch_taken_0x21a258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A258u;
        // 0x21a25c: 0xc64116c0  lwc1        $f1, 0x16C0($s2) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5824), 0x21a25cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a258) {
            ctx->pc = 0x21A4D0u;
            goto label_21a4d0;
        }
    }
    ctx->pc = 0x21A260u;
label_21a260:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x21a260: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x21a264: 0x34630402  ori         $v1, $v1, 0x402
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)1026));
        // 0x21a268: 0x34427fff  ori         $v0, $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32767));
        // 0x21a26c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x21a270: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x21a274: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x21A27Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A274u;
    // 0x21a278: 0xae4316d0  sw          $v1, 0x16D0($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5840), GPR_U32(ctx, 3), 0x21a278u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x21a27cu)) {
        return;
    }
    ctx->pc = 0x21A27Cu;
label_21a27c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x21a27c: 0x3053ffff  andi        $s3, $v0, 0xFFFF
        SET_GPR_U64(ctx, 19, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x21a280: 0x8e420564  lw          $v0, 0x564($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 1380), ctx->pc = 0x21A280u)))));
        // 0x21a284: 0x2444fdfe  addiu       $a0, $v0, -0x202
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966782)))));
        // 0x21a288: 0x2c83007d  sltiu       $v1, $a0, 0x7D
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)125) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x21a28c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x21a28c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x21a290: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x21a28c) {
            ctx->pc = 0x21A2ACu;
            goto label_21a2ac;
        }
    }
    ctx->pc = 0x21A294u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x21a294: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x21a298: 0x24426f50  addiu       $v0, $v0, 0x6F50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 28496)))));
        // 0x21a29c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x21a2a0: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x21A2A0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x21a2a4: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21A2ACu: goto label_21a2ac;
            case 0x21A2BCu: goto label_21a2bc;
            case 0x21A2CCu: goto label_21a2cc;
            case 0x21A2DCu: goto label_21a2dc;
            case 0x21A2ECu: goto label_21a2ec;
            case 0x21A2FCu: goto label_21a2fc;
            case 0x21A30Cu: goto label_21a30c;
            case 0x21A31Cu: goto label_21a31c;
            case 0x21A32Cu: goto label_21a32c;
            case 0x21A33Cu: goto label_21a33c;
            case 0x21A34Cu: goto label_21a34c;
            case 0x21A35Cu: goto label_21a35c;
            case 0x21A36Cu: goto label_21a36c;
            case 0x21A37Cu: goto label_21a37c;
            case 0x21A38Cu: goto label_21a38c;
            case 0x21A39Cu: goto label_21a39c;
            case 0x21A3ACu: goto label_21a3ac;
            case 0x21A3DCu: goto label_21a3dc;
            case 0x21A3ECu: goto label_21a3ec;
            case 0x21A3FCu: goto label_21a3fc;
            case 0x21A40Cu: goto label_21a40c;
            case 0x21A41Cu: goto label_21a41c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A2A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21A2ACu;
label_21a2ac:
    {
        uint64_t bb_r2 = 0;
        // 0x21a2ac: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A2ACu)))));
        // 0x21a2b0: 0x8c430098  lw          $v1, 0x98($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 152), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A2B0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a2b4: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x21a2b4u;
    {
        const bool branch_taken_0x21a2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2B4u;
        // 0x21a2b8: 0x8c44009c  lw          $a0, 0x9C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 156), 0x21a2b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a2b4) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A2BCu;
label_21a2bc:
    {
        uint64_t bb_r2 = 0;
        // 0x21a2bc: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A2BCu)))));
        // 0x21a2c0: 0x8c430648  lw          $v1, 0x648($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1608), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A2C0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a2c4: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x21a2c4u;
    {
        const bool branch_taken_0x21a2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2C4u;
        // 0x21a2c8: 0x8c44064c  lw          $a0, 0x64C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1612), 0x21a2c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a2c4) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A2CCu;
label_21a2cc:
    {
        uint64_t bb_r2 = 0;
        // 0x21a2cc: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A2CCu)))));
        // 0x21a2d0: 0x8c4335cc  lw          $v1, 0x35CC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A2D0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a2d4: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x21a2d4u;
    {
        const bool branch_taken_0x21a2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2D4u;
        // 0x21a2d8: 0x8c4435d0  lw          $a0, 0x35D0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13776), 0x21a2d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a2d4) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A2DCu;
label_21a2dc:
    {
        uint64_t bb_r2 = 0;
        // 0x21a2dc: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A2DCu)))));
        // 0x21a2e0: 0x8c4325ac  lw          $v1, 0x25AC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 9644), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A2E0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a2e4: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x21a2e4u;
    {
        const bool branch_taken_0x21a2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2E4u;
        // 0x21a2e8: 0x8c4425b0  lw          $a0, 0x25B0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9648), 0x21a2e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a2e4) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A2ECu;
label_21a2ec:
    {
        uint64_t bb_r2 = 0;
        // 0x21a2ec: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A2ECu)))));
        // 0x21a2f0: 0x8c4310a8  lw          $v1, 0x10A8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4264), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A2F0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a2f4: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x21a2f4u;
    {
        const bool branch_taken_0x21a2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2F4u;
        // 0x21a2f8: 0x8c4410ac  lw          $a0, 0x10AC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4268), 0x21a2f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a2f4) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A2FCu;
label_21a2fc:
    {
        uint64_t bb_r2 = 0;
        // 0x21a2fc: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A2FCu)))));
        // 0x21a300: 0x8c433c88  lw          $v1, 0x3C88($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15496), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A300u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a304: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x21a304u;
    {
        const bool branch_taken_0x21a304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A304u;
        // 0x21a308: 0x8c443c8c  lw          $a0, 0x3C8C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15500), 0x21a308u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a304) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A30Cu;
label_21a30c:
    {
        uint64_t bb_r2 = 0;
        // 0x21a30c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A30Cu)))));
        // 0x21a310: 0x8c4324ec  lw          $v1, 0x24EC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 9452), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A310u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a314: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x21a314u;
    {
        const bool branch_taken_0x21a314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A314u;
        // 0x21a318: 0x8c4424f0  lw          $a0, 0x24F0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9456), 0x21a318u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a314) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A31Cu;
label_21a31c:
    {
        uint64_t bb_r2 = 0;
        // 0x21a31c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A31Cu)))));
        // 0x21a320: 0x8c430828  lw          $v1, 0x828($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2088), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A320u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a324: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x21a324u;
    {
        const bool branch_taken_0x21a324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A324u;
        // 0x21a328: 0x8c44082c  lw          $a0, 0x82C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2092), 0x21a328u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a324) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A32Cu;
label_21a32c:
    {
        uint64_t bb_r2 = 0;
        // 0x21a32c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A32Cu)))));
        // 0x21a330: 0x8c431fb0  lw          $v1, 0x1FB0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A330u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a334: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x21a334u;
    {
        const bool branch_taken_0x21a334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A334u;
        // 0x21a338: 0x8c441fb4  lw          $a0, 0x1FB4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8116), 0x21a338u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a334) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A33Cu;
label_21a33c:
    {
        uint64_t bb_r2 = 0;
        // 0x21a33c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A33Cu)))));
        // 0x21a340: 0x8c431eac  lw          $v1, 0x1EAC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 7852), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A340u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a344: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x21a344u;
    {
        const bool branch_taken_0x21a344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A344u;
        // 0x21a348: 0x8c441eb0  lw          $a0, 0x1EB0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7856), 0x21a348u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a344) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A34Cu;
label_21a34c:
    {
        uint64_t bb_r2 = 0;
        // 0x21a34c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A34Cu)))));
        // 0x21a350: 0x8c431560  lw          $v1, 0x1560($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5472), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A350u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a354: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x21a354u;
    {
        const bool branch_taken_0x21a354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A354u;
        // 0x21a358: 0x8c441564  lw          $a0, 0x1564($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5476), 0x21a358u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a354) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A35Cu;
label_21a35c:
    {
        uint64_t bb_r2 = 0;
        // 0x21a35c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A35Cu)))));
        // 0x21a360: 0x8c433a00  lw          $v1, 0x3A00($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14848), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A360u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a364: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x21a364u;
    {
        const bool branch_taken_0x21a364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A364u;
        // 0x21a368: 0x8c443a04  lw          $a0, 0x3A04($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14852), 0x21a368u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a364) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A36Cu;
label_21a36c:
    {
        uint64_t bb_r2 = 0;
        // 0x21a36c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A36Cu)))));
        // 0x21a370: 0x8c433418  lw          $v1, 0x3418($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13336), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A370u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a374: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x21a374u;
    {
        const bool branch_taken_0x21a374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A374u;
        // 0x21a378: 0x8c44341c  lw          $a0, 0x341C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13340), 0x21a378u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a374) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A37Cu;
label_21a37c:
    {
        uint64_t bb_r2 = 0;
        // 0x21a37c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A37Cu)))));
        // 0x21a380: 0x8c4318f0  lw          $v1, 0x18F0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6384), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A380u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a384: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x21a384u;
    {
        const bool branch_taken_0x21a384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A384u;
        // 0x21a388: 0x8c4418f4  lw          $a0, 0x18F4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6388), 0x21a388u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a384) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A38Cu;
label_21a38c:
    {
        uint64_t bb_r2 = 0;
        // 0x21a38c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A38Cu)))));
        // 0x21a390: 0x8c433038  lw          $v1, 0x3038($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12344), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A390u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a394: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x21a394u;
    {
        const bool branch_taken_0x21a394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A394u;
        // 0x21a398: 0x8c44303c  lw          $a0, 0x303C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12348), 0x21a398u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a394) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A39Cu;
label_21a39c:
    {
        uint64_t bb_r2 = 0;
        // 0x21a39c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A39Cu)))));
        // 0x21a3a0: 0x8c43326c  lw          $v1, 0x326C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12908), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A3A0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a3a4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x21a3a4u;
    {
        const bool branch_taken_0x21a3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3A4u;
        // 0x21a3a8: 0x8c443270  lw          $a0, 0x3270($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12912), 0x21a3a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a3a4) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A3ACu;
label_21a3ac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x21a3ac: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 772), ctx->pc = 0x21A3ACu)))));
        // 0x21a3b0: 0x8e470744  lw          $a3, 0x744($s2)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1860), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A3B0u));
        // 0x21a3b4: 0x8c433724  lw          $v1, 0x3724($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14116), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A3B4u)))));
        // 0x21a3b8: 0x8c443728  lw          $a0, 0x3728($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14120), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x21A3B8u));
        // 0x21a3bc: 0x628821  addu        $s1, $v1, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x21a3c0: 0x10e0001b  beqz        $a3, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x21a3c0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x21a3c4: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x21a3c0) {
            ctx->pc = 0x21A430u;
            goto label_21a430;
        }
    }
    // 0x21a3c8: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a3cc: 0xc09fa94  jal         func_27EA50
    SET_GPR_U32(ctx, 31, 0x21A3D4u);
    // 0x21a3d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardAnimParamPairByIndex_27EA50_0x27ea50, 0x27ea50u, 0x21a3d4u)) {
        return;
    }
label_21a3d4:
    // 0x21a3d4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x21a3d4u;
    {
        const bool branch_taken_0x21a3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3D4u;
        // 0x21a3d8: 0x8e4206ec  lw          $v0, 0x6EC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1772), 0x21a3d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a3d4) {
            ctx->pc = 0x21A434u;
            goto label_21a434;
        }
    }
    ctx->pc = 0x21A3DCu;
label_21a3dc:
    {
        uint64_t bb_r2 = 0;
        // 0x21a3dc: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A3DCu)))));
        // 0x21a3e0: 0x8c430cf8  lw          $v1, 0xCF8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3320), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A3E0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a3e4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x21a3e4u;
    {
        const bool branch_taken_0x21a3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3E4u;
        // 0x21a3e8: 0x8c440cfc  lw          $a0, 0xCFC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3324), 0x21a3e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a3e4) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A3ECu;
label_21a3ec:
    {
        uint64_t bb_r2 = 0;
        // 0x21a3ec: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A3ECu)))));
        // 0x21a3f0: 0x8c43244c  lw          $v1, 0x244C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 9292), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A3F0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a3f4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x21a3f4u;
    {
        const bool branch_taken_0x21a3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3F4u;
        // 0x21a3f8: 0x8c442450  lw          $a0, 0x2450($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9296), 0x21a3f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a3f4) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A3FCu;
label_21a3fc:
    {
        uint64_t bb_r2 = 0;
        // 0x21a3fc: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A3FCu)))));
        // 0x21a400: 0x8c431bc0  lw          $v1, 0x1BC0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 7104), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A400u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a404: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21a404u;
    {
        const bool branch_taken_0x21a404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A404u;
        // 0x21a408: 0x8c441bc4  lw          $a0, 0x1BC4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7108), 0x21a408u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a404) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A40Cu;
label_21a40c:
    {
        uint64_t bb_r2 = 0;
        // 0x21a40c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A40Cu)))));
        // 0x21a410: 0x8c432d38  lw          $v1, 0x2D38($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 11576), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A410u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x21a414: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21a414u;
    {
        const bool branch_taken_0x21a414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A414u;
        // 0x21a418: 0x8c442d3c  lw          $a0, 0x2D3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11580), 0x21a418u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a414) {
            ctx->pc = 0x21A428u;
            goto label_21a428;
        }
    }
    ctx->pc = 0x21A41Cu;
label_21a41c:
    {
        uint64_t bb_r2 = 0;
        // 0x21a41c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A41Cu)))));
        // 0x21a420: 0x8c432274  lw          $v1, 0x2274($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8820), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A420u));
        // 0x21a424: 0x8c442278  lw          $a0, 0x2278($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8824), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A424u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_21a428:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x21a428: 0x628821  addu        $s1, $v1, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x21a42c: 0x828021  addu        $s0, $a0, $v0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
    }
label_21a430:
    // 0x21a430: 0x8e4206ec  lw          $v0, 0x6EC($s2)
    ctx->pc = 0x21a430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1772), 0x21a430u));
label_21a434:
    // 0x21a434: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x21a434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a434) {
            ctx->pc = 0x21A450u;
            goto label_21a450;
        }
    }
    ctx->pc = 0x21A43Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x21a43c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x21A43Cu)))));
        // 0x21a440: 0x8c43044c  lw          $v1, 0x44C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A440u)))));
        // 0x21a444: 0x8c440450  lw          $a0, 0x450($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1104), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x21A444u)))));
        // 0x21a448: 0x628821  addu        $s1, $v1, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        // 0x21a44c: 0x828021  addu        $s0, $a0, $v0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_21a450:
    // 0x21a450: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21a454: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a458: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a45c: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a460: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a464: 0x2407000a  addiu       $a3, $zero, 0xA
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21a468: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x21A470u);
    // 0x21a46c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x21a470u)) {
        return;
    }
    ctx->pc = 0x21A470u;
label_21a470:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x21a470: 0x924202f6  lbu         $v0, 0x2F6($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 758), ctx->pc = 0x21A470u))));
        // 0x21a474: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x21a478: 0xa24202f6  sb          $v0, 0x2F6($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x21A478u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_21a47c:
    // 0x21a47c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x21A484u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x21a484u)) {
        return;
    }
    ctx->pc = 0x21A484u;
label_21a484:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x21a484: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x21a488: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x21a48c: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1448), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x21A48Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x21a490: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x21a494: 0x3c013dc9  lui         $at, 0x3DC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15817 << 16)))));
        // 0x21a498: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x21a49c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x21a4a0: 0x8c4500f0  lw          $a1, 0xF0($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x21A4A0u));
        // 0x21a4a4: 0xc0a9d26  jal         func_2A7498
        SET_GPR_U32(ctx, 31, 0x21A4ACu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x21a4a8: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &cGameObj_SetTgtTurn_0x2a7498, 0x2a7498u, 0x21a4acu)) {
        return;
    }
label_21a4ac:
    // 0x21a4ac: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x21A4B4u);
    // 0x21a4b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x21A4ACu, 0x21A4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_21a4b4:
    // 0x21a4b4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a4b8: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x21A4C0u);
    // 0x21a4bc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x21A4B8u, 0x21A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_21a4c0:
    // 0x21a4c0: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x21a4c4: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x21A4CCu);
    // 0x21a4c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x21A4C4u, 0x21A4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_21a4cc:
    // 0x21a4cc: 0xc64116c0  lwc1        $f1, 0x16C0($s2)
    ctx->pc = 0x21a4ccu;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5824), 0x21a4ccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_21a4d0:
    {
        float bb_f0 = 0.0f;
        // 0x21a4d0: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x21a4d4: 0x0  nop
        // NOP
        // 0x21a4d8: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x21a4dc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x21a4e0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x21a4e0 = (!(ctx->fcr31 & 0x800000));
        // 0x21a4e4: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        if (branch_taken_0x21a4e0) {
            ctx->pc = 0x21A4FCu;
            goto label_21a4fc;
        }
    }
    ctx->pc = 0x21A4E8u;
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x21a4e8: 0xa24002f7  sb          $zero, 0x2F7($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x21A4E8u);
        // 0x21a4ec: 0xa24202f5  sb          $v0, 0x2F5($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 757), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x21A4ECu);
        // 0x21a4f0: 0xa24002f4  sb          $zero, 0x2F4($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x21A4F0u);
    }
    // 0x21a4f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21a4f4u;
    {
        const bool branch_taken_0x21a4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A4F4u;
        // 0x21a4f8: 0xa24002f6  sb          $zero, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x21a4f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a4f4) {
            ctx->pc = 0x21A518u;
            goto label_21a518;
        }
    }
    ctx->pc = 0x21A4FCu;
label_21a4fc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x21a4fc: 0x8e4216d0  lw          $v0, 0x16D0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 5840), ctx->pc = 0x21A4FCu)))));
        // 0x21a500: 0x3c032000  lui         $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x21a504: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x21a508: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21a508u;
    {
        const bool branch_taken_0x21a508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A508u;
        // 0x21a50c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x21a50cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a508) {
            ctx->pc = 0x21A51Cu;
            goto label_21a51c;
        }
    }
    // 0x21a510: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x21A518u);
    // 0x21a514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x21a518u)) {
        return;
    }
label_21a518:
    // 0x21a518: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x21a518u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x21a518u));
label_21a51c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x21a51c: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x21A51Cu));
        // 0x21a520: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x21A520u));
        // 0x21a524: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x21A524u));
        // 0x21a528: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x21A528u));
        // 0x21a52c: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x21A52Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x21a530: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x21a534: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A538u;
}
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

// Function: func_00257948
// Address: 0x257948 - 0x257e90
void func_00257948_0x257948(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00257948_0x257948");
#endif

    if (__builtin_expect(ctx->pc != 0x257948u, 0)) {
        switch (ctx->pc) {
            case 0x257990u: goto label_257990;
            case 0x2579d8u: goto label_2579d8;
            case 0x257a44u: goto label_257a44;
            case 0x257a7cu: goto label_257a7c;
            case 0x257ab0u: goto label_257ab0;
            case 0x257adcu: goto label_257adc;
            case 0x257b24u: goto label_257b24;
            case 0x257b68u: goto label_257b68;
            case 0x257b94u: goto label_257b94;
            case 0x257d88u: goto label_257d88;
            case 0x257d90u: goto label_257d90;
            case 0x257da4u: goto label_257da4;
            case 0x257db4u: goto label_257db4;
            case 0x257dc4u: goto label_257dc4;
            case 0x257dd4u: goto label_257dd4;
            case 0x257de8u: goto label_257de8;
            case 0x257df4u: goto label_257df4;
            case 0x257e14u: goto label_257e14;
            case 0x257e6cu: goto label_257e6c;
            default: break;
        }
    }

    ctx->pc = 0x257948u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x257948: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x25794c: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25794Cu);
        // 0x257950: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x257950u);
        // 0x257954: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x257958: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x257958u);
        // 0x25795c: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25795Cu);
        // 0x257960: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x257960u);
        // 0x257964: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x257964u);
        // 0x257968: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x257968u); }
        // 0x25796c: 0x926302f6  lbu         $v1, 0x2F6($s3)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 758), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25796Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x257970: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x257970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x257974: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x257970) {
            ctx->pc = 0x257988u;
            goto label_257988;
        }
    }
    ctx->pc = 0x257978u;
    // 0x257978: 0x10620108  beq         $v1, $v0, . + 4 + (0x108 << 2)
    {
        const bool branch_taken_0x257978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x257978) {
            ctx->pc = 0x257D9Cu;
            goto label_257d9c;
        }
    }
    // 0x257980: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x257980u;
    {
        const bool branch_taken_0x257980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257980u;
        // 0x257984: 0x8e630564  lw          $v1, 0x564($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1380), 0x257984u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257980) {
            ctx->pc = 0x257DF8u;
            goto label_257df8;
        }
    }
label_257988:
    // 0x257988: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x257990u);
    // 0x25798c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x257990u)) {
        return;
    }
    ctx->pc = 0x257990u;
label_257990:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x257990: 0x3054ffff  andi        $s4, $v0, 0xFFFF
        SET_GPR_U64(ctx, 20, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x257994: 0x8e620564  lw          $v0, 0x564($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 1380), ctx->pc = 0x257994u)))));
        // 0x257998: 0x2444fdfe  addiu       $a0, $v0, -0x202
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966782)))));
        // 0x25799c: 0x2c83007d  sltiu       $v1, $a0, 0x7D
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)125) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2579a0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2579a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2579a4: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2579a0) {
            ctx->pc = 0x2579C0u;
            goto label_2579c0;
        }
    }
    ctx->pc = 0x2579A8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2579a8: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2579ac: 0x24422430  addiu       $v0, $v0, 0x2430
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 9264)))));
        // 0x2579b0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2579b4: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2579B4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2579b8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2579C0u: goto label_2579c0;
            case 0x257A04u: goto label_257a04;
            case 0x257A2Cu: goto label_257a2c;
            case 0x257AC4u: goto label_257ac4;
            case 0x257B0Cu: goto label_257b0c;
            case 0x257B9Cu: goto label_257b9c;
            case 0x257BC4u: goto label_257bc4;
            case 0x257BECu: goto label_257bec;
            case 0x257C14u: goto label_257c14;
            case 0x257C3Cu: goto label_257c3c;
            case 0x257C64u: goto label_257c64;
            case 0x257C8Cu: goto label_257c8c;
            case 0x257CB4u: goto label_257cb4;
            case 0x257CDCu: goto label_257cdc;
            case 0x257D04u: goto label_257d04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2579B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2579C0u;
label_2579c0:
    {
        uint64_t bb_r2 = 0;
        // 0x2579c0: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x2579C0u))));
        // 0x2579c4: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2579c8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2579c8u;
    {
        const bool branch_taken_0x2579c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2579c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2579C8u;
            // 0x2579cc: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x2579ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2579F8u;
            goto label_2579f8;
        }
    }
    // 0x2579d0: 0xc09bc76  jal         func_26F1D8
    SET_GPR_U32(ctx, 31, 0x2579D8u);
    // 0x2579d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F1D8_0x26f1d8, 0x26f1d8u, 0x2579d8u)) {
        return;
    }
label_2579d8:
    // 0x2579d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2579d8u;
    {
        const bool branch_taken_0x2579d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2579DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2579D8u;
        // 0x2579dc: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x2579dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2579d8) {
            ctx->pc = 0x2579ECu;
            goto label_2579ec;
        }
    }
    // 0x2579e0: 0x8c430358  lw          $v1, 0x358($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 856), 0x2579e0u));
    // 0x2579e4: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x2579e4u;
    {
        const bool branch_taken_0x2579e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2579E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2579E4u;
        // 0x2579e8: 0x8c44035c  lw          $a0, 0x35C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 860), 0x2579e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2579e4) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_2579ec:
    // 0x2579ec: 0x8c430368  lw          $v1, 0x368($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 872), 0x2579ecu));
    // 0x2579f0: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x2579f0u;
    {
        const bool branch_taken_0x2579f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2579F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2579F0u;
        // 0x2579f4: 0x8c44036c  lw          $a0, 0x36C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 876), 0x2579f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2579f0) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_2579f8:
    // 0x2579f8: 0x8c430360  lw          $v1, 0x360($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 864), 0x2579f8u));
    // 0x2579fc: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x2579fcu;
    {
        const bool branch_taken_0x2579fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2579FCu;
        // 0x257a00: 0x8c440364  lw          $a0, 0x364($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 868), 0x257a00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2579fc) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
    ctx->pc = 0x257A04u;
label_257a04:
    {
        uint64_t bb_r2 = 0;
        // 0x257a04: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257A04u))));
        // 0x257a08: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257a0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257a0cu;
    {
        const bool branch_taken_0x257a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257A0Cu;
        // 0x257a10: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257a10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257a0c) {
            ctx->pc = 0x257A20u;
            goto label_257a20;
        }
    }
    // 0x257a14: 0x8c4307a4  lw          $v1, 0x7A4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1956), 0x257a14u));
    // 0x257a18: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x257a18u;
    {
        const bool branch_taken_0x257a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257A18u;
        // 0x257a1c: 0x8c4407a8  lw          $a0, 0x7A8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1960), 0x257a1cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257a18) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_257a20:
    // 0x257a20: 0x8c4307ac  lw          $v1, 0x7AC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1964), 0x257a20u));
    // 0x257a24: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x257a24u;
    {
        const bool branch_taken_0x257a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257A24u;
        // 0x257a28: 0x8c4407b0  lw          $a0, 0x7B0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1968), 0x257a28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257a24) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
    ctx->pc = 0x257A2Cu;
label_257a2c:
    {
        uint64_t bb_r2 = 0;
        // 0x257a2c: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257A2Cu))));
        // 0x257a30: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257a34: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x257a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257a34) {
            ctx->pc = 0x257A74u;
            goto label_257a74;
        }
    }
    // 0x257a3c: 0xc09bc76  jal         func_26F1D8
    SET_GPR_U32(ctx, 31, 0x257A44u);
    // 0x257a40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F1D8_0x26f1d8, 0x26f1d8u, 0x257a44u)) {
        return;
    }
label_257a44:
    // 0x257a44: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x257a44u;
    {
        const bool branch_taken_0x257a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x257A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257A44u;
        // 0x257a48: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257a48u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257a44) {
            ctx->pc = 0x257A68u;
            goto label_257a68;
        }
    }
    // 0x257a4c: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a50: 0x2405001e  addiu       $a1, $zero, 0x1E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x257a54: 0x2406001b  addiu       $a2, $zero, 0x1B
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x257a58: 0x8c432ba0  lw          $v1, 0x2BA0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11168), 0x257a58u));
    // 0x257a5c: 0x24070037  addiu       $a3, $zero, 0x37
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x257a60: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x257a60u;
    {
        const bool branch_taken_0x257a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257A60u;
        // 0x257a64: 0x8c4a2ba4  lw          $t2, 0x2BA4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11172), 0x257a64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257a60) {
            ctx->pc = 0x257A9Cu;
            goto label_257a9c;
        }
    }
label_257a68:
    // 0x257a68: 0x8c432b98  lw          $v1, 0x2B98($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11160), 0x257a68u));
    // 0x257a6c: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x257a6cu;
    {
        const bool branch_taken_0x257a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257A6Cu;
        // 0x257a70: 0x8c442b9c  lw          $a0, 0x2B9C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11164), 0x257a70u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257a6c) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_257a74:
    // 0x257a74: 0xc09bc76  jal         func_26F1D8
    SET_GPR_U32(ctx, 31, 0x257A7Cu);
    // 0x257a78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F1D8_0x26f1d8, 0x26f1d8u, 0x257a7cu)) {
        return;
    }
label_257a7c:
    // 0x257a7c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x257a7cu;
    {
        const bool branch_taken_0x257a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x257A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257A7Cu;
        // 0x257a80: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257a80u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257a7c) {
            ctx->pc = 0x257AB8u;
            goto label_257ab8;
        }
    }
    ctx->pc = 0x257A84u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x257a84: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x257a88: 0x2405001e  addiu       $a1, $zero, 0x1E
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        // 0x257a8c: 0x2406001b  addiu       $a2, $zero, 0x1B
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        // 0x257a90: 0x8c43262c  lw          $v1, 0x262C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 9772), ctx->pc = 0x257A90u));
        // 0x257a94: 0x24070037  addiu       $a3, $zero, 0x37
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        // 0x257a98: 0x8c4a2630  lw          $t2, 0x2630($v0)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 9776), ctx->pc = 0x257A98u));
    }
label_257a9c:
    // 0x257a9c: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x257aa0: 0x629021  addu        $s2, $v1, $v0
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x257aa4: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257aa8: 0xc09826a  jal         func_2609A8
    SET_GPR_U32(ctx, 31, 0x257AB0u);
    // 0x257aac: 0x1428821  addu        $s1, $t2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &StoreMotionParamsBoth_2609A8_0x2609a8, 0x2609a8u, 0x257ab0u)) {
        return;
    }
label_257ab0:
    // 0x257ab0: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x257ab0u;
    {
        const bool branch_taken_0x257ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257AB0u;
        // 0x257ab4: 0x8e6206ec  lw          $v0, 0x6EC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1772), 0x257ab4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257ab0) {
            ctx->pc = 0x257D34u;
            goto label_257d34;
        }
    }
label_257ab8:
    // 0x257ab8: 0x8c430360  lw          $v1, 0x360($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 864), 0x257ab8u));
    // 0x257abc: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x257abcu;
    {
        const bool branch_taken_0x257abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257ABCu;
        // 0x257ac0: 0x8c440364  lw          $a0, 0x364($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 868), 0x257ac0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257abc) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
    ctx->pc = 0x257AC4u;
label_257ac4:
    {
        uint64_t bb_r2 = 0;
        // 0x257ac4: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257AC4u))));
        // 0x257ac8: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257acc: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x257accu;
    {
        const bool branch_taken_0x257acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257acc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257ACCu;
            // 0x257ad0: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257ad0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257B00u;
            goto label_257b00;
        }
    }
    // 0x257ad4: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x257ADCu);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x257adcu)) {
        return;
    }
label_257adc:
    // 0x257adc: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x257ae0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257ae0u;
    {
        const bool branch_taken_0x257ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257AE0u;
        // 0x257ae4: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257ae4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257ae0) {
            ctx->pc = 0x257AF4u;
            goto label_257af4;
        }
    }
    // 0x257ae8: 0x8c430b04  lw          $v1, 0xB04($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2820), 0x257ae8u));
    // 0x257aec: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x257aecu;
    {
        const bool branch_taken_0x257aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257AECu;
        // 0x257af0: 0x8c440b08  lw          $a0, 0xB08($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2824), 0x257af0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257aec) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_257af4:
    // 0x257af4: 0x8c430b14  lw          $v1, 0xB14($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2836), 0x257af4u));
    // 0x257af8: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x257af8u;
    {
        const bool branch_taken_0x257af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257AF8u;
        // 0x257afc: 0x8c440b18  lw          $a0, 0xB18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2840), 0x257afcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257af8) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_257b00:
    // 0x257b00: 0x8c430b0c  lw          $v1, 0xB0C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2828), 0x257b00u));
    // 0x257b04: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x257b04u;
    {
        const bool branch_taken_0x257b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257B04u;
        // 0x257b08: 0x8c440b10  lw          $a0, 0xB10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2832), 0x257b08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257b04) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
    ctx->pc = 0x257B0Cu;
label_257b0c:
    {
        uint64_t bb_r2 = 0;
        // 0x257b0c: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257B0Cu))));
        // 0x257b10: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257b14: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x257b14u;
    {
        const bool branch_taken_0x257b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257b14) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257B14u;
            // 0x257b18: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257b18u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257B48u;
            goto label_257b48;
        }
    }
    // 0x257b1c: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x257B24u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x257b24u)) {
        return;
    }
label_257b24:
    // 0x257b24: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x257b28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257b28u;
    {
        const bool branch_taken_0x257b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257B28u;
        // 0x257b2c: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257b2cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257b28) {
            ctx->pc = 0x257B3Cu;
            goto label_257b3c;
        }
    }
    // 0x257b30: 0x8c430b04  lw          $v1, 0xB04($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2820), 0x257b30u));
    // 0x257b34: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x257b34u;
    {
        const bool branch_taken_0x257b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257B34u;
        // 0x257b38: 0x8c440b08  lw          $a0, 0xB08($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2824), 0x257b38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257b34) {
            ctx->pc = 0x257B50u;
            goto label_257b50;
        }
    }
label_257b3c:
    // 0x257b3c: 0x8c430b14  lw          $v1, 0xB14($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2836), 0x257b3cu));
    // 0x257b40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x257b40u;
    {
        const bool branch_taken_0x257b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257B40u;
        // 0x257b44: 0x8c440b18  lw          $a0, 0xB18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2840), 0x257b44u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257b40) {
            ctx->pc = 0x257B50u;
            goto label_257b50;
        }
    }
    ctx->pc = 0x257B48u;
label_257b48:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x257b48: 0x8c430b0c  lw          $v1, 0xB0C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2828), ctx->pc = 0x257B48u));
        // 0x257b4c: 0x8c440b10  lw          $a0, 0xB10($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2832), ctx->pc = 0x257B4Cu));
    }
label_257b50:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x257b50: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x257b54: 0x828821  addu        $s1, $a0, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2)));
        // 0x257b58: 0x3c100060  lui         $s0, 0x60
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
        // 0x257b5c: 0x260202d  daddu       $a0, $s3, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x257b60: 0xc05657c  jal         func_1595F0
        SET_GPR_U32(ctx, 31, 0x257B68u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x257b64: 0x2610ee00  addiu       $s0, $s0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x257b68u)) {
        return;
    }
    ctx->pc = 0x257B68u;
label_257b68:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x257b68: 0x24420023  addiu       $v0, $v0, 0x23
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 35)))));
        // 0x257b6c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x257b70: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x257b74: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x257b78: 0x23403  sra         $a2, $v0, 16
        SET_GPR_S32(ctx, 6, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x257b7c: 0x260382d  daddu       $a3, $s3, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x257b80: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x257b84: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x257b88: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x257b8c: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x257B94u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257b90: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x257b94u)) {
        return;
    }
label_257b94:
    // 0x257b94: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x257b94u;
    {
        const bool branch_taken_0x257b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257B94u;
        // 0x257b98: 0x8e6206ec  lw          $v0, 0x6EC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1772), 0x257b98u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257b94) {
            ctx->pc = 0x257D34u;
            goto label_257d34;
        }
    }
    ctx->pc = 0x257B9Cu;
label_257b9c:
    {
        uint64_t bb_r2 = 0;
        // 0x257b9c: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257B9Cu))));
        // 0x257ba0: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257ba4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257ba4u;
    {
        const bool branch_taken_0x257ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257BA4u;
        // 0x257ba8: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257ba8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257ba4) {
            ctx->pc = 0x257BB8u;
            goto label_257bb8;
        }
    }
    // 0x257bac: 0x8c430b04  lw          $v1, 0xB04($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2820), 0x257bacu));
    // 0x257bb0: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x257bb0u;
    {
        const bool branch_taken_0x257bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257BB0u;
        // 0x257bb4: 0x8c440b08  lw          $a0, 0xB08($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2824), 0x257bb4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257bb0) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_257bb8:
    // 0x257bb8: 0x8c430b0c  lw          $v1, 0xB0C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2828), 0x257bb8u));
    // 0x257bbc: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x257bbcu;
    {
        const bool branch_taken_0x257bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257BBCu;
        // 0x257bc0: 0x8c440b10  lw          $a0, 0xB10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2832), 0x257bc0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257bbc) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
    ctx->pc = 0x257BC4u;
label_257bc4:
    {
        uint64_t bb_r2 = 0;
        // 0x257bc4: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257BC4u))));
        // 0x257bc8: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257bcc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257bccu;
    {
        const bool branch_taken_0x257bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257BCCu;
        // 0x257bd0: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257bd0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257bcc) {
            ctx->pc = 0x257BE0u;
            goto label_257be0;
        }
    }
    // 0x257bd4: 0x8c43326c  lw          $v1, 0x326C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12908), 0x257bd4u));
    // 0x257bd8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x257bd8u;
    {
        const bool branch_taken_0x257bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257BD8u;
        // 0x257bdc: 0x8c443270  lw          $a0, 0x3270($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12912), 0x257bdcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257bd8) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_257be0:
    // 0x257be0: 0x8c43326c  lw          $v1, 0x326C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12908), 0x257be0u));
    // 0x257be4: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x257be4u;
    {
        const bool branch_taken_0x257be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257BE4u;
        // 0x257be8: 0x8c443270  lw          $a0, 0x3270($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12912), 0x257be8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257be4) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
    ctx->pc = 0x257BECu;
label_257bec:
    {
        uint64_t bb_r2 = 0;
        // 0x257bec: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257BECu))));
        // 0x257bf0: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257bf4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257bf4u;
    {
        const bool branch_taken_0x257bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257BF4u;
        // 0x257bf8: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257bf8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257bf4) {
            ctx->pc = 0x257C08u;
            goto label_257c08;
        }
    }
    // 0x257bfc: 0x8c433724  lw          $v1, 0x3724($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14116), 0x257bfcu));
    // 0x257c00: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x257c00u;
    {
        const bool branch_taken_0x257c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C00u;
        // 0x257c04: 0x8c443728  lw          $a0, 0x3728($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14120), 0x257c04u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c00) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_257c08:
    // 0x257c08: 0x8c433724  lw          $v1, 0x3724($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14116), 0x257c08u));
    // 0x257c0c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x257c0cu;
    {
        const bool branch_taken_0x257c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C0Cu;
        // 0x257c10: 0x8c443728  lw          $a0, 0x3728($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14120), 0x257c10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c0c) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
    ctx->pc = 0x257C14u;
label_257c14:
    {
        uint64_t bb_r2 = 0;
        // 0x257c14: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257C14u))));
        // 0x257c18: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257c1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257c1cu;
    {
        const bool branch_taken_0x257c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C1Cu;
        // 0x257c20: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257c20u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c1c) {
            ctx->pc = 0x257C30u;
            goto label_257c30;
        }
    }
    // 0x257c24: 0x8c431788  lw          $v1, 0x1788($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6024), 0x257c24u));
    // 0x257c28: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x257c28u;
    {
        const bool branch_taken_0x257c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C28u;
        // 0x257c2c: 0x8c44178c  lw          $a0, 0x178C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6028), 0x257c2cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c28) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_257c30:
    // 0x257c30: 0x8c431790  lw          $v1, 0x1790($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6032), 0x257c30u));
    // 0x257c34: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x257c34u;
    {
        const bool branch_taken_0x257c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C34u;
        // 0x257c38: 0x8c441794  lw          $a0, 0x1794($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6036), 0x257c38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c34) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
    ctx->pc = 0x257C3Cu;
label_257c3c:
    {
        uint64_t bb_r2 = 0;
        // 0x257c3c: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257C3Cu))));
        // 0x257c40: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257c44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257c44u;
    {
        const bool branch_taken_0x257c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C44u;
        // 0x257c48: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257c48u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c44) {
            ctx->pc = 0x257C58u;
            goto label_257c58;
        }
    }
    // 0x257c4c: 0x8c433adc  lw          $v1, 0x3ADC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15068), 0x257c4cu));
    // 0x257c50: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x257c50u;
    {
        const bool branch_taken_0x257c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C50u;
        // 0x257c54: 0x8c443ae0  lw          $a0, 0x3AE0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15072), 0x257c54u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c50) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_257c58:
    // 0x257c58: 0x8c433ae4  lw          $v1, 0x3AE4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15076), 0x257c58u));
    // 0x257c5c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x257c5cu;
    {
        const bool branch_taken_0x257c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C5Cu;
        // 0x257c60: 0x8c443ae8  lw          $a0, 0x3AE8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15080), 0x257c60u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c5c) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
    ctx->pc = 0x257C64u;
label_257c64:
    {
        uint64_t bb_r2 = 0;
        // 0x257c64: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257C64u))));
        // 0x257c68: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257c6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257c6cu;
    {
        const bool branch_taken_0x257c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C6Cu;
        // 0x257c70: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257c70u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c6c) {
            ctx->pc = 0x257C80u;
            goto label_257c80;
        }
    }
    // 0x257c74: 0x8c431788  lw          $v1, 0x1788($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6024), 0x257c74u));
    // 0x257c78: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x257c78u;
    {
        const bool branch_taken_0x257c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C78u;
        // 0x257c7c: 0x8c44178c  lw          $a0, 0x178C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6028), 0x257c7cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c78) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_257c80:
    // 0x257c80: 0x8c431790  lw          $v1, 0x1790($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6032), 0x257c80u));
    // 0x257c84: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x257c84u;
    {
        const bool branch_taken_0x257c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C84u;
        // 0x257c88: 0x8c441794  lw          $a0, 0x1794($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6036), 0x257c88u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c84) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
    ctx->pc = 0x257C8Cu;
label_257c8c:
    {
        uint64_t bb_r2 = 0;
        // 0x257c8c: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257C8Cu))));
        // 0x257c90: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257c94: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257c94u;
    {
        const bool branch_taken_0x257c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C94u;
        // 0x257c98: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257c98u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c94) {
            ctx->pc = 0x257CA8u;
            goto label_257ca8;
        }
    }
    // 0x257c9c: 0x8c430f34  lw          $v1, 0xF34($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3892), 0x257c9cu));
    // 0x257ca0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x257ca0u;
    {
        const bool branch_taken_0x257ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257CA0u;
        // 0x257ca4: 0x8c440f38  lw          $a0, 0xF38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3896), 0x257ca4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257ca0) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_257ca8:
    // 0x257ca8: 0x8c430f3c  lw          $v1, 0xF3C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3900), 0x257ca8u));
    // 0x257cac: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x257cacu;
    {
        const bool branch_taken_0x257cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257CACu;
        // 0x257cb0: 0x8c440f40  lw          $a0, 0xF40($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3904), 0x257cb0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257cac) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
    ctx->pc = 0x257CB4u;
label_257cb4:
    {
        uint64_t bb_r2 = 0;
        // 0x257cb4: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257CB4u))));
        // 0x257cb8: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257cbc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257cbcu;
    {
        const bool branch_taken_0x257cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257CBCu;
        // 0x257cc0: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257cc0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257cbc) {
            ctx->pc = 0x257CD0u;
            goto label_257cd0;
        }
    }
    // 0x257cc4: 0x8c431d40  lw          $v1, 0x1D40($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7488), 0x257cc4u));
    // 0x257cc8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x257cc8u;
    {
        const bool branch_taken_0x257cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257CC8u;
        // 0x257ccc: 0x8c441d44  lw          $a0, 0x1D44($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7492), 0x257cccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257cc8) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_257cd0:
    // 0x257cd0: 0x8c431d48  lw          $v1, 0x1D48($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7496), 0x257cd0u));
    // 0x257cd4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x257cd4u;
    {
        const bool branch_taken_0x257cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257CD4u;
        // 0x257cd8: 0x8c441d4c  lw          $a0, 0x1D4C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7500), 0x257cd8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257cd4) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
    ctx->pc = 0x257CDCu;
label_257cdc:
    {
        uint64_t bb_r2 = 0;
        // 0x257cdc: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257CDCu))));
        // 0x257ce0: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257ce4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257ce4u;
    {
        const bool branch_taken_0x257ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257CE4u;
        // 0x257ce8: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257ce8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257ce4) {
            ctx->pc = 0x257CF8u;
            goto label_257cf8;
        }
    }
    // 0x257cec: 0x8c432e7c  lw          $v1, 0x2E7C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11900), 0x257cecu));
    // 0x257cf0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x257cf0u;
    {
        const bool branch_taken_0x257cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257CF0u;
        // 0x257cf4: 0x8c442e80  lw          $a0, 0x2E80($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11904), 0x257cf4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257cf0) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
label_257cf8:
    // 0x257cf8: 0x8c432e7c  lw          $v1, 0x2E7C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11900), 0x257cf8u));
    // 0x257cfc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x257cfcu;
    {
        const bool branch_taken_0x257cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257CFCu;
        // 0x257d00: 0x8c442e80  lw          $a0, 0x2E80($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11904), 0x257d00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257cfc) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
    ctx->pc = 0x257D04u;
label_257d04:
    {
        uint64_t bb_r2 = 0;
        // 0x257d04: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257D04u))));
        // 0x257d08: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257d0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257d0cu;
    {
        const bool branch_taken_0x257d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257D0Cu;
        // 0x257d10: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257d10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257d0c) {
            ctx->pc = 0x257D20u;
            goto label_257d20;
        }
    }
    // 0x257d14: 0x8c431360  lw          $v1, 0x1360($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4960), 0x257d14u));
    // 0x257d18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x257d18u;
    {
        const bool branch_taken_0x257d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257D18u;
        // 0x257d1c: 0x8c441364  lw          $a0, 0x1364($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4964), 0x257d1cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257d18) {
            ctx->pc = 0x257D28u;
            goto label_257d28;
        }
    }
    ctx->pc = 0x257D20u;
label_257d20:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x257d20: 0x8c431368  lw          $v1, 0x1368($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4968), ctx->pc = 0x257D20u));
        // 0x257d24: 0x8c44136c  lw          $a0, 0x136C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4972), ctx->pc = 0x257D24u));
    }
label_257d28:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x257d28: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x257d2c: 0x828821  addu        $s1, $a0, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
        // 0x257d30: 0x8e6206ec  lw          $v0, 0x6EC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 1772), ctx->pc = 0x257D30u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_257d34:
    // 0x257d34: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x257d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257d34) {
            ctx->pc = 0x257D68u;
            goto label_257d68;
        }
    }
    ctx->pc = 0x257D3Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x257d3c: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x257D3Cu))));
        // 0x257d40: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257d44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257d44u;
    {
        const bool branch_taken_0x257d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257D44u;
        // 0x257d48: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x257d48u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257d44) {
            ctx->pc = 0x257D58u;
            goto label_257d58;
        }
    }
    // 0x257d4c: 0x8c4307a4  lw          $v1, 0x7A4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1956), 0x257d4cu));
    // 0x257d50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x257d50u;
    {
        const bool branch_taken_0x257d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257D50u;
        // 0x257d54: 0x8c4407a8  lw          $a0, 0x7A8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1960), 0x257d54u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257d50) {
            ctx->pc = 0x257D60u;
            goto label_257d60;
        }
    }
    ctx->pc = 0x257D58u;
label_257d58:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x257d58: 0x8c4307ac  lw          $v1, 0x7AC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1964), ctx->pc = 0x257D58u));
        // 0x257d5c: 0x8c4407b0  lw          $a0, 0x7B0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1968), ctx->pc = 0x257D5Cu));
    }
label_257d60:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x257d60: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x257d64: 0x828821  addu        $s1, $a0, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
    }
label_257d68:
    // 0x257d68: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x257d6c: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d70: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d74: 0x280402d  daddu       $t0, $s4, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d78: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d7c: 0x2407000a  addiu       $a3, $zero, 0xA
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x257d80: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x257D88u);
    // 0x257d84: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x257d88u)) {
        return;
    }
label_257d88:
    // 0x257d88: 0xc09bc48  jal         func_26F120
    SET_GPR_U32(ctx, 31, 0x257D90u);
    // 0x257d8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F120_0x26f120, 0x26f120u, 0x257d90u)) {
        return;
    }
    ctx->pc = 0x257D90u;
label_257d90:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x257d90: 0x926302f6  lbu         $v1, 0x2F6($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 758), ctx->pc = 0x257D90u))));
        // 0x257d94: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x257d98: 0xa26302f6  sb          $v1, 0x2F6($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 758), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x257D98u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_257d9c:
    // 0x257d9c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x257DA4u);
    // 0x257da0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x257D9Cu, 0x257DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257DA4u;
label_257da4:
    // 0x257da4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x257da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257da4) {
            ctx->pc = 0x257DD4u;
            goto label_257dd4;
        }
    }
    // 0x257dac: 0xc09bc76  jal         func_26F1D8
    SET_GPR_U32(ctx, 31, 0x257DB4u);
    // 0x257db0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F1D8_0x26f1d8, 0x26f1d8u, 0x257db4u)) {
        return;
    }
    ctx->pc = 0x257DB4u;
label_257db4:
    // 0x257db4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x257db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257db4) {
            ctx->pc = 0x257DCCu;
            goto label_257dcc;
        }
    }
    // 0x257dbc: 0xc09c31e  jal         func_270C78
    SET_GPR_U32(ctx, 31, 0x257DC4u);
    // 0x257dc0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00270C78_0x270c78, 0x270c78u, 0x257dc4u)) {
        return;
    }
    ctx->pc = 0x257DC4u;
label_257dc4:
    // 0x257dc4: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x257dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257dc4) {
            ctx->pc = 0x257DD4u;
            goto label_257dd4;
        }
    }
label_257dcc:
    // 0x257dcc: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x257DD4u);
    // 0x257dd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x257dd4u)) {
        return;
    }
    ctx->pc = 0x257DD4u;
label_257dd4:
    {
        uint64_t bb_r1 = 0;
        // 0x257dd4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x257dd8: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x257ddc: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x257de0: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x257DE8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x257de4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x257DE0u, 0x257DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_257de8:
    // 0x257de8: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x257dec: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x257DF4u);
    // 0x257df0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x257DECu, 0x257DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_257df4:
    // 0x257df4: 0x8e630564  lw          $v1, 0x564($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1380), 0x257df4u));
label_257df8:
    // 0x257df8: 0x24020256  addiu       $v0, $zero, 0x256
    ctx->pc = 0x257df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 598));
    // 0x257dfc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x257dfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x257e00: 0x2402027e  addiu       $v0, $zero, 0x27E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 638));
        if (branch_taken_0x257dfc) {
            ctx->pc = 0x257E0Cu;
            goto label_257e0c;
        }
    }
    // 0x257e04: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257e04u;
    {
        const bool branch_taken_0x257e04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x257e04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257E04u;
            // 0x257e08: 0x966203ac  lhu         $v0, 0x3AC($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 940), 0x257e08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257E18u;
            goto label_257e18;
        }
    }
label_257e0c:
    // 0x257e0c: 0xc0982cc  jal         func_260B30
    SET_GPR_U32(ctx, 31, 0x257E14u);
    // 0x257e10: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00260B30_0x260b30, 0x260b30u, 0x257e14u)) {
        return;
    }
label_257e14:
    // 0x257e14: 0x966203ac  lhu         $v0, 0x3AC($s3)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 940), 0x257e14u));
label_257e18:
    // 0x257e18: 0x30420008  andi        $v0, $v0, 0x8
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x257e1c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x257e1cu;
    {
        const bool branch_taken_0x257e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257e1c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257E1Cu;
            // 0x257e20: 0x966203ac  lhu         $v0, 0x3AC($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 940), 0x257e20u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257E58u;
            goto label_257e58;
        }
    }
    ctx->pc = 0x257E24u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x257e24: 0x8e630564  lw          $v1, 0x564($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 1380), ctx->pc = 0x257E24u)))));
        // 0x257e28: 0x2462fdb0  addiu       $v0, $v1, -0x250
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294966704)))));
        // 0x257e2c: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x257e30: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x257e30u;
    {
        const bool branch_taken_0x257e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x257e30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257E30u;
            // 0x257e34: 0x8e6216d0  lw          $v0, 0x16D0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 5840), 0x257e34u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257E48u;
            goto label_257e48;
        }
    }
    // 0x257e38: 0x24020260  addiu       $v0, $zero, 0x260
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
    // 0x257e3c: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x257e3cu;
    {
        const bool branch_taken_0x257e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x257e3c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257E3Cu;
            // 0x257e40: 0x966203ac  lhu         $v0, 0x3AC($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 940), 0x257e40u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257E58u;
            goto label_257e58;
        }
    }
    // 0x257e44: 0x8e6216d0  lw          $v0, 0x16D0($s3)
    ctx->pc = 0x257e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 5840), 0x257e44u));
label_257e48:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x257e48: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x257e4c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x257e50: 0xae6216d0  sw          $v0, 0x16D0($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 5840), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x257E50u);
        // 0x257e54: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 940), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x257E54u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_257e58:
    // 0x257e58: 0x30420010  andi        $v0, $v0, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x257e5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257e5cu;
    {
        const bool branch_taken_0x257e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257E5Cu;
        // 0x257e60: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x257e60u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257e5c) {
            ctx->pc = 0x257E70u;
            goto label_257e70;
        }
    }
    // 0x257e64: 0xc098aaa  jal         func_262AA8
    SET_GPR_U32(ctx, 31, 0x257E6Cu);
    // 0x257e68: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00262AA8_0x262aa8, 0x262aa8u, 0x257e6cu)) {
        return;
    }
label_257e6c:
    // 0x257e6c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x257e6cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x257e6cu));
label_257e70:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x257e70: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x257E70u));
        // 0x257e74: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x257E74u));
        // 0x257e78: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x257E78u));
        // 0x257e7c: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x257E7Cu));
        // 0x257e80: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x257E80u));
        // 0x257e84: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x257E84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x257e88: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x257e8c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257E90u;
}
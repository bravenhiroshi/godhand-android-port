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

// Function: func_00324108
// Address: 0x324108 - 0x3241d0
void func_00324108_0x324108(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00324108_0x324108");
#endif

    if (__builtin_expect(ctx->pc != 0x324108u, 0)) {
        switch (ctx->pc) {
            case 0x324138u: goto label_324138;
            case 0x324144u: goto label_324144;
            case 0x324170u: goto label_324170;
            case 0x324188u: goto label_324188;
            case 0x32419cu: goto label_32419c;
            case 0x3241b0u: goto label_3241b0;
            default: break;
        }
    }

    ctx->pc = 0x324108u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x324108: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x32410c: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x324110: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x324110u);
        // 0x324114: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x324118: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x324118u);
        // 0x32411c: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32411Cu);
        // 0x324120: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x324120u);
        // 0x324124: 0x82020001  lb          $v0, 0x1($s0)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x324124u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x324128: 0x54430012  bnel        $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x324128u;
    {
        const bool branch_taken_0x324128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x324128) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324128u;
            // 0x32412c: 0x82110003  lb          $s1, 0x3($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 3), 0x32412cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324174u;
            goto label_324174;
        }
    }
    // 0x324130: 0xc0ca026  jal         func_328098
    SET_GPR_U32(ctx, 31, 0x324138u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x324130u;
    // 0x324134: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x324134u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328098_0x328098, 0x328098u, 0x324138u)) {
        return;
    }
label_324138:
    // 0x324138: 0x8e040004  lw          $a0, 0x4($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x324138u));
    // 0x32413c: 0xc0ca050  jal         func_328140
    SET_GPR_U32(ctx, 31, 0x324144u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32413Cu;
    // 0x324140: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2), 0x324140u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328140_0x328140, 0x328140u, 0x324144u)) {
        return;
    }
    ctx->pc = 0x324144u;
label_324144:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x324144: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x324148: 0x92030001  lbu         $v1, 0x1($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1), ctx->pc = 0x324148u))));
        // 0x32414c: 0x8e050014  lw          $a1, 0x14($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32414Cu)))));
        // 0x324150: 0x2463fffd  addiu       $v1, $v1, -0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967293)))));
        // 0x324154: 0x451023  subu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x324158: 0x2c630002  sltiu       $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        // 0x32415c: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x324160: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x324160u;
    {
        const bool branch_taken_0x324160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x324164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324160u;
        // 0x324164: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2), 0x324164u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x324160) {
            ctx->pc = 0x324170u;
            goto label_324170;
        }
    }
    // 0x324168: 0xc0c8e80  jal         func_323A00
    SET_GPR_U32(ctx, 31, 0x324170u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x324168u;
    // 0x32416c: 0xae050014  sw          $a1, 0x14($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5), 0x32416cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00323A00_0x323a00, 0x323a00u, 0x324170u)) {
        return;
    }
label_324170:
    // 0x324170: 0x82110003  lb          $s1, 0x3($s0)
    SET_GPR_S32(ctx, 17, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 3), 0x324170u));
label_324174:
    // 0x324174: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324178: 0x56220010  bnel        $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x324178u;
    {
        const bool branch_taken_0x324178 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x324178) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324178u;
            // 0x32417c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x32417cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3241BCu;
            goto label_3241bc;
        }
    }
    // 0x324180: 0xc0ca026  jal         func_328098
    SET_GPR_U32(ctx, 31, 0x324188u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x324180u;
    // 0x324184: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x324184u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328098_0x328098, 0x328098u, 0x324188u)) {
        return;
    }
label_324188:
    // 0x324188: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32418c: 0x5651000b  bnel        $s2, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x32418cu;
    {
        const bool branch_taken_0x32418c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x32418c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32418Cu;
            // 0x324190: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x324190u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3241BCu;
            goto label_3241bc;
        }
    }
    // 0x324194: 0xc0ca050  jal         func_328140
    SET_GPR_U32(ctx, 31, 0x32419Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x324194u;
    // 0x324198: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x324198u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328140_0x328140, 0x328140u, 0x32419cu)) {
        return;
    }
    ctx->pc = 0x32419Cu;
label_32419c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x32419c: 0x8e030014  lw          $v1, 0x14($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), ctx->pc = 0x32419Cu)))));
        // 0x3241a0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3241a4: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3241a8: 0xc0c8e80  jal         func_323A00
    SET_GPR_U32(ctx, 31, 0x3241B0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3241A8u;
    // 0x3241ac: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2), 0x3241acu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00323A00_0x323a00, 0x323a00u, 0x3241b0u)) {
        return;
    }
    ctx->pc = 0x3241B0u;
label_3241b0:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3241b0: 0xa2120001  sb          $s2, 0x1($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1), (uint8_t)GPR_U32(ctx, 18), ctx->pc = 0x3241B0u);
        // 0x3241b4: 0xa2000003  sb          $zero, 0x3($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x3241B4u);
        // 0x3241b8: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x3241B8u)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_3241bc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3241bc: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3241BCu));
        // 0x3241c0: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3241C0u));
        // 0x3241c4: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x3241C4u));
    }
    // 0x3241c8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3241cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3241C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3241D0u;
}
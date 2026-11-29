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

// Function: __ls__7ostreamPCc
// Address: 0x388e30 - 0x388fb0
void ps2___ls__7ostreamPCc_0x388e30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___ls__7ostreamPCc_0x388e30");
#endif

    if (__builtin_expect(ctx->pc != 0x388e30u, 0)) {
        switch (ctx->pc) {
            case 0x388e84u: goto label_388e84;
            case 0x388eacu: goto label_388eac;
            case 0x388ef4u: goto label_388ef4;
            case 0x388f14u: goto label_388f14;
            case 0x388f54u: goto label_388f54;
            case 0x388f84u: goto label_388f84;
            default: break;
        }
    }

    ctx->pc = 0x388e30u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x388e30: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x388e34: 0xffb50050  sd          $s5, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388E34u);
        // 0x388e38: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388E38u);
        // 0x388e3c: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388E3Cu);
        // 0x388e40: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x388e44: 0xffb60060  sd          $s6, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388E44u);
        // 0x388e48: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388E48u);
        // 0x388e4c: 0xffb30030  sd          $s3, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388E4Cu);
        // 0x388e50: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388E50u);
        // 0x388e54: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388E54u);
        // 0x388e58: 0x8e440000  lw          $a0, 0x0($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388E58u)))));
        // 0x388e5c: 0x9082001a  lbu         $v0, 0x1A($a0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 26), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388E5Cu));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x388e60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x388e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x388e64: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388e60) {
            ctx->pc = 0x388E70u;
            goto label_388e70;
        }
    }
    ctx->pc = 0x388E68u;
    // 0x388e68: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x388e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x388e6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388e68) {
            ctx->pc = 0x388E88u;
            goto label_388e88;
        }
    }
label_388e70:
    // 0x388e70: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x388e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x388e70u));
    // 0x388e74: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x388e74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x388e78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x388e74) {
            ctx->pc = 0x388E88u;
            goto label_388e88;
        }
    }
    // 0x388e7c: 0xc0e249a  jal         func_389268
    SET_GPR_U32(ctx, 31, 0x388E84u);
    if (!runtime->callDirectStatic(rdram, ctx, &flush__7ostream_0x389268, 0x389268u, 0x388e84u)) {
        return;
    }
label_388e84:
    // 0x388e84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x388e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_388e88:
    // 0x388e88: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    {
        const bool branch_taken_0x388e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x388e8c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388e88) {
            ctx->pc = 0x388F88u;
            goto label_388f88;
        }
    }
    ctx->pc = 0x388E90u;
    // 0x388e90: 0x16a00004  bnez        $s5, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x388e90 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        // 0x388e94: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388e90) {
            ctx->pc = 0x388EA4u;
            goto label_388ea4;
        }
    }
    ctx->pc = 0x388E98u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r21 = 0;
        // 0x388e98: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x388e9c: 0x2455d130  addiu       $s5, $v0, -0x2ED0
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294955312)))));
        // 0x388ea0: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r21 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_388ea4:
    // 0x388ea4: 0xc0e9637  jal         func_3A58DC
    SET_GPR_U32(ctx, 31, 0x388EACu);
    // 0x388ea8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &strlen_0x3a58dc, 0x3a58dcu, 0x388eacu)) {
        return;
    }
    ctx->pc = 0x388EACu;
label_388eac:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r19 = 0;
        // 0x388eac: 0x8e430000  lw          $v1, 0x0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x388EACu)))));
        // 0x388eb0: 0x40982d  daddu       $s3, $v0, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x388eb4: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x388EB4u)))));
        // 0x388eb8: 0xdc640010  ld          $a0, 0x10($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x388EB8u)));
        // 0x388ebc: 0x532823  subu        $a1, $v0, $s3
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r19)));
        // 0x388ec0: 0x80760018  lb          $s6, 0x18($v1)
        SET_GPR_S32(ctx, 22, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x388EC0u));
        // 0x388ec4: 0x262102a  slt         $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r19) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x388ec8: 0x8c740000  lw          $s4, 0x0($v1)
        SET_GPR_S32(ctx, 20, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x388EC8u));
        // 0x388ecc: 0xa2880b  movn        $s1, $a1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
        // 0x388ed0: 0x30840002  andi        $a0, $a0, 0x2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x388ed4: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x388ed4u;
    {
        const bool branch_taken_0x388ed4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x388ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388ED4u;
        // 0x388ed8: 0xac600008  sw          $zero, 0x8($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0), 0x388ed8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x388ed4) {
            ctx->pc = 0x388EFCu;
            goto label_388efc;
        }
    }
    ctx->pc = 0x388EDCu;
    // 0x388edc: 0x1a200007  blez        $s1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x388edc = (GPR_S64(ctx, 17) <= 0);
        // 0x388ee0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388edc) {
            ctx->pc = 0x388EFCu;
            goto label_388efc;
        }
    }
    // 0x388ee4: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388ee8: 0x2c0282d  daddu       $a1, $s6, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388eec: 0xc0e384e  jal         func_38E138
    SET_GPR_U32(ctx, 31, 0x388EF4u);
    // 0x388ef0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_padn_0x38e138, 0x38e138u, 0x388ef4u)) {
        return;
    }
label_388ef4:
    // 0x388ef4: 0x54500009  bnel        $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x388ef4u;
    {
        const bool branch_taken_0x388ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x388ef4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388EF4u;
            // 0x388ef8: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x388ef8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388F1Cu;
            goto label_388f1c;
        }
    }
    ctx->pc = 0x388EFCu;
label_388efc:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x388efc: 0x8e830050  lw          $v1, 0x50($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 80), ctx->pc = 0x388EFCu)))));
        // 0x388f00: 0x2a0282d  daddu       $a1, $s5, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x388f04: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x388f08: 0x8c620034  lw          $v0, 0x34($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x388F08u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x388f0c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388F14u);
        // 0x388f10: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x388F0Cu, 0x388F14u, "JALR")) {
            return;
        }
    }
label_388f14:
    // 0x388f14: 0x10530005  beq         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x388f14u;
    {
        const bool branch_taken_0x388f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x388F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F14u;
        // 0x388f18: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x388f18u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388f14) {
            ctx->pc = 0x388F2Cu;
            goto label_388f2c;
        }
    }
    ctx->pc = 0x388F1Cu;
label_388f1c:
    {
        uint64_t bb_r2 = 0;
        // 0x388f1c: 0x9062001a  lbu         $v0, 0x1A($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 3), 26), ctx->pc = 0x388F1Cu))));
        // 0x388f20: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x388f24: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x388f24u;
    {
        const bool branch_taken_0x388f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F24u;
        // 0x388f28: 0xa062001a  sb          $v0, 0x1A($v1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 2), 0x388f28u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x388f24) {
            ctx->pc = 0x388F84u;
            goto label_388f84;
        }
    }
    ctx->pc = 0x388F2Cu;
label_388f2c:
    {
        uint64_t bb_r2 = 0;
        // 0x388f2c: 0xdc620010  ld          $v0, 0x10($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 3), 16), ctx->pc = 0x388F2Cu)));
        // 0x388f30: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x388f34: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x388f34u;
    {
        const bool branch_taken_0x388f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x388f34) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388F34u;
            // 0x388f38: 0xdc620010  ld          $v0, 0x10($v1) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 3), 16), 0x388f38u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388F70u;
            goto label_388f70;
        }
    }
    ctx->pc = 0x388F3Cu;
    // 0x388f3c: 0x1a20000b  blez        $s1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x388f3c = (GPR_S64(ctx, 17) <= 0);
        // 0x388f40: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388f3c) {
            ctx->pc = 0x388F6Cu;
            goto label_388f6c;
        }
    }
    // 0x388f44: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388f48: 0x2c0282d  daddu       $a1, $s6, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388f4c: 0xc0e384e  jal         func_38E138
    SET_GPR_U32(ctx, 31, 0x388F54u);
    // 0x388f50: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_padn_0x38e138, 0x38e138u, 0x388f54u)) {
        return;
    }
label_388f54:
    // 0x388f54: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x388f54u;
    {
        const bool branch_taken_0x388f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x388F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388F54u;
        // 0x388f58: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x388f58u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388f54) {
            ctx->pc = 0x388F6Cu;
            goto label_388f6c;
        }
    }
    ctx->pc = 0x388F5Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x388f5c: 0x9062001a  lbu         $v0, 0x1A($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 26), ctx->pc = 0x388F5Cu))));
        // 0x388f60: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        // 0x388f64: 0xa062001a  sb          $v0, 0x1A($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 26), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x388F64u);
        // 0x388f68: 0x8e430000  lw          $v1, 0x0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x388F68u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_388f6c:
    // 0x388f6c: 0xdc620010  ld          $v0, 0x10($v1)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 3), 16), 0x388f6cu));
label_388f70:
    // 0x388f70: 0x30426000  andi        $v0, $v0, 0x6000
    ctx->pc = 0x388f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)24576);
    // 0x388f74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x388f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x388f78: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388f74) {
            ctx->pc = 0x388F88u;
            goto label_388f88;
        }
    }
    // 0x388f7c: 0xc0e2552  jal         func_389548
    SET_GPR_U32(ctx, 31, 0x388F84u);
    // 0x388f80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &do_osfx__7ostream_0x389548, 0x389548u, 0x388f84u)) {
        return;
    }
label_388f84:
    // 0x388f84: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x388f84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_388f88:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x388f88: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x388F88u));
        // 0x388f8c: 0xdfb60060  ld          $s6, 0x60($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x388F8Cu));
        // 0x388f90: 0xdfb50050  ld          $s5, 0x50($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x388F90u));
        // 0x388f94: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x388F94u));
        // 0x388f98: 0xdfb30030  ld          $s3, 0x30($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x388F98u));
        // 0x388f9c: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x388F9Cu));
        // 0x388fa0: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x388FA0u));
        // 0x388fa4: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x388FA4u));
    }
    // 0x388fa8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x388fac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388FB0u;
}
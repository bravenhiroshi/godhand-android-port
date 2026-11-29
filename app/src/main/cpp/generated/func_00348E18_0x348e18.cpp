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

// Function: func_00348E18
// Address: 0x348e18 - 0x348f68
void func_00348E18_0x348e18(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00348E18_0x348e18");
#endif

    if (__builtin_expect(ctx->pc != 0x348e18u, 0)) {
        switch (ctx->pc) {
            case 0x348e38u: goto label_348e38;
            case 0x348e60u: goto label_348e60;
            case 0x348e80u: goto label_348e80;
            case 0x348ea4u: goto label_348ea4;
            case 0x348ec4u: goto label_348ec4;
            case 0x348ed4u: goto label_348ed4;
            case 0x348eecu: goto label_348eec;
            case 0x348f04u: goto label_348f04;
            case 0x348f18u: goto label_348f18;
            case 0x348f30u: goto label_348f30;
            default: break;
        }
    }

    ctx->pc = 0x348e18u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x348e18: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x348e1c: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x348E1Cu);
        // 0x348e20: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x348e24: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x348E24u);
        // 0x348e28: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x348E28u);
        // 0x348e2c: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x348E2Cu);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x348e30: 0xc0d67a0  jal         func_359E80
    SET_GPR_U32(ctx, 31, 0x348E38u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348E30u;
    // 0x348e34: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 60), 0x348e34u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00359E80_0x359e80, 0x359e80u, 0x348e38u)) {
        return;
    }
label_348e38:
    // 0x348e38: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x348e3c: 0x14430044  bne         $v0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x348e3cu;
    {
        const bool branch_taken_0x348e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x348E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348E3Cu;
        // 0x348e40: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x348e40u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348e3c) {
            ctx->pc = 0x348F50u;
            goto label_348f50;
        }
    }
    ctx->pc = 0x348E44u;
    {
        uint64_t bb_r16 = 0;
        // 0x348e44: 0x26300284  addiu       $s0, $s1, 0x284
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 644)))));
        // 0x348e48: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x348e4c: 0x8e020000  lw          $v0, 0x0($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x348E4Cu));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x348e50: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x348e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x348e54: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x348e50) {
            ctx->pc = 0x348E88u;
            goto label_348e88;
        }
    }
    // 0x348e58: 0xc0d213c  jal         func_3484F0
    SET_GPR_U32(ctx, 31, 0x348E60u);
    // 0x348e5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003484F0_0x3484f0, 0x3484f0u, 0x348e60u)) {
        return;
    }
label_348e60:
    // 0x348e60: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x348e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x348e64: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x348e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x348e64) {
            // 0x348e68: 0x263002a4  addiu       $s0, $s1, 0x2A4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 676));
            ctx->pc = 0x348E8Cu;
            goto label_348e8c;
        }
    }
    ctx->pc = 0x348E6Cu;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x348e6c: 0x8e040014  lw          $a0, 0x14($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 20), ctx->pc = 0x348E6Cu)))));
        // 0x348e70: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x348E70u)))));
        // 0x348e74: 0x8c620024  lw          $v0, 0x24($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x348E74u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x348e78: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348E80u);
        // 0x348e7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x348E78u, 0x348E80u, "JALR")) {
            return;
        }
    }
label_348e80:
    // 0x348e80: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x348e80u;
    {
        const bool branch_taken_0x348e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348E80u;
        // 0x348e84: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x348e84u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348e80) {
            ctx->pc = 0x348F50u;
            goto label_348f50;
        }
    }
label_348e88:
    // 0x348e88: 0x263002a4  addiu       $s0, $s1, 0x2A4
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 676));
label_348e8c:
    // 0x348e8c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x348e90: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x348e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x348e90u));
    // 0x348e94: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x348e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x348e94) {
            ctx->pc = 0x348ECCu;
            goto label_348ecc;
        }
    }
    // 0x348e9c: 0xc0d213c  jal         func_3484F0
    SET_GPR_U32(ctx, 31, 0x348EA4u);
    // 0x348ea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003484F0_0x3484f0, 0x3484f0u, 0x348ea4u)) {
        return;
    }
label_348ea4:
    // 0x348ea4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x348ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x348ea8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x348ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x348ea8) {
            ctx->pc = 0x348ECCu;
            goto label_348ecc;
        }
    }
    ctx->pc = 0x348EB0u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x348eb0: 0x8e040014  lw          $a0, 0x14($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 20), ctx->pc = 0x348EB0u)))));
        // 0x348eb4: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x348EB4u)))));
        // 0x348eb8: 0x8c620024  lw          $v0, 0x24($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x348EB8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x348ebc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348EC4u);
        // 0x348ec0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x348EBCu, 0x348EC4u, "JALR")) {
            return;
        }
    }
label_348ec4:
    // 0x348ec4: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x348ec4u;
    {
        const bool branch_taken_0x348ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x348ec4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x348EC4u;
            // 0x348ec8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x348ec8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x348F50u;
            goto label_348f50;
        }
    }
label_348ecc:
    // 0x348ecc: 0xc0d16ce  jal         func_345B38
    SET_GPR_U32(ctx, 31, 0x348ED4u);
    // 0x348ed0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00345B38_0x345b38, 0x345b38u, 0x348ed4u)) {
        return;
    }
label_348ed4:
    // 0x348ed4: 0x82230072  lb          $v1, 0x72($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 114), 0x348ed4u));
    // 0x348ed8: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x348ed8u;
    {
        const bool branch_taken_0x348ed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x348ed8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x348ED8u;
            // 0x348edc: 0x82230070  lb          $v1, 0x70($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 112), 0x348edcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x348EF0u;
            goto label_348ef0;
        }
    }
    // 0x348ee0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x348ee4: 0xc0d17d2  jal         func_345F48
    SET_GPR_U32(ctx, 31, 0x348EECu);
    // 0x348ee8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00345F48_0x345f48, 0x345f48u, 0x348eecu)) {
        return;
    }
label_348eec:
    // 0x348eec: 0x82230070  lb          $v1, 0x70($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 112), 0x348eecu));
label_348ef0:
    // 0x348ef0: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x348ef4: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x348ef4u;
    {
        const bool branch_taken_0x348ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x348ef4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x348EF4u;
            // 0x348ef8: 0x82220072  lb          $v0, 0x72($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 114), 0x348ef8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x348F1Cu;
            goto label_348f1c;
        }
    }
    // 0x348efc: 0xc0d333a  jal         func_34CCE8
    SET_GPR_U32(ctx, 31, 0x348F04u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348EFCu;
    // 0x348f00: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 60), 0x348f00u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SFD_SetConcatPlay_0x34cce8, 0x34cce8u, 0x348f04u)) {
        return;
    }
label_348f04:
    // 0x348f04: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x348f04u;
    {
        const bool branch_taken_0x348f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x348f04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x348F04u;
            // 0x348f08: 0x82220072  lb          $v0, 0x72($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 114), 0x348f08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x348F1Cu;
            goto label_348f1c;
        }
    }
    // 0x348f0c: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x348f10: 0xc0d22f8  jal         func_348BE0
    SET_GPR_U32(ctx, 31, 0x348F18u);
    // 0x348f14: 0x248492d0  addiu       $a0, $a0, -0x6D30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939344));
    if (!runtime->callDirectStatic(rdram, ctx, &MWSFSVM_Error_0x348be0, 0x348be0u, 0x348f18u)) {
        return;
    }
label_348f18:
    // 0x348f18: 0x82220072  lb          $v0, 0x72($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 114), 0x348f18u));
label_348f1c:
    // 0x348f1c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x348f1cu;
    {
        const bool branch_taken_0x348f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x348f1c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x348F1Cu;
            // 0x348f20: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x348f20u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x348F50u;
            goto label_348f50;
        }
    }
    // 0x348f24: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x348f28: 0xc0d2154  jal         func_348550
    SET_GPR_U32(ctx, 31, 0x348F30u);
    // 0x348f2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00348550_0x348550, 0x348550u, 0x348f30u)) {
        return;
    }
    ctx->pc = 0x348F30u;
label_348f30:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x348f30: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x348f34: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x348F34u));
        // 0x348f38: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x348f3c: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x348F3Cu)));
        // 0x348f40: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x348F40u));
        // 0x348f44: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x348F44u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x348f48: 0x80d2154  j           func_348550
    // 0x348f4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x348550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x348550u, 0x348F48u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x348F50u;
label_348f50:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x348f50: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x348F50u));
        // 0x348f54: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x348F54u));
        // 0x348f58: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x348F58u));
    }
    // 0x348f5c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x348f60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x348f64: 0x0  nop
    // NOP
    ctx->pc = 0x348f68u;
}
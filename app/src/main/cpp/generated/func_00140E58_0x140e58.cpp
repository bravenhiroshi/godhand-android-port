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

// Function: func_00140E58
// Address: 0x140e58 - 0x1410a8
void func_00140E58_0x140e58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00140E58_0x140e58");
#endif

    if (__builtin_expect(ctx->pc != 0x140e58u, 0)) {
        switch (ctx->pc) {
            case 0x140eb8u: goto label_140eb8;
            case 0x140eccu: goto label_140ecc;
            case 0x140edcu: goto label_140edc;
            case 0x140ee4u: goto label_140ee4;
            case 0x140eecu: goto label_140eec;
            case 0x140ef0u: goto label_140ef0;
            case 0x140f18u: goto label_140f18;
            case 0x140f40u: goto label_140f40;
            case 0x141088u: goto label_141088;
            default: break;
        }
    }

    ctx->pc = 0x140e58u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x140e58: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x140e5c: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x140e60: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140E60u);
        // 0x140e64: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x140e68: 0x8c627a2c  lw          $v0, 0x7A2C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x747A2Cu));
        // 0x140e6c: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140E6Cu);
        // 0x140e70: 0x24647a2c  addiu       $a0, $v1, 0x7A2C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 31276)))));
        // 0x140e74: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140E74u);
        // 0x140e78: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140E78u);
        // 0x140e7c: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140E7Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x140e80: 0x4400081  bltz        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x140e80u;
    {
        const bool branch_taken_0x140e80 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x140E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E80u;
        // 0x140e84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x140e84u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x140e80) {
            ctx->pc = 0x141088u;
            goto label_141088;
        }
    }
    ctx->pc = 0x140E88u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x140e88: 0x8c82004c  lw          $v0, 0x4C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 76), ctx->pc = 0x140E88u)))));
        // 0x140e8c: 0x3c030004  lui         $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4 << 16)))));
        // 0x140e90: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x140e94: 0x2102b  sltu        $v0, $zero, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x140e98: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x140e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x140e9c: 0x26331dc0  addiu       $s3, $s1, 0x1DC0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 7616));
        if (branch_taken_0x140e98) {
            ctx->pc = 0x140F30u;
            goto label_140f30;
        }
    }
    ctx->pc = 0x140EA0u;
    {
        uint64_t bb_r2 = 0;
        // 0x140ea0: 0x8c820058  lw          $v0, 0x58($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 88), ctx->pc = 0x140EA0u)))));
        // 0x140ea4: 0x30424000  andi        $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x140ea8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x140ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x140eac: 0x26221dc0  addiu       $v0, $s1, 0x1DC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 7616));
        if (branch_taken_0x140ea8) {
            ctx->pc = 0x140EBCu;
            goto label_140ebc;
        }
    }
    // 0x140eb0: 0xc050578  jal         func_1415E0
    SET_GPR_U32(ctx, 31, 0x140EB8u);
    // 0x140eb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &NoOp_1415E0_0x1415e0, 0x1415e0u, 0x140eb8u)) {
        return;
    }
label_140eb8:
    // 0x140eb8: 0x26221dc0  addiu       $v0, $s1, 0x1DC0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 7616));
label_140ebc:
    // 0x140ebc: 0x3c140074  lui         $s4, 0x74
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)116 << 16));
    // 0x140ec0: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140ec4: 0xc04f254  jal         func_13C950
    SET_GPR_U32(ctx, 31, 0x140ECCu);
    // 0x140ec8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0013C950_0x13c950, 0x13c950u, 0x140eccu)) {
        return;
    }
    ctx->pc = 0x140ECCu;
label_140ecc:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x140ecc: 0x263022f4  addiu       $s0, $s1, 0x22F4
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 8948));
        // 0x140ed0: 0x26241e90  addiu       $a0, $s1, 0x1E90
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 7824));
        // 0x140ed4: 0xc04fd74  jal         func_13F5D0
        SET_GPR_U32(ctx, 31, 0x140EDCu);
    }
    // 0x140ed8: 0x263223c0  addiu       $s2, $s1, 0x23C0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 9152));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0013F5D0_0x13f5d0, 0x13f5d0u, 0x140edcu)) {
        return;
    }
label_140edc:
    // 0x140edc: 0xc04fa5c  jal         func_13E970
    SET_GPR_U32(ctx, 31, 0x140EE4u);
    // 0x140ee0: 0x26242220  addiu       $a0, $s1, 0x2220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8736));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0013E970_0x13e970, 0x13e970u, 0x140ee4u)) {
        return;
    }
label_140ee4:
    // 0x140ee4: 0xc051c7c  jal         func_1471F0
    SET_GPR_U32(ctx, 31, 0x140EECu);
    // 0x140ee8: 0x26241a20  addiu       $a0, $s1, 0x1A20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6688));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001471F0_0x1471f0, 0x1471f0u, 0x140eecu)) {
        return;
    }
label_140eec:
    // 0x140eec: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x140eecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x140eecu));
label_140ef0:
    // 0x140ef0: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x140ef0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x140ef0) {
            // 0x140ef4: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->pc = 0x140F1Cu;
            goto label_140f1c;
        }
    }
    // 0x140ef8: 0x90a20077  lbu         $v0, 0x77($a1)
    ctx->pc = 0x140ef8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 119), 0x140ef8u));
    // 0x140efc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x140efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140efc) {
            // 0x140f00: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->pc = 0x140F1Cu;
            goto label_140f1c;
        }
    }
    ctx->pc = 0x140F04u;
    {
        uint64_t bb_r2 = 0;
        // 0x140f04: 0x8ca20080  lw          $v0, 0x80($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 128), ctx->pc = 0x140F04u)))));
        // 0x140f08: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x140F08u));
        // 0x140f0c: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x140F0Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x140f10: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x140F18u);
        // 0x140f14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x140F10u, 0x140F18u, "JALR")) {
            return;
        }
    }
label_140f18:
    // 0x140f18: 0x2610000c  addiu       $s0, $s0, 0xC
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_140f1c:
    // 0x140f1c: 0x212102a  slt         $v0, $s0, $s2
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x140f20: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x140f20u;
    {
        const bool branch_taken_0x140f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140f20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140F20u;
            // 0x140f24: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x140f24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140EF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140ef0;
        }
    }
    // 0x140f28: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x140f28u;
    {
        const bool branch_taken_0x140f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140F28u;
        // 0x140f2c: 0x8e62009c  lw          $v0, 0x9C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 156), 0x140f2cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140f28) {
            ctx->pc = 0x140F44u;
            goto label_140f44;
        }
    }
    ctx->pc = 0x140F30u;
label_140f30:
    // 0x140f30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x140f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x140f34: 0x3c140074  lui         $s4, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x140f30) {
            ctx->pc = 0x140F40u;
            goto label_140f40;
        }
    }
    // 0x140f38: 0xc04fc70  jal         func_13F1C0
    SET_GPR_U32(ctx, 31, 0x140F40u);
    // 0x140f3c: 0x26241520  addiu       $a0, $s1, 0x1520 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 5408));
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateLinkedFieldsAndMove_13F1C0_0x13f1c0, 0x13f1c0u, 0x140f40u)) {
        return;
    }
label_140f40:
    // 0x140f40: 0x8e62009c  lw          $v0, 0x9C($s3)
    ctx->pc = 0x140f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 156), 0x140f40u));
label_140f44:
    // 0x140f44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x140f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x140f48: 0x3c032000  lui         $v1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x140f44) {
            ctx->pc = 0x140F5Cu;
            goto label_140f5c;
        }
    }
    ctx->pc = 0x140F4Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x140f4c: 0x8e221e60  lw          $v0, 0x1E60($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 7776), ctx->pc = 0x140F4Cu)))));
        // 0x140f50: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x140f54: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x140f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x140f58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x140f54) {
            ctx->pc = 0x140F60u;
            goto label_140f60;
        }
    }
label_140f5c:
    // 0x140f5c: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_140f60:
    // 0x140f60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x140f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x140f64: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x140f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x140f68: 0x26231ae0  addiu       $v1, $s1, 0x1AE0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 6880));
        if (branch_taken_0x140f64) {
            ctx->pc = 0x140FC0u;
            goto label_140fc0;
        }
    }
    // 0x140f6c: 0x922221e8  lbu         $v0, 0x21E8($s1)
    ctx->pc = 0x140f6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 8680), 0x140f6cu));
    // 0x140f70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x140f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x140f74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x140f70) {
            ctx->pc = 0x140F88u;
            goto label_140f88;
        }
    }
    // 0x140f78: 0x8e221f20  lw          $v0, 0x1F20($s1)
    ctx->pc = 0x140f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 7968), 0x140f78u));
    // 0x140f7c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x140f7c = (GPR_S64(ctx, 2) >= 0);
        // 0x140f80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x140f7c) {
            ctx->pc = 0x140F88u;
            goto label_140f88;
        }
    }
    // 0x140f84: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_140f88:
    // 0x140f88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x140f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x140f8c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x140f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x140f90: 0x26231ae0  addiu       $v1, $s1, 0x1AE0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 6880));
        if (branch_taken_0x140f8c) {
            ctx->pc = 0x140FC0u;
            goto label_140fc0;
        }
    }
    // 0x140f94: 0x8e2222bc  lw          $v0, 0x22BC($s1)
    ctx->pc = 0x140f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8892), 0x140f94u));
    // 0x140f98: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x140f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x140f9c: 0x3c032000  lui         $v1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x140f98) {
            ctx->pc = 0x140FB0u;
            goto label_140fb0;
        }
    }
    ctx->pc = 0x140FA0u;
    {
        uint64_t bb_r2 = 0;
        // 0x140fa0: 0x8e2222c0  lw          $v0, 0x22C0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8896), ctx->pc = 0x140FA0u)))));
        // 0x140fa4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x140fa8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x140fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x140fac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x140fa8) {
            ctx->pc = 0x140FB4u;
            goto label_140fb4;
        }
    }
label_140fb0:
    // 0x140fb0: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_140fb4:
    // 0x140fb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x140fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x140fb8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x140fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x140fbc: 0x26231ae0  addiu       $v1, $s1, 0x1AE0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 6880));
        if (branch_taken_0x140fb8) {
            ctx->pc = 0x140FCCu;
            goto label_140fcc;
        }
    }
    ctx->pc = 0x140FC0u;
label_140fc0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x140fc0: 0x906201c0  lbu         $v0, 0x1C0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 448), ctx->pc = 0x140FC0u))));
        // 0x140fc4: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x140fc8: 0xa06201c0  sb          $v0, 0x1C0($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 448), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x140FC8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_140fcc:
    // 0x140fcc: 0x8e62009c  lw          $v0, 0x9C($s3)
    ctx->pc = 0x140fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 156), 0x140fccu));
    // 0x140fd0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x140fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x140fd4: 0x3c032000  lui         $v1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x140fd0) {
            ctx->pc = 0x140FE8u;
            goto label_140fe8;
        }
    }
    ctx->pc = 0x140FD8u;
    {
        uint64_t bb_r2 = 0;
        // 0x140fd8: 0x8e221e60  lw          $v0, 0x1E60($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 7776), ctx->pc = 0x140FD8u)))));
        // 0x140fdc: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x140fe0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x140fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x140fe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x140fe0) {
            ctx->pc = 0x140FECu;
            goto label_140fec;
        }
    }
label_140fe8:
    // 0x140fe8: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_140fec:
    // 0x140fec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x140fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x140ff0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x140ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x140ff4: 0x26231cb0  addiu       $v1, $s1, 0x1CB0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 7344));
        if (branch_taken_0x140ff0) {
            ctx->pc = 0x141020u;
            goto label_141020;
        }
    }
    // 0x140ff8: 0x922221e8  lbu         $v0, 0x21E8($s1)
    ctx->pc = 0x140ff8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 8680), 0x140ff8u));
    // 0x140ffc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x140ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x141000: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x140ffc) {
            ctx->pc = 0x141014u;
            goto label_141014;
        }
    }
    // 0x141004: 0x8e221f20  lw          $v0, 0x1F20($s1)
    ctx->pc = 0x141004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 7968), 0x141004u));
    // 0x141008: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x141008 = (GPR_S64(ctx, 2) >= 0);
        // 0x14100c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x141008) {
            ctx->pc = 0x141014u;
            goto label_141014;
        }
    }
    // 0x141010: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_141014:
    // 0x141014: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141018: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x141018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14101c: 0x26231cb0  addiu       $v1, $s1, 0x1CB0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 7344));
        if (branch_taken_0x141018) {
            ctx->pc = 0x14102Cu;
            goto label_14102c;
        }
    }
label_141020:
    // 0x141020: 0x90620104  lbu         $v0, 0x104($v1)
    ctx->pc = 0x141020u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 260), 0x141020u));
    // 0x141024: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x141024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x141028: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        if (branch_taken_0x141024) {
            ctx->pc = 0x141060u;
            goto label_141060;
        }
    }
label_14102c:
    // 0x14102c: 0x8e2222bc  lw          $v0, 0x22BC($s1)
    ctx->pc = 0x14102cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8892), 0x14102cu));
    // 0x141030: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x141030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x141034: 0x3c032000  lui         $v1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x141030) {
            ctx->pc = 0x141048u;
            goto label_141048;
        }
    }
    ctx->pc = 0x141038u;
    {
        uint64_t bb_r2 = 0;
        // 0x141038: 0x8e2222c0  lw          $v0, 0x22C0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8896), ctx->pc = 0x141038u)))));
        // 0x14103c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x141040: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x141040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x141044: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x141040) {
            ctx->pc = 0x14104Cu;
            goto label_14104c;
        }
    }
label_141048:
    // 0x141048: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14104c:
    // 0x14104c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14104cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141050: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x141050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x141054: 0x26231cb0  addiu       $v1, $s1, 0x1CB0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 7344));
        if (branch_taken_0x141050) {
            ctx->pc = 0x141064u;
            goto label_141064;
        }
    }
    ctx->pc = 0x141058u;
    {
        uint64_t bb_r2 = 0;
        // 0x141058: 0x90620104  lbu         $v0, 0x104($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 3), 260), ctx->pc = 0x141058u))));
        // 0x14105c: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_141060:
    // 0x141060: 0xa0620104  sb          $v0, 0x104($v1)
    ctx->pc = 0x141060u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 3), 260), (uint8_t)GPR_U32(ctx, 2), 0x141060u);
label_141064:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x141064: 0x8e827a24  lw          $v0, 0x7A24($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 31268), ctx->pc = 0x141064u)))));
        // 0x141068: 0x3c030002  lui         $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x14106c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x141070: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x141070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x141074: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x141070) {
            ctx->pc = 0x141088u;
            goto label_141088;
        }
    }
    // 0x141078: 0x24050006  addiu       $a1, $zero, 0x6
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14107c: 0x8c442fb0  lw          $a0, 0x2FB0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12208), 0x14107cu));
    // 0x141080: 0xc0b1e14  jal         func_2C7850
    SET_GPR_U32(ctx, 31, 0x141088u);
    // 0x141084: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C7850_0x2c7850, 0x2c7850u, 0x141088u)) {
        return;
    }
    ctx->pc = 0x141088u;
label_141088:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x141088: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x141088u));
        // 0x14108c: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x14108Cu));
        // 0x141090: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x141090u));
        // 0x141094: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x141094u));
        // 0x141098: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x141098u));
        // 0x14109c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x14109Cu));
    }
    // 0x1410a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1410a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1410A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1410A8u;
}
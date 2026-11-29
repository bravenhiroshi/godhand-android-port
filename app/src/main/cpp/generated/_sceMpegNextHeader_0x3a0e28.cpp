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

// Function: _sceMpegNextHeader
// Address: 0x3a0e28 - 0x3a0f80
void _sceMpegNextHeader_0x3a0e28(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_sceMpegNextHeader_0x3a0e28");
#endif

    if (__builtin_expect(ctx->pc != 0x3a0e28u, 0)) {
        switch (ctx->pc) {
            case 0x3a0e70u: goto label_3a0e70;
            case 0x3a0e84u: goto label_3a0e84;
            case 0x3a0e90u: goto label_3a0e90;
            case 0x3a0e98u: goto label_3a0e98;
            case 0x3a0ea4u: goto label_3a0ea4;
            case 0x3a0ec0u: goto label_3a0ec0;
            case 0x3a0f04u: goto label_3a0f04;
            case 0x3a0f14u: goto label_3a0f14;
            case 0x3a0f24u: goto label_3a0f24;
            case 0x3a0f3cu: goto label_3a0f3c;
            default: break;
        }
    }

    ctx->pc = 0x3a0e28u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a0e28: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x3a0e2c: 0xffb70090  sd          $s7, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bb_r23, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A0E2Cu);
        // 0x3a0e30: 0xffb60080  sd          $s6, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bb_r22, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A0E30u);
        // 0x3a0e34: 0x241701b3  addiu       $s7, $zero, 0x1B3
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 435)))));
        // 0x3a0e38: 0xffb50070  sd          $s5, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r21, Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A0E38u);
        // 0x3a0e3c: 0x24160005  addiu       $s6, $zero, 0x5
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x3a0e40: 0xffb40060  sd          $s4, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r20, Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A0E40u);
        // 0x3a0e44: 0x24150100  addiu       $s5, $zero, 0x100
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 256)))));
        // 0x3a0e48: 0xffb30050  sd          $s3, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r19, Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A0E48u);
        // 0x3a0e4c: 0x241401b7  addiu       $s4, $zero, 0x1B7
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 439)))));
        // 0x3a0e50: 0xffb20040  sd          $s2, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r18, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A0E50u);
        // 0x3a0e54: 0x241301b8  addiu       $s3, $zero, 0x1B8
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 440)))));
        // 0x3a0e58: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r16, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A0E58u);
        // 0x3a0e5c: 0x2412ffff  addiu       $s2, $zero, -0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x3a0e60: 0xffbf00a0  sd          $ra, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A0E60u);
        // 0x3a0e64: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3a0e68: 0xffb10030  sd          $s1, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A0E68u);
        // 0x3a0e6c: 0x8e020878  lw          $v0, 0x878($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2168), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A0E6Cu));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_3a0e70:
    // 0x3a0e70: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x3a0e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a0e74: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3a0e70) {
            ctx->pc = 0x3A0F50u;
            goto label_3a0f50;
        }
    }
    // 0x3a0e78: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0e7c: 0xc0e83e2  jal         func_3A0F88
    SET_GPR_U32(ctx, 31, 0x3A0E84u);
    // 0x3a0e80: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &flushByteBoundary_0x3a0f88, 0x3a0f88u, 0x3a0e84u)) {
        return;
    }
    ctx->pc = 0x3A0E84u;
label_3a0e84:
    // 0x3a0e84: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3a0e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a0e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a0e84) {
            ctx->pc = 0x3A0E9Cu;
            goto label_3a0e9c;
        }
    }
    // 0x3a0e8c: 0x0  nop
    // NOP
label_3a0e90:
    // 0x3a0e90: 0xc0e8388  jal         func_3A0E20
    SET_GPR_U32(ctx, 31, 0x3A0E98u);
    // 0x3a0e94: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A0E20_0x3a0e20, 0x3a0e20u, 0x3a0e98u)) {
        return;
    }
label_3a0e98:
    // 0x3a0e98: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a0e9c:
    // 0x3a0e9c: 0xc0e7ae4  jal         func_39EB90
    SET_GPR_U32(ctx, 31, 0x3A0EA4u);
    // 0x3a0ea0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegPeepBit_0x39eb90, 0x39eb90u, 0x3a0ea4u)) {
        return;
    }
    ctx->pc = 0x3A0EA4u;
label_3a0ea4:
    // 0x3a0ea4: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3a0ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        // 0x3a0ea8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a0ea4) {
            ctx->pc = 0x3A0EB8u;
            goto label_3a0eb8;
        }
    }
    // 0x3a0eac: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x3a0eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2168), 0x3a0eacu));
    // 0x3a0eb0: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x3a0eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a0eb0) {
            ctx->pc = 0x3A0E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a0e90;
        }
    }
label_3a0eb8:
    // 0x3a0eb8: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x3A0EC0u);
    // 0x3a0ebc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a0ec0u)) {
        return;
    }
label_3a0ec0:
    // 0x3a0ec0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a0ec0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0ec4: 0x1077000d  beq         $v1, $s7, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3a0ec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        // 0x3a0ec8: 0x2c6201b4  sltiu       $v0, $v1, 0x1B4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)436) ? 1 : 0);
        if (branch_taken_0x3a0ec4) {
            ctx->pc = 0x3A0EFCu;
            goto label_3a0efc;
        }
    }
    ctx->pc = 0x3A0ECCu;
    // 0x3a0ecc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3a0ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a0ecc) {
            ctx->pc = 0x3A0EE4u;
            goto label_3a0ee4;
        }
    }
    ctx->pc = 0x3A0ED4u;
    // 0x3a0ed4: 0x10750011  beq         $v1, $s5, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x3a0ed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x3a0ed4) {
            ctx->pc = 0x3A0F1Cu;
            goto label_3a0f1c;
        }
    }
    // 0x3a0edc: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x3a0edcu;
    {
        const bool branch_taken_0x3a0edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0EDCu;
        // 0x3a0ee0: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2168), 0x3a0ee0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0edc) {
            ctx->pc = 0x3A0E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a0e70;
        }
    }
    ctx->pc = 0x3A0EE4u;
label_3a0ee4:
    // 0x3a0ee4: 0x1074001a  beq         $v1, $s4, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x3a0ee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        // 0x3a0ee8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a0ee4) {
            ctx->pc = 0x3A0F50u;
            goto label_3a0f50;
        }
    }
    ctx->pc = 0x3A0EECu;
    // 0x3a0eec: 0x10730007  beq         $v1, $s3, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3a0eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x3a0eec) {
            ctx->pc = 0x3A0F0Cu;
            goto label_3a0f0c;
        }
    }
    // 0x3a0ef4: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x3a0ef4u;
    {
        const bool branch_taken_0x3a0ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0EF4u;
        // 0x3a0ef8: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2168), 0x3a0ef8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0ef4) {
            ctx->pc = 0x3A0E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a0e70;
        }
    }
label_3a0efc:
    // 0x3a0efc: 0xc0e80cc  jal         func_3A0330
    SET_GPR_U32(ctx, 31, 0x3A0F04u);
    // 0x3a0f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_sequenceHeader_0x3a0330, 0x3a0330u, 0x3a0f04u)) {
        return;
    }
label_3a0f04:
    // 0x3a0f04: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x3a0f04u;
    {
        const bool branch_taken_0x3a0f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F04u;
        // 0x3a0f08: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2168), 0x3a0f08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0f04) {
            ctx->pc = 0x3A0E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a0e70;
        }
    }
label_3a0f0c:
    // 0x3a0f0c: 0xc0e8178  jal         func_3A05E0
    SET_GPR_U32(ctx, 31, 0x3A0F14u);
    // 0x3a0f10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_groupOfPicturesHeader_0x3a05e0, 0x3a05e0u, 0x3a0f14u)) {
        return;
    }
label_3a0f14:
    // 0x3a0f14: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x3a0f14u;
    {
        const bool branch_taken_0x3a0f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F14u;
        // 0x3a0f18: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2168), 0x3a0f18u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0f14) {
            ctx->pc = 0x3A0E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a0e70;
        }
    }
label_3a0f1c:
    // 0x3a0f1c: 0xc0e81a0  jal         func_3A0680
    SET_GPR_U32(ctx, 31, 0x3A0F24u);
    // 0x3a0f20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_pictureHeader_0x3a0680, 0x3a0680u, 0x3a0f24u)) {
        return;
    }
    ctx->pc = 0x3A0F24u;
label_3a0f24:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a0f24: 0x8e040868  lw          $a0, 0x868($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 2152), ctx->pc = 0x3A0F24u));
        // 0x3a0f28: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a0f2c: 0xafb60000  sw          $s6, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 22), ctx->pc = 0x3A0F2Cu);
        // 0x3a0f30: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), ctx->pc = 0x3A0F30u);
    }
    // 0x3a0f34: 0xc0e6ac8  jal         func_39AB20
    SET_GPR_U32(ctx, 31, 0x3A0F3Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0F34u;
    // 0x3a0f38: 0xffb20008  sd          $s2, 0x8($sp) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 18), 0x3a0f38u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x39AB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39AB20u, 0x3A0F34u, 0x3A0F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0F3Cu;
label_3a0f3c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a0f3c: 0xdfa20010  ld          $v0, 0x10($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3A0F3Cu)));
        // 0x3a0f40: 0xdfa30008  ld          $v1, 0x8($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A0F40u)));
        // 0x3a0f44: 0xfe020840  sd          $v0, 0x840($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2112), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A0F44u);
        // 0x3a0f48: 0xfe030838  sd          $v1, 0x838($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2104), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A0F48u);
        // 0x3a0f4c: 0x8e020160  lw          $v0, 0x160($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 352), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A0F4Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3a0f50:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a0f50: 0xdfbf00a0  ld          $ra, 0xA0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x3A0F50u));
        // 0x3a0f54: 0xdfb70090  ld          $s7, 0x90($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x3A0F54u));
        // 0x3a0f58: 0xdfb60080  ld          $s6, 0x80($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x3A0F58u));
        // 0x3a0f5c: 0xdfb50070  ld          $s5, 0x70($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x3A0F5Cu));
        // 0x3a0f60: 0xdfb40060  ld          $s4, 0x60($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x3A0F60u));
        // 0x3a0f64: 0xdfb30050  ld          $s3, 0x50($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3A0F64u));
        // 0x3a0f68: 0xdfb20040  ld          $s2, 0x40($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3A0F68u));
        // 0x3a0f6c: 0xdfb10030  ld          $s1, 0x30($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3A0F6Cu));
        // 0x3a0f70: 0xdfb00020  ld          $s0, 0x20($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3A0F70u));
    }
    // 0x3a0f74: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3a0f78: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3a0f7c: 0x0  nop
    // NOP
    ctx->pc = 0x3a0f80u;
}
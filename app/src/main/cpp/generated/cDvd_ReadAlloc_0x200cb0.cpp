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

// Function: cDvd_ReadAlloc
// Address: 0x200cb0 - 0x200df8
void cDvd_ReadAlloc_0x200cb0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cDvd_ReadAlloc_0x200cb0");
#endif

    if (__builtin_expect(ctx->pc != 0x200cb0u, 0)) {
        switch (ctx->pc) {
            case 0x200d04u: goto label_200d04;
            case 0x200d24u: goto label_200d24;
            case 0x200d54u: goto label_200d54;
            case 0x200d90u: goto label_200d90;
            case 0x200da4u: goto label_200da4;
            case 0x200dc4u: goto label_200dc4;
            default: break;
        }
    }

    ctx->pc = 0x200cb0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x200cb0: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x200cb4: 0x7fbe0010  sq          $fp, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200CB4u);
        // 0x200cb8: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200CB8u);
        // 0x200cbc: 0xc0f02d  daddu       $fp, $a2, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200cc0: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200CC0u);
        // 0x200cc4: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200CC4u);
        // 0x200cc8: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200ccc: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200CCCu);
        // 0x200cd0: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200cd4: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200CD4u);
        // 0x200cd8: 0x100982d  daddu       $s3, $t0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200cdc: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200CDCu);
        // 0x200ce0: 0x120a02d  daddu       $s4, $t1, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200ce4: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200CE4u);
        // 0x200ce8: 0xe0a82d  daddu       $s5, $a3, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200cec: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200CECu);
        // 0x200cf0: 0x160b02d  daddu       $s6, $t3, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200cf4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200CF4u);
        // 0x200cf8: 0x140b82d  daddu       $s7, $t2, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x200cfc: 0xc0805ea  jal         func_2017A8
    SET_GPR_U32(ctx, 31, 0x200D04u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200CFCu;
    // 0x200d00: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0), 0x200d00u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002017A8_0x2017a8, 0x2017a8u, 0x200d04u)) {
        return;
    }
label_200d04:
    // 0x200d04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x200d04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200d08: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x200d08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x200d0c: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x200d08) {
            ctx->pc = 0x200DA4u;
            goto label_200da4;
        }
    }
    ctx->pc = 0x200D10u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x200d10: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200d14: 0x24840d40  addiu       $a0, $a0, 0xD40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 3392)))));
        // 0x200d18: 0x26060078  addiu       $a2, $s0, 0x78
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
        // 0x200d1c: 0xc07fe70  jal         func_1FF9C0
        SET_GPR_U32(ctx, 31, 0x200D24u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x200d20: 0x2607000c  addiu       $a3, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &FindEntryValue_1FF9C0_0x1ff9c0, 0x1ff9c0u, 0x200d24u)) {
        return;
    }
    ctx->pc = 0x200D24u;
label_200d24:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x200d24: 0x8e030078  lw          $v1, 0x78($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 120), ctx->pc = 0x200D24u)))));
        // 0x200d28: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x200D28u);
        // 0x200d2c: 0x246307ff  addiu       $v1, $v1, 0x7FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 2047)))));
        // 0x200d30: 0xae15007c  sw          $s5, 0x7C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 124), GPR_U32(ctx, 21), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x200D30u);
        // 0x200d34: 0x31ac2  srl         $v1, $v1, 11
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 11)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x200d38: 0x440001a  bltz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x200d38u;
    {
        const bool branch_taken_0x200d38 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x200D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D38u;
        // 0x200d3c: 0xae030074  sw          $v1, 0x74($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 3), 0x200d3cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d38) {
            ctx->pc = 0x200DA4u;
            goto label_200da4;
        }
    }
    // 0x200d40: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x200d44: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x200d44u;
    {
        const bool branch_taken_0x200d44 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x200D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D44u;
        // 0x200d48: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x200d48u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d44) {
            ctx->pc = 0x200D5Cu;
            goto label_200d5c;
        }
    }
    // 0x200d4c: 0xc0805e2  jal         func_201788
    SET_GPR_U32(ctx, 31, 0x200D54u);
    // 0x200d50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00201788_0x201788, 0x201788u, 0x200d54u)) {
        return;
    }
label_200d54:
    // 0x200d54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x200d54u;
    {
        const bool branch_taken_0x200d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D54u;
        // 0x200d58: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2), 0x200d58u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d54) {
            ctx->pc = 0x200D60u;
            goto label_200d60;
        }
    }
label_200d5c:
    // 0x200d5c: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x200d5cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19), 0x200d5cu);
label_200d60:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x200d60: 0xae16006c  sw          $s6, 0x6C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 108), GPR_U32(ctx, 22), ctx->pc = 0x200D60u);
        // 0x200d64: 0xae170070  sw          $s7, 0x70($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 112), GPR_U32(ctx, 23), ctx->pc = 0x200D64u);
    }
    // 0x200d68: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x200d68u;
    {
        const bool branch_taken_0x200d68 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x200D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D68u;
        // 0x200d6c: 0xae000080  sw          $zero, 0x80($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0), 0x200d6cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d68) {
            ctx->pc = 0x200D7Cu;
            goto label_200d7c;
        }
    }
    ctx->pc = 0x200D70u;
    {
        uint64_t bb_r2 = 0;
        // 0x200d70: 0x268207ff  addiu       $v0, $s4, 0x7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 2047)))));
        // 0x200d74: 0x212c2  srl         $v0, $v0, 11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 11)))));
        // 0x200d78: 0xae020074  sw          $v0, 0x74($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 116), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x200D78u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_200d7c:
    // 0x200d7c: 0x8e040074  lw          $a0, 0x74($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 116), 0x200d7cu));
    // 0x200d80: 0x2a0302d  daddu       $a2, $s5, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200d84: 0x24050080  addiu       $a1, $zero, 0x80
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x200d88: 0xc0c3b82  jal         func_30EE08
    SET_GPR_U32(ctx, 31, 0x200D90u);
    // 0x200d8c: 0x422c0  sll         $a0, $a0, 11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 11));
    if (!runtime->callDirectStatic(rdram, ctx, &EnsureInitThenForward_2A9538_30EE08_0x30ee08, 0x30ee08u, 0x200d90u)) {
        return;
    }
label_200d90:
    // 0x200d90: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x200d90u;
    {
        const bool branch_taken_0x200d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x200D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D90u;
        // 0x200d94: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2), 0x200d94u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d90) {
            ctx->pc = 0x200DACu;
            goto label_200dac;
        }
    }
    // 0x200d98: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200d9c: 0xc08048a  jal         func_201228
    SET_GPR_U32(ctx, 31, 0x200DA4u);
    // 0x200da0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00201228_0x201228, 0x201228u, 0x200da4u)) {
        return;
    }
    ctx->pc = 0x200DA4u;
label_200da4:
    // 0x200da4: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x200da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x200da8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x200da4) {
            ctx->pc = 0x200DC8u;
            goto label_200dc8;
        }
    }
    ctx->pc = 0x200DACu;
label_200dac:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x200dac: 0xafc20000  sw          $v0, 0x0($fp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 30), 0), static_cast<uint32_t>(bb_r2), ctx->pc = 0x200DACu);
        // 0x200db0: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x200DB0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x200db4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x200db4u;
    {
        const bool branch_taken_0x200db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x200db4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200DB4u;
            // 0x200db8: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x200db8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200DC8u;
            goto label_200dc8;
        }
    }
    // 0x200dbc: 0xc0804a4  jal         func_201290
    SET_GPR_U32(ctx, 31, 0x200DC4u);
    // 0x200dc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00201290_0x201290, 0x201290u, 0x200dc4u)) {
        return;
    }
label_200dc4:
    // 0x200dc4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x200dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x200dc4u));
label_200dc8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x200dc8: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x200DC8u));
        // 0x200dcc: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x200DCCu));
        // 0x200dd0: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x200DD0u));
        // 0x200dd4: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x200DD4u));
        // 0x200dd8: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x200DD8u));
        // 0x200ddc: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x200DDCu));
        // 0x200de0: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x200DE0u));
        // 0x200de4: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x200DE4u));
        // 0x200de8: 0x7bbe0010  lq          $fp, 0x10($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x200DE8u));
        // 0x200dec: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x200DECu));
    }
    // 0x200df0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x200df4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200DF8u;
}
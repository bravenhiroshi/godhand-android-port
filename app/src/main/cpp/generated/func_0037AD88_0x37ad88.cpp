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

// Function: func_0037AD88
// Address: 0x37ad88 - 0x37aec0
void func_0037AD88_0x37ad88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037AD88_0x37ad88");
#endif

    if (__builtin_expect(ctx->pc != 0x37ad88u, 0)) {
        switch (ctx->pc) {
            case 0x37adbcu: goto label_37adbc;
            case 0x37aea0u: goto label_37aea0;
            case 0x37aea8u: goto label_37aea8;
            default: break;
        }
    }

    ctx->pc = 0x37ad88u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x37ad88: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x37ad8c: 0x24050014  addiu       $a1, $zero, 0x14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x37ad90: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37AD90u);
        // 0x37ad94: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x37ad98: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37AD98u);
        // 0x37ad9c: 0x24422638  addiu       $v0, $v0, 0x2638
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 9784)))));
        // 0x37ada0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37ADA0u);
        // 0x37ada4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x37ada8: 0x2624015c  addiu       $a0, $s1, 0x15C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 348)))));
        // 0x37adac: 0x82230026  lb          $v1, 0x26($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 38), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37ADACu)))));
        // 0x37adb0: 0x651818  mult        $v1, $v1, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x37adb4: 0xc0dd580  jal         func_375600
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x37ADBCu))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x37adb8: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00375600_0x375600, 0x375600u, 0x37adbcu)) {
        return;
    }
    ctx->pc = 0x37ADBCu;
label_37adbc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x37adbc: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x37ADBCu)))));
        // 0x37adc0: 0x8e22002c  lw          $v0, 0x2C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x37ADC0u)))));
        // 0x37adc4: 0x84650000  lh          $a1, 0x0($v1)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x37ADC4u));
        // 0x37adc8: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x37adcc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x37adcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37add0: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x37adcc) {
            ctx->pc = 0x37ADDCu;
            goto label_37addc;
        }
    }
    // 0x37add4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x37add4u;
    {
        const bool branch_taken_0x37add4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37ADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ADD4u;
        // 0x37add8: 0x86030010  lh          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 16), 0x37add8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37add4) {
            ctx->pc = 0x37ADE0u;
            goto label_37ade0;
        }
    }
label_37addc:
    // 0x37addc: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x37addcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 14), 0x37addcu));
label_37ade0:
    {
        uint64_t bb_r2 = 0;
        // 0x37ade0: 0x8e22002c  lw          $v0, 0x2C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 44), ctx->pc = 0x37ADE0u)))));
        // 0x37ade4: 0x30420080  andi        $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37ade8: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x37ade8u;
    {
        const bool branch_taken_0x37ade8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37ade8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37ADE8u;
            // 0x37adec: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 56), 0x37adecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37AE30u;
            goto label_37ae30;
        }
    }
    ctx->pc = 0x37ADF0u;
    {
        uint64_t bb_r3 = 0;
        // 0x37adf0: 0x8e230034  lw          $v1, 0x34($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 52), ctx->pc = 0x37ADF0u)))));
        // 0x37adf4: 0x30628000  andi        $v0, $v1, 0x8000
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)32768);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x37adf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37adf8u;
    {
        const bool branch_taken_0x37adf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37ADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ADF8u;
        // 0x37adfc: 0x9606000a  lhu         $a2, 0xA($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 10), 0x37adfcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37adf8) {
            ctx->pc = 0x37AE08u;
            goto label_37ae08;
        }
    }
    ctx->pc = 0x37AE00u;
    {
        uint64_t bb_r2 = 0;
        // 0x37ae00: 0x61400  sll         $v0, $a2, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 6), 16)))));
        // 0x37ae04: 0x22c03  sra         $a1, $v0, 16
        SET_GPR_S32(ctx, 5, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_37ae08:
    // 0x37ae08: 0x30622000  andi        $v0, $v1, 0x2000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x37ae0c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37ae0cu;
    {
        const bool branch_taken_0x37ae0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AE0Cu;
        // 0x37ae10: 0x9604000c  lhu         $a0, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x37ae10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ae0c) {
            ctx->pc = 0x37AE1Cu;
            goto label_37ae1c;
        }
    }
    ctx->pc = 0x37AE14u;
    {
        uint64_t bb_r2 = 0;
        // 0x37ae14: 0x41400  sll         $v0, $a0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 4), 16)))));
        // 0x37ae18: 0x22c03  sra         $a1, $v0, 16
        SET_GPR_S32(ctx, 5, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_37ae1c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x37ae1c: 0x30621000  andi        $v0, $v1, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)4096));
        // 0x37ae20: 0x30634000  andi        $v1, $v1, 0x4000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)16384));
        // 0x37ae24: 0x2280b  movn        $a1, $zero, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x37ae28: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x37ae28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37ae2c: 0x3280b  movn        $a1, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        if (branch_taken_0x37ae28) {
            ctx->pc = 0x37AE60u;
            goto label_37ae60;
        }
    }
label_37ae30:
    // 0x37ae30: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x37ae30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x37ae34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x37ae34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37ae38: 0xa31023  subu        $v0, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        if (branch_taken_0x37ae34) {
            ctx->pc = 0x37AE44u;
            goto label_37ae44;
        }
    }
    ctx->pc = 0x37AE3Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x37ae3c: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x37ae40: 0x22c03  sra         $a1, $v0, 16
        SET_GPR_S32(ctx, 5, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_37ae44:
    // 0x37ae44: 0x30822000  andi        $v0, $a0, 0x2000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8192);
    // 0x37ae48: 0x9606000a  lhu         $a2, 0xA($s0)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 10), 0x37ae48u));
    // 0x37ae4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37ae4cu;
    {
        const bool branch_taken_0x37ae4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37AE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AE4Cu;
        // 0x37ae50: 0x9604000c  lhu         $a0, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x37ae50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ae4c) {
            ctx->pc = 0x37AE60u;
            goto label_37ae60;
        }
    }
    ctx->pc = 0x37AE54u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x37ae54: 0xa31021  addu        $v0, $a1, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 3))))));
        // 0x37ae58: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x37ae5c: 0x22c03  sra         $a1, $v0, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_37ae60:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x37ae60: 0x61400  sll         $v0, $a2, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x37ae64: 0x23403  sra         $a2, $v0, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x37ae68: 0xa6182a  slt         $v1, $a1, $a2
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)static_cast<int64_t>(bb_r6)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x37ae6c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x37ae6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x37ae70: 0x41400  sll         $v0, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        if (branch_taken_0x37ae6c) {
            ctx->pc = 0x37AE7Cu;
            goto label_37ae7c;
        }
    }
    ctx->pc = 0x37AE74u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x37ae74: 0x22c03  sra         $a1, $v0, 16
        SET_GPR_S32(ctx, 5, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x37ae78: 0x41400  sll         $v0, $a0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 4), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_37ae7c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x37ae7c: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x37ae80: 0x45102a  slt         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0));
        // 0x37ae84: 0xc2280b  movn        $a1, $a2, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37ae88: 0x10a70008  beq         $a1, $a3, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x37ae88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        // 0x37ae8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x37ae88) {
            ctx->pc = 0x37AEACu;
            goto label_37aeac;
        }
    }
    // 0x37ae90: 0x8e020000  lw          $v0, 0x0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x37ae90u));
    // 0x37ae94: 0x2624015c  addiu       $a0, $s1, 0x15C
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 348));
    // 0x37ae98: 0xc0dd58c  jal         func_375630
    SET_GPR_U32(ctx, 31, 0x37AEA0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AE98u;
    // 0x37ae9c: 0xa4450000  sh          $a1, 0x0($v0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5), 0x37ae9cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SdeSystemVolSet_0x375630, 0x375630u, 0x37aea0u)) {
        return;
    }
label_37aea0:
    // 0x37aea0: 0xc0dd5d2  jal         func_375748
    SET_GPR_U32(ctx, 31, 0x37AEA8u);
    // 0x37aea4: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00375748_0x375748, 0x375748u, 0x37aea8u)) {
        return;
    }
label_37aea8:
    // 0x37aea8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x37aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_37aeac:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37aeac: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x37AEACu));
        // 0x37aeb0: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x37AEB0u));
        // 0x37aeb4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37AEB4u));
    }
    // 0x37aeb8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37aebc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37AEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37AEC0u;
}
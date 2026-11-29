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

// Function: func_0037B0E0
// Address: 0x37b0e0 - 0x37b338
void func_0037B0E0_0x37b0e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037B0E0_0x37b0e0");
#endif

    if (__builtin_expect(ctx->pc != 0x37b0e0u, 0)) {
        switch (ctx->pc) {
            case 0x37b13cu: goto label_37b13c;
            case 0x37b15cu: goto label_37b15c;
            case 0x37b214u: goto label_37b214;
            case 0x37b234u: goto label_37b234;
            case 0x37b250u: goto label_37b250;
            case 0x37b268u: goto label_37b268;
            case 0x37b288u: goto label_37b288;
            case 0x37b2f4u: goto label_37b2f4;
            case 0x37b318u: goto label_37b318;
            default: break;
        }
    }

    ctx->pc = 0x37b0e0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r7 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37b0e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x37b0e4: 0x3c03003f  lui         $v1, 0x3F
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x37b0e8: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37B0E8u);
        // 0x37b0ec: 0x246326c8  addiu       $v1, $v1, 0x26C8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 9928)))));
        // 0x37b0f0: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37B0F0u);
        // 0x37b0f4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x37b0f8: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37B0F8u);
        // 0x37b0fc: 0x3c040077  lui         $a0, 0x77
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x37b100: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37B100u);
        // 0x37b104: 0x2493a790  addiu       $s3, $a0, -0x5870
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294944656));
        // 0x37b108: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37B108u);
        // 0x37b10c: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x37b110: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37B110u);
        // 0x37b114: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x37b118: 0x24e7bcc8  addiu       $a3, $a3, -0x4338
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950088)))));
        // 0x37b11c: 0x24040003  addiu       $a0, $zero, 0x3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x37b120: 0x82220007  lb          $v0, 0x7($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 7), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37B120u)))));
        // 0x37b124: 0x24060008  addiu       $a2, $zero, 0x8
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x37b128: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37b12c: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x37b130: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37b134: 0xc0b837a  jal         func_2E0DE8
    SET_GPR_U32(ctx, 31, 0x37B13Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B134u;
    // 0x37b138: 0x8c480000  lw          $t0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x37b138u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b13cu)) {
        return;
    }
    ctx->pc = 0x37B13Cu;
label_37b13c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x37b13c: 0x82230007  lb          $v1, 0x7($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 7), ctx->pc = 0x37B13Cu)))));
        // 0x37b140: 0x3c05003f  lui         $a1, 0x3F
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x37b144: 0x24a526d8  addiu       $a1, $a1, 0x26D8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 9944)))));
        // 0x37b148: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x37b14c: 0x651821  addu        $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r5))))));
        // 0x37b150: 0x8c620000  lw          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x37B150u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x37b154: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37B15Cu);
        // 0x37b158: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x37B154u, 0x37B15Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37B15Cu;
label_37b15c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x37b15c: 0x82250007  lb          $a1, 0x7($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 7), ctx->pc = 0x37B15Cu)))));
        // 0x37b160: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x37b164: 0x51040  sll         $v0, $a1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x37b168: 0x2221821  addu        $v1, $s1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r2))))));
        // 0x37b16c: 0x60102d  daddu       $v0, $v1, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x37b170: 0x8474001c  lh          $s4, 0x1C($v1)
        SET_GPR_S32(ctx, 20, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x37B170u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x37b174: 0x10a40012  beq         $a1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x37b174u;
    {
        const bool branch_taken_0x37b174 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x37B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B174u;
        // 0x37b178: 0x84480016  lh          $t0, 0x16($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 22), 0x37b178u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b174) {
            ctx->pc = 0x37B1C0u;
            goto label_37b1c0;
        }
    }
    // 0x37b17c: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x37b17cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x37b180: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x37b180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37b184: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x37b180) {
            ctx->pc = 0x37B198u;
            goto label_37b198;
        }
    }
    ctx->pc = 0x37B188u;
    // 0x37b188: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x37b188 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x37b18c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x37b188) {
            ctx->pc = 0x37B1A8u;
            goto label_37b1a8;
        }
    }
    ctx->pc = 0x37B190u;
    // 0x37b190: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x37b190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37b194: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x37b190) {
            ctx->pc = 0x37B200u;
            goto label_37b200;
        }
    }
    ctx->pc = 0x37B198u;
label_37b198:
    // 0x37b198: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x37b198 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x37b19c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x37b198) {
            ctx->pc = 0x37B1D8u;
            goto label_37b1d8;
        }
    }
    ctx->pc = 0x37B1A0u;
    // 0x37b1a0: 0x10000017  b           . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x37b1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37b1a4: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x37b1a0) {
            ctx->pc = 0x37B200u;
            goto label_37b200;
        }
    }
    ctx->pc = 0x37B1A8u;
label_37b1a8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x37b1a8: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x37b1ac: 0x82140  sll         $a0, $t0, 5
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 8), 5)))));
        // 0x37b1b0: 0x2442df10  addiu       $v0, $v0, -0x20F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294958864)))));
        // 0x37b1b4: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x37b1b8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x37b1b8u;
    {
        const bool branch_taken_0x37b1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B1B8u;
        // 0x37b1bc: 0x94830000  lhu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 0), 0x37b1bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b1b8) {
            ctx->pc = 0x37B1ECu;
            goto label_37b1ec;
        }
    }
    ctx->pc = 0x37B1C0u;
label_37b1c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x37b1c0: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x37b1c4: 0x82140  sll         $a0, $t0, 5
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 8), 5)))));
        // 0x37b1c8: 0x2442e510  addiu       $v0, $v0, -0x1AF0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294960400)))));
        // 0x37b1cc: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x37b1d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x37b1d0u;
    {
        const bool branch_taken_0x37b1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B1D0u;
        // 0x37b1d4: 0x94830000  lhu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 0), 0x37b1d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b1d0) {
            ctx->pc = 0x37B1ECu;
            goto label_37b1ec;
        }
    }
    ctx->pc = 0x37B1D8u;
label_37b1d8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x37b1d8: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x37b1dc: 0x82140  sll         $a0, $t0, 5
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 8), 5)))));
        // 0x37b1e0: 0x2442ea50  addiu       $v0, $v0, -0x15B0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294961744)))));
        // 0x37b1e4: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x37b1e8: 0x94430014  lhu         $v1, 0x14($v0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x37B1E8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_37b1ec:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x37b1ec: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x37b1f0: 0x31c00  sll         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x37b1f4: 0x39403  sra         $s2, $v1, 16
        SET_GPR_S32(ctx, 18, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 16));
        // 0x37b1f8: 0x24100003  addiu       $s0, $zero, 0x3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x37b1fc: 0x3c070046  lui         $a3, 0x46
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_37b200:
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x37b200: 0x24e7bcd8  addiu       $a3, $a3, -0x4328
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950104)))));
        // 0x37b204: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37b208: 0x24050006  addiu       $a1, $zero, 0x6
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x37b20c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37B214u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37b210: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b214u)) {
        return;
    }
    ctx->pc = 0x37B214u;
label_37b214:
    {
        uint64_t bb_r7 = 0;
        // 0x37b214: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x37b218: 0x240482d  daddu       $t1, $s2, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37b21c: 0x24e7bce8  addiu       $a3, $a3, -0x4318
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950120)))));
        // 0x37b220: 0x280402d  daddu       $t0, $s4, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37b224: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37b228: 0x24050007  addiu       $a1, $zero, 0x7
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x37b22c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37B234u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37b230: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b234u)) {
        return;
    }
    ctx->pc = 0x37B234u;
label_37b234:
    {
        uint64_t bb_r7 = 0;
        // 0x37b234: 0x8e28000c  lw          $t0, 0xC($s1)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x37B234u));
        // 0x37b238: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x37b23c: 0x24e7bd00  addiu       $a3, $a3, -0x4300
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950144)))));
        // 0x37b240: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37b244: 0x24050008  addiu       $a1, $zero, 0x8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x37b248: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37B250u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37b24c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b250u)) {
        return;
    }
    ctx->pc = 0x37B250u;
label_37b250:
    {
        uint64_t bb_r7 = 0;
        // 0x37b250: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x37b254: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37b258: 0x24e7bd18  addiu       $a3, $a3, -0x42E8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950168)))));
        // 0x37b25c: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x37b260: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37B268u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37b264: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b268u)) {
        return;
    }
    ctx->pc = 0x37B268u;
label_37b268:
    {
        uint64_t bb_r7 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x37b268: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x37b26c: 0x86680028  lh          $t0, 0x28($s3)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 40), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x37B26Cu));
        // 0x37b270: 0x8669002a  lh          $t1, 0x2A($s3)
        SET_GPR_S32(ctx, 9, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 42), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x37B270u));
        // 0x37b274: 0x24e7bd30  addiu       $a3, $a3, -0x42D0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950192)))));
        // 0x37b278: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37b27c: 0x2405000c  addiu       $a1, $zero, 0xC
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        // 0x37b280: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37B288u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37b284: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b288u)) {
        return;
    }
label_37b288:
    // 0x37b288: 0x82230007  lb          $v1, 0x7($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 7), 0x37b288u));
    // 0x37b28c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x37b28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x37b290: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x37b290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x37b294: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x37b290) {
            ctx->pc = 0x37B2D4u;
            goto label_37b2d4;
        }
    }
    ctx->pc = 0x37B298u;
    // 0x37b298: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x37b298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37b298) {
            // 0x37b29c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x37B2B0u;
            goto label_37b2b0;
        }
    }
    ctx->pc = 0x37B2A0u;
    // 0x37b2a0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x37b2a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x37b2a4: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x37b2a0) {
            ctx->pc = 0x37B2C0u;
            goto label_37b2c0;
        }
    }
    // 0x37b2a8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x37b2a8u;
    {
        const bool branch_taken_0x37b2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B2A8u;
        // 0x37b2ac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x37b2acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b2a8) {
            ctx->pc = 0x37B31Cu;
            goto label_37b31c;
        }
    }
    ctx->pc = 0x37B2B0u;
label_37b2b0:
    // 0x37b2b0: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x37b2b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x37b2b4: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x37b2b0) {
            ctx->pc = 0x37B2FCu;
            goto label_37b2fc;
        }
    }
    // 0x37b2b8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x37b2b8u;
    {
        const bool branch_taken_0x37b2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B2B8u;
        // 0x37b2bc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x37b2bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b2b8) {
            ctx->pc = 0x37B31Cu;
            goto label_37b31c;
        }
    }
    ctx->pc = 0x37B2C0u;
label_37b2c0:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x37b2c0: 0x8669002e  lh          $t1, 0x2E($s3)
        SET_GPR_S32(ctx, 9, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 46), ctx->pc = 0x37B2C0u));
        // 0x37b2c4: 0x8668002c  lh          $t0, 0x2C($s3)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 44), ctx->pc = 0x37B2C4u));
        // 0x37b2c8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x37b2cc: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x37b2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37b2d0: 0x24e7bd48  addiu       $a3, $a3, -0x42B8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950216));
        if (branch_taken_0x37b2cc) {
            ctx->pc = 0x37B2E8u;
            goto label_37b2e8;
        }
    }
    ctx->pc = 0x37B2D4u;
label_37b2d4:
    {
        uint64_t bb_r7 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x37b2d4: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x37b2d8: 0x86690032  lh          $t1, 0x32($s3)
        SET_GPR_S32(ctx, 9, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 50), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x37B2D8u));
        // 0x37b2dc: 0x86680030  lh          $t0, 0x30($s3)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 48), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x37B2DCu));
        // 0x37b2e0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37b2e4: 0x24e7bd60  addiu       $a3, $a3, -0x42A0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950240)))));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_37b2e8:
    // 0x37b2e8: 0x2405000d  addiu       $a1, $zero, 0xD
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x37b2ec: 0xc0b837a  jal         func_2E0DE8
    SET_GPR_U32(ctx, 31, 0x37B2F4u);
    // 0x37b2f0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b2f4u)) {
        return;
    }
label_37b2f4:
    // 0x37b2f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x37b2f4u;
    {
        const bool branch_taken_0x37b2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B2F4u;
        // 0x37b2f8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x37b2f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b2f4) {
            ctx->pc = 0x37B31Cu;
            goto label_37b31c;
        }
    }
    ctx->pc = 0x37B2FCu;
label_37b2fc:
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x37b2fc: 0x86690036  lh          $t1, 0x36($s3)
        SET_GPR_S32(ctx, 9, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 54), ctx->pc = 0x37B2FCu));
        // 0x37b300: 0x86680034  lh          $t0, 0x34($s3)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 52), ctx->pc = 0x37B300u));
        // 0x37b304: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37b308: 0x24e7bd78  addiu       $a3, $a3, -0x4288
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950264)))));
        // 0x37b30c: 0x2405000d  addiu       $a1, $zero, 0xD
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        // 0x37b310: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37B318u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37b314: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b318u)) {
        return;
    }
label_37b318:
    // 0x37b318: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37b318u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x37b318u));
label_37b31c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37b31c: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x37B31Cu));
        // 0x37b320: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x37B320u));
        // 0x37b324: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x37B324u));
        // 0x37b328: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x37B328u));
        // 0x37b32c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37B32Cu));
    }
    // 0x37b330: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37b334: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37B338u;
}
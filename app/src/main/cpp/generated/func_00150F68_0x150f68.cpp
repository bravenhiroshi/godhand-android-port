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

// Function: func_00150F68
// Address: 0x150f68 - 0x151168
void func_00150F68_0x150f68(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00150F68_0x150f68");
#endif

    if (__builtin_expect(ctx->pc != 0x150f68u, 0)) {
        switch (ctx->pc) {
            case 0x15112cu: goto label_15112c;
            case 0x151158u: goto label_151158;
            default: break;
        }
    }

    ctx->pc = 0x150f68u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x150f68: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x150f6c: 0x80702d  daddu       $t6, $a0, $zero
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x150f70: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x150F70u);
        // 0x150f74: 0xa0602d  daddu       $t4, $a1, $zero
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x150f78: 0xc0682d  daddu       $t5, $a2, $zero
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x150f7c: 0x120c02d  daddu       $t8, $t1, $zero
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x150f80: 0x5600006  bltz        $t3, . + 4 + (0x6 << 2)
    ctx->pc = 0x150f80u;
    {
        const bool branch_taken_0x150f80 = (GPR_S64(ctx, 11) < 0);
        ctx->pc = 0x150F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F80u;
        // 0x150f84: 0x8fb90010  lw          $t9, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x150f84u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150f80) {
            ctx->pc = 0x150F9Cu;
            goto label_150f9c;
        }
    }
    ctx->pc = 0x150F88u;
    {
        uint64_t bb_r2 = 0;
        // 0x150f88: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x150f8c: 0x8c627a2c  lw          $v0, 0x7A2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A2Cu)))));
        // 0x150f90: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x150f94: 0x14400071  bnez        $v0, . + 4 + (0x71 << 2)
    {
        const bool branch_taken_0x150f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x150f98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x150f94) {
            ctx->pc = 0x15115Cu;
            goto label_15115c;
        }
    }
label_150f9c:
    // 0x150f9c: 0x8dc6003c  lw          $a2, 0x3C($t6)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 14), 60), 0x150f9cu));
    // 0x150fa0: 0x24020280  addiu       $v0, $zero, 0x280
    ctx->pc = 0x150fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x150fa4: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x150fa4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        // 0x150fa8: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x150fa4) {
            ctx->pc = 0x150FB4u;
            goto label_150fb4;
        }
    }
    ctx->pc = 0x150FACu;
    // 0x150fac: 0x1000006b  b           . + 4 + (0x6B << 2)
    {
        const bool branch_taken_0x150fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x150fb0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x150fac) {
            ctx->pc = 0x15115Cu;
            goto label_15115c;
        }
    }
    ctx->pc = 0x150FB4u;
label_150fb4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r14 = Ps2GetGprU64(ctx, 14);
        // 0x150fb4: 0x24020180  addiu       $v0, $zero, 0x180
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 384)))));
        // 0x150fb8: 0x8c8376b0  lw          $v1, 0x76B0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 30384), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x150FB8u)))));
        // 0x150fbc: 0xc21018  mult        $v0, $a2, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x150fc0: 0x240500c0  addiu       $a1, $zero, 0xC0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 192)))));
        // 0x150fc4: 0x24c40001  addiu       $a0, $a2, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x150fc8: 0x30630001  andi        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        // 0x150fcc: 0xadc4003c  sw          $a0, 0x3C($t6)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 60), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x150FCCu);
        // 0x150fd0: 0x651818  mult        $v1, $v1, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x150fd4: 0x24040013  addiu       $a0, $zero, 0x13
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 19)))));
        // 0x150fd8: 0x24420040  addiu       $v0, $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 64)))));
        // 0x150fdc: 0x1c21021  addu        $v0, $t6, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r14), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x150fe0: 0x11a4000e  beq         $t5, $a0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x150fe0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 4));
        // 0x150fe4: 0x437021  addu        $t6, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x150fe0) {
            ctx->pc = 0x15101Cu;
            goto label_15101c;
        }
    }
    // 0x150fe8: 0x29a20014  slti        $v0, $t5, 0x14
    ctx->pc = 0x150fe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x150fec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x150fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x150ff0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x150fec) {
            ctx->pc = 0x151004u;
            goto label_151004;
        }
    }
    ctx->pc = 0x150FF4u;
    // 0x150ff4: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x150ff4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        // 0x150ff8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x150ff4) {
            ctx->pc = 0x151014u;
            goto label_151014;
        }
    }
    // 0x150ffc: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x150ffcu;
    {
        const bool branch_taken_0x150ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150FFCu;
        // 0x151000: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x151000u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150ffc) {
            ctx->pc = 0x151160u;
            goto label_151160;
        }
    }
    ctx->pc = 0x151004u;
label_151004:
    // 0x151004: 0x11a20007  beq         $t5, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x151004 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        // 0x151008: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x151004) {
            ctx->pc = 0x151024u;
            goto label_151024;
        }
    }
    // 0x15100c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x15100cu;
    {
        const bool branch_taken_0x15100c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15100Cu;
        // 0x151010: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x151010u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15100c) {
            ctx->pc = 0x151160u;
            goto label_151160;
        }
    }
    ctx->pc = 0x151014u;
label_151014:
    // 0x151014: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x151014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x151018: 0x187880  sll         $t7, $t8, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
        if (branch_taken_0x151014) {
            ctx->pc = 0x151030u;
            goto label_151030;
        }
    }
    ctx->pc = 0x15101Cu;
label_15101c:
    // 0x15101c: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x15101c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x151020: 0x300782d  daddu       $t7, $t8, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x15101c) {
            ctx->pc = 0x151030u;
            goto label_151030;
        }
    }
    ctx->pc = 0x151024u;
label_151024:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r24 = Ps2GetGprU64(ctx, 24);
        // 0x151024: 0x1817c2  srl         $v0, $t8, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r24), 31)))));
        // 0x151028: 0x3021021  addu        $v0, $t8, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r24), static_cast<uint32_t>(bb_r2))))));
        // 0x15102c: 0x27843  sra         $t7, $v0, 1
        SET_GPR_S32(ctx, 15, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_151030:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r9 = 0;
        const uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        uint64_t bb_r12 = Ps2GetGprU64(ctx, 12);
        // 0x151030: 0x1ea0018  mult        $zero, $t7, $t2
        { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r10)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        // 0x151034: 0x3c020fff  lui         $v0, 0xFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4095 << 16)))));
        // 0x151038: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x15103c: 0x25c40070  addiu       $a0, $t6, 0x70
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 14), 112)))));
        // 0x151040: 0x1826024  and         $t4, $t4, $v0
        static_cast<void>(bb_r12 = static_cast<uint64_t>(bb_r12 & bb_r2));
        // 0x151044: 0x822024  and         $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r2));
        // 0x151048: 0x3c033000  lui         $v1, 0x3000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)12288 << 16)))));
        // 0x15104c: 0x82c3c  dsll32      $a1, $t0, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r8 << (32 + 16)));
        // 0x151050: 0x3012  mflo        $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(ctx->lo));
        // 0x151054: 0x7483c  dsll32      $t1, $a3, 0
        static_cast<void>(bb_r9 = static_cast<uint64_t>(GPR_U64(ctx, 7) << (32 + 0)));
        // 0x151058: 0x63102  srl         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x15105c: 0x1254825  or          $t1, $t1, $a1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | bb_r5));
        // 0x151060: 0xc31825  or          $v1, $a2, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x151064: 0x34c28000  ori         $v0, $a2, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)32768));
        // 0x151068: 0xa403c  dsll32      $t0, $t2, 0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r10 << (32 + 0)));
        // 0x15106c: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x151070: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
    }
    // 0x151074: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x151074u;
    {
        const bool branch_taken_0x151074 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x151074) {
            ctx->pc = 0x151078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151074u;
            // 0x151078: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x15107Cu;
            goto label_15107c;
        }
    }
    ctx->pc = 0x15107Cu;
label_15107c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = 0;
        uint64_t bb_r11 = 0;
        uint64_t bb_r12 = Ps2GetGprU64(ctx, 12);
        uint64_t bb_r13 = Ps2GetGprU64(ctx, 13);
        const uint64_t bb_r14 = Ps2GetGprU64(ctx, 14);
        // 0x15107c: 0x4203c  dsll32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 0)));
        // 0x151080: 0xd6e3c  dsll32      $t5, $t5, 24
        static_cast<void>(bb_r13 = static_cast<uint64_t>(bb_r13 << (32 + 24)));
        // 0x151084: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x151088: 0x3183e  dsrl32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 >> (32 + 0)));
        // 0x15108c: 0xc603c  dsll32      $t4, $t4, 0
        static_cast<void>(bb_r12 = static_cast<uint64_t>(bb_r12 << (32 + 0)));
        // 0x151090: 0x3c072000  lui         $a3, 0x2000
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x151094: 0x34e70006  ori         $a3, $a3, 0x6
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | (uint64_t)(uint16_t)6));
        // 0x151098: 0x3c055000  lui         $a1, 0x5000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)20480 << 16)))));
        // 0x15109c: 0x340a8000  ori         $t2, $zero, 0x8000
        static_cast<void>(bb_r10 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x1510a0: 0xa533c  dsll32      $t2, $t2, 12
        static_cast<void>(bb_r10 = static_cast<uint64_t>(bb_r10 << (32 + 12)));
        // 0x1510a4: 0x3c0b5000  lui         $t3, 0x5000
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)20480 << 16)))));
        // 0x1510a8: 0x872025  or          $a0, $a0, $a3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r7));
        // 0x1510ac: 0x12d4825  or          $t1, $t1, $t5
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | bb_r13));
        // 0x1510b0: 0x3084025  or          $t0, $t8, $t0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(GPR_U64(ctx, 24) | bb_r8));
        // 0x1510b4: 0x4a1025  or          $v0, $v0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r10));
        // 0x1510b8: 0x6c1825  or          $v1, $v1, $t4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r12));
        // 0x1510bc: 0xcb3025  or          $a2, $a2, $t3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r11));
        // 0x1510c0: 0x34a50006  ori         $a1, $a1, 0x6
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)6));
        // 0x1510c4: 0xfdc40000  sd          $a0, 0x0($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 0), bb_r4, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x1510C4u);
        // 0x1510c8: 0xadc5000c  sw          $a1, 0xC($t6)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 12), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x1510C8u);
        // 0x1510cc: 0xfdc90020  sd          $t1, 0x20($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 32), bb_r9, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x1510CCu);
        // 0x1510d0: 0xfdc80040  sd          $t0, 0x40($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 64), bb_r8, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x1510D0u);
        // 0x1510d4: 0xfdc20060  sd          $v0, 0x60($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 96), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x1510D4u);
        // 0x1510d8: 0xfdc30070  sd          $v1, 0x70($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 112), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x1510D8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
        Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13));
    }
    // 0x1510dc: 0x13200004  beqz        $t9, . + 4 + (0x4 << 2)
    ctx->pc = 0x1510dcu;
    {
        const bool branch_taken_0x1510dc = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x1510E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510DCu;
        // 0x1510e0: 0xadc6007c  sw          $a2, 0x7C($t6) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 14), 124), GPR_U32(ctx, 6), 0x1510e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1510dc) {
            ctx->pc = 0x1510F0u;
            goto label_1510f0;
        }
    }
    // 0x1510e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1510e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1510e8: 0x17220007  bne         $t9, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1510e8 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 2));
        // 0x1510ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1510e8) {
            ctx->pc = 0x151108u;
            goto label_151108;
        }
    }
    ctx->pc = 0x1510F0u;
label_1510f0:
    {
        uint64_t bb_r4 = 0;
        // 0x1510f0: 0x1c0382d  daddu       $a3, $t6, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1510f4: 0x3c040075  lui         $a0, 0x75
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x1510f8: 0x24844c80  addiu       $a0, $a0, 0x4C80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 19584)))));
        // 0x1510fc: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x151100: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x151100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x151104: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        if (branch_taken_0x151100) {
            ctx->pc = 0x151124u;
            goto label_151124;
        }
    }
    ctx->pc = 0x151108u;
label_151108:
    // 0x151108: 0x1722000a  bne         $t9, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x151108 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 2));
        // 0x15110c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x151108) {
            ctx->pc = 0x151134u;
            goto label_151134;
        }
    }
    ctx->pc = 0x151110u;
    {
        uint64_t bb_r4 = 0;
        // 0x151110: 0x1c0382d  daddu       $a3, $t6, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        // 0x151114: 0x3c040075  lui         $a0, 0x75
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x151118: 0x24844c80  addiu       $a0, $a0, 0x4C80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 19584)))));
        // 0x15111c: 0x24050006  addiu       $a1, $zero, 0x6
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x151120: 0x24060008  addiu       $a2, $zero, 0x8
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_151124:
    // 0x151124: 0xc0c6994  jal         func_31A650
    SET_GPR_U32(ctx, 31, 0x15112Cu);
    // 0x151128: 0x24e80080  addiu       $t0, $a3, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A650_0x31a650, 0x31a650u, 0x15112cu)) {
        return;
    }
    ctx->pc = 0x15112Cu;
label_15112c:
    // 0x15112c: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x15112c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x151130: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x15112c) {
            ctx->pc = 0x15115Cu;
            goto label_15115c;
        }
    }
    ctx->pc = 0x151134u;
label_151134:
    // 0x151134: 0x17220009  bne         $t9, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x151134 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 2));
        // 0x151138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x151134) {
            ctx->pc = 0x15115Cu;
            goto label_15115c;
        }
    }
    ctx->pc = 0x15113Cu;
    {
        uint64_t bb_r4 = 0;
        // 0x15113c: 0x1c0382d  daddu       $a3, $t6, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        // 0x151140: 0x3c040075  lui         $a0, 0x75
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x151144: 0x24844c80  addiu       $a0, $a0, 0x4C80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 19584)))));
        // 0x151148: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x15114c: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x151150: 0xc0c6994  jal         func_31A650
        SET_GPR_U32(ctx, 31, 0x151158u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x151154: 0x24e80080  addiu       $t0, $a3, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A650_0x31a650, 0x31a650u, 0x151158u)) {
        return;
    }
label_151158:
    // 0x151158: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15115c:
    // 0x15115c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15115cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x15115cu));
label_151160:
    // 0x151160: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x151164: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151168u;
}
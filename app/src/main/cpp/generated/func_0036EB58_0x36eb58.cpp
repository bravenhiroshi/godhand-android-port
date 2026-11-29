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

// Function: func_0036EB58
// Address: 0x36eb58 - 0x36ec78
void func_0036EB58_0x36eb58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0036EB58_0x36eb58");
#endif

    ctx->pc = 0x36eb58u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r11 = 0;
        // 0x36eb58: 0x248b0160  addiu       $t3, $a0, 0x160
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 352)))));
        // 0x36eb5c: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x36eb60: 0x8d620430  lw          $v0, 0x430($t3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 1072), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x36EB60u)))));
        // 0x36eb64: 0xa0602d  daddu       $t4, $a1, $zero
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36eb68: 0x8d640308  lw          $a0, 0x308($t3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 776), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x36EB68u)))));
        // 0x36eb6c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x36eb70: 0xad630420  sw          $v1, 0x420($t3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 1056), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x36EB70u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x36eb74: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x36eb74u;
    {
        const bool branch_taken_0x36eb74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x36EB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EB74u;
        // 0x36eb78: 0xad620430  sw          $v0, 0x430($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 1072), GPR_U32(ctx, 2), 0x36eb78u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x36eb74) {
            ctx->pc = 0x36EB88u;
            goto label_36eb88;
        }
    }
    // 0x36eb7c: 0x24020080  addiu       $v0, $zero, 0x80
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x36eb80: 0x54820005  bnel        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x36eb80u;
    {
        const bool branch_taken_0x36eb80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x36eb80) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36EB80u;
            // 0x36eb84: 0x8d620494  lw          $v0, 0x494($t3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 11), 1172), 0x36eb84u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36EB98u;
            goto label_36eb98;
        }
    }
label_36eb88:
    // 0x36eb88: 0x8d62030c  lw          $v0, 0x30C($t3)
    ctx->pc = 0x36eb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 11), 780), 0x36eb88u));
    // 0x36eb8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x36eb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x36eb90: 0x2403fffc  addiu       $v1, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        if (branch_taken_0x36eb8c) {
            ctx->pc = 0x36EBA4u;
            goto label_36eba4;
        }
    }
    // 0x36eb94: 0x8d620494  lw          $v0, 0x494($t3)
    ctx->pc = 0x36eb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 11), 1172), 0x36eb94u));
label_36eb98:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x36eb98: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x36eb9c: 0xad620494  sw          $v0, 0x494($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 1172), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x36EB9Cu);
        // 0x36eba0: 0x2403fffc  addiu       $v1, $zero, -0x4
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_36eba4:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r10 = 0;
        const uint64_t bb_r12 = Ps2GetGprU64(ctx, 12);
        // 0x36eba4: 0x1831824  and         $v1, $t4, $v1
        SET_GPR_U64(ctx, 3, bb_r12 & GPR_U64(ctx, 3));
        // 0x36eba8: 0x1833023  subu        $a2, $t4, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r12), GPR_U32(ctx, 3))))));
        // 0x36ebac: 0x806a0000  lb          $t2, 0x0($v1)
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 3), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x36EBACu)))));
        // 0x36ebb0: 0x24630001  addiu       $v1, $v1, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        // 0x36ebb4: 0x630c0  sll         $a2, $a2, 3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 3)))));
        // 0x36ebb8: 0x90650000  lbu         $a1, 0x0($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 3), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x36EBB8u))));
        // 0x36ebbc: 0x24630001  addiu       $v1, $v1, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        // 0x36ebc0: 0x90670000  lbu         $a3, 0x0($v1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 3), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x36EBC0u))));
        // 0x36ebc4: 0x24630001  addiu       $v1, $v1, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        // 0x36ebc8: 0x90680000  lbu         $t0, 0x0($v1)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 3), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x36EBC8u))));
        // 0x36ebcc: 0x24630001  addiu       $v1, $v1, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        // 0x36ebd0: 0x80640000  lb          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 3), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x36EBD0u)))));
        // 0x36ebd4: 0x24630001  addiu       $v1, $v1, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        // 0x36ebd8: 0x90620000  lbu         $v0, 0x0($v1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 3), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x36EBD8u));
        // 0x36ebdc: 0x24630001  addiu       $v1, $v1, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        // 0x36ebe0: 0xa5200  sll         $t2, $t2, 8
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r10), 8)))));
        // 0x36ebe4: 0x42200  sll         $a0, $a0, 8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 8)))));
        // 0x36ebe8: 0x1455025  or          $t2, $t2, $a1
        static_cast<void>(bb_r10 = static_cast<uint64_t>(bb_r10 | bb_r5));
        // 0x36ebec: 0x90650000  lbu         $a1, 0x0($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 3), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x36EBECu))));
        // 0x36ebf0: 0x24630001  addiu       $v1, $v1, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        // 0x36ebf4: 0x822025  or          $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | GPR_U64(ctx, 2)));
        // 0x36ebf8: 0x90620000  lbu         $v0, 0x0($v1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 3), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x36EBF8u));
        // 0x36ebfc: 0x24630001  addiu       $v1, $v1, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        // 0x36ec00: 0x24630004  addiu       $v1, $v1, 0x4
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        // 0x36ec04: 0x42200  sll         $a0, $a0, 8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 8)))));
        // 0x36ec08: 0x6c1823  subu        $v1, $v1, $t4
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r12)));
        // 0x36ec0c: 0x852025  or          $a0, $a0, $a1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r5));
        // 0x36ec10: 0x318c0  sll         $v1, $v1, 3
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        // 0x36ec14: 0xa5200  sll         $t2, $t2, 8
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r10), 8)))));
        // 0x36ec18: 0xc31821  addu        $v1, $a2, $v1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r6), GPR_U32(ctx, 3)));
        // 0x36ec1c: 0x42200  sll         $a0, $a0, 8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 8)))));
        // 0x36ec20: 0x822025  or          $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | GPR_U64(ctx, 2)));
        // 0x36ec24: 0x2462ffc7  addiu       $v0, $v1, -0x39
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967239));
        // 0x36ec28: 0x1475025  or          $t2, $t2, $a3
        static_cast<void>(bb_r10 = static_cast<uint64_t>(bb_r10 | bb_r7));
        // 0x36ec2c: 0x28450000  slti        $a1, $v0, 0x0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x36ec30: 0x2463ffce  addiu       $v1, $v1, -0x32
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        // 0x36ec34: 0xa5200  sll         $t2, $t2, 8
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r10), 8)))));
        // 0x36ec38: 0x65100b  movn        $v0, $v1, $a1
        if (bb_r5 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x36ec3c: 0x64823  negu        $t1, $a2
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r6))))));
        // 0x36ec40: 0x1485025  or          $t2, $t2, $t0
        static_cast<void>(bb_r10 = static_cast<uint64_t>(bb_r10 | bb_r8));
        // 0x36ec44: 0x1242006  srlv        $a0, $a0, $t1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r9) & 0x1F)))));
        // 0x36ec48: 0xca5004  sllv        $t2, $t2, $a2
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r10), static_cast<uint32_t>(bb_r6) & 0x1F)))));
        // 0x36ec4c: 0x210c3  sra         $v0, $v0, 3
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
        // 0x36ec50: 0x1441825  or          $v1, $t2, $a0
        SET_GPR_U64(ctx, 3, bb_r10 | bb_r4);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x36ec54: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x36ec54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x36ec58: 0x1821021  addu        $v0, $t4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
        if (branch_taken_0x36ec54) {
            ctx->pc = 0x36EC68u;
            goto label_36ec68;
        }
    }
    // 0x36ec5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x36ec5cu;
    {
        const bool branch_taken_0x36ec5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36EC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC5Cu;
        // 0x36ec60: 0xad63002c  sw          $v1, 0x2C($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 44), GPR_U32(ctx, 3), 0x36ec60u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ec5c) {
            ctx->pc = 0x36EC6Cu;
            goto label_36ec6c;
        }
    }
    // 0x36ec64: 0x0  nop
    // NOP
label_36ec68:
    // 0x36ec68: 0xad6a002c  sw          $t2, 0x2C($t3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 11), 44), GPR_U32(ctx, 10), 0x36ec68u);
label_36ec6c:
    // 0x36ec6c: 0xad60030c  sw          $zero, 0x30C($t3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 11), 780), GPR_U32(ctx, 0), 0x36ec6cu);
    // 0x36ec70: 0x3e00008  jr          $ra
    ctx->pc = 0x36ec70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36EC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC70u;
        // 0x36ec74: 0xad600308  sw          $zero, 0x308($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 776), GPR_U32(ctx, 0), 0x36ec74u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36EC78u;
}
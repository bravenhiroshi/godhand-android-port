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

// Function: func_00300AE8
// Address: 0x300ae8 - 0x300c00
void func_00300AE8_0x300ae8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00300AE8_0x300ae8");
#endif

    if (__builtin_expect(ctx->pc != 0x300ae8u, 0)) {
        switch (ctx->pc) {
            case 0x300b48u: goto label_300b48;
            case 0x300bc0u: goto label_300bc0;
            default: break;
        }
    }

    ctx->pc = 0x300ae8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x300ae8: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x300aec: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x300af0: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x300af4: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300AF4u);
        // 0x300af8: 0x7fbe0010  sq          $fp, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300AF8u);
        // 0x300afc: 0x24771960  addiu       $s7, $v1, 0x1960
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 6496));
        // 0x300b00: 0x245e1940  addiu       $fp, $v0, 0x1940
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 6464));
        // 0x300b04: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300B04u);
        // 0x300b08: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300B08u);
        // 0x300b0c: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x300b10: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300B10u);
        // 0x300b14: 0x3c030072  lui         $v1, 0x72
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)114 << 16)))));
        // 0x300b18: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300B18u);
        // 0x300b1c: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x300b20: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300B20u);
        // 0x300b24: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x300b28: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300B28u);
        // 0x300b2c: 0x2471b940  addiu       $s1, $v1, -0x46C0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294949184));
        // 0x300b30: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300B30u);
        // 0x300b34: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x300b38: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300B38u);
        // 0x300b3c: 0x24561980  addiu       $s6, $v0, 0x1980
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 6528));
        // 0x300b40: 0x3c158000  lui         $s5, 0x8000
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)32768 << 16));
        // 0x300b44: 0x24140001  addiu       $s4, $zero, 0x1
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_300b48:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x300b48: 0x101142  srl         $v0, $s0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r16), 5)))));
        // 0x300b4c: 0x3204001f  andi        $a0, $s0, 0x1F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r16 & (uint64_t)(uint16_t)31));
        // 0x300b50: 0x22880  sll         $a1, $v0, 2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x300b54: 0x952006  srlv        $a0, $s5, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(GPR_U32(ctx, 21), static_cast<uint32_t>(bb_r4) & 0x1F)))));
        // 0x300b58: 0xbe1821  addu        $v1, $a1, $fp
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 30))))));
        // 0x300b5c: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x300B5Cu)))));
        // 0x300b60: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x300b64: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x300b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x300b68: 0xb71821  addu        $v1, $a1, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
        if (branch_taken_0x300b64) {
            ctx->pc = 0x300BC0u;
            goto label_300bc0;
        }
    }
    ctx->pc = 0x300B6Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x300b6c: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), ctx->pc = 0x300B6Cu)))));
        // 0x300b70: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 4)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x300b74: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x300b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x300b74) {
            // 0x300b78: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->pc = 0x300BC4u;
            goto label_300bc4;
        }
    }
    ctx->pc = 0x300B7Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x300b7c: 0xb61821  addu        $v1, $a1, $s6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22))))));
        // 0x300b80: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x300B80u)))));
        // 0x300b84: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 4)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x300b88: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x300b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x300b88) {
            // 0x300b8c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->pc = 0x300BC4u;
            goto label_300bc4;
        }
    }
    ctx->pc = 0x300B90u;
    // 0x300b90: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x300b90 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        // 0x300b94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x300b90) {
            ctx->pc = 0x300BA4u;
            goto label_300ba4;
        }
    }
    // 0x300b98: 0x8622018c  lh          $v0, 0x18C($s1)
    ctx->pc = 0x300b98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 396), 0x300b98u));
    // 0x300b9c: 0x10530006  beq         $v0, $s3, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x300b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x300b9c) {
            ctx->pc = 0x300BB8u;
            goto label_300bb8;
        }
    }
    ctx->pc = 0x300BA4u;
label_300ba4:
    // 0x300ba4: 0x56540007  bnel        $s2, $s4, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x300ba4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        if (branch_taken_0x300ba4) {
            // 0x300ba8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->pc = 0x300BC4u;
            goto label_300bc4;
        }
    }
    // 0x300bac: 0x8622018c  lh          $v0, 0x18C($s1)
    ctx->pc = 0x300bacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 396), 0x300bacu));
    // 0x300bb0: 0x50530004  beql        $v0, $s3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x300bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x300bb0) {
            // 0x300bb4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->pc = 0x300BC4u;
            goto label_300bc4;
        }
    }
label_300bb8:
    // 0x300bb8: 0xc0c0a46  jal         func_302918
    SET_GPR_U32(ctx, 31, 0x300BC0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00302918_0x302918, 0x302918u, 0x300bc0u)) {
        return;
    }
label_300bc0:
    // 0x300bc0: 0x26100001  addiu       $s0, $s0, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_300bc4:
    // 0x300bc4: 0x2a020100  slti        $v0, $s0, 0x100
    ctx->pc = 0x300bc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x300bc8: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    {
        const bool branch_taken_0x300bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x300bcc: 0x26310260  addiu       $s1, $s1, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 608));
        if (branch_taken_0x300bc8) {
            ctx->pc = 0x300B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_300b48;
        }
    }
    ctx->pc = 0x300BD0u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x300bd0: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x300BD0u));
        // 0x300bd4: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x300BD4u));
        // 0x300bd8: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x300BD8u));
        // 0x300bdc: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x300BDCu));
        // 0x300be0: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x300BE0u));
        // 0x300be4: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x300BE4u));
        // 0x300be8: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x300BE8u));
        // 0x300bec: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x300BECu));
        // 0x300bf0: 0x7bbe0010  lq          $fp, 0x10($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x300BF0u));
        // 0x300bf4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x300BF4u));
    }
    // 0x300bf8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x300bfc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x300C00u;
}
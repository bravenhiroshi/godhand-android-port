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

// Function: scalbnf
// Address: 0x3a4e28 - 0x3a4f88
void scalbnf_0x3a4e28(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("scalbnf_0x3a4e28");
#endif

    if (__builtin_expect(ctx->pc != 0x3a4e28u, 0)) {
        switch (ctx->pc) {
            case 0x3a4f44u: goto label_3a4f44;
            default: break;
        }
    }

    ctx->pc = 0x3a4e28u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a4e28: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3a4e2c: 0x44056000  mfc1        $a1, $f12
        { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x3a4e30: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A4E30u);
        // 0x3a4e34: 0xa0302d  daddu       $a2, $a1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3a4e38: 0x3c077f80  lui         $a3, 0x7F80
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32640 << 16)))));
        // 0x3a4e3c: 0xc71024  and         $v0, $a2, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 & bb_r7));
        // 0x3a4e40: 0x21dc3  sra         $v1, $v0, 23
        SET_GPR_S32(ctx, 3, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 23));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3a4e44: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x3a4e44u;
    {
        const bool branch_taken_0x3a4e44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A4E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E44u;
        // 0x3a4e48: 0xe7b40010  swc1        $f20, 0x10($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x3a4e48u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4e44) {
            ctx->pc = 0x3A4EB8u;
            goto label_3a4eb8;
        }
    }
    ctx->pc = 0x3A4E4Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x3a4e4c: 0x3c027fff  lui         $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x3a4e50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x3a4e54: 0xc21024  and         $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 6) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a4e58: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3a4e58u;
    {
        const bool branch_taken_0x3a4e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A4E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E58u;
        // 0x3a4e5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3a4e5cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4e58) {
            ctx->pc = 0x3A4E70u;
            goto label_3a4e70;
        }
    }
    // 0x3a4e60: 0x44850000  mtc1        $a1, $f0
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3a4e64: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x3a4e64u;
    {
        const bool branch_taken_0x3a4e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E64u;
        // 0x3a4e68: 0xc7b40010  lwc1        $f20, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x3a4e68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4e64) {
            ctx->pc = 0x3A4F80u;
            goto label_3a4f80;
        }
    }
    // 0x3a4e6c: 0x0  nop
    ctx->pc = 0x3a4e6cu;
    // NOP
label_3a4e70:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x3a4e70: 0x3c014c00  lui         $at, 0x4C00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)19456 << 16)))));
        // 0x3a4e74: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x3a4e78: 0x44850800  mtc1        $a1, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r5); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x3a4e7c: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x3a4e80: 0x44050800  mfc1        $a1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x3a4e84: 0xa0302d  daddu       $a2, $a1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a4e88: 0xa71824  and         $v1, $a1, $a3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r5 & GPR_U64(ctx, 7)));
        // 0x3a4e8c: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x3a4e90: 0x31dc3  sra         $v1, $v1, 23
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 23)))));
        // 0x3a4e94: 0x34423cb0  ori         $v0, $v0, 0x3CB0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)15536));
        // 0x3a4e98: 0x82102a  slt         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 4) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x3a4e9c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3a4e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a4ea0: 0x2463ffe7  addiu       $v1, $v1, -0x19 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967271));
        if (branch_taken_0x3a4e9c) {
            ctx->pc = 0x3A4EB8u;
            goto label_3a4eb8;
        }
    }
    ctx->pc = 0x3A4EA4u;
    {
        uint64_t bb_r1 = 0;
        // 0x3a4ea4: 0x3c010da2  lui         $at, 0xDA2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3490 << 16)))));
        // 0x3a4ea8: 0x34214260  ori         $at, $at, 0x4260
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)16992));
        // 0x3a4eac: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x3a4eb0: 0x10000031  b           . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x3a4eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a4eb4: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x3a4eb0) {
            ctx->pc = 0x3A4F78u;
            goto label_3a4f78;
        }
    }
label_3a4eb8:
    // 0x3a4eb8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x3a4eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3a4ebc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3a4ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x3a4ec0: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        if (branch_taken_0x3a4ebc) {
            ctx->pc = 0x3A4ED0u;
            goto label_3a4ed0;
        }
    }
    // 0x3a4ec4: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x3a4ec4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x3a4ec8: 0x1000002b  b           . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x3a4ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a4ecc: 0x46021000  add.s       $f0, $f2, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
        if (branch_taken_0x3a4ec8) {
            ctx->pc = 0x3A4F78u;
            goto label_3a4f78;
        }
    }
label_3a4ed0:
    // 0x3a4ed0: 0x286200ff  slti        $v0, $v1, 0xFF
    ctx->pc = 0x3a4ed0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x3a4ed4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x3a4ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a4ed4) {
            ctx->pc = 0x3A4F2Cu;
            goto label_3a4f2c;
        }
    }
    // 0x3a4edc: 0x1860000a  blez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3a4edcu;
    {
        const bool branch_taken_0x3a4edc = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x3A4EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EDCu;
        // 0x3a4ee0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3a4ee0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4edc) {
            ctx->pc = 0x3A4F08u;
            goto label_3a4f08;
        }
    }
    ctx->pc = 0x3A4EE4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = 0;
        // 0x3a4ee4: 0x3c02807f  lui         $v0, 0x807F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32895 << 16)))));
        // 0x3a4ee8: 0x31dc0  sll         $v1, $v1, 23
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 23)))));
        // 0x3a4eec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x3a4ef0: 0xc21024  and         $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 6) & bb_r2));
        // 0x3a4ef4: 0x432825  or          $a1, $v0, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x3a4ef8: 0x44850000  mtc1        $a1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3a4efc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x3a4efcu;
    {
        const bool branch_taken_0x3a4efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EFCu;
        // 0x3a4f00: 0xc7b40010  lwc1        $f20, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x3a4f00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4efc) {
            ctx->pc = 0x3A4F80u;
            goto label_3a4f80;
        }
    }
    // 0x3a4f04: 0x0  nop
    // NOP
label_3a4f08:
    // 0x3a4f08: 0x2862ffe8  slti        $v0, $v1, -0x18
    ctx->pc = 0x3a4f08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967272) ? 1 : 0);
    // 0x3a4f0c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x3a4f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a4f10: 0x3402c350  ori         $v0, $zero, 0xC350 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50000);
        if (branch_taken_0x3a4f0c) {
            ctx->pc = 0x3A4F4Cu;
            goto label_3a4f4c;
        }
    }
    ctx->pc = 0x3A4F14u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3a4f14: 0x44102a  slt         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x3a4f18: 0x3c010da2  lui         $at, 0xDA2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3490 << 16)))));
        // 0x3a4f1c: 0x34214260  ori         $at, $at, 0x4260
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)16992));
        // 0x3a4f20: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a4f24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3a4f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a4f24) {
            ctx->pc = 0x3A4F38u;
            goto label_3a4f38;
        }
    }
    ctx->pc = 0x3A4F2Cu;
label_3a4f2c:
    {
        uint64_t bb_r1 = 0;
        // 0x3a4f2c: 0x3c017149  lui         $at, 0x7149
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)29001 << 16)))));
        // 0x3a4f30: 0x3421f2ca  ori         $at, $at, 0xF2CA
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)62154));
        // 0x3a4f34: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_3a4f38:
    // 0x3a4f38: 0x44856800  mtc1        $a1, $f13
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x3a4f3c: 0xc0e93e2  jal         func_3A4F88
    SET_GPR_U32(ctx, 31, 0x3A4F44u);
    // 0x3a4f40: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &copysignf_0x3a4f88, 0x3a4f88u, 0x3a4f44u)) {
        return;
    }
    ctx->pc = 0x3A4F44u;
label_3a4f44:
    // 0x3a4f44: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3a4f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a4f48: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        if (branch_taken_0x3a4f44) {
            ctx->pc = 0x3A4F78u;
            goto label_3a4f78;
        }
    }
    ctx->pc = 0x3A4F4Cu;
label_3a4f4c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x3a4f4c: 0x24630019  addiu       $v1, $v1, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 25)))));
        // 0x3a4f50: 0x3c02807f  lui         $v0, 0x807F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32895 << 16)))));
        // 0x3a4f54: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x3a4f58: 0x31dc0  sll         $v1, $v1, 23
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 23)))));
        // 0x3a4f5c: 0xc21024  and         $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 6) & bb_r2));
        // 0x3a4f60: 0x432825  or          $a1, $v0, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x3a4f64: 0x3c013300  lui         $at, 0x3300
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)13056 << 16)))));
        // 0x3a4f68: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x3a4f6c: 0x44850800  mtc1        $a1, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r5); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x3a4f70: 0x46000802  mul.s       $f0, $f1, $f0
        bb_f0 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x3a4f74: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_3a4f78:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a4f78: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3A4F78u));
        // 0x3a4f7c: 0xc7b40010  lwc1        $f20, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3A4F7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
label_3a4f80:
    // 0x3a4f80: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3a4f84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4F88u;
}
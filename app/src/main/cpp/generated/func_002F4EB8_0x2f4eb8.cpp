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

// Function: func_002F4EB8
// Address: 0x2f4eb8 - 0x2f5020
void func_002F4EB8_0x2f4eb8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002F4EB8_0x2f4eb8");
#endif

    if (__builtin_expect(ctx->pc != 0x2f4eb8u, 0)) {
        switch (ctx->pc) {
            case 0x2f4f00u: goto label_2f4f00;
            default: break;
        }
    }

    ctx->pc = 0x2f4eb8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f4eb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x2f4ebc: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F4EBCu);
        // 0x2f4ec0: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F4EC0u);
        // 0x2f4ec4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f4ec8: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F4EC8u);
        // 0x2f4ecc: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F4ECCu);
        // 0x2f4ed0: 0xa0982d  daddu       $s3, $a1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f4ed4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F4ED4u);
        // 0x2f4ed8: 0x8e230110  lw          $v1, 0x110($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 272), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F4ED8u)))));
        // 0x2f4edc: 0x9062018c  lbu         $v0, 0x18C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 396), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F4EDCu))));
        // 0x2f4ee0: 0x21600  sll         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 24)))));
        // 0x2f4ee4: 0x21603  sra         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24)))));
        // 0x2f4ee8: 0xa62202bc  sh          $v0, 0x2BC($s1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 17), 700), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F4EE8u);
        // 0x2f4eec: 0x8070018d  lb          $s0, 0x18D($v1)
        SET_GPR_S32(ctx, 16, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 397), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F4EECu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2f4ef0: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2f4ef0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x2f4ef4: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2f4ef0) {
            ctx->pc = 0x2F4F28u;
            goto label_2f4f28;
        }
    }
    // 0x2f4ef8: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x2F4F00u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x2f4f00u)) {
        return;
    }
    ctx->pc = 0x2F4F00u;
label_2f4f00:
    // 0x2f4f00: 0x50001b  divu        $zero, $v0, $s0
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2f4f04: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2f4f04u;
    {
        const bool branch_taken_0x2f4f04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4f04) {
            ctx->pc = 0x2F4F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4F04u;
            // 0x2f4f08: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4F0Cu;
            goto label_2f4f0c;
        }
    }
    ctx->pc = 0x2F4F0Cu;
label_2f4f0c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2f4f0c: 0x962202bc  lhu         $v0, 0x2BC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 700), ctx->pc = 0x2F4F0Cu))));
        // 0x2f4f10: 0x2010  mfhi        $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(ctx->hi));
        // 0x2f4f14: 0x441023  subu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x2f4f18: 0x21c00  sll         $v1, $v0, 16
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2f4f1c: 0x1c600002  bgtz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2f4f1cu;
    {
        const bool branch_taken_0x2f4f1c = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x2F4F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4F1Cu;
        // 0x2f4f20: 0xa62202bc  sh          $v0, 0x2BC($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 700), (uint16_t)GPR_U32(ctx, 2), 0x2f4f20u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4f1c) {
            ctx->pc = 0x2F4F28u;
            goto label_2f4f28;
        }
    }
    // 0x2f4f24: 0xa62002bc  sh          $zero, 0x2BC($s1)
    ctx->pc = 0x2f4f24u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 700), (uint16_t)GPR_U32(ctx, 0), 0x2f4f24u);
label_2f4f28:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2f4f28: 0x8e240110  lw          $a0, 0x110($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 272), ctx->pc = 0x2F4F28u)))));
        // 0x2f4f2c: 0x3c013ccc  lui         $at, 0x3CCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15564 << 16)))));
        // 0x2f4f30: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2f4f34: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2f4f38: 0x9083018e  lbu         $v1, 0x18E($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 398), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->pc = 0x2F4F38u))));
        // 0x2f4f3c: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2f4f40: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x2f4f44: 0xa22302be  sb          $v1, 0x2BE($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 702), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F4F44u);
        // 0x2f4f48: 0x8082018f  lb          $v0, 0x18F($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 399), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F4F48u)))));
        // 0x2f4f4c: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f4f50: 0x0  nop
        // NOP
        // 0x2f4f54: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2f4f58: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x2f4f5c: 0xe62002b4  swc1        $f0, 0x2B4($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 692), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F4F5Cu); }
        // 0x2f4f60: 0x80820190  lb          $v0, 0x190($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 400), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F4F60u)))));
        // 0x2f4f64: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f4f68: 0x0  nop
        // NOP
        // 0x2f4f6c: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2f4f70: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x2f4f74: 0xe62002b8  swc1        $f0, 0x2B8($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 696), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F4F74u); }
        // 0x2f4f78: 0x90820197  lbu         $v0, 0x197($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 407), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F4F78u))));
        // 0x2f4f7c: 0xa22202e0  sb          $v0, 0x2E0($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 736), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F4F7Cu);
        // 0x2f4f80: 0x8e620050  lw          $v0, 0x50($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 80), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F4F80u)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2f4f84: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2f4f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2f4f88: 0x26630060  addiu       $v1, $s3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
        if (branch_taken_0x2f4f84) {
            ctx->pc = 0x2F4FBCu;
            goto label_2f4fbc;
        }
    }
    ctx->pc = 0x2F4F8Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2f4f8c: 0xae2202c0  sw          $v0, 0x2C0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 704), static_cast<uint32_t>(bb_r2), ctx->pc = 0x2F4F8Cu);
        // 0x2f4f90: 0x262402d0  addiu       $a0, $s1, 0x2D0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 720));
        // 0x2f4f94: 0x9262004e  lbu         $v0, 0x4E($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 78), ctx->pc = 0x2F4F94u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2f4f98: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2f4f98u;
    {
        const bool branch_taken_0x2f4f98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2F4F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4F98u;
        // 0x2f4f9c: 0xa22202bf  sb          $v0, 0x2BF($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 703), (uint8_t)GPR_U32(ctx, 2), 0x2f4f9cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4f98) {
            ctx->pc = 0x2F4FFCu;
            goto label_2f4ffc;
        }
    }
    ctx->pc = 0x2F4FA0u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2f4fa0: 0xc6600060  lwc1        $f0, 0x60($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 96), ctx->pc = 0x2F4FA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f4fa4: 0xe62002d0  swc1        $f0, 0x2D0($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 720), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2F4FA4u); }
        // 0x2f4fa8: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2F4FA8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f4fac: 0xe4810004  swc1        $f1, 0x4($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F4FACu); }
        // 0x2f4fb0: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F4FB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2f4fb4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2f4fb4u;
    {
        const bool branch_taken_0x2f4fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4FB4u;
        // 0x2f4fb8: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 8), bits, 0x2f4fb8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4fb4) {
            ctx->pc = 0x2F4FFCu;
            goto label_2f4ffc;
        }
    }
label_2f4fbc:
    // 0x2f4fbc: 0x8e230114  lw          $v1, 0x114($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 276), 0x2f4fbcu));
    // 0x2f4fc0: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2f4fc0u;
    {
        const bool branch_taken_0x2f4fc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4fc0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4FC0u;
            // 0x2f4fc4: 0x8e220110  lw          $v0, 0x110($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 272), 0x2f4fc4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4FE4u;
            goto label_2f4fe4;
        }
    }
    // 0x2f4fc8: 0x808200be  lb          $v0, 0xBE($a0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 190), 0x2f4fc8u));
    // 0x2f4fcc: 0x4420005  bltzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2f4fccu;
    {
        const bool branch_taken_0x2f4fcc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2f4fcc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4FCCu;
            // 0x2f4fd0: 0x8e220110  lw          $v0, 0x110($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 272), 0x2f4fd0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4FE4u;
            goto label_2f4fe4;
        }
    }
    ctx->pc = 0x2F4FD4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2f4fd4: 0xae2302c0  sw          $v1, 0x2C0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 704), GPR_U32(ctx, 3), ctx->pc = 0x2F4FD4u);
        // 0x2f4fd8: 0x908200be  lbu         $v0, 0xBE($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 190), ctx->pc = 0x2F4FD8u))));
        // 0x2f4fdc: 0xa22202bf  sb          $v0, 0x2BF($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 703), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2F4FDCu);
        // 0x2f4fe0: 0x8e220110  lw          $v0, 0x110($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 272), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2F4FE0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2f4fe4:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2f4fe4: 0xc440013c  lwc1        $f0, 0x13C($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 316), ctx->pc = 0x2F4FE4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f4fe8: 0xe62002d0  swc1        $f0, 0x2D0($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 720), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2F4FE8u); }
        // 0x2f4fec: 0xc4410140  lwc1        $f1, 0x140($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 320), ctx->f[0] = bb_f0; ctx->pc = 0x2F4FECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f4ff0: 0xe62102d4  swc1        $f1, 0x2D4($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 724), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F4FF0u); }
        // 0x2f4ff4: 0xc4400144  lwc1        $f0, 0x144($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 324), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F4FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f4ff8: 0xe62002d8  swc1        $f0, 0x2D8($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 728), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F4FF8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2f4ffc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f4ffc: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2F4FFCu));
        // 0x2f5000: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2f5004: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2F5004u));
        // 0x2f5008: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2F5008u));
        // 0x2f500c: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2F500Cu));
        // 0x2f5010: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2F5010u));
    }
    // 0x2f5014: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2f5018: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2f501c: 0x0  nop
    // NOP
    ctx->pc = 0x2f5020u;
}
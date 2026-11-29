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

// Function: func_00366110
// Address: 0x366110 - 0x366368
void func_00366110_0x366110(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00366110_0x366110");
#endif

    if (__builtin_expect(ctx->pc != 0x366110u, 0)) {
        switch (ctx->pc) {
            case 0x366170u: goto label_366170;
            case 0x366200u: goto label_366200;
            case 0x366258u: goto label_366258;
            case 0x3662f8u: goto label_3662f8;
            default: break;
        }
    }

    ctx->pc = 0x366110u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r10 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x366110: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x366114: 0x80502d  daddu       $t2, $a0, $zero
        static_cast<void>(bb_r10 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x366118: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x366118u);
        // 0x36611c: 0x30ad00ff  andi        $t5, $a1, 0xFF
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        // 0x366120: 0x3c014301  lui         $at, 0x4301
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17153 << 16)))));
        // 0x366124: 0x34211687  ori         $at, $at, 0x1687
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)5767));
        // 0x366128: 0x44814000  mtc1        $at, $f8
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
        // 0x36612c: 0x30ce00ff  andi        $t6, $a2, 0xFF
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        // 0x366130: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x366134: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
        // 0x366138: 0x30ef00ff  andi        $t7, $a3, 0xFF
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        // 0x36613c: 0x3c01c1c8  lui         $at, 0xC1C8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49608 << 16)))));
        // 0x366140: 0x3421b439  ori         $at, $at, 0xB439
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)46137));
        // 0x366144: 0x44813800  mtc1        $at, $f7
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
        // 0x366148: 0x254c0800  addiu       $t4, $t2, 0x800
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(static_cast<uint32_t>(bb_r10), 2048));
        // 0x36614c: 0x3c01c250  lui         $at, 0xC250
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49744 << 16)))));
        // 0x366150: 0x342120c4  ori         $at, $at, 0x20C4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)8388));
        // 0x366154: 0x44813000  mtc1        $at, $f6
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
        // 0x366158: 0x254b1000  addiu       $t3, $t2, 0x1000
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(static_cast<uint32_t>(bb_r10), 4096));
        // 0x36615c: 0x3c0142cc  lui         $at, 0x42CC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17100 << 16)))));
        // 0x366160: 0x342149ba  ori         $at, $at, 0x49BA
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)18874));
        // 0x366164: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
        // 0x366168: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36616c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_366170:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        const float bb_f4 = ctx->f[4];
        float bb_f9 = 0.0f;
        // 0x366170: 0x2522ff80  addiu       $v0, $t1, -0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 4294967168)))));
        // 0x366174: 0x918c0  sll         $v1, $t1, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 3)))));
        // 0x366178: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x36617c: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x366180: 0x25290001  addiu       $t1, $t1, 0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x366184: 0x6b3021  addu        $a2, $v1, $t3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 11))))));
        // 0x366188: 0x6c1821  addu        $v1, $v1, $t4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 12))))));
        // 0x36618c: 0x29280100  slti        $t0, $t1, 0x100
        SET_GPR_U64(ctx, 8, ((int64_t)static_cast<int64_t>(bb_r9) < (int64_t)(int32_t)256) ? 1 : 0);
        // 0x366190: 0xa4600006  sh          $zero, 0x6($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 6), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x366190u);
        // 0x366194: 0xa4600000  sh          $zero, 0x0($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x366194u);
        // 0x366198: 0x46050042  mul.s       $f1, $f0, $f5
        bb_f1 = FPU_MUL_S(bb_f0, ctx->f[5]);
        // 0x36619c: 0x46080082  mul.s       $f2, $f0, $f8
        bb_f2 = FPU_MUL_S(bb_f0, ctx->f[8]);
        // 0x3661a0: 0x460700c2  mul.s       $f3, $f0, $f7
        bb_f3 = FPU_MUL_S(bb_f0, ctx->f[7]);
        // 0x3661a4: 0x46060002  mul.s       $f0, $f0, $f6
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[6]);
        // 0x3661a8: 0x46040840  add.s       $f1, $f1, $f4
        bb_f1 = FPU_ADD_S(bb_f1, bb_f4);
        // 0x3661ac: 0x46041080  add.s       $f2, $f2, $f4
        bb_f2 = FPU_ADD_S(bb_f2, bb_f4);
        // 0x3661b0: 0x460418c0  add.s       $f3, $f3, $f4
        bb_f3 = FPU_ADD_S(bb_f3, bb_f4);
        // 0x3661b4: 0x46040000  add.s       $f0, $f0, $f4
        bb_f0 = FPU_ADD_S(bb_f0, bb_f4);
        // 0x3661b8: 0x46000a64  .word       0x46000A64                   # cvt.w.s     $f9, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f1); std::memcpy(&bb_f9, &tmp, sizeof(tmp)); }
        // 0x3661bc: 0x44074800  mfc1        $a3, $f9
        { uint32_t bits; std::memcpy(&bits, &bb_f9, sizeof(bits)); static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x3661c0: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f2); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x3661c4: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x3661c8: 0x46001864  .word       0x46001864                   # cvt.w.s     $f1, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f3); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x3661cc: 0x44040800  mfc1        $a0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x3661d0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x3661d4: 0x44050800  mfc1        $a1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x3661d8: 0xa4620004  sh          $v0, 0x4($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[9] = bb_f9; ctx->pc = 0x3661D8u);
        // 0x3661dc: 0xa4640002  sh          $a0, 0x2($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 2), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[9] = bb_f9; ctx->pc = 0x3661DCu);
        // 0x3661e0: 0xa4c50002  sh          $a1, 0x2($a2)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 2), (uint16_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[9] = bb_f9; ctx->pc = 0x3661E0u);
        // 0x3661e4: 0xa4c70000  sh          $a3, 0x0($a2)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), (uint16_t)static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[9] = bb_f9; ctx->pc = 0x3661E4u);
        // 0x3661e8: 0xa4c00006  sh          $zero, 0x6($a2)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 6), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[9] = bb_f9; ctx->pc = 0x3661E8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[9] = bb_f9;
    }
    // 0x3661ec: 0x1500ffe0  bnez        $t0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x3661ecu;
    {
        const bool branch_taken_0x3661ec = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x3661F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3661ECu;
        // 0x3661f0: 0xa4c00004  sh          $zero, 0x4($a2) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 0), 0x3661f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3661ec) {
            ctx->pc = 0x366170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_366170;
        }
    }
    // 0x3661f4: 0x140102d  daddu       $v0, $t2, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3661f8: 0x24090008  addiu       $t1, $zero, 0x8
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3661fc: 0x0  nop
    ctx->pc = 0x3661fcu;
    // NOP
label_366200:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x366200: 0x2529ffff  addiu       $t1, $t1, -0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 4294967295)))));
        // 0x366204: 0xa4400004  sh          $zero, 0x4($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x366204u);
        // 0x366208: 0xa4400002  sh          $zero, 0x2($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x366208u);
        // 0x36620c: 0xa4400000  sh          $zero, 0x0($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x36620Cu);
        // 0x366210: 0xa44d0006  sh          $t5, 0x6($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6), (uint16_t)GPR_U32(ctx, 13), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x366210u);
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x366214: 0x521fffa  bgez        $t1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x366214 = (GPR_S64(ctx, 9) >= 0);
        // 0x366218: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        if (branch_taken_0x366214) {
            ctx->pc = 0x366200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_366200;
        }
    }
    ctx->pc = 0x36621Cu;
    {
        uint64_t bb_r1 = 0;
        // 0x36621c: 0x3c014180  lui         $at, 0x4180
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16768 << 16)))));
        // 0x366220: 0x44813000  mtc1        $at, $f6
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
        // 0x366224: 0xe3180  sll         $a2, $t6, 6
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
        // 0x366228: 0x44802800  mtc1        $zero, $f5
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
        // 0x36622c: 0x24090009  addiu       $t1, $zero, 0x9
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        // 0x366230: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x366234: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
        // 0x366238: 0x25430048  addiu       $v1, $t2, 0x48
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 72));
        // 0x36623c: 0x3c014280  lui         $at, 0x4280
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17024 << 16)))));
        // 0x366240: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
        // 0x366244: 0x3c014014  lui         $at, 0x4014
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16404 << 16)))));
        // 0x366248: 0x34215d17  ori         $at, $at, 0x5D17
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)23831));
        // 0x36624c: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x366250: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x366254: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_366258:
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        float bb_f0 = 0.0f;
        // 0x366258: 0x44890000  mtc1        $t1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r9); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x36625c: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x366260: 0x25290001  addiu       $t1, $t1, 0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x366264: 0x29240086  slti        $a0, $t1, 0x86
        SET_GPR_U64(ctx, 4, ((int64_t)static_cast<int64_t>(bb_r9) < (int64_t)(int32_t)134) ? 1 : 0);
        // 0x366268: 0x46060001  sub.s       $f0, $f0, $f6
        bb_f0 = FPU_SUB_S(bb_f0, ctx->f[6]);
        // 0x36626c: 0x46050034  c.lt.s      $f0, $f5
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        ctx->f[0] = bb_f0;
    }
    // 0x366270: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x366270 = ((ctx->fcr31 & 0x800000));
        // 0x366274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x366270) {
            ctx->pc = 0x3662A0u;
            goto label_3662a0;
        }
    }
    // 0x366278: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x366278u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x36627c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x36627c = ((ctx->fcr31 & 0x800000));
        // 0x366280: 0x240293c9  addiu       $v0, $zero, -0x6C37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294939593));
        if (branch_taken_0x36627c) {
            ctx->pc = 0x3662A0u;
            goto label_3662a0;
        }
    }
    ctx->pc = 0x366284u;
    {
        uint64_t bb_r2 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f7 = 0.0f;
        // 0x366284: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[3]);
        // 0x366288: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[2]);
        // 0x36628c: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[1]);
        // 0x366290: 0x460001e4  .word       0x460001E4                   # cvt.w.s     $f7, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f7, &tmp, sizeof(tmp)); }
        // 0x366294: 0x44023800  mfc1        $v0, $f7
        { uint32_t bits; std::memcpy(&bits, &bb_f7, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x366298: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x36629c: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[7] = bb_f7;
    }
label_3662a0:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x3662a0: 0xa4660006  sh          $a2, 0x6($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 6), (uint16_t)GPR_U32(ctx, 6), ctx->pc = 0x3662A0u);
        // 0x3662a4: 0xa4620000  sh          $v0, 0x0($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), (uint16_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x3662A4u);
        // 0x3662a8: 0xa4620004  sh          $v0, 0x4($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), (uint16_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x3662A8u);
        // 0x3662ac: 0xa4620002  sh          $v0, 0x2($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 2), (uint16_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x3662ACu);
    }
    // 0x3662b0: 0x1480ffe9  bnez        $a0, . + 4 + (-0x17 << 2)
    {
        const bool branch_taken_0x3662b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x3662b4: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        if (branch_taken_0x3662b0) {
            ctx->pc = 0x366258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_366258;
        }
    }
    ctx->pc = 0x3662B8u;
    {
        uint64_t bb_r1 = 0;
        // 0x3662b8: 0x3c01437b  lui         $at, 0x437B
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17275 << 16)))));
        // 0x3662bc: 0x44813000  mtc1        $at, $f6
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
        // 0x3662c0: 0xf3980  sll         $a3, $t7, 6
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
        // 0x3662c4: 0x44802800  mtc1        $zero, $f5
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
        // 0x3662c8: 0x25440430  addiu       $a0, $t2, 0x430
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 1072));
        // 0x3662cc: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x3662d0: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
        // 0x3662d4: 0x24090086  addiu       $t1, $zero, 0x86
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
        // 0x3662d8: 0x3c014280  lui         $at, 0x4280
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17024 << 16)))));
        // 0x3662dc: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
        // 0x3662e0: 0x3c014014  lui         $at, 0x4014
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16404 << 16)))));
        // 0x3662e4: 0x34215d17  ori         $at, $at, 0x5D17
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)23831));
        // 0x3662e8: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x3662ec: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x3662f0: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x3662f4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_3662f8:
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        float bb_f0 = 0.0f;
        // 0x3662f8: 0x44890000  mtc1        $t1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r9); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x3662fc: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x366300: 0x25290001  addiu       $t1, $t1, 0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x366304: 0x29230100  slti        $v1, $t1, 0x100
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r9) < (int64_t)(int32_t)256) ? 1 : 0);
        // 0x366308: 0x46003001  sub.s       $f0, $f6, $f0
        bb_f0 = FPU_SUB_S(ctx->f[6], bb_f0);
        // 0x36630c: 0x46050034  c.lt.s      $f0, $f5
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        ctx->f[0] = bb_f0;
    }
    // 0x366310: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x366310 = ((ctx->fcr31 & 0x800000));
        // 0x366314: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x366310) {
            ctx->pc = 0x366340u;
            goto label_366340;
        }
    }
    // 0x366318: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x366318u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x36631c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x36631c = ((ctx->fcr31 & 0x800000));
        // 0x366320: 0x240293c9  addiu       $v0, $zero, -0x6C37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294939593));
        if (branch_taken_0x36631c) {
            ctx->pc = 0x366340u;
            goto label_366340;
        }
    }
    ctx->pc = 0x366324u;
    {
        uint64_t bb_r2 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f7 = 0.0f;
        // 0x366324: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[3]);
        // 0x366328: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[2]);
        // 0x36632c: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[1]);
        // 0x366330: 0x460001e4  .word       0x460001E4                   # cvt.w.s     $f7, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f7, &tmp, sizeof(tmp)); }
        // 0x366334: 0x44023800  mfc1        $v0, $f7
        { uint32_t bits; std::memcpy(&bits, &bb_f7, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x366338: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x36633c: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[7] = bb_f7;
    }
label_366340:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x366340: 0xa4870006  sh          $a3, 0x6($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6), (uint16_t)GPR_U32(ctx, 7), ctx->pc = 0x366340u);
        // 0x366344: 0xa4820000  sh          $v0, 0x0($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), (uint16_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x366344u);
        // 0x366348: 0xa4820004  sh          $v0, 0x4($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), (uint16_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x366348u);
        // 0x36634c: 0xa4820002  sh          $v0, 0x2($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 2), (uint16_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x36634Cu);
    }
    // 0x366350: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    {
        const bool branch_taken_0x366350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x366354: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        if (branch_taken_0x366350) {
            ctx->pc = 0x3662F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3662f8;
        }
    }
    // 0x366358: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x366358u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x366358u));
    // 0x36635c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x366360: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36635Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x366364: 0x0  nop
    // NOP
    ctx->pc = 0x366368u;
}
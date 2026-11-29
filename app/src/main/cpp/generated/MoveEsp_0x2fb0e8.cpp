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

// Function: MoveEsp
// Address: 0x2fb0e8 - 0x2fb310
void MoveEsp_0x2fb0e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("MoveEsp_0x2fb0e8");
#endif

    if (__builtin_expect(ctx->pc != 0x2fb0e8u, 0)) {
        switch (ctx->pc) {
            case 0x2fb148u: goto label_2fb148;
            case 0x2fb16cu: goto label_2fb16c;
            case 0x2fb180u: goto label_2fb180;
            case 0x2fb1a8u: goto label_2fb1a8;
            case 0x2fb208u: goto label_2fb208;
            case 0x2fb2c4u: goto label_2fb2c4;
            default: break;
        }
    }

    ctx->pc = 0x2fb0e8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2fb0e8: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x2fb0ec: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2fb0f0: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FB0F0u);
        // 0x2fb0f4: 0x3c022000  lui         $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x2fb0f8: 0x60a82d  daddu       $s5, $v1, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fb0fc: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FB0FCu);
        // 0x2fb100: 0x8c637a84  lw          $v1, 0x7A84($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x2fb104: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FB104u);
        // 0x2fb108: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FB108u);
        // 0x2fb10c: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2fb110: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FB110u);
        // 0x2fb114: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FB114u);
        // 0x2fb118: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FB118u);
        // 0x2fb11c: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FB11Cu);
        // 0x2fb120: 0x7fbe0010  sq          $fp, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FB120u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2fb124: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2fb124u;
    {
        const bool branch_taken_0x2fb124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FB128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB124u;
        // 0x2fb128: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2fb128u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb124) {
            ctx->pc = 0x2FB150u;
            goto label_2fb150;
        }
    }
    ctx->pc = 0x2FB12Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x2fb12c: 0x311ba  dsrl        $v0, $v1, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) >> 6));
        // 0x2fb130: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2fb134: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2fb134u;
    {
        const bool branch_taken_0x2fb134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FB138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB134u;
        // 0x2fb138: 0x8ea27a84  lw          $v0, 0x7A84($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 31364), 0x2fb138u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb134) {
            ctx->pc = 0x2FB154u;
            goto label_2fb154;
        }
    }
    // 0x2fb13c: 0x3c040074  lui         $a0, 0x74
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    // 0x2fb140: 0xc0c1708  jal         func_305C20
    SET_GPR_U32(ctx, 31, 0x2FB148u);
    // 0x2fb144: 0x248419a0  addiu       $a0, $a0, 0x19A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6560));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00305C20_0x305c20, 0x305c20u, 0x2fb148u)) {
        return;
    }
    ctx->pc = 0x2FB148u;
label_2fb148:
    // 0x2fb148: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2fb148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2fb14c: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2fb148) {
            ctx->pc = 0x2FB170u;
            goto label_2fb170;
        }
    }
label_2fb150:
    // 0x2fb150: 0x8ea27a84  lw          $v0, 0x7A84($s5)
    ctx->pc = 0x2fb150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 31364), 0x2fb150u));
label_2fb154:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2fb154: 0x3c030400  lui         $v1, 0x400
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x2fb158: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fb15c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2fb15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2fb160: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2fb15c) {
            ctx->pc = 0x2FB16Cu;
            goto label_2fb16c;
        }
    }
    // 0x2fb164: 0xc0c1708  jal         func_305C20
    SET_GPR_U32(ctx, 31, 0x2FB16Cu);
    // 0x2fb168: 0x248419a0  addiu       $a0, $a0, 0x19A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6560));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00305C20_0x305c20, 0x305c20u, 0x2fb16cu)) {
        return;
    }
label_2fb16c:
    // 0x2fb16c: 0x3c040074  lui         $a0, 0x74
    ctx->pc = 0x2fb16cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
label_2fb170:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2fb170: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fb174: 0x24843250  addiu       $a0, $a0, 0x3250
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 12880)))));
        // 0x2fb178: 0xc0c1b8e  jal         func_306E38
        SET_GPR_U32(ctx, 31, 0x2FB180u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2fb17c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00306E38_0x306e38, 0x306e38u, 0x2fb180u)) {
        return;
    }
    ctx->pc = 0x2FB180u;
label_2fb180:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x2fb180: 0x3c170400  lui         $s7, 0x400
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1024 << 16));
        // 0x2fb184: 0x8ea37a84  lw          $v1, 0x7A84($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 31364), ctx->pc = 0x2FB184u)))));
        // 0x2fb188: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2fb18c: 0x3c050062  lui         $a1, 0x62
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)98 << 16)))));
        // 0x2fb190: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2fb194: 0x24b2b7c0  addiu       $s2, $a1, -0x4840
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948800));
        // 0x2fb198: 0x3b02b  sltu        $s6, $zero, $v1
        SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r3) ? 1 : 0);
        // 0x2fb19c: 0x3c030072  lui         $v1, 0x72
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)114 << 16)))));
        // 0x2fb1a0: 0x247eb840  addiu       $fp, $v1, -0x47C0
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294948928));
        // 0x2fb1a4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_2fb1a8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2fb1a8: 0x131142  srl         $v0, $s3, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r19), 5)))));
        // 0x2fb1ac: 0x3264001f  andi        $a0, $s3, 0x1F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r19 & (uint64_t)(uint16_t)31));
        // 0x2fb1b0: 0x22880  sll         $a1, $v0, 2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x2fb1b4: 0x3c038000  lui         $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x2fb1b8: 0x3c020072  lui         $v0, 0x72
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)114 << 16)))));
        // 0x2fb1bc: 0x838006  srlv        $s0, $v1, $a0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4) & 0x1F)))));
        // 0x2fb1c0: 0x2442b7c0  addiu       $v0, $v0, -0x4840
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294948800)))));
        // 0x2fb1c4: 0xa28821  addu        $s1, $a1, $v0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x2fb1c8: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2FB1C8u)))));
        // 0x2fb1cc: 0x501024  and         $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2fb1d0: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x2fb1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2fb1d4: 0x3c020072  lui         $v0, 0x72 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)114 << 16));
        if (branch_taken_0x2fb1d0) {
            ctx->pc = 0x2FB2C4u;
            goto label_2fb2c4;
        }
    }
    ctx->pc = 0x2FB1D8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x2fb1d8: 0x2442b8c0  addiu       $v0, $v0, -0x4740
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949056)))));
        // 0x2fb1dc: 0xa23021  addu        $a2, $a1, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r2))))));
        // 0x2fb1e0: 0x8cc40000  lw          $a0, 0x0($a2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2FB1E0u)))));
        // 0x2fb1e4: 0x901024  and         $v0, $a0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & GPR_U64(ctx, 16)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2fb1e8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x2fb1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2fb1ec: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2fb1e8) {
            ctx->pc = 0x2FB21Cu;
            goto label_2fb21c;
        }
    }
    ctx->pc = 0x2FB1F0u;
    {
        uint64_t bb_r2 = 0;
        // 0x2fb1f0: 0x8e4200f0  lw          $v0, 0xF0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 240), ctx->pc = 0x2FB1F0u)))));
        // 0x2fb1f4: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x2fb1f8: 0x84440008  lh          $a0, 0x8($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2FB1F8u));
        // 0x2fb1fc: 0x8c43000c  lw          $v1, 0xC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2FB1FCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2fb200: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FB208u);
        // 0x2fb204: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2FB200u, 0x2FB208u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FB208u;
label_2fb208:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2fb208: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x2FB208u)))));
        // 0x2fb20c: 0x101827  nor         $v1, $zero, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16))));
        // 0x2fb210: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fb214: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2fb214u;
    {
        const bool branch_taken_0x2fb214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB214u;
        // 0x2fb218: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2), 0x2fb218u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb214) {
            ctx->pc = 0x2FB2C4u;
            goto label_2fb2c4;
        }
    }
    ctx->pc = 0x2FB21Cu;
label_2fb21c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2fb21c: 0xbe1821  addu        $v1, $a1, $fp
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30))))));
        // 0x2fb220: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2FB220u)))));
        // 0x2fb224: 0x501024  and         $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 16)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fb228: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2fb228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2fb22c: 0x901025  or          $v0, $a0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 16));
        if (branch_taken_0x2fb228) {
            ctx->pc = 0x2FB238u;
            goto label_2fb238;
        }
    }
    // 0x2fb230: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2fb230u;
    {
        const bool branch_taken_0x2fb230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB230u;
        // 0x2fb234: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2), 0x2fb234u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb230) {
            ctx->pc = 0x2FB2C4u;
            goto label_2fb2c4;
        }
    }
label_2fb238:
    // 0x2fb238: 0x8e430114  lw          $v1, 0x114($s2)
    ctx->pc = 0x2fb238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 276), 0x2fb238u));
    // 0x2fb23c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2fb23c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb23c) {
            ctx->pc = 0x2FB254u;
            goto label_2fb254;
        }
    }
    ctx->pc = 0x2FB244u;
    {
        uint64_t bb_r2 = 0;
        // 0x2fb244: 0x8c620250  lw          $v0, 0x250($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 592), ctx->pc = 0x2FB244u)))));
        // 0x2fb248: 0x30428000  andi        $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2fb24c: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x2fb24c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb24c) {
            // 0x2fb250: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->pc = 0x2FB2C8u;
            goto label_2fb2c8;
        }
    }
    ctx->pc = 0x2FB254u;
label_2fb254:
    // 0x2fb254: 0x12c00015  beqz        $s6, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x2fb254 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        // 0x2fb258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2fb254) {
            ctx->pc = 0x2FB2ACu;
            goto label_2fb2ac;
        }
    }
    // 0x2fb25c: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2fb25cu;
    {
        const bool branch_taken_0x2fb25c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb25c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB25Cu;
            // 0x2fb260: 0x8e430104  lw          $v1, 0x104($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x2fb260u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB274u;
            goto label_2fb274;
        }
    }
    ctx->pc = 0x2FB264u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2fb264: 0x8c620250  lw          $v0, 0x250($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 592), ctx->pc = 0x2FB264u)))));
        // 0x2fb268: 0x30428000  andi        $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32768));
        // 0x2fb26c: 0x2c440001  sltiu       $a0, $v0, 0x1
        SET_GPR_U64(ctx, 4, ((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        // 0x2fb270: 0x8e430104  lw          $v1, 0x104($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 260), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2FB270u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2fb274:
    // 0x2fb274: 0x30620002  andi        $v0, $v1, 0x2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x2fb278: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2fb278u;
    {
        const bool branch_taken_0x2fb278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb278) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB278u;
            // 0x2fb27c: 0x8ce200f0  lw          $v0, 0xF0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 240), 0x2fb27cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB2B0u;
            goto label_2fb2b0;
        }
    }
    ctx->pc = 0x2FB280u;
    {
        uint64_t bb_r2 = 0;
        // 0x2fb280: 0x31183  sra         $v0, $v1, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(GPR_S32(ctx, 3), 6)))));
        // 0x2fb284: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2fb288: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2fb288u;
    {
        const bool branch_taken_0x2fb288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FB28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB288u;
        // 0x2fb28c: 0x8ea27a84  lw          $v0, 0x7A84($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 31364), 0x2fb28cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb288) {
            ctx->pc = 0x2FB2A0u;
            goto label_2fb2a0;
        }
    }
    ctx->pc = 0x2FB290u;
    // 0x2fb290: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2fb290 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb290) {
            // 0x2fb294: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->pc = 0x2FB2C8u;
            goto label_2fb2c8;
        }
    }
    // 0x2fb298: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2fb298u;
    {
        const bool branch_taken_0x2fb298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB298u;
        // 0x2fb29c: 0x8ce200f0  lw          $v0, 0xF0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 240), 0x2fb29cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb298) {
            ctx->pc = 0x2FB2B0u;
            goto label_2fb2b0;
        }
    }
label_2fb2a0:
    // 0x2fb2a0: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x2fb2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x2fb2a4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2fb2a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb2a4) {
            // 0x2fb2a8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->pc = 0x2FB2C8u;
            goto label_2fb2c8;
        }
    }
label_2fb2ac:
    // 0x2fb2ac: 0x8ce200f0  lw          $v0, 0xF0($a3)
    ctx->pc = 0x2fb2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 240), 0x2fb2acu));
label_2fb2b0:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x2fb2b0: 0x26940001  addiu       $s4, $s4, 0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 1)))));
        // 0x2fb2b4: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x2FB2B4u));
        // 0x2fb2b8: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x2FB2B8u));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x2fb2bc: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FB2C4u);
        // 0x2fb2c0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2FB2BCu, 0x2FB2C4u, "JALR")) {
            return;
        }
    }
label_2fb2c4:
    // 0x2fb2c4: 0x26730001  addiu       $s3, $s3, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_2fb2c8:
    // 0x2fb2c8: 0x2a620400  slti        $v0, $s3, 0x400
    ctx->pc = 0x2fb2c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x2fb2cc: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    {
        const bool branch_taken_0x2fb2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2fb2d0: 0x26520400  addiu       $s2, $s2, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
        if (branch_taken_0x2fb2cc) {
            ctx->pc = 0x2FB1A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fb1a8;
        }
    }
    ctx->pc = 0x2FB2D4u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2fb2d4: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x2fb2d8: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2FB2D8u));
        // 0x2fb2dc: 0xac543bb8  sw          $s4, 0x3BB8($v0)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x3C3BB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3C3BB8u, _value); } while (0);
        // 0x2fb2e0: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2FB2E0u));
        // 0x2fb2e4: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2FB2E4u));
        // 0x2fb2e8: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2FB2E8u));
        // 0x2fb2ec: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2FB2ECu));
        // 0x2fb2f0: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2FB2F0u));
        // 0x2fb2f4: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2FB2F4u));
        // 0x2fb2f8: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2FB2F8u));
        // 0x2fb2fc: 0x7bbe0010  lq          $fp, 0x10($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2FB2FCu));
        // 0x2fb300: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2FB300u));
    }
    // 0x2fb304: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2fb308: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2fb30c: 0x0  nop
    // NOP
    ctx->pc = 0x2fb310u;
}
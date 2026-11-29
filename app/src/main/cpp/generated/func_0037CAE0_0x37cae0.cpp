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

// Function: func_0037CAE0
// Address: 0x37cae0 - 0x37cc78
void func_0037CAE0_0x37cae0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037CAE0_0x37cae0");
#endif

    if (__builtin_expect(ctx->pc != 0x37cae0u, 0)) {
        switch (ctx->pc) {
            case 0x37cb30u: goto label_37cb30;
            case 0x37cb70u: goto label_37cb70;
            case 0x37cb94u: goto label_37cb94;
            case 0x37cba4u: goto label_37cba4;
            case 0x37cbacu: goto label_37cbac;
            case 0x37cbb4u: goto label_37cbb4;
            case 0x37cbc4u: goto label_37cbc4;
            case 0x37cbccu: goto label_37cbcc;
            case 0x37cbe0u: goto label_37cbe0;
            case 0x37cbe8u: goto label_37cbe8;
            default: break;
        }
    }

    ctx->pc = 0x37cae0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37cae0: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x37cae4: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x37cae8: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CAE8u);
        // 0x37caec: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CAECu);
        // 0x37caf0: 0x982d  daddu       $s3, $zero, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37caf4: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CAF4u);
        // 0x37caf8: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37cafc: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CAFCu);
        // 0x37cb00: 0xa82d  daddu       $s5, $zero, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37cb04: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CB04u);
        // 0x37cb08: 0xb02d  daddu       $s6, $zero, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37cb0c: 0x7fbe0010  sq          $fp, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CB0Cu);
        // 0x37cb10: 0x2457a790  addiu       $s7, $v0, -0x5870
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294944656));
        // 0x37cb14: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CB14u);
        // 0x37cb18: 0x3c1e0077  lui         $fp, 0x77
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)119 << 16));
        // 0x37cb1c: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CB1Cu);
        // 0x37cb20: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CB20u);
        // 0x37cb24: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CB24u);
        // 0x37cb28: 0x24020050  addiu       $v0, $zero, 0x50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 80)))));
        // 0x37cb2c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_37cb30:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = 0;
        // 0x37cb30: 0x27c4cf20  addiu       $a0, $fp, -0x30E0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 30), 4294954784)))));
        // 0x37cb34: 0x2821018  mult        $v0, $s4, $v0
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x37cb38: 0x448021  addu        $s0, $v0, $a0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x37cb3c: 0x96030000  lhu         $v1, 0x0($s0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x37CB3Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x37cb40: 0x50600037  beql        $v1, $zero, . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x37cb40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x37cb40) {
            // 0x37cb44: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->pc = 0x37CC20u;
            goto label_37cc20;
        }
    }
    ctx->pc = 0x37CB48u;
    {
        uint64_t bb_r2 = 0;
        // 0x37cb48: 0x92020005  lbu         $v0, 0x5($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 5), ctx->pc = 0x37CB48u))));
        // 0x37cb4c: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37cb50: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x37cb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37cb54: 0x24120084  addiu       $s2, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        if (branch_taken_0x37cb50) {
            ctx->pc = 0x37CBD8u;
            goto label_37cbd8;
        }
    }
    ctx->pc = 0x37CB58u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x37cb58: 0x86040002  lh          $a0, 0x2($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 2), ctx->pc = 0x37CB58u)))));
        // 0x37cb5c: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x37cb60: 0x922018  mult        $a0, $a0, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x37cb64: 0x2451a600  addiu       $s1, $v0, -0x5A00
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294944256));
        // 0x37cb68: 0xc0dcddc  jal         func_373770
        SET_GPR_U32(ctx, 31, 0x37CB70u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x37cb6c: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSequenceResult_373770_0x373770, 0x373770u, 0x37cb70u)) {
        return;
    }
label_37cb70:
    // 0x37cb70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x37cb70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37cb74: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x37cb74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x37cb78: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x37cb74) {
            ctx->pc = 0x37CBA4u;
            goto label_37cba4;
        }
    }
    ctx->pc = 0x37CB7Cu;
    // 0x37cb7c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x37cb7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x37cb7c) {
            ctx->pc = 0x37CBBCu;
            goto label_37cbbc;
        }
    }
    ctx->pc = 0x37CB84u;
    {
        uint64_t bb_r4 = 0;
        // 0x37cb84: 0x86040002  lh          $a0, 0x2($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 2), ctx->pc = 0x37CB84u)))));
        // 0x37cb88: 0x921018  mult        $v0, $a0, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        // 0x37cb8c: 0xc0dcd0c  jal         func_373430
        SET_GPR_U32(ctx, 31, 0x37CB94u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x37cb90: 0x512021  addu        $a0, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateSequenceNode_373430_0x373430, 0x373430u, 0x37cb94u)) {
        return;
    }
    ctx->pc = 0x37CB94u;
label_37cb94:
    {
        uint64_t bb_r4 = 0;
        // 0x37cb94: 0x86040002  lh          $a0, 0x2($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 2), ctx->pc = 0x37CB94u)))));
        // 0x37cb98: 0x921018  mult        $v0, $a0, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        // 0x37cb9c: 0xc0dccf2  jal         func_3733C8
        SET_GPR_U32(ctx, 31, 0x37CBA4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x37cba0: 0x512021  addu        $a0, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &ResetNodeData_3733C8_0x3733c8, 0x3733c8u, 0x37cba4u)) {
        return;
    }
label_37cba4:
    // 0x37cba4: 0xc0df452  jal         func_37D148
    SET_GPR_U32(ctx, 31, 0x37CBACu);
    // 0x37cba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D148_0x37d148, 0x37d148u, 0x37cbacu)) {
        return;
    }
label_37cbac:
    // 0x37cbac: 0xc0df4ec  jal         func_37D3B0
    SET_GPR_U32(ctx, 31, 0x37CBB4u);
    // 0x37cbb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D3B0_0x37d3b0, 0x37d3b0u, 0x37cbb4u)) {
        return;
    }
    ctx->pc = 0x37CBB4u;
label_37cbb4:
    // 0x37cbb4: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x37cbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37cbb8: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        if (branch_taken_0x37cbb4) {
            ctx->pc = 0x37CC20u;
            goto label_37cc20;
        }
    }
label_37cbbc:
    // 0x37cbbc: 0xc0df31e  jal         func_37CC78
    SET_GPR_U32(ctx, 31, 0x37CBC4u);
    // 0x37cbc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037CC78_0x37cc78, 0x37cc78u, 0x37cbc4u)) {
        return;
    }
label_37cbc4:
    // 0x37cbc4: 0xc0df338  jal         func_37CCE0
    SET_GPR_U32(ctx, 31, 0x37CBCCu);
    // 0x37cbc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037CCE0_0x37cce0, 0x37cce0u, 0x37cbccu)) {
        return;
    }
label_37cbcc:
    // 0x37cbcc: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x37cbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x37cbd0: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x37cbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37cbd4: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        if (branch_taken_0x37cbd0) {
            ctx->pc = 0x37CC1Cu;
            goto label_37cc1c;
        }
    }
label_37cbd8:
    // 0x37cbd8: 0xc0df31e  jal         func_37CC78
    SET_GPR_U32(ctx, 31, 0x37CBE0u);
    // 0x37cbdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037CC78_0x37cc78, 0x37cc78u, 0x37cbe0u)) {
        return;
    }
label_37cbe0:
    // 0x37cbe0: 0xc0df338  jal         func_37CCE0
    SET_GPR_U32(ctx, 31, 0x37CBE8u);
    // 0x37cbe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037CCE0_0x37cce0, 0x37cce0u, 0x37cbe8u)) {
        return;
    }
    ctx->pc = 0x37CBE8u;
label_37cbe8:
    {
        uint64_t bb_r4 = 0;
        // 0x37cbe8: 0x92040005  lbu         $a0, 0x5($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 5), ctx->pc = 0x37CBE8u))));
        // 0x37cbec: 0x30820001  andi        $v0, $a0, 0x1
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)1);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x37cbf0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x37cbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37cbf4: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        if (branch_taken_0x37cbf0) {
            ctx->pc = 0x37CBFCu;
            goto label_37cbfc;
        }
    }
    // 0x37cbf8: 0x305300ff  andi        $s3, $v0, 0xFF
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_37cbfc:
    // 0x37cbfc: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x37cbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x37cc00: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x37cc00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37cc04: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x37cc00) {
            ctx->pc = 0x37CC0Cu;
            goto label_37cc0c;
        }
    }
    // 0x37cc08: 0x305500ff  andi        $s5, $v0, 0xFF
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_37cc0c:
    // 0x37cc0c: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x37cc0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x37cc10: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x37cc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37cc14: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        if (branch_taken_0x37cc10) {
            ctx->pc = 0x37CC1Cu;
            goto label_37cc1c;
        }
    }
    // 0x37cc18: 0x305600ff  andi        $s6, $v0, 0xFF
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_37cc1c:
    // 0x37cc1c: 0x26940001  addiu       $s4, $s4, 0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_37cc20:
    // 0x37cc20: 0x2a820033  slti        $v0, $s4, 0x33
    ctx->pc = 0x37cc20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x37cc24: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    {
        const bool branch_taken_0x37cc24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x37cc28: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        if (branch_taken_0x37cc24) {
            ctx->pc = 0x37CB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_37cb30;
        }
    }
    ctx->pc = 0x37CC2Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37cc2c: 0x2751021  addu        $v0, $s3, $s5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21))))));
        // 0x37cc30: 0xa2f30024  sb          $s3, 0x24($s7)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 23), 36), (uint8_t)GPR_U32(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37CC30u);
        // 0x37cc34: 0x2c21021  addu        $v0, $s6, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), static_cast<uint32_t>(bb_r2))))));
        // 0x37cc38: 0xa2f50025  sb          $s5, 0x25($s7)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 23), 37), (uint8_t)GPR_U32(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37CC38u);
        // 0x37cc3c: 0xa2f60026  sb          $s6, 0x26($s7)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 23), 38), (uint8_t)GPR_U32(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37CC3Cu);
        // 0x37cc40: 0xa2e20027  sb          $v0, 0x27($s7)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 23), 39), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37CC40u);
        // 0x37cc44: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37CC44u));
        // 0x37cc48: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37CC48u));
        // 0x37cc4c: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37CC4Cu));
        // 0x37cc50: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37CC50u));
        // 0x37cc54: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37CC54u));
        // 0x37cc58: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37CC58u));
        // 0x37cc5c: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37CC5Cu));
        // 0x37cc60: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37CC60u));
        // 0x37cc64: 0x7bbe0010  lq          $fp, 0x10($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37CC64u));
        // 0x37cc68: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37CC68u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37cc6c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37cc70: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x37cc74: 0x0  nop
    // NOP
    ctx->pc = 0x37cc78u;
}
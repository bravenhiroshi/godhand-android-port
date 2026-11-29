#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: __check_eh_spec
// Address: 0x7ca188 - 0x7ca340
void ps2___check_eh_spec_0x7ca188(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___check_eh_spec_0x7ca188");
#endif

    if (__builtin_expect(ctx->pc != 0x7ca188u, 0)) {
        switch (ctx->pc) {
            case 0x7ca1b4u: goto label_7ca1b4;
            case 0x7ca1c8u: goto label_7ca1c8;
            case 0x7ca1d8u: goto label_7ca1d8;
            case 0x7ca1e8u: goto label_7ca1e8;
            case 0x7ca1f0u: goto label_7ca1f0;
            case 0x7ca200u: goto label_7ca200;
            case 0x7ca208u: goto label_7ca208;
            case 0x7ca210u: goto label_7ca210;
            case 0x7ca230u: goto label_7ca230;
            case 0x7ca240u: goto label_7ca240;
            case 0x7ca250u: goto label_7ca250;
            case 0x7ca258u: goto label_7ca258;
            case 0x7ca268u: goto label_7ca268;
            case 0x7ca278u: goto label_7ca278;
            case 0x7ca28cu: goto label_7ca28c;
            case 0x7ca2a8u: goto label_7ca2a8;
            case 0x7ca2b4u: goto label_7ca2b4;
            case 0x7ca2bcu: goto label_7ca2bc;
            case 0x7ca2d4u: goto label_7ca2d4;
            case 0x7ca2e8u: goto label_7ca2e8;
            case 0x7ca2f0u: goto label_7ca2f0;
            case 0x7ca308u: goto label_7ca308;
            case 0x7ca310u: goto label_7ca310;
            case 0x7ca324u: goto label_7ca324;
            case 0x7ca33cu: goto label_7ca33c;
            default: break;
        }
    }


    ctx->pc = 0x7ca188u;

    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7ca188: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x7ca18c: 0xffb50060  sd          $s5, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r21, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA18Cu);
        // 0x7ca190: 0xffb30040  sd          $s3, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r19, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA190u);
        // 0x7ca194: 0xa0a82d  daddu       $s5, $a1, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7ca198: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA198u);
        // 0x7ca19c: 0x80982d  daddu       $s3, $a0, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7ca1a0: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA1A0u);
        // 0x7ca1a4: 0xffb40050  sd          $s4, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA1A4u);
        // 0x7ca1a8: 0xffb10020  sd          $s1, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA1A8u);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7ca1ac: 0xc1f2d0c  jal         func_7CB430
    SET_GPR_U32(ctx, 31, 0x7CA1B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA1ACu;
    // 0x7ca1b0: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16), 0x7ca1b0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___get_eh_info_0x7cb430, 0x7CB430u, 0x7CA1B4u)) {
        return;
    }
label_7ca1b4:
    // 0x7ca1b4: 0x1a600010  blez        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x7ca1b4u;
    {
        const bool branch_taken_0x7ca1b4 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x7CA1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA1B4u;
        // 0x7ca1b8: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x7ca1b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca1b4) {
            ctx->pc = 0x7CA1F8u;
            goto label_7ca1f8;
        }
    }
    // 0x7ca1bc: 0x2a0882d  daddu       $s1, $s5, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca1c0: 0x260802d  daddu       $s0, $s3, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca1c4: 0x0  nop
    // NOP
label_7ca1c8:
    // 0x7ca1c8: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7ca1c8u));
    // 0x7ca1cc: 0x8e45000c  lw          $a1, 0xC($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12), 0x7ca1ccu));
    // 0x7ca1d0: 0xc1f297a  jal         func_7CA5E8
    SET_GPR_U32(ctx, 31, 0x7CA1D8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA1D0u;
    // 0x7ca1d4: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x7ca1d4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_type_match_rtti_0x7ca5e8, 0x7CA5E8u, 0x7CA1D8u)) {
        return;
    }
    ctx->pc = 0x7CA1D8u;
label_7ca1d8:
    // 0x7ca1d8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7ca1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ca1d8) {
            // 0x7ca1dc: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->pc = 0x7CA1F0u;
            goto label_7ca1f0;
        }
    }
    // 0x7ca1e0: 0xc1f2856  jal         func_7CA158
    SET_GPR_U32(ctx, 31, 0x7CA1E8u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___uncatch_exception_0x7ca158, 0x7CA158u, 0x7CA1E8u)) {
        return;
    }
label_7ca1e8:
    // 0x7ca1e8: 0xc1f2fba  jal         func_7CBEE8
    SET_GPR_U32(ctx, 31, 0x7CA1F0u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_0x7cbee8, 0x7CBEE8u, 0x7CA1F0u)) {
        return;
    }
    ctx->pc = 0x7CA1F0u;
label_7ca1f0:
    // 0x7ca1f0: 0x1600fff5  bnez        $s0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x7ca1f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x7ca1f4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        if (branch_taken_0x7ca1f0) {
            ctx->pc = 0x7CA1C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7ca1c8;
        }
    }
label_7ca1f8:
    // 0x7ca1f8: 0xc1f27ac  jal         func_7C9EB0
    SET_GPR_U32(ctx, 31, 0x7CA200u);
    if (!runtime->callDirectStatic(rdram, ctx, &unexpected__Fv_0x7c9eb0, 0x7C9EB0u, 0x7CA200u)) {
        return;
    }
label_7ca200:
    // 0x7ca200: 0xc1f2fba  jal         func_7CBEE8
    SET_GPR_U32(ctx, 31, 0x7CA208u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_0x7cbee8, 0x7CBEE8u, 0x7CA208u)) {
        return;
    }
label_7ca208:
    // 0x7ca208: 0xc1f27c4  jal         func_7C9F10
    SET_GPR_U32(ctx, 31, 0x7CA210u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___start_cp_handler_0x7c9f10, 0x7C9F10u, 0x7CA210u)) {
        return;
    }
label_7ca210:
    // 0x7ca210: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7ca210u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca214: 0x12540012  beq         $s2, $s4, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x7ca214 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        if (branch_taken_0x7ca214) {
            ctx->pc = 0x7CA260u;
            goto label_7ca260;
        }
    }
    ctx->pc = 0x7CA21Cu;
    // 0x7ca21c: 0x1a600010  blez        $s3, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x7ca21c = (GPR_S64(ctx, 19) <= 0);
        // 0x7ca220: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca21c) {
            ctx->pc = 0x7CA260u;
            goto label_7ca260;
        }
    }
    // 0x7ca224: 0x2a0882d  daddu       $s1, $s5, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca228: 0x260802d  daddu       $s0, $s3, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca22c: 0x0  nop
    // NOP
label_7ca230:
    // 0x7ca230: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7ca230u));
    // 0x7ca234: 0x8e85000c  lw          $a1, 0xC($s4)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 12), 0x7ca234u));
    // 0x7ca238: 0xc1f297a  jal         func_7CA5E8
    SET_GPR_U32(ctx, 31, 0x7CA240u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA238u;
    // 0x7ca23c: 0x8e860008  lw          $a2, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 8), 0x7ca23cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_type_match_rtti_0x7ca5e8, 0x7CA5E8u, 0x7CA240u)) {
        return;
    }
    ctx->pc = 0x7CA240u;
label_7ca240:
    // 0x7ca240: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7ca240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ca240) {
            // 0x7ca244: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->pc = 0x7CA258u;
            goto label_7ca258;
        }
    }
    // 0x7ca248: 0xc1f2856  jal         func_7CA158
    SET_GPR_U32(ctx, 31, 0x7CA250u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___uncatch_exception_0x7ca158, 0x7CA158u, 0x7CA250u)) {
        return;
    }
label_7ca250:
    // 0x7ca250: 0xc1f2fba  jal         func_7CBEE8
    SET_GPR_U32(ctx, 31, 0x7CA258u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_0x7cbee8, 0x7CBEE8u, 0x7CA258u)) {
        return;
    }
    ctx->pc = 0x7CA258u;
label_7ca258:
    // 0x7ca258: 0x1600fff5  bnez        $s0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x7ca258 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x7ca25c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        if (branch_taken_0x7ca258) {
            ctx->pc = 0x7CA230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7ca230;
        }
    }
label_7ca260:
    // 0x7ca260: 0xc1f293a  jal         func_7CA4E8
    SET_GPR_U32(ctx, 31, 0x7CA268u);
    // 0x7ca264: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___tf13bad_exception_0x7ca4e8, 0x7CA4E8u, 0x7CA268u)) {
        return;
    }
    ctx->pc = 0x7CA268u;
label_7ca268:
    // 0x7ca268: 0x1a600025  blez        $s3, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x7ca268 = (GPR_S64(ctx, 19) <= 0);
        // 0x7ca26c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca268) {
            ctx->pc = 0x7CA300u;
            goto label_7ca300;
        }
    }
    // 0x7ca270: 0x101080  sll         $v0, $s0, 2
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7ca274: 0x0  nop
    ctx->pc = 0x7ca274u;
    // NOP
label_7ca278:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7ca278: 0x8e460008  lw          $a2, 0x8($s2)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 8), ctx->pc = 0x7CA278u));
        // 0x7ca27c: 0x551021  addu        $v0, $v0, $s5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 21))))));
        // 0x7ca280: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7ca284: 0xc1f297a  jal         func_7CA5E8
    SET_GPR_U32(ctx, 31, 0x7CA28Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA284u;
    // 0x7ca288: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x7ca288u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_type_match_rtti_0x7ca5e8, 0x7CA5E8u, 0x7CA28Cu)) {
        return;
    }
    ctx->pc = 0x7CA28Cu;
label_7ca28c:
    // 0x7ca28c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x7ca28c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ca290: 0x3c02007d  lui         $v0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7ca28c) {
            ctx->pc = 0x7CA2F0u;
            goto label_7ca2f0;
        }
    }
    // 0x7ca294: 0x3c12007d  lui         $s2, 0x7D
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)125 << 16));
    // 0x7ca298: 0x24511040  addiu       $s1, $v0, 0x1040
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4160));
    // 0x7ca29c: 0x24040004  addiu       $a0, $zero, 0x4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7ca2a0: 0xc1f27d2  jal         func_7C9F48
    SET_GPR_U32(ctx, 31, 0x7CA2A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA2A0u;
    // 0x7ca2a4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17), 0x7ca2a4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___eh_alloc_0x7c9f48, 0x7C9F48u, 0x7CA2A8u)) {
        return;
    }
label_7ca2a8:
    // 0x7ca2a8: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca2ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7ca2acu;
    {
        const bool branch_taken_0x7ca2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA2ACu;
        // 0x7ca2b0: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17), 0x7ca2b0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca2ac) {
            ctx->pc = 0x7CA2BCu;
            goto label_7ca2bc;
        }
    }
label_7ca2b4:
    // 0x7ca2b4: 0xc1f2fba  jal         func_7CBEE8
    SET_GPR_U32(ctx, 31, 0x7CA2BCu);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_0x7cbee8, 0x7CBEE8u, 0x7CA2BCu)) {
        return;
    }
    ctx->pc = 0x7CA2BCu;
label_7ca2bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x7ca2bc: 0x26421058  addiu       $v0, $s2, 0x1058
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 4184)))));
        // 0x7ca2c0: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7CA2C0u);
        // 0x7ca2c4: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7CA2C4u)))));
        // 0x7ca2c8: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CA2C8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7ca2cc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7CA2D4u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7CA2CCu, 0x7CA2D4u, "JALR")) {
            return;
        }
    }
label_7ca2d4:
    // 0x7ca2d4: 0x3c06007d  lui         $a2, 0x7D
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)125 << 16));
    // 0x7ca2d8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca2dc: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca2e0: 0xc1f2800  jal         func_7CA000
    SET_GPR_U32(ctx, 31, 0x7CA2E8u);
    // 0x7ca2e4: 0x24c6a4a0  addiu       $a2, $a2, -0x5B60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943904));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___cp_push_exception_0x7ca000, 0x7CA000u, 0x7CA2E8u)) {
        return;
    }
label_7ca2e8:
    // 0x7ca2e8: 0xc1f2fba  jal         func_7CBEE8
    SET_GPR_U32(ctx, 31, 0x7CA2F0u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_0x7cbee8, 0x7CBEE8u, 0x7CA2F0u)) {
        return;
    }
    ctx->pc = 0x7CA2F0u;
label_7ca2f0:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7ca2f0: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x7ca2f4: 0x213102a  slt         $v0, $s0, $s3
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7ca2f8: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    {
        const bool branch_taken_0x7ca2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7ca2fc: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        if (branch_taken_0x7ca2f8) {
            ctx->pc = 0x7CA278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7ca278;
        }
    }
label_7ca300:
    // 0x7ca300: 0xc1f279a  jal         func_7C9E68
    SET_GPR_U32(ctx, 31, 0x7CA308u);
    if (!runtime->callDirectStatic(rdram, ctx, &terminate__Fv_0x7c9e68, 0x7C9E68u, 0x7CA308u)) {
        return;
    }
label_7ca308:
    // 0x7ca308: 0xc1f2fba  jal         func_7CBEE8
    SET_GPR_U32(ctx, 31, 0x7CA310u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_0x7cbee8, 0x7CBEE8u, 0x7CA310u)) {
        return;
    }
label_7ca310:
    // 0x7ca310: 0x26421058  addiu       $v0, $s2, 0x1058
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4184));
    // 0x7ca314: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x7ca314u;
    {
        const bool branch_taken_0x7ca314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA314u;
        // 0x7ca318: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x7ca318u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca314) {
            ctx->pc = 0x7CA2B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7ca2b4;
        }
    }
    // 0x7ca31c: 0xc1f2824  jal         func_7CA090
    SET_GPR_U32(ctx, 31, 0x7CA324u);
    // 0x7ca320: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___cp_pop_exception_0x7ca090, 0x7CA090u, 0x7CA324u)) {
        return;
    }
    ctx->pc = 0x7CA324u;
label_7ca324:
    // 0x7ca324: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x7ca324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ca324) {
            ctx->pc = 0x7CA308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7ca308;
        }
    }
    ctx->pc = 0x7CA32Cu;
    // 0x7ca32c: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    {
        const bool branch_taken_0x7ca32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ca32c) {
            ctx->pc = 0x7CA200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7ca200;
        }
    }
    // 0x7ca334: 0xc1f279a  jal         func_7C9E68
    SET_GPR_U32(ctx, 31, 0x7CA33Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &terminate__Fv_0x7c9e68, 0x7C9E68u, 0x7CA33Cu)) {
        return;
    }
label_7ca33c:
    // 0x7ca33c: 0x0  nop
    // NOP
    ctx->pc = 0x7ca340u;
}
} // namespace gh_mcport

#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r040_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r040
{
// Function: func_0079B638
// Address: 0x79b638 - 0x79b758
void func_0079B638_0x79b638(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0079B638_0x79b638");
#endif

    if (__builtin_expect(ctx->pc != 0x79b638u, 0)) {
        switch (ctx->pc) {
            case 0x79b678u: goto label_79b678;
            case 0x79b6b0u: goto label_79b6b0;
            case 0x79b6c8u: goto label_79b6c8;
            case 0x79b6dcu: goto label_79b6dc;
            case 0x79b6ecu: goto label_79b6ec;
            case 0x79b700u: goto label_79b700;
            case 0x79b710u: goto label_79b710;
            case 0x79b728u: goto label_79b728;
            case 0x79b750u: goto label_79b750;
            default: break;
        }
    }


    ctx->pc = 0x79b638u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b638: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x79b63c: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x79b640: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x79b644: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B644u);
        // 0x79b648: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B648u);
        // 0x79b64c: 0x3c10007a  lui         $s0, 0x7A
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)122 << 16));
        // 0x79b650: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B650u);
        // 0x79b654: 0x3c11003c  lui         $s1, 0x3C
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
        // 0x79b658: 0xafa20020  sw          $v0, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B658u);
        // 0x79b65c: 0xafa30024  sw          $v1, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B65Cu);
        // 0x79b660: 0xa3a00000  sb          $zero, 0x0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B660u);
        // 0x79b664: 0xa3a30010  sb          $v1, 0x10($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B664u);
        // 0x79b668: 0xafbd0028  sw          $sp, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), static_cast<uint32_t>(bb_r29), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B668u);
        // 0x79b66c: 0xafa0002c  sw          $zero, 0x2C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B66Cu);
        // 0x79b670: 0x8e02c800  lw          $v0, -0x3800($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x79C800u)))));
        // 0x79b674: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_79b678:
    {
        uint64_t bb_r4 = 0;
        // 0x79b678: 0x90440014  lbu         $a0, 0x14($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 2), 20), ctx->pc = 0x79B678u))));
        // 0x79b67c: 0x2c830006  sltiu       $v1, $a0, 0x6
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79b680: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x79b680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79b684: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x79b680) {
            ctx->pc = 0x79B740u;
            goto label_79b740;
        }
    }
    ctx->pc = 0x79B688u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x79b688: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x79b68c: 0x2442c600  addiu       $v0, $v0, -0x3A00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294952448)))));
        // 0x79b690: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x79b694: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B694u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79b698: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x79B6A0u: goto label_79b6a0;
            case 0x79B6B8u: goto label_79b6b8;
            case 0x79B6F4u: goto label_79b6f4;
            case 0x79B708u: goto label_79b708;
            case 0x79B720u: goto label_79b720;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B698u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x79B6A0u;
label_79b6a0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b6a0: 0x27a40020  addiu       $a0, $sp, 0x20
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x79b6a4: 0x27a50024  addiu       $a1, $sp, 0x24
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 36));
        // 0x79b6a8: 0xc1e6fa8  jal         func_79BEA0
        SET_GPR_U32(ctx, 31, 0x79B6B0u);
    }
    // 0x79b6ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079BEA0_0x79bea0, 0x79BEA0u, 0x79B6B0u)) {
        return;
    }
label_79b6b0:
    // 0x79b6b0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x79b6b0u;
    {
        const bool branch_taken_0x79b6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B6B0u;
        // 0x79b6b4: 0x8e03c800  lw          $v1, -0x3800($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294952960), 0x79b6b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b6b0) {
            ctx->pc = 0x79B734u;
            goto label_79b734;
        }
    }
    ctx->pc = 0x79B6B8u;
label_79b6b8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b6b8: 0x27a40028  addiu       $a0, $sp, 0x28
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 40));
        // 0x79b6bc: 0x27a5002c  addiu       $a1, $sp, 0x2C
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 44));
        // 0x79b6c0: 0xc1e6fa8  jal         func_79BEA0
        SET_GPR_U32(ctx, 31, 0x79B6C8u);
    }
    // 0x79b6c4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079BEA0_0x79bea0, 0x79BEA0u, 0x79B6C8u)) {
        return;
    }
    ctx->pc = 0x79B6C8u;
label_79b6c8:
    {
        uint64_t bb_r4 = 0;
        // 0x79b6c8: 0x8fa20028  lw          $v0, 0x28($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 40), ctx->pc = 0x79B6C8u));
        // 0x79b6cc: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x79b6d0: 0x248464f0  addiu       $a0, $a0, 0x64F0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25840)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79b6d4: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79B6DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B6D4u;
    // 0x79b6d8: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 0), 0x79b6d8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79B6DCu)) {
        return;
    }
label_79b6dc:
    // 0x79b6dc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x79b6dcu;
    {
        const bool branch_taken_0x79b6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B6DCu;
        // 0x79b6e0: 0x8e03c800  lw          $v1, -0x3800($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294952960), 0x79b6e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b6dc) {
            ctx->pc = 0x79B734u;
            goto label_79b734;
        }
    }
    // 0x79b6e4: 0xc09d050  jal         func_274140
    SET_GPR_U32(ctx, 31, 0x79B6ECu);
    // 0x79b6e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEm00_setNoLost_0x274140, 0x274140u, 0x79B6ECu)) {
        return;
    }
label_79b6ec:
    // 0x79b6ec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x79b6ecu;
    {
        const bool branch_taken_0x79b6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B6ECu;
        // 0x79b6f0: 0x8e03c800  lw          $v1, -0x3800($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294952960), 0x79b6f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b6ec) {
            ctx->pc = 0x79B734u;
            goto label_79b734;
        }
    }
label_79b6f4:
    // 0x79b6f4: 0x27a40028  addiu       $a0, $sp, 0x28
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x79b6f8: 0xc1e6f3e  jal         func_79BCF8
    SET_GPR_U32(ctx, 31, 0x79B700u);
    // 0x79b6fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079BCF8_0x79bcf8, 0x79BCF8u, 0x79B700u)) {
        return;
    }
    ctx->pc = 0x79B700u;
label_79b700:
    // 0x79b700: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x79b700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79b700) {
            ctx->pc = 0x79B728u;
            goto label_79b728;
        }
    }
label_79b708:
    // 0x79b708: 0xc1e6f18  jal         func_79BC60
    SET_GPR_U32(ctx, 31, 0x79B710u);
    // 0x79b70c: 0x24040209  addiu       $a0, $zero, 0x209 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 521));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079BC60_0x79bc60, 0x79BC60u, 0x79B710u)) {
        return;
    }
label_79b710:
    // 0x79b710: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x79b710u;
    {
        const bool branch_taken_0x79b710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B710u;
        // 0x79b714: 0x8e03c800  lw          $v1, -0x3800($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294952960), 0x79b714u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b710) {
            ctx->pc = 0x79B740u;
            goto label_79b740;
        }
    }
    // 0x79b718: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x79b718u;
    {
        const bool branch_taken_0x79b718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B718u;
        // 0x79b71c: 0x90620014  lbu         $v0, 0x14($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 20), 0x79b71cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b718) {
            ctx->pc = 0x79B738u;
            goto label_79b738;
        }
    }
label_79b720:
    // 0x79b720: 0xc1e6eea  jal         func_79BBA8
    SET_GPR_U32(ctx, 31, 0x79B728u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079BBA8_0x79bba8, 0x79BBA8u, 0x79B728u)) {
        return;
    }
label_79b728:
    // 0x79b728: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x79b728u;
    {
        const bool branch_taken_0x79b728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B728u;
        // 0x79b72c: 0x8e222f84  lw          $v0, 0x2F84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b72cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b728) {
            ctx->pc = 0x79B744u;
            goto label_79b744;
        }
    }
    // 0x79b730: 0x8e03c800  lw          $v1, -0x3800($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294952960), 0x79b730u));
label_79b734:
    // 0x79b734: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x79b734u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 20), 0x79b734u));
label_79b738:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x79b738: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x79b73c: 0xa0620014  sb          $v0, 0x14($v1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79B73Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79b740:
    // 0x79b740: 0x8e222f84  lw          $v0, 0x2F84($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b740u));
label_79b744:
    // 0x79b744: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79b748: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79B750u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B748u;
    // 0x79b74c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79b74cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79B750u)) {
        return;
    }
label_79b750:
    // 0x79b750: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x79b750u;
    {
        const bool branch_taken_0x79b750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B750u;
        // 0x79b754: 0x8e02c800  lw          $v0, -0x3800($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294952960), 0x79b754u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b750) {
            ctx->pc = 0x79B678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b678;
        }
    }
    ctx->pc = 0x79B758u;
}
} // namespace gh_r040

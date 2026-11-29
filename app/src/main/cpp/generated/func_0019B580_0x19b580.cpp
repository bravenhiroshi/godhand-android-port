#include "godhand/frame_patches.h"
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

// Function: func_0019B580
// Address: 0x19b580 - 0x19b760
void func_0019B580_0x19b580(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019B580_0x19b580");
#endif

    if (__builtin_expect(ctx->pc != 0x19b580u, 0)) {
        switch (ctx->pc) {
            case 0x19b5ecu: goto label_19b5ec;
            case 0x19b62cu: goto label_19b62c;
            case 0x19b654u: goto label_19b654;
            case 0x19b66cu: goto label_19b66c;
            case 0x19b684u: goto label_19b684;
            case 0x19b6b0u: goto label_19b6b0;
            case 0x19b6b8u: goto label_19b6b8;
            default: break;
        }
    }


    // 0x19b580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19b584: 0x7fb00030  sq          $s0, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16), 0x19b584u);
    // 0x19b588: 0x7fb10020  sq          $s1, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17), 0x19b588u);
    // 0x19b58c: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b590: 0xffbf0010  sd          $ra, 0x10($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x19b590u);
    // 0x19b594: 0x24110001  addiu       $s1, $zero, 0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b598: 0x920302f5  lbu         $v1, 0x2F5($s0)
    ctx->pc = 0x19b598u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x19b598u));
    // 0x19b59c: 0x1071004b  beq         $v1, $s1, . + 4 + (0x4B << 2)
    {
        const bool branch_taken_0x19b59c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        // 0x19b5a0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x19b59c) {
            ctx->pc = 0x19B6CCu;
            goto label_19b6cc;
        }
    }
    ctx->pc = 0x19B5A4u;
    // 0x19b5a4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x19b5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b5a4) {
            // 0x19b5a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x19B5BCu;
            goto label_19b5bc;
        }
    }
    ctx->pc = 0x19B5ACu;
    // 0x19b5ac: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x19b5ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b5ac) {
            ctx->pc = 0x19B5D4u;
            goto label_19b5d4;
        }
    }
    // 0x19b5b4: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x19B5B4u;
    {
        const bool branch_taken_0x19b5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B5B4u;
        // 0x19b5b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x19b5b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b5b4) {
            ctx->pc = 0x19B74Cu;
            goto label_19b74c;
        }
    }
    ctx->pc = 0x19B5BCu;
label_19b5bc:
    // 0x19b5bc: 0x1062004e  beq         $v1, $v0, . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x19b5bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x19b5c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x19b5bc) {
            ctx->pc = 0x19B6F8u;
            goto label_19b6f8;
        }
    }
    // 0x19b5c4: 0x5062005d  beql        $v1, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x19B5C4u;
    {
        const bool branch_taken_0x19b5c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19b5c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B5C4u;
            // 0x19b5c8: 0xa20302f4  sb          $v1, 0x2F4($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 3), 0x19b5c8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B73Cu;
            goto label_19b73c;
        }
    }
    // 0x19b5cc: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x19B5CCu;
    {
        const bool branch_taken_0x19b5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B5CCu;
        // 0x19b5d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x19b5d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b5cc) {
            ctx->pc = 0x19B74Cu;
            goto label_19b74c;
        }
    }
label_19b5d4:
    // 0x19b5d4: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x19b5d4u);
    // 0x19b5d8: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x19b5d8u));
    // 0x19b5dc: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x19b5dcu));
    // 0x19b5e0: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x19b5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x19b5e0u));
    // 0x19b5e4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19B5ECu);
        // 0x19b5e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x19B5E4u, 0x19B5ECu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19B5ECu;
label_19b5ec:
    // 0x19b5ec: 0x13a20007  beq         $sp, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x19b5ec = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x19b5ec) {
            ctx->pc = 0x19B60Cu;
            goto label_19b60c;
        }
    }
    // 0x19b5f4: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x19b5f4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19b5f8: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x19b5f8u); }
    // 0x19b5fc: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x19b5fcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b600: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x19b600u); }
    // 0x19b604: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x19b604u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19b608: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x19b608u); }
label_19b60c:
    // 0x19b60c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x19b610: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19b614: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b618: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b61c: 0x240500cc  addiu       $a1, $zero, 0xCC
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    // 0x19b620: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b624: 0xc0c1a0e  jal         func_306838
    SET_GPR_U32(ctx, 31, 0x19B62Cu);
    // 0x19b628: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x19b62cu)) {
        return;
    }
label_19b62c:
    // 0x19b62c: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x19b630: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19b634: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x19b638: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b63c: 0x200382d  daddu       $a3, $s0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b640: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b644: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b648: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b64c: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x19B654u);
    // 0x19b650: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x19b654u)) {
        return;
    }
label_19b654:
    // 0x19b654: 0x82030a92  lb          $v1, 0xA92($s0)
    ctx->pc = 0x19b654u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 2706), 0x19b654u));
    // 0x19b658: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x19b658 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x19b65c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x19b658) {
            ctx->pc = 0x19B6A4u;
            goto label_19b6a4;
        }
    }
    // 0x19b660: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b664: 0xc066e82  jal         func_19BA08
    SET_GPR_U32(ctx, 31, 0x19B66Cu);
    // 0x19b668: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0019BA08_0x19ba08, 0x19ba08u, 0x19b66cu)) {
        return;
    }
label_19b66c:
    // 0x19b66c: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x19b670: 0x8e0500f0  lw          $a1, 0xF0($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x19b670u));
    // 0x19b674: 0x248464f0  addiu       $a0, $a0, 0x64F0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    // 0x19b678: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19b67c: 0xc0a48fa  jal         func_2923E8
    SET_GPR_U32(ctx, 31, 0x19B684u);
    // 0x19b680: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CreateItem_0x2923e8, 0x2923e8u, 0x19b684u)) {
        return;
    }
label_19b684:
    // 0x19b684: 0x92030a92  lbu         $v1, 0xA92($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 2706), 0x19b684u));
    // 0x19b688: 0x96020548  lhu         $v0, 0x548($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1352), 0x19b688u));
    // 0x19b68c: 0x24630001  addiu       $v1, $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19b690: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x19b690u);
    // 0x19b694: 0xa602054a  sh          $v0, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 2), 0x19b694u);
    // 0x19b698: 0xa2030a92  sb          $v1, 0xA92($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 2706), (uint8_t)GPR_U32(ctx, 3), 0x19b698u);
    // 0x19b69c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x19B69Cu;
    {
        const bool branch_taken_0x19b69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B69Cu;
        // 0x19b6a0: 0xa20002f4  sb          $zero, 0x2F4($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x19b6a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b69c) {
            ctx->pc = 0x19B740u;
            goto label_19b740;
        }
    }
label_19b6a4:
    // 0x19b6a4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b6a8: 0xc066e82  jal         func_19BA08
    SET_GPR_U32(ctx, 31, 0x19B6B0u);
    // 0x19b6ac: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0019BA08_0x19ba08, 0x19ba08u, 0x19b6b0u)) {
        return;
    }
label_19b6b0:
    // 0x19b6b0: 0xc06de42  jal         func_1B7908
    SET_GPR_U32(ctx, 31, 0x19B6B8u);
    // 0x19b6b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField5B0Bit2ClearBit8_1B7908_0x1b7908, 0x1b7908u, 0x19b6b8u)) {
        return;
    }
label_19b6b8:
    // 0x19b6b8: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19b6bc: 0xa21102f5  sb          $s1, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 17), 0x19b6bcu);
    // 0x19b6c0: 0xa6020a90  sh          $v0, 0xA90($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 2704), (uint16_t)GPR_U32(ctx, 2), 0x19b6c0u);
    // 0x19b6c4: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x19b6c4u);
    // 0x19b6c8: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x19b6c8u);
label_19b6cc:
    // 0x19b6cc: 0x96020a90  lhu         $v0, 0xA90($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 2704), 0x19b6ccu));
    // 0x19b6d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19b6d0u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x19b6d4: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x19b6d8: 0x1c60001b  bgtz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x19B6D8u;
    {
        const bool branch_taken_0x19b6d8 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x19B6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B6D8u;
        // 0x19b6dc: 0xa6020a90  sh          $v0, 0xA90($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 2704), (uint16_t)GPR_U32(ctx, 2), 0x19b6dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b6d8) {
            ctx->pc = 0x19B748u;
            goto label_19b748;
        }
    }
    // 0x19b6e0: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x19b6e4: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19b6e8: 0xa6020a90  sh          $v0, 0xA90($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 2704), (uint16_t)GPR_U32(ctx, 2), 0x19b6e8u);
    // 0x19b6ec: 0xa20302f5  sb          $v1, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 3), 0x19b6ecu);
    // 0x19b6f0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x19B6F0u;
    {
        const bool branch_taken_0x19b6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B6F0u;
        // 0x19b6f4: 0xa20002f7  sb          $zero, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x19b6f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b6f0) {
            ctx->pc = 0x19B744u;
            goto label_19b744;
        }
    }
label_19b6f8:
    // 0x19b6f8: 0x96020a90  lhu         $v0, 0xA90($s0)
    ctx->pc = 0x19b6f8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s0_a90_2");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2704)));
    }
    // 0x19b6fc: 0x3c014170  lui         $at, 0x4170
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x19b700: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b704: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19b708: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x19b70c: 0xa6020a90  sh          $v0, 0xA90($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 2704), (uint16_t)GPR_U32(ctx, 2), 0x19b70cu);
    // 0x19b710: 0x31c03  sra         $v1, $v1, 16
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x19b714: 0x44830000  mtc1        $v1, $f0
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b718: 0x0  nop
    // NOP
    // 0x19b71c: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x19b720: 0x46010003  div.s       $f0, $f0, $f1
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x19b724: 0x1c600008  bgtz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19B724u;
    {
        const bool branch_taken_0x19b724 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x19B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B724u;
        // 0x19b728: 0xe600024c  swc1        $f0, 0x24C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 588), bits, 0x19b728u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b724) {
            ctx->pc = 0x19B748u;
            goto label_19b748;
        }
    }
    // 0x19b72c: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19b730: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x19b730u);
    // 0x19b734: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19B734u;
    {
        const bool branch_taken_0x19b734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B734u;
        // 0x19b738: 0xa20202f5  sb          $v0, 0x2F5($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x19b738u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b734) {
            ctx->pc = 0x19B744u;
            goto label_19b744;
        }
    }
label_19b73c:
    // 0x19b73c: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x19b73cu);
label_19b740:
    // 0x19b740: 0xa20002f5  sb          $zero, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), 0x19b740u);
label_19b744:
    // 0x19b744: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x19b744u);
label_19b748:
    // 0x19b748: 0x7bb00030  lq          $s0, 0x30($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x19b748u));
label_19b74c:
    // 0x19b74c: 0x7bb10020  lq          $s1, 0x20($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x19b74cu));
    // 0x19b750: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b750u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x19b750u));
    // 0x19b754: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x19b758: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x19b75c: 0x0  nop
    // NOP
    ctx->pc = 0x19b760u;
}
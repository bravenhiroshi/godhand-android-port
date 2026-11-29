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

// Function: func_00172850
// Address: 0x172850 - 0x173198
void func_00172850_0x172850(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00172850_0x172850");
#endif

    if (__builtin_expect(ctx->pc != 0x172850u, 0)) {
        switch (ctx->pc) {
            case 0x1728d4u: goto label_1728d4;
            case 0x1728f8u: goto label_1728f8;
            case 0x17290cu: goto label_17290c;
            case 0x17292cu: goto label_17292c;
            case 0x17293cu: goto label_17293c;
            case 0x172950u: goto label_172950;
            case 0x172998u: goto label_172998;
            case 0x1729acu: goto label_1729ac;
            case 0x1729d4u: goto label_1729d4;
            case 0x172a00u: goto label_172a00;
            case 0x172a40u: goto label_172a40;
            case 0x172a60u: goto label_172a60;
            case 0x172b7cu: goto label_172b7c;
            case 0x172b88u: goto label_172b88;
            case 0x172b94u: goto label_172b94;
            case 0x172ba4u: goto label_172ba4;
            case 0x172bb0u: goto label_172bb0;
            case 0x172bbcu: goto label_172bbc;
            case 0x172bd8u: goto label_172bd8;
            case 0x172d00u: goto label_172d00;
            case 0x172d0cu: goto label_172d0c;
            case 0x172d18u: goto label_172d18;
            case 0x172d28u: goto label_172d28;
            case 0x172d34u: goto label_172d34;
            case 0x172d40u: goto label_172d40;
            case 0x172d5cu: goto label_172d5c;
            case 0x172d88u: goto label_172d88;
            case 0x172db0u: goto label_172db0;
            case 0x172de4u: goto label_172de4;
            case 0x172f68u: goto label_172f68;
            case 0x172fa0u: goto label_172fa0;
            case 0x173018u: goto label_173018;
            case 0x173090u: goto label_173090;
            case 0x1730acu: goto label_1730ac;
            case 0x173100u: goto label_173100;
            default: break;
        }
    }


    // 0x172850: 0x27bdff00  addiu       $sp, $sp, -0x100
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x172854: 0x7fb200c0  sq          $s2, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18), 0x172854u);
    // 0x172858: 0x7fb000e0  sq          $s0, 0xE0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16), 0x172858u);
    // 0x17285c: 0x80902d  daddu       $s2, $a0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172860: 0x7fb100d0  sq          $s1, 0xD0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17), 0x172860u);
    // 0x172864: 0x7fb300b0  sq          $s3, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19), 0x172864u);
    // 0x172868: 0x7fb400a0  sq          $s4, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20), 0x172868u);
    // 0x17286c: 0x7fb50090  sq          $s5, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21), 0x17286cu);
    // 0x172870: 0x7fb60080  sq          $s6, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22), 0x172870u);
    // 0x172874: 0x7fb70070  sq          $s7, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23), 0x172874u);
    // 0x172878: 0x7fbe0060  sq          $fp, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30), 0x172878u);
    // 0x17287c: 0xffbf0050  sd          $ra, 0x50($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31), 0x17287cu);
    // 0x172880: 0xe7b500f8  swc1        $f21, 0xF8($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 248), bits, 0x172880u); }
    // 0x172884: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 240), bits, 0x172884u); }
    // 0x172888: 0x924302f5  lbu         $v1, 0x2F5($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 757), 0x172888u));
    // 0x17288c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x17288cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x172890: 0x10400233  beqz        $v0, . + 4 + (0x233 << 2)
    {
        const bool branch_taken_0x172890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x172894: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x172890) {
            ctx->pc = 0x173160u;
            goto label_173160;
        }
    }
    // 0x172898: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17289c: 0x24420ed0  addiu       $v0, $v0, 0xED0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3792));
    // 0x1728a0: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1728a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1728a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1728a4u));
    // 0x1728a8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1728B0u: goto label_1728b0;
            case 0x172DF4u: goto label_172df4;
            case 0x172F30u: goto label_172f30;
            case 0x172F54u: goto label_172f54;
            case 0x1730C4u: goto label_1730c4;
            case 0x173108u: goto label_173108;
            case 0x17314Cu: goto label_17314c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1728A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1728b0:
    // 0x1728b0: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1728b4: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1728b8: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1728bc: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1728c0: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1728c4: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1728c8: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x1728cc: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1728D4u);
    // 0x1728d0: 0x3c100060  lui         $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1728d4u)) {
        return;
    }
label_1728d4:
    // 0x1728d4: 0x2604ee00  addiu       $a0, $s0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
    // 0x1728d8: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1728dc: 0x2406002e  addiu       $a2, $zero, 0x2E
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1728e0: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1728e4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1728e8: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1728ec: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1728f0: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1728F8u);
    // 0x1728f4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1728f8u)) {
        return;
    }
label_1728f8:
    // 0x1728f8: 0x8e430214  lw          $v1, 0x214($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1728f8u));
    // 0x1728fc: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1728fcu));
    // 0x172900: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x172900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x172900u));
    // 0x172904: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17290Cu);
        // 0x172908: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x172904u, 0x17290Cu, "JALR")) {
            return;
        }
    }
label_17290c:
    // 0x17290c: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x17290cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x172910: 0x82420d9a  lb          $v0, 0xD9A($s2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 3482), 0x172910u));
    // 0x172914: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x172914u;
    {
        const bool branch_taken_0x172914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x172918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172914u;
        // 0x172918: 0xe6400d9c  swc1        $f0, 0xD9C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 3484), bits, 0x172918u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x172914) {
            ctx->pc = 0x17292Cu;
            goto label_17292c;
        }
    }
    // 0x17291c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172920: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172924: 0xc05cdaa  jal         func_1736A8
    SET_GPR_U32(ctx, 31, 0x17292Cu);
    // 0x172928: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001736A8_0x1736a8, 0x1736a8u, 0x17292cu)) {
        return;
    }
label_17292c:
    // 0x17292c: 0x82450d9a  lb          $a1, 0xD9A($s2)
    SET_GPR_S32(ctx, 5, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 3482), 0x17292cu));
    // 0x172930: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172934: 0xc05cd8e  jal         func_173638
    SET_GPR_U32(ctx, 31, 0x17293Cu);
    // 0x172938: 0x26550d90  addiu       $s5, $s2, 0xD90 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 3472));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00173638_0x173638, 0x173638u, 0x17293cu)) {
        return;
    }
label_17293c:
    // 0x17293c: 0x2a0402d  daddu       $t0, $s5, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172940: 0x3c098000  lui         $t1, 0x8000
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
    // 0x172944: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172948: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17294c: 0x0  nop
    // NOP
label_172950:
    // 0x172950: 0x61942  srl         $v1, $a2, 5
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 5));
    // 0x172954: 0x30c4001f  andi        $a0, $a2, 0x1F
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x172958: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17295c: 0x892006  srlv        $a0, $t1, $a0
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 4) & 0x1F));
    // 0x172960: 0x681821  addu        $v1, $v1, $t0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x172964: 0x24e50001  addiu       $a1, $a3, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x172968: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x172968u));
    // 0x17296c: 0x24c60001  addiu       $a2, $a2, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x172970: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x172970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x172974: 0x10c0fff6  beqz        $a2, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x172974 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x172978: 0xa2380b  movn        $a3, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
        if (branch_taken_0x172974) {
            ctx->pc = 0x172950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_172950;
        }
    }
    ctx->pc = 0x17297Cu;
    // 0x17297c: 0x14e00004  bnez        $a3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x17297c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x17297c) {
            ctx->pc = 0x172990u;
            goto label_172990;
        }
    }
    // 0x172984: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x172984u);
    // 0x172988: 0x100001f3  b           . + 4 + (0x1F3 << 2)
    ctx->pc = 0x172988u;
    {
        const bool branch_taken_0x172988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172988u;
        // 0x17298c: 0xa24002f4  sb          $zero, 0x2F4($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 756), (uint8_t)GPR_U32(ctx, 0), 0x17298cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x172988) {
            ctx->pc = 0x173158u;
            goto label_173158;
        }
    }
label_172990:
    // 0x172990: 0xc06de42  jal         func_1B7908
    SET_GPR_U32(ctx, 31, 0x172998u);
    // 0x172994: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField5B0Bit2ClearBit8_1B7908_0x1b7908, 0x1b7908u, 0x172998u)) {
        return;
    }
label_172998:
    // 0x172998: 0x8e450da8  lw          $a1, 0xDA8($s2)
    ctx->pc = 0x172998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 3496), 0x172998u));
    // 0x17299c: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x17299c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1729a0: 0x3c04005d  lui         $a0, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x17299c) {
            ctx->pc = 0x1729B0u;
            goto label_1729b0;
        }
    }
    // 0x1729a4: 0xc04bb16  jal         func_12EC58
    SET_GPR_U32(ctx, 31, 0x1729ACu);
    // 0x1729a8: 0x2484ae50  addiu       $a0, $a0, -0x51B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946384));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012EC58_0x12ec58, 0x12ec58u, 0x1729acu)) {
        return;
    }
label_1729ac:
    // 0x1729ac: 0xae400da8  sw          $zero, 0xDA8($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 3496), GPR_U32(ctx, 0), 0x1729acu);
label_1729b0:
    // 0x1729b0: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1729b4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1729b8: 0xafa00000  sw          $zero, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x1729b8u);
    // 0x1729bc: 0xe7a0000c  swc1        $f0, 0xC($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 12), bits, 0x1729bcu); }
    // 0x1729c0: 0xafa00004  sw          $zero, 0x4($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0), 0x1729c0u);
    // 0x1729c4: 0xafa00008  sw          $zero, 0x8($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1729c4u);
    // 0x1729c8: 0xfba00010  sqc2        $vf0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[0]), 0x1729c8u);
    // 0x1729cc: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x1729D4u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x1729d4u)) {
        return;
    }
label_1729d4:
    // 0x1729d4: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1729d8: 0x3c01bd23  lui         $at, 0xBD23
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48419 << 16));
    // 0x1729dc: 0x3421d70a  ori         $at, $at, 0xD70A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1729e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1729e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1729e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1729e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1729e4) {
            ctx->pc = 0x1729F8u;
            goto label_1729f8;
        }
    }
    // 0x1729ec: 0x3c013d23  lui         $at, 0x3D23
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15651 << 16));
    // 0x1729f0: 0x3421d70a  ori         $at, $at, 0xD70A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1729f4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1729f8:
    // 0x1729f8: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x172A00u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1729F8u;
    // 0x1729fc: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x1729fcu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x172a00u)) {
        return;
    }
label_172a00:
    // 0x172a00: 0x3c1e0042  lui         $fp, 0x42
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)66 << 16));
    // 0x172a04: 0x3c013c23  lui         $at, 0x3C23
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x172a08: 0x3421d70a  ori         $at, $at, 0xD70A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x172a0c: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x172a10: 0x264205c0  addiu       $v0, $s2, 0x5C0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1472));
    // 0x172a14: 0xafa20040  sw          $v0, 0x40($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2), 0x172a14u);
    // 0x172a18: 0x27d60fa8  addiu       $s6, $fp, 0xFA8
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 4008));
    // 0x172a1c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x172a20: 0x3c01bca3  lui         $at, 0xBCA3
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48291 << 16));
    // 0x172a24: 0x3421d70a  ori         $at, $at, 0xD70A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x172a28: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x172a2c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x172a30: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x172a34: 0x982d  daddu       $s3, $zero, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172a38: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x172A40u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172A38u;
    // 0x172a3c: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x172a3cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x172a40u)) {
        return;
    }
label_172a40:
    // 0x172a40: 0x3c013ca3  lui         $at, 0x3CA3
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x172a44: 0x3421d70a  ori         $at, $at, 0xD70A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x172a48: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x172a4c: 0x27b70020  addiu       $s7, $sp, 0x20
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x172a50: 0x27b40030  addiu       $s4, $sp, 0x30
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x172a54: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x172a58: 0xe7a00018  swc1        $f0, 0x18($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x172a58u); }
    // 0x172a5c: 0x131942  srl         $v1, $s3, 5
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 5));
label_172a60:
    // 0x172a60: 0x3265001f  andi        $a1, $s3, 0x1F
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)31);
    // 0x172a64: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x172a68: 0x3c048000  lui         $a0, 0x8000
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x172a6c: 0x751821  addu        $v1, $v1, $s5
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x172a70: 0xa42006  srlv        $a0, $a0, $a1
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
    // 0x172a74: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x172a74u));
    // 0x172a78: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x172a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x172a7c: 0x54400058  bnel        $v0, $zero, . + 4 + (0x58 << 2)
    {
        const bool branch_taken_0x172a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x172a7c) {
            // 0x172a80: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->pc = 0x172BE0u;
            goto label_172be0;
        }
    }
    // 0x172a84: 0x92c20006  lbu         $v0, 0x6($s6)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 6), 0x172a84u));
    // 0x172a88: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172a8c: 0x924302b4  lbu         $v1, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x172a8cu));
    // 0x172a90: 0x532021  addu        $a0, $v0, $s3
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x172a94: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x172A94u;
    {
        const bool branch_taken_0x172a94 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x172A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172A94u;
        // 0x172a98: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3), 0x172a98u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x172a94) {
            ctx->pc = 0x172AA4u;
            goto label_172aa4;
        }
    }
    // 0x172a9c: 0x83102a  slt         $v0, $a0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x172aa0: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_172aa4:
    // 0x172aa4: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x172aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x172aa8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x172aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x172aac: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x172aa8) {
            ctx->pc = 0x172AC0u;
            goto label_172ac0;
        }
    }
    // 0x172ab0: 0x8e430278  lw          $v1, 0x278($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x172ab0u));
    // 0x172ab4: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x172ab8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x172AB8u;
    {
        const bool branch_taken_0x172ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172AB8u;
        // 0x172abc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x172abcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172ab8) {
            ctx->pc = 0x172AC4u;
            goto label_172ac4;
        }
    }
label_172ac0:
    // 0x172ac0: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_172ac4:
    // 0x172ac4: 0x8c820154  lw          $v0, 0x154($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 340), 0x172ac4u));
    // 0x172ac8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172acc: 0x92c30006  lbu         $v1, 0x6($s6)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 6), 0x172accu));
    // 0x172ad0: 0x34420008  ori         $v0, $v0, 0x8
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x172ad4: 0xac820154  sw          $v0, 0x154($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 340), GPR_U32(ctx, 2), 0x172ad4u);
    // 0x172ad8: 0x732021  addu        $a0, $v1, $s3
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x172adc: 0x924202b4  lbu         $v0, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x172adcu));
    // 0x172ae0: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x172AE0u;
    {
        const bool branch_taken_0x172ae0 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x172AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172AE0u;
        // 0x172ae4: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2), 0x172ae4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x172ae0) {
            ctx->pc = 0x172AF0u;
            goto label_172af0;
        }
    }
    // 0x172ae8: 0x82102a  slt         $v0, $a0, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x172aec: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_172af0:
    // 0x172af0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x172af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x172af4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x172af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x172af8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x172af4) {
            ctx->pc = 0x172B0Cu;
            goto label_172b0c;
        }
    }
    // 0x172afc: 0x8e430278  lw          $v1, 0x278($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x172afcu));
    // 0x172b00: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x172b04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x172B04u;
    {
        const bool branch_taken_0x172b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B04u;
        // 0x172b08: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x172b08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172b04) {
            ctx->pc = 0x172B10u;
            goto label_172b10;
        }
    }
label_172b0c:
    // 0x172b0c: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_172b10:
    // 0x172b10: 0x8c820154  lw          $v0, 0x154($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 340), 0x172b10u));
    // 0x172b14: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172b18: 0x92c30006  lbu         $v1, 0x6($s6)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 6), 0x172b18u));
    // 0x172b1c: 0x34420010  ori         $v0, $v0, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x172b20: 0xac820154  sw          $v0, 0x154($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 340), GPR_U32(ctx, 2), 0x172b20u);
    // 0x172b24: 0x732021  addu        $a0, $v1, $s3
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x172b28: 0x924202b4  lbu         $v0, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x172b28u));
    // 0x172b2c: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x172B2Cu;
    {
        const bool branch_taken_0x172b2c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x172B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B2Cu;
        // 0x172b30: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2), 0x172b30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x172b2c) {
            ctx->pc = 0x172B3Cu;
            goto label_172b3c;
        }
    }
    // 0x172b34: 0x82102a  slt         $v0, $a0, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x172b38: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_172b3c:
    // 0x172b3c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x172b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x172b40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x172b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x172b44: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x172b40) {
            ctx->pc = 0x172B58u;
            goto label_172b58;
        }
    }
    // 0x172b48: 0x8e430278  lw          $v1, 0x278($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x172b48u));
    // 0x172b4c: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x172b50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x172B50u;
    {
        const bool branch_taken_0x172b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B50u;
        // 0x172b54: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x172b54u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172b50) {
            ctx->pc = 0x172B5Cu;
            goto label_172b5c;
        }
    }
label_172b58:
    // 0x172b58: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_172b5c:
    // 0x172b5c: 0x24510080  addiu       $s1, $v0, 0x80
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x172b60: 0x24100060  addiu       $s0, $zero, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x172b64: 0x901018  mult        $v0, $a0, $s0
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x172b68: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x172b6c: 0x528021  addu        $s0, $v0, $s2
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x172b70: 0x26100610  addiu       $s0, $s0, 0x610
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1552));
    // 0x172b74: 0xc05bd90  jal         func_16F640
    SET_GPR_U32(ctx, 31, 0x172B7Cu);
    // 0x172b78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x172b7cu)) {
        return;
    }
label_172b7c:
    // 0x172b7c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172b80: 0xc05ce66  jal         func_173998
    SET_GPR_U32(ctx, 31, 0x172B88u);
    // 0x172b84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Field_50_173998_0x173998, 0x173998u, 0x172b88u)) {
        return;
    }
label_172b88:
    // 0x172b88: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172b8c: 0xc051f18  jal         func_147C60
    SET_GPR_U32(ctx, 31, 0x172B94u);
    // 0x172b90: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardVec3At30_147C60_0x147c60, 0x147c60u, 0x172b94u)) {
        return;
    }
label_172b94:
    // 0x172b94: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172b98: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172b9c: 0xc051f22  jal         func_147C88
    SET_GPR_U32(ctx, 31, 0x172BA4u);
    // 0x172ba0: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00147C88_0x147c88, 0x147c88u, 0x172ba4u)) {
        return;
    }
label_172ba4:
    // 0x172ba4: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172ba8: 0xc05ce42  jal         func_173908
    SET_GPR_U32(ctx, 31, 0x172BB0u);
    // 0x172bac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField20_173908_0x173908, 0x173908u, 0x172bb0u)) {
        return;
    }
label_172bb0:
    // 0x172bb0: 0x27a50010  addiu       $a1, $sp, 0x10
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x172bb4: 0xc05ce4e  jal         func_173938
    SET_GPR_U32(ctx, 31, 0x172BBCu);
    // 0x172bb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_173938_0x173938, 0x173938u, 0x172bbcu)) {
        return;
    }
label_172bbc:
    // 0x172bbc: 0xe7b40030  swc1        $f20, 0x30($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x172bbcu); }
    // 0x172bc0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172bc4: 0xe6940004  swc1        $f20, 0x4($s4)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 4), bits, 0x172bc4u); }
    // 0x172bc8: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172bcc: 0xe6940008  swc1        $f20, 0x8($s4)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 8), bits, 0x172bccu); }
    // 0x172bd0: 0xc05ce5a  jal         func_173968
    SET_GPR_U32(ctx, 31, 0x172BD8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172BD0u;
    // 0x172bd4: 0xe694000c  swc1        $f20, 0xC($s4) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 12), bits, 0x172bd4u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField40_173968_0x173968, 0x173968u, 0x172bd8u)) {
        return;
    }
label_172bd8:
    // 0x172bd8: 0xe6150058  swc1        $f21, 0x58($s0)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 88), bits, 0x172bd8u); }
    // 0x172bdc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x172bdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_172be0:
    // 0x172be0: 0x1260ff9f  beqz        $s3, . + 4 + (-0x61 << 2)
    {
        const bool branch_taken_0x172be0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x172be4: 0x131942  srl         $v1, $s3, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 5));
        if (branch_taken_0x172be0) {
            ctx->pc = 0x172A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_172a60;
        }
    }
    // 0x172be8: 0x27c20fa8  addiu       $v0, $fp, 0xFA8
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4008));
    // 0x172bec: 0x924302b4  lbu         $v1, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x172becu));
    // 0x172bf0: 0x90440002  lbu         $a0, 0x2($v0)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 2), 0x172bf0u));
    // 0x172bf4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172bf8: 0x28820000  slti        $v0, $a0, 0x0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x172bfc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x172BFCu;
    {
        const bool branch_taken_0x172bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x172C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172BFCu;
        // 0x172c00: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3), 0x172c00u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x172bfc) {
            ctx->pc = 0x172C0Cu;
            goto label_172c0c;
        }
    }
    // 0x172c04: 0x83102a  slt         $v0, $a0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x172c08: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_172c0c:
    // 0x172c0c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x172c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x172c10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x172c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x172c14: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x172c10) {
            ctx->pc = 0x172C28u;
            goto label_172c28;
        }
    }
    // 0x172c18: 0x8e430278  lw          $v1, 0x278($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x172c18u));
    // 0x172c1c: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x172c20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x172C20u;
    {
        const bool branch_taken_0x172c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C20u;
        // 0x172c24: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x172c24u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172c20) {
            ctx->pc = 0x172C2Cu;
            goto label_172c2c;
        }
    }
label_172c28:
    // 0x172c28: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_172c2c:
    // 0x172c2c: 0x8ca20154  lw          $v0, 0x154($a1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 340), 0x172c2cu));
    // 0x172c30: 0x27c30fa8  addiu       $v1, $fp, 0xFA8
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4008));
    // 0x172c34: 0x90640002  lbu         $a0, 0x2($v1)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 2), 0x172c34u));
    // 0x172c38: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172c3c: 0x34420008  ori         $v0, $v0, 0x8
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x172c40: 0xaca20154  sw          $v0, 0x154($a1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 340), GPR_U32(ctx, 2), 0x172c40u);
    // 0x172c44: 0x28830000  slti        $v1, $a0, 0x0
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x172c48: 0x924202b4  lbu         $v0, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x172c48u));
    // 0x172c4c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x172C4Cu;
    {
        const bool branch_taken_0x172c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x172C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C4Cu;
        // 0x172c50: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2), 0x172c50u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x172c4c) {
            ctx->pc = 0x172C5Cu;
            goto label_172c5c;
        }
    }
    // 0x172c54: 0x82102a  slt         $v0, $a0, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x172c58: 0x40302d  daddu       $a2, $v0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_172c5c:
    // 0x172c5c: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x172c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x172c60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x172c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x172c64: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x172c60) {
            ctx->pc = 0x172C78u;
            goto label_172c78;
        }
    }
    // 0x172c68: 0x8e430278  lw          $v1, 0x278($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x172c68u));
    // 0x172c6c: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x172c70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x172C70u;
    {
        const bool branch_taken_0x172c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C70u;
        // 0x172c74: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x172c74u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172c70) {
            ctx->pc = 0x172C7Cu;
            goto label_172c7c;
        }
    }
label_172c78:
    // 0x172c78: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_172c7c:
    // 0x172c7c: 0x8c820154  lw          $v0, 0x154($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 340), 0x172c7cu));
    // 0x172c80: 0x3c030042  lui         $v1, 0x42
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)66 << 16));
    // 0x172c84: 0x90650faa  lbu         $a1, 0xFAA($v1)
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x420FAAu));
    // 0x172c88: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172c8c: 0x34420010  ori         $v0, $v0, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x172c90: 0xac820154  sw          $v0, 0x154($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 340), GPR_U32(ctx, 2), 0x172c90u);
    // 0x172c94: 0x28a30000  slti        $v1, $a1, 0x0
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x172c98: 0x924202b4  lbu         $v0, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x172c98u));
    // 0x172c9c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x172C9Cu;
    {
        const bool branch_taken_0x172c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x172CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172C9Cu;
        // 0x172ca0: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2), 0x172ca0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x172c9c) {
            ctx->pc = 0x172CACu;
            goto label_172cac;
        }
    }
    // 0x172ca4: 0xa2102a  slt         $v0, $a1, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x172ca8: 0x40302d  daddu       $a2, $v0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_172cac:
    // 0x172cac: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x172cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x172cb0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x172cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x172cb4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x172cb0) {
            ctx->pc = 0x172CC8u;
            goto label_172cc8;
        }
    }
    // 0x172cb8: 0x8e430278  lw          $v1, 0x278($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x172cb8u));
    // 0x172cbc: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x172cc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x172CC0u;
    {
        const bool branch_taken_0x172cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172CC0u;
        // 0x172cc4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x172cc4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172cc0) {
            ctx->pc = 0x172CCCu;
            goto label_172ccc;
        }
    }
label_172cc8:
    // 0x172cc8: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_172ccc:
    // 0x172ccc: 0x24510080  addiu       $s1, $v0, 0x80
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x172cd0: 0x24100060  addiu       $s0, $zero, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x172cd4: 0xb01018  mult        $v0, $a1, $s0
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x172cd8: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x172cdc: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x172ce0: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x172ce4: 0x3c01bc83  lui         $at, 0xBC83
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48259 << 16));
    // 0x172ce8: 0x3421126f  ori         $at, $at, 0x126F
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x172cec: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x172cf0: 0x528021  addu        $s0, $v0, $s2
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x172cf4: 0x26100610  addiu       $s0, $s0, 0x610
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1552));
    // 0x172cf8: 0xc05bd90  jal         func_16F640
    SET_GPR_U32(ctx, 31, 0x172D00u);
    // 0x172cfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x172d00u)) {
        return;
    }
label_172d00:
    // 0x172d00: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172d04: 0xc05ce66  jal         func_173998
    SET_GPR_U32(ctx, 31, 0x172D0Cu);
    // 0x172d08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Field_50_173998_0x173998, 0x173998u, 0x172d0cu)) {
        return;
    }
label_172d0c:
    // 0x172d0c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172d10: 0xc051f18  jal         func_147C60
    SET_GPR_U32(ctx, 31, 0x172D18u);
    // 0x172d14: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardVec3At30_147C60_0x147c60, 0x147c60u, 0x172d18u)) {
        return;
    }
label_172d18:
    // 0x172d18: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172d1c: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172d20: 0xc051f22  jal         func_147C88
    SET_GPR_U32(ctx, 31, 0x172D28u);
    // 0x172d24: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00147C88_0x147c88, 0x147c88u, 0x172d28u)) {
        return;
    }
label_172d28:
    // 0x172d28: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172d2c: 0xc05ce42  jal         func_173908
    SET_GPR_U32(ctx, 31, 0x172D34u);
    // 0x172d30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField20_173908_0x173908, 0x173908u, 0x172d34u)) {
        return;
    }
label_172d34:
    // 0x172d34: 0x27a50010  addiu       $a1, $sp, 0x10
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x172d38: 0xc05ce4e  jal         func_173938
    SET_GPR_U32(ctx, 31, 0x172D40u);
    // 0x172d3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_173938_0x173938, 0x173938u, 0x172d40u)) {
        return;
    }
label_172d40:
    // 0x172d40: 0xe7b50020  swc1        $f21, 0x20($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), bits, 0x172d40u); }
    // 0x172d44: 0x2e0282d  daddu       $a1, $s7, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172d48: 0xe6f50004  swc1        $f21, 0x4($s7)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 23), 4), bits, 0x172d48u); }
    // 0x172d4c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172d50: 0xe6f50008  swc1        $f21, 0x8($s7)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 23), 8), bits, 0x172d50u); }
    // 0x172d54: 0xc05ce5a  jal         func_173968
    SET_GPR_U32(ctx, 31, 0x172D5Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172D54u;
    // 0x172d58: 0xe6f5000c  swc1        $f21, 0xC($s7) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 23), 12), bits, 0x172d58u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField40_173968_0x173968, 0x173968u, 0x172d5cu)) {
        return;
    }
label_172d5c:
    // 0x172d5c: 0xe6140058  swc1        $f20, 0x58($s0)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 88), bits, 0x172d5cu); }
    // 0x172d60: 0x8e4505ec  lw          $a1, 0x5EC($s2)
    ctx->pc = 0x172d60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1516), 0x172d60u));
    // 0x172d64: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x172d64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x172d68: 0x3c030060  lui         $v1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x172d64) {
            ctx->pc = 0x172D8Cu;
            goto label_172d8c;
        }
    }
    // 0x172d6c: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x172d6cu);
    // 0x172d70: 0x8e4405f0  lw          $a0, 0x5F0($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1520), 0x172d70u));
    // 0x172d74: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x172d78: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172d7c: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172d80: 0xc0c1a0e  jal         func_306838
    SET_GPR_U32(ctx, 31, 0x172D88u);
    // 0x172d84: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x172d88u)) {
        return;
    }
label_172d88:
    // 0x172d88: 0x3c030060  lui         $v1, 0x60
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
label_172d8c:
    // 0x172d8c: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x172d90: 0x2464ee00  addiu       $a0, $v1, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962688));
    // 0x172d94: 0x24060004  addiu       $a2, $zero, 0x4
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x172d98: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172d9c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172da0: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172da4: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172da8: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x172DB0u);
    // 0x172dac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x172db0u)) {
        return;
    }
label_172db0:
    // 0x172db0: 0xae4005c0  sw          $zero, 0x5C0($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1472), GPR_U32(ctx, 0), 0x172db0u);
    // 0x172db4: 0x24020021  addiu       $v0, $zero, 0x21
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x172db8: 0x3c014140  lui         $at, 0x4140
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x172dbc: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x172dc0: 0x8fa50040  lw          $a1, 0x40($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x172dc0u));
    // 0x172dc4: 0xe4a00004  swc1        $f0, 0x4($a1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 5), 4), bits, 0x172dc4u); }
    // 0x172dc8: 0xaca00008  sw          $zero, 0x8($a1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0), 0x172dc8u);
    // 0x172dcc: 0xa6420d94  sh          $v0, 0xD94($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 3476), (uint16_t)GPR_U32(ctx, 2), 0x172dccu);
    // 0x172dd0: 0x8e440604  lw          $a0, 0x604($s2)
    ctx->pc = 0x172dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1540), 0x172dd0u));
    // 0x172dd4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x172dd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x172dd4) {
            // 0x172dd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x172DE8u;
            goto label_172de8;
        }
    }
    // 0x172ddc: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x172DE4u);
    // 0x172de0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x172de4u)) {
        return;
    }
label_172de4:
    // 0x172de4: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_172de8:
    // 0x172de8: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x172de8u);
    // 0x172dec: 0xa24202f5  sb          $v0, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x172decu);
    // 0x172df0: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x172df0u);
label_172df4:
    // 0x172df4: 0x3c040042  lui         $a0, 0x42
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x172df8: 0x24060060  addiu       $a2, $zero, 0x60
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x172dfc: 0x24820fa8  addiu       $v0, $a0, 0xFA8
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4008));
    // 0x172e00: 0x96430d94  lhu         $v1, 0xD94($s2)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 3476), 0x172e00u));
    // 0x172e04: 0x90450002  lbu         $a1, 0x2($v0)
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x420FAAu));
    // 0x172e08: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x172e08u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_v1");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x172e0c: 0xa63818  mult        $a3, $a1, $a2
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x172e10: 0xa6430d94  sh          $v1, 0xD94($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 3476), (uint16_t)GPR_U32(ctx, 3), 0x172e10u);
    // 0x172e14: 0xf21021  addu        $v0, $a3, $s2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x172e18: 0x24420610  addiu       $v0, $v0, 0x610
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1552));
    // 0x172e1c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x172e1cu));
    // 0x172e20: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x172e20u);
    // 0x172e24: 0xc7a10004  lwc1        $f1, 0x4($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x172e24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172e28: 0x80f02d  daddu       $fp, $a0, $zero
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172e2c: 0xc6400d9c  lwc1        $f0, 0xD9C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 3484), 0x172e2cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x172e30: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x172e34: 0x0  nop
    ctx->pc = 0x172e34u;
    // NOP
    // 0x172e38: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x172e38 = ((ctx->fcr31 & 0x800000));
        // 0x172e3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x172e38) {
            ctx->pc = 0x172E44u;
            goto label_172e44;
        }
    }
    // 0x172e40: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_172e44:
    // 0x172e44: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x172e44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x172e48: 0x104000c5  beqz        $v0, . + 4 + (0xC5 << 2)
    {
        const bool branch_taken_0x172e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x172e4c: 0xa61818  mult        $v1, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        if (branch_taken_0x172e48) {
            ctx->pc = 0x173160u;
            goto label_173160;
        }
    }
    // 0x172e50: 0x721021  addu        $v0, $v1, $s2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x172e54: 0x24420630  addiu       $v0, $v0, 0x630
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1584));
    // 0x172e58: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x172e58u));
    // 0x172e5c: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x172e5cu);
    // 0x172e60: 0xa61018  mult        $v0, $a1, $a2
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x172e64: 0x521821  addu        $v1, $v0, $s2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x172e68: 0x24630640  addiu       $v1, $v1, 0x640
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1600));
    // 0x172e6c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x172e6cu));
    // 0x172e70: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x172e70u);
    // 0x172e74: 0xc7a00014  lwc1        $f0, 0x14($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x172e74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x172e78: 0x3c01bf00  lui         $at, 0xBF00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x172e7c: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x172e80: 0xc7a30020  lwc1        $f3, 0x20($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x172e80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x172e84: 0x44800800  mtc1        $zero, $f1
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x172e88: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x172e8c: 0x46030834  c.lt.s      $f1, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x172e90: 0xe7a00014  swc1        $f0, 0x14($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x172e90u); }
    // 0x172e94: 0x3c01bd75  lui         $at, 0xBD75
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48501 << 16));
    // 0x172e98: 0x3421c28f  ori         $at, $at, 0xC28F
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x172e9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x172e9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x172ea0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x172ea0 = (!(ctx->fcr31 & 0x800000));
        // 0x172ea4: 0x27c20fa8  addiu       $v0, $fp, 0xFA8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4008));
        if (branch_taken_0x172ea0) {
            ctx->pc = 0x172EB4u;
            goto label_172eb4;
        }
    }
    // 0x172ea8: 0x3c013d75  lui         $at, 0x3D75
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
    // 0x172eac: 0x3421c28f  ori         $at, $at, 0xC28F
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x172eb0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_172eb4:
    // 0x172eb4: 0x24040060  addiu       $a0, $zero, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x172eb8: 0x90420002  lbu         $v0, 0x2($v0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 2), 0x172eb8u));
    // 0x172ebc: 0x27a30010  addiu       $v1, $sp, 0x10
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x172ec0: 0x443018  mult        $a2, $v0, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x172ec4: 0xd22821  addu        $a1, $a2, $s2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x172ec8: 0x24a50610  addiu       $a1, $a1, 0x610
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
    // 0x172ecc: 0x24a60020  addiu       $a2, $a1, 0x20
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x172ed0: 0x10c30007  beq         $a2, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x172ED0u;
    {
        const bool branch_taken_0x172ed0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x172ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172ED0u;
        // 0x172ed4: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), bits, 0x172ed4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x172ed0) {
            ctx->pc = 0x172EF0u;
            goto label_172ef0;
        }
    }
    // 0x172ed8: 0xc7a00010  lwc1        $f0, 0x10($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x172ed8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x172edc: 0xe4a00020  swc1        $f0, 0x20($a1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 5), 32), bits, 0x172edcu); }
    // 0x172ee0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x172ee0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172ee4: 0xe4c10004  swc1        $f1, 0x4($a2)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 6), 4), bits, 0x172ee4u); }
    // 0x172ee8: 0xc7a00018  lwc1        $f0, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x172ee8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x172eec: 0xe4c00008  swc1        $f0, 0x8($a2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 6), 8), bits, 0x172eecu); }
label_172ef0:
    // 0x172ef0: 0x442818  mult        $a1, $v0, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x172ef4: 0x27a20020  addiu       $v0, $sp, 0x20
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x172ef8: 0xb21821  addu        $v1, $a1, $s2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x172efc: 0x24630610  addiu       $v1, $v1, 0x610
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1552));
    // 0x172f00: 0x24640030  addiu       $a0, $v1, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x172f04: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x172F04u;
    {
        const bool branch_taken_0x172f04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x172F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172F04u;
        // 0x172f08: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x172f08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x172f04) {
            ctx->pc = 0x172F20u;
            goto label_172f20;
        }
    }
    // 0x172f0c: 0xe4600030  swc1        $f0, 0x30($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 48), bits, 0x172f0cu); }
    // 0x172f10: 0xc7a10024  lwc1        $f1, 0x24($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x172f10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172f14: 0xe4810004  swc1        $f1, 0x4($a0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), bits, 0x172f14u); }
    // 0x172f18: 0xc7a00028  lwc1        $f0, 0x28($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x172f18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x172f1c: 0xe4800008  swc1        $f0, 0x8($a0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 8), bits, 0x172f1cu); }
label_172f20:
    // 0x172f20: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x172f24: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x172f24u);
    // 0x172f28: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x172F28u;
    {
        const bool branch_taken_0x172f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172F28u;
        // 0x172f2c: 0xa24202f5  sb          $v0, 0x2F5($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x172f2cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x172f28) {
            ctx->pc = 0x17315Cu;
            goto label_17315c;
        }
    }
label_172f30:
    // 0x172f30: 0x96420d94  lhu         $v0, 0xD94($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 3476), 0x172f30u));
    // 0x172f34: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x172f34u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x172f38: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x172f3c: 0x1c600088  bgtz        $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x172F3Cu;
    {
        const bool branch_taken_0x172f3c = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x172F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172F3Cu;
        // 0x172f40: 0xa6420d94  sh          $v0, 0xD94($s2) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 18), 3476), (uint16_t)GPR_U32(ctx, 2), 0x172f40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x172f3c) {
            ctx->pc = 0x173160u;
            goto label_173160;
        }
    }
    // 0x172f44: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x172f48: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x172f48u);
    // 0x172f4c: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x172F4Cu;
    {
        const bool branch_taken_0x172f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172F4Cu;
        // 0x172f50: 0xa24202f5  sb          $v0, 0x2F5($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x172f50u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x172f4c) {
            ctx->pc = 0x17315Cu;
            goto label_17315c;
        }
    }
label_172f54:
    // 0x172f54: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f58: 0x26550d90  addiu       $s5, $s2, 0xD90
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 3472));
    // 0x172f5c: 0x3c1e0042  lui         $fp, 0x42
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)66 << 16));
    // 0x172f60: 0x3c118000  lui         $s1, 0x8000
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32768 << 16));
    // 0x172f64: 0x101142  srl         $v0, $s0, 5
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 5));
label_172f68:
    // 0x172f68: 0x3204001f  andi        $a0, $s0, 0x1F
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)31);
    // 0x172f6c: 0x21080  sll         $v0, $v0, 2
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x172f70: 0x912006  srlv        $a0, $s1, $a0
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), GPR_U32(ctx, 4) & 0x1F));
    // 0x172f74: 0x551021  addu        $v0, $v0, $s5
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x172f78: 0x8c430000  lw          $v1, 0x0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x172f78u));
    // 0x172f7c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x172f7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x172f80: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x172f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x172f80) {
            // 0x172f84: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->pc = 0x172FA4u;
            goto label_172fa4;
        }
    }
    ctx->pc = 0x172F88u;
    // 0x172f88: 0x56000006  bnel        $s0, $zero, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x172f88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x172f88) {
            // 0x172f8c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->pc = 0x172FA4u;
            goto label_172fa4;
        }
    }
    // 0x172f90: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f94: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f98: 0xc05cdaa  jal         func_1736A8
    SET_GPR_U32(ctx, 31, 0x172FA0u);
    // 0x172f9c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001736A8_0x1736a8, 0x1736a8u, 0x172fa0u)) {
        return;
    }
label_172fa0:
    // 0x172fa0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x172fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_172fa4:
    // 0x172fa4: 0x1200fff0  beqz        $s0, . + 4 + (-0x10 << 2)
    {
        const bool branch_taken_0x172fa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x172fa8: 0x101142  srl         $v0, $s0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 5));
        if (branch_taken_0x172fa4) {
            ctx->pc = 0x172F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_172f68;
        }
    }
    // 0x172fac: 0x27c20fa8  addiu       $v0, $fp, 0xFA8
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4008));
    // 0x172fb0: 0x924302b4  lbu         $v1, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x172fb0u));
    // 0x172fb4: 0x90440002  lbu         $a0, 0x2($v0)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 2), 0x172fb4u));
    // 0x172fb8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172fbc: 0x28820000  slti        $v0, $a0, 0x0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x172fc0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x172FC0u;
    {
        const bool branch_taken_0x172fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x172FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172FC0u;
        // 0x172fc4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x172fc4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x172fc0) {
            ctx->pc = 0x172FD0u;
            goto label_172fd0;
        }
    }
    // 0x172fc8: 0x83102a  slt         $v0, $a0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x172fcc: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_172fd0:
    // 0x172fd0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x172fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x172fd4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x172fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x172fd8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x172fd4) {
            ctx->pc = 0x172FECu;
            goto label_172fec;
        }
    }
    // 0x172fdc: 0x8e430278  lw          $v1, 0x278($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x172fdcu));
    // 0x172fe0: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x172fe4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x172FE4u;
    {
        const bool branch_taken_0x172fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172FE4u;
        // 0x172fe8: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x172fe8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172fe4) {
            ctx->pc = 0x172FF0u;
            goto label_172ff0;
        }
    }
label_172fec:
    // 0x172fec: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_172ff0:
    // 0x172ff0: 0x27c20fa8  addiu       $v0, $fp, 0xFA8
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4008));
    // 0x172ff4: 0x90430007  lbu         $v1, 0x7($v0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 7), 0x172ff4u));
    // 0x172ff8: 0x90500006  lbu         $s0, 0x6($v0)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 6), 0x172ff8u));
    // 0x172ffc: 0x2031821  addu        $v1, $s0, $v1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x173000: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x173000u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x173004: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x173004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x173008: 0x24b40080  addiu       $s4, $a1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
        if (branch_taken_0x173004) {
            ctx->pc = 0x17309Cu;
            goto label_17309c;
        }
    }
    // 0x17300c: 0x60982d  daddu       $s3, $v1, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173010: 0x200882d  daddu       $s1, $s0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173014: 0x0  nop
    // NOP
label_173018:
    // 0x173018: 0x924302b4  lbu         $v1, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x173018u));
    // 0x17301c: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173020: 0x6200002  bltz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x173020u;
    {
        const bool branch_taken_0x173020 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x173024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173020u;
        // 0x173024: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x173024u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x173020) {
            ctx->pc = 0x17302Cu;
            goto label_17302c;
        }
    }
    // 0x173028: 0x203102a  slt         $v0, $s0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_17302c:
    // 0x17302c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17302cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x173030: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x173030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x173034: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        if (branch_taken_0x173030) {
            ctx->pc = 0x173048u;
            goto label_173048;
        }
    }
    // 0x173038: 0x8e430278  lw          $v1, 0x278($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x173038u));
    // 0x17303c: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x173040: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x173040u;
    {
        const bool branch_taken_0x173040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173040u;
        // 0x173044: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x173044u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173040) {
            ctx->pc = 0x17304Cu;
            goto label_17304c;
        }
    }
label_173048:
    // 0x173048: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17304c:
    // 0x17304c: 0x924302b4  lbu         $v1, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x17304cu));
    // 0x173050: 0x24440080  addiu       $a0, $v0, 0x80
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x173054: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173058: 0x6200002  bltz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x173058u;
    {
        const bool branch_taken_0x173058 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x17305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173058u;
        // 0x17305c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x17305cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x173058) {
            ctx->pc = 0x173064u;
            goto label_173064;
        }
    }
    // 0x173060: 0x203102a  slt         $v0, $s0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_173064:
    // 0x173064: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x173064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x173068: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x173068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x17306c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        if (branch_taken_0x173068) {
            ctx->pc = 0x173080u;
            goto label_173080;
        }
    }
    // 0x173070: 0x8e430278  lw          $v1, 0x278($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x173070u));
    // 0x173074: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x173078: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x173078u;
    {
        const bool branch_taken_0x173078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173078u;
        // 0x17307c: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x17307cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173078) {
            ctx->pc = 0x173084u;
            goto label_173084;
        }
    }
label_173080:
    // 0x173080: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_173084:
    // 0x173084: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173088: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x173090u);
    // 0x17308c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x173090u)) {
        return;
    }
label_173090:
    // 0x173090: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x173090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x173094: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    {
        const bool branch_taken_0x173094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x173098: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x173094) {
            ctx->pc = 0x173018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173018;
        }
    }
label_17309c:
    // 0x17309c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1730a0: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1730a4: 0xc05cdaa  jal         func_1736A8
    SET_GPR_U32(ctx, 31, 0x1730ACu);
    // 0x1730a8: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001736A8_0x1736a8, 0x1736a8u, 0x1730acu)) {
        return;
    }
label_1730ac:
    // 0x1730ac: 0x24020019  addiu       $v0, $zero, 0x19
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1730b0: 0x24030004  addiu       $v1, $zero, 0x4
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1730b4: 0xa6420d94  sh          $v0, 0xD94($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 3476), (uint16_t)GPR_U32(ctx, 2), 0x1730b4u);
    // 0x1730b8: 0xa24302f5  sb          $v1, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 3), 0x1730b8u);
    // 0x1730bc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1730BCu;
    {
        const bool branch_taken_0x1730bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1730C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1730BCu;
        // 0x1730c0: 0xa24002f7  sb          $zero, 0x2F7($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x1730c0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1730bc) {
            ctx->pc = 0x17315Cu;
            goto label_17315c;
        }
    }
label_1730c4:
    // 0x1730c4: 0x96420d94  lhu         $v0, 0xD94($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 3476), 0x1730c4u));
    // 0x1730c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1730c8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x1730cc: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1730d0: 0x1c600023  bgtz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1730D0u;
    {
        const bool branch_taken_0x1730d0 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1730D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1730D0u;
        // 0x1730d4: 0xa6420d94  sh          $v0, 0xD94($s2) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 18), 3476), (uint16_t)GPR_U32(ctx, 2), 0x1730d4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1730d0) {
            ctx->pc = 0x173160u;
            goto label_173160;
        }
    }
    // 0x1730d8: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1730dc: 0x24030005  addiu       $v1, $zero, 0x5
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1730e0: 0x8e440604  lw          $a0, 0x604($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1540), 0x1730e0u));
    // 0x1730e4: 0xa6420d94  sh          $v0, 0xD94($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 3476), (uint16_t)GPR_U32(ctx, 2), 0x1730e4u);
    // 0x1730e8: 0xa24302f5  sb          $v1, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 3), 0x1730e8u);
    // 0x1730ec: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x1730ecu);
    // 0x1730f0: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1730F0u;
    {
        const bool branch_taken_0x1730f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1730F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1730F0u;
        // 0x1730f4: 0xa24002f7  sb          $zero, 0x2F7($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x1730f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1730f0) {
            ctx->pc = 0x173160u;
            goto label_173160;
        }
    }
    // 0x1730f8: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x173100u);
    // 0x1730fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x173100u)) {
        return;
    }
label_173100:
    // 0x173100: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x173100u;
    {
        const bool branch_taken_0x173100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173100u;
        // 0x173104: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x173104u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173100) {
            ctx->pc = 0x173164u;
            goto label_173164;
        }
    }
label_173108:
    // 0x173108: 0x96420d94  lhu         $v0, 0xD94($s2)
    ctx->pc = 0x173108u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s2_d94_2");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 3476)));
    }
    // 0x17310c: 0x3c014170  lui         $at, 0x4170
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x173110: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x173114: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x173118: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x17311c: 0xa6420d94  sh          $v0, 0xD94($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 3476), (uint16_t)GPR_U32(ctx, 2), 0x17311cu);
    // 0x173120: 0x31c03  sra         $v1, $v1, 16
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x173124: 0x44830000  mtc1        $v1, $f0
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x173128: 0x0  nop
    // NOP
    // 0x17312c: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x173130: 0x46010003  div.s       $f0, $f0, $f1
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x173134: 0x1c60000a  bgtz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x173134u;
    {
        const bool branch_taken_0x173134 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x173138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173134u;
        // 0x173138: 0xe640024c  swc1        $f0, 0x24C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), bits, 0x173138u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x173134) {
            ctx->pc = 0x173160u;
            goto label_173160;
        }
    }
    // 0x17313c: 0x24020006  addiu       $v0, $zero, 0x6
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x173140: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x173140u);
    // 0x173144: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x173144u;
    {
        const bool branch_taken_0x173144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173144u;
        // 0x173148: 0xa24202f5  sb          $v0, 0x2F5($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x173148u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x173144) {
            ctx->pc = 0x17315Cu;
            goto label_17315c;
        }
    }
label_17314c:
    // 0x17314c: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x173150: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x173150u);
    // 0x173154: 0xa24202f4  sb          $v0, 0x2F4($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 756), (uint8_t)GPR_U32(ctx, 2), 0x173154u);
label_173158:
    // 0x173158: 0xa24002f5  sb          $zero, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 0), 0x173158u);
label_17315c:
    // 0x17315c: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x17315cu);
label_173160:
    // 0x173160: 0x7bb000e0  lq          $s0, 0xE0($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x173160u));
label_173164:
    // 0x173164: 0x7bb100d0  lq          $s1, 0xD0($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x173164u));
    // 0x173168: 0x7bb200c0  lq          $s2, 0xC0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x173168u));
    // 0x17316c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x17316cu));
    // 0x173170: 0x7bb400a0  lq          $s4, 0xA0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x173170u));
    // 0x173174: 0x7bb50090  lq          $s5, 0x90($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x173174u));
    // 0x173178: 0x7bb60080  lq          $s6, 0x80($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x173178u));
    // 0x17317c: 0x7bb70070  lq          $s7, 0x70($sp)
    SET_GPR_VEC(ctx, 23, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x17317cu));
    // 0x173180: 0x7bbe0060  lq          $fp, 0x60($sp)
    SET_GPR_VEC(ctx, 30, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x173180u));
    // 0x173184: 0xdfbf0050  ld          $ra, 0x50($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 80), 0x173184u));
    // 0x173188: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 248), 0x173188u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x17318c: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x17318cu;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 240), 0x17318cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x173190: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x173194: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173198u;
}
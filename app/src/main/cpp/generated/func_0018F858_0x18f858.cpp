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

// Function: func_0018F858
// Address: 0x18f858 - 0x18fbf0
void func_0018F858_0x18f858(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018F858_0x18f858");
#endif

    if (__builtin_expect(ctx->pc != 0x18f858u, 0)) {
        switch (ctx->pc) {
            case 0x18f8d0u: goto label_18f8d0;
            case 0x18f910u: goto label_18f910;
            case 0x18f938u: goto label_18f938;
            case 0x18f940u: goto label_18f940;
            case 0x18f954u: goto label_18f954;
            case 0x18f95cu: goto label_18f95c;
            case 0x18fa90u: goto label_18fa90;
            case 0x18fa98u: goto label_18fa98;
            case 0x18fab0u: goto label_18fab0;
            case 0x18fb24u: goto label_18fb24;
            case 0x18fb34u: goto label_18fb34;
            case 0x18fb40u: goto label_18fb40;
            case 0x18fb50u: goto label_18fb50;
            case 0x18fb5cu: goto label_18fb5c;
            case 0x18fb88u: goto label_18fb88;
            default: break;
        }
    }


    // 0x18f858: 0x27bdfee0  addiu       $sp, $sp, -0x120
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x18f85c: 0x7fb100f0  sq          $s1, 0xF0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17), 0x18f85cu);
    // 0x18f860: 0x7fb00100  sq          $s0, 0x100($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16), 0x18f860u);
    // 0x18f864: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f868: 0x7fb200e0  sq          $s2, 0xE0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18), 0x18f868u);
    // 0x18f86c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19), 0x18f86cu);
    // 0x18f870: 0x7fb400c0  sq          $s4, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20), 0x18f870u);
    // 0x18f874: 0x7fb500b0  sq          $s5, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21), 0x18f874u);
    // 0x18f878: 0x7fb600a0  sq          $s6, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22), 0x18f878u);
    // 0x18f87c: 0x7fb70090  sq          $s7, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23), 0x18f87cu);
    // 0x18f880: 0x7fbe0080  sq          $fp, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30), 0x18f880u);
    // 0x18f884: 0xffbf0070  sd          $ra, 0x70($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31), 0x18f884u);
    // 0x18f888: 0xe7b50118  swc1        $f21, 0x118($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 280), bits, 0x18f888u); }
    // 0x18f88c: 0xe7b40110  swc1        $f20, 0x110($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 272), bits, 0x18f88cu); }
    // 0x18f890: 0x922302f5  lbu         $v1, 0x2F5($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x18f890u));
    // 0x18f894: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x18f894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x18f898: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    {
        const bool branch_taken_0x18f898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x18f89c: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x18f898) {
            ctx->pc = 0x18FA60u;
            goto label_18fa60;
        }
    }
    // 0x18f8a0: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18f8a4: 0x24423e30  addiu       $v0, $v0, 0x3E30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15920));
    // 0x18f8a8: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18f8ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x18f8acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x18f8acu));
    // 0x18f8b0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x18F8B8u: goto label_18f8b8;
            case 0x18F970u: goto label_18f970;
            case 0x18F980u: goto label_18f980;
            case 0x18F9A8u: goto label_18f9a8;
            case 0x18F9ECu: goto label_18f9ec;
            case 0x18F9FCu: goto label_18f9fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F8B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_18f8b8:
    // 0x18f8b8: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x18f8b8u);
    // 0x18f8bc: 0x8e230214  lw          $v1, 0x214($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x18f8bcu));
    // 0x18f8c0: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x18f8c0u));
    // 0x18f8c4: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x18f8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x18f8c4u));
    // 0x18f8c8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18F8D0u);
        // 0x18f8cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x18F8C8u, 0x18F8D0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18F8D0u;
label_18f8d0:
    // 0x18f8d0: 0x13a20007  beq         $sp, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x18f8d0 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x18f8d0) {
            ctx->pc = 0x18F8F0u;
            goto label_18f8f0;
        }
    }
    // 0x18f8d8: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x18f8d8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f8dc: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x18f8dcu); }
    // 0x18f8e0: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x18f8e0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18f8e4: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x18f8e4u); }
    // 0x18f8e8: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x18f8e8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f8ec: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x18f8ecu); }
label_18f8f0:
    // 0x18f8f0: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x18f8f4: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18f8f8: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f8fc: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f900: 0x24050012  addiu       $a1, $zero, 0x12
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18f904: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f908: 0xc0c1a0e  jal         func_306838
    SET_GPR_U32(ctx, 31, 0x18F910u);
    // 0x18f90c: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x18f910u)) {
        return;
    }
label_18f910:
    // 0x18f910: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x18f914: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f918: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f91c: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f920: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x18f924: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f928: 0x24060002  addiu       $a2, $zero, 0x2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18f92c: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f930: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x18F938u);
    // 0x18f934: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x18f938u)) {
        return;
    }
label_18f938:
    // 0x18f938: 0xc063f98  jal         func_18FE60
    SET_GPR_U32(ctx, 31, 0x18F940u);
    // 0x18f93c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0018FE60_0x18fe60, 0x18fe60u, 0x18f940u)) {
        return;
    }
label_18f940:
    // 0x18f940: 0x8e240658  lw          $a0, 0x658($s1)
    ctx->pc = 0x18f940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1624), 0x18f940u));
    // 0x18f944: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x18f944 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x18f948: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x18f944) {
            ctx->pc = 0x18F954u;
            goto label_18f954;
        }
    }
    // 0x18f94c: 0xc07f5c6  jal         func_1FD718
    SET_GPR_U32(ctx, 31, 0x18F954u);
    // 0x18f950: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollFlashActive_0x1fd718, 0x1fd718u, 0x18f954u)) {
        return;
    }
label_18f954:
    // 0x18f954: 0xc06de42  jal         func_1B7908
    SET_GPR_U32(ctx, 31, 0x18F95Cu);
    // 0x18f958: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField5B0Bit2ClearBit8_1B7908_0x1b7908, 0x1b7908u, 0x18f95cu)) {
        return;
    }
label_18f95c:
    // 0x18f95c: 0x2402002d  addiu       $v0, $zero, 0x2D
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x18f960: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f964: 0xa6220650  sh          $v0, 0x650($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1616), (uint16_t)GPR_U32(ctx, 2), 0x18f964u);
    // 0x18f968: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x18F968u;
    {
        const bool branch_taken_0x18f968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F968u;
        // 0x18f96c: 0xa22302f5  sb          $v1, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x18f96cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f968) {
            ctx->pc = 0x18FA58u;
            goto label_18fa58;
        }
    }
label_18f970:
    // 0x18f970: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18f974: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x18f974u);
    // 0x18f978: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x18F978u;
    {
        const bool branch_taken_0x18f978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F978u;
        // 0x18f97c: 0xa22202f5  sb          $v0, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x18f97cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f978) {
            ctx->pc = 0x18FA5Cu;
            goto label_18fa5c;
        }
    }
label_18f980:
    // 0x18f980: 0x96220650  lhu         $v0, 0x650($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1616), 0x18f980u));
    // 0x18f984: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x18f984u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x18f988: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x18f98c: 0x1c600034  bgtz        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x18F98Cu;
    {
        const bool branch_taken_0x18f98c = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x18F990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F98Cu;
        // 0x18f990: 0xa6220650  sh          $v0, 0x650($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1616), (uint16_t)GPR_U32(ctx, 2), 0x18f990u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f98c) {
            ctx->pc = 0x18FA60u;
            goto label_18fa60;
        }
    }
    // 0x18f994: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x18f998: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18f99c: 0xa6220650  sh          $v0, 0x650($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1616), (uint16_t)GPR_U32(ctx, 2), 0x18f99cu);
    // 0x18f9a0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x18F9A0u;
    {
        const bool branch_taken_0x18f9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9A0u;
        // 0x18f9a4: 0xa22302f5  sb          $v1, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x18f9a4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f9a0) {
            ctx->pc = 0x18FA58u;
            goto label_18fa58;
        }
    }
label_18f9a8:
    // 0x18f9a8: 0x96220650  lhu         $v0, 0x650($s1)
    ctx->pc = 0x18f9a8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s1_650_2");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1616)));
    }
    // 0x18f9ac: 0x3c014170  lui         $at, 0x4170
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x18f9b0: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18f9b4: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x18f9b8: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x18f9bc: 0xa6220650  sh          $v0, 0x650($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1616), (uint16_t)GPR_U32(ctx, 2), 0x18f9bcu);
    // 0x18f9c0: 0x31c03  sra         $v1, $v1, 16
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x18f9c4: 0x44830000  mtc1        $v1, $f0
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f9c8: 0x0  nop
    // NOP
    // 0x18f9cc: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18f9d0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x18f9d4: 0x1c600022  bgtz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x18F9D4u;
    {
        const bool branch_taken_0x18f9d4 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x18F9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9D4u;
        // 0x18f9d8: 0xe620024c  swc1        $f0, 0x24C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x18f9d8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f9d4) {
            ctx->pc = 0x18FA60u;
            goto label_18fa60;
        }
    }
    // 0x18f9dc: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18f9e0: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x18f9e0u);
    // 0x18f9e4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x18F9E4u;
    {
        const bool branch_taken_0x18f9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9E4u;
        // 0x18f9e8: 0xa22202f5  sb          $v0, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x18f9e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f9e4) {
            ctx->pc = 0x18FA5Cu;
            goto label_18fa5c;
        }
    }
label_18f9ec:
    // 0x18f9ec: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18f9f0: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x18f9f0u);
    // 0x18f9f4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x18F9F4u;
    {
        const bool branch_taken_0x18f9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9F4u;
        // 0x18f9f8: 0xa22202f4  sb          $v0, 0x2F4($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 2), 0x18f9f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f9f4) {
            ctx->pc = 0x18FA58u;
            goto label_18fa58;
        }
    }
label_18f9fc:
    // 0x18f9fc: 0x8e2300f0  lw          $v1, 0xF0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x18f9fcu));
    // 0x18fa00: 0x26220660  addiu       $v0, $s1, 0x660
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1632));
    // 0x18fa04: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x18fa04u));
    // 0x18fa08: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x18fa08u));
    // 0x18fa0c: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x18fa10: 0xf8640000  sqc2        $vf4, 0x0($v1)
    WRITE128_PC(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x18fa10u);
    // 0x18fa14: 0x3c013f66  lui         $at, 0x3F66
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x18fa18: 0x34216666  ori         $at, $at, 0x6666
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x18fa1c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18fa20: 0xda240660  lqc2        $vf4, 0x660($s1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 17), 1632), 0x18fa20u));
    // 0x18fa24: 0x44080000  mfc1        $t0, $f0
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18fa28: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x18fa2c: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x18fa30: 0xfa240660  sqc2        $vf4, 0x660($s1)
    WRITE128_PC(ADD32(GPR_U32(ctx, 17), 1632), _mm_castps_si128(ctx->vu0_vf[4]), 0x18fa30u);
    // 0x18fa34: 0x96220650  lhu         $v0, 0x650($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1616), 0x18fa34u));
    // 0x18fa38: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x18fa38u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x18fa3c: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x18fa40: 0x1c600007  bgtz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x18FA40u;
    {
        const bool branch_taken_0x18fa40 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x18FA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA40u;
        // 0x18fa44: 0xa6220650  sh          $v0, 0x650($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1616), (uint16_t)GPR_U32(ctx, 2), 0x18fa44u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa40) {
            ctx->pc = 0x18FA60u;
            goto label_18fa60;
        }
    }
    // 0x18fa48: 0x96220548  lhu         $v0, 0x548($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1352), 0x18fa48u));
    // 0x18fa4c: 0xa22002f4  sb          $zero, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x18fa4cu);
    // 0x18fa50: 0xa622054a  sh          $v0, 0x54A($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)GPR_U32(ctx, 2), 0x18fa50u);
    // 0x18fa54: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x18fa54u);
label_18fa58:
    // 0x18fa58: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x18fa58u);
label_18fa5c:
    // 0x18fa5c: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x18fa5cu);
label_18fa60:
    // 0x18fa60: 0x922202b4  lbu         $v0, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x18fa60u));
    // 0x18fa64: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x18fa64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18fa68: 0x10560052  beq         $v0, $s6, . + 4 + (0x52 << 2)
    {
        const bool branch_taken_0x18fa68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        // 0x18fa6c: 0x27be0020  addiu       $fp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        if (branch_taken_0x18fa68) {
            ctx->pc = 0x18FBB4u;
            goto label_18fbb4;
        }
    }
    // 0x18fa70: 0x3c01c47a  lui         $at, 0xC47A
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50298 << 16));
    // 0x18fa74: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x18fa78: 0x27b70010  addiu       $s7, $sp, 0x10
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18fa7c: 0x26350720  addiu       $s5, $s1, 0x720
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1824));
    // 0x18fa80: 0x263006f0  addiu       $s0, $s1, 0x6F0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1776));
    // 0x18fa84: 0x26340710  addiu       $s4, $s1, 0x710
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1808));
    // 0x18fa88: 0x26330700  addiu       $s3, $s1, 0x700
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1792));
    // 0x18fa8c: 0x263206e0  addiu       $s2, $s1, 0x6E0
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1760));
label_18fa90:
    // 0x18fa90: 0xc05ce40  jal         func_173900
    SET_GPR_U32(ctx, 31, 0x18FA98u);
    // 0x18fa94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_54_173900_0x173900, 0x173900u, 0x18fa98u)) {
        return;
    }
label_18fa98:
    // 0x18fa98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18fa98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18fa9c: 0x5443003b  bnel        $v0, $v1, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x18fa9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x18fa9c) {
            // 0x18faa0: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x18FB8Cu;
            goto label_18fb8c;
        }
    }
    // 0x18faa4: 0x3c020058  lui         $v0, 0x58
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x18faa8: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x18FAB0u);
    // 0x18faac: 0x244464f0  addiu       $a0, $v0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_GetSpeedRate_0x292f50, 0x292f50u, 0x18fab0u)) {
        return;
    }
label_18fab0:
    // 0x18fab0: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x18fab4: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 19), 0), 0x18fab4u));
    // 0x18fab8: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x18fab8u);
    // 0x18fabc: 0xdba40020  lqc2        $vf4, 0x20($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x18fabcu));
    // 0x18fac0: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18fac4: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x18fac8: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x18facc: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x18faccu);
    // 0x18fad0: 0xdbc40000  lqc2        $vf4, 0x0($fp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 30), 0), 0x18fad0u));
    // 0x18fad4: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x18fad4u);
    // 0x18fad8: 0xda04fff0  lqc2        $vf4, -0x10($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 4294967280), 0x18fad8u));
    // 0x18fadc: 0xdae50000  lqc2        $vf5, 0x0($s7)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 23), 0), 0x18fadcu));
    // 0x18fae0: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x18fae4: 0xfa04fff0  sqc2        $vf4, -0x10($s0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 16), 4294967280), _mm_castps_si128(ctx->vu0_vf[4]), 0x18fae4u);
    // 0x18fae8: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 20), 0), 0x18fae8u));
    // 0x18faec: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x18faecu);
    // 0x18faf0: 0xdba40020  lqc2        $vf4, 0x20($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x18faf0u));
    // 0x18faf4: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x18faf8: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x18fafc: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x18fb00: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x18fb00u);
    // 0x18fb04: 0xdbc40000  lqc2        $vf4, 0x0($fp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 30), 0), 0x18fb04u));
    // 0x18fb08: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x18fb08u);
    // 0x18fb0c: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 0), 0x18fb0cu));
    // 0x18fb10: 0xdae50000  lqc2        $vf5, 0x0($s7)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 23), 0), 0x18fb10u));
    // 0x18fb14: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x18fb18: 0xfa040000  sqc2        $vf4, 0x0($s0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x18fb18u);
    // 0x18fb1c: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x18FB24u);
    // 0x18fb20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x18fb24u)) {
        return;
    }
label_18fb24:
    // 0x18fb24: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18fb28: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fb2c: 0xc051dca  jal         func_147728
    SET_GPR_U32(ctx, 31, 0x18FB34u);
    // 0x18fb30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotVec_0x147728, 0x147728u, 0x18fb34u)) {
        return;
    }
label_18fb34:
    // 0x18fb34: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18fb38: 0xc051f10  jal         func_147C40
    SET_GPR_U32(ctx, 31, 0x18FB40u);
    // 0x18fb3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_147C40_0x147c40, 0x147c40u, 0x18fb40u)) {
        return;
    }
label_18fb40:
    // 0x18fb40: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18fb44: 0x2a0302d  daddu       $a2, $s5, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fb48: 0xc051efe  jal         func_147BF8
    SET_GPR_U32(ctx, 31, 0x18FB50u);
    // 0x18fb4c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMulScaleVec_0x147bf8, 0x147bf8u, 0x18fb50u)) {
        return;
    }
label_18fb50:
    // 0x18fb50: 0x8e040040  lw          $a0, 0x40($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 64), 0x18fb50u));
    // 0x18fb54: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x18FB5Cu);
    // 0x18fb58: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x18fb5cu)) {
        return;
    }
label_18fb5c:
    // 0x18fb5c: 0xc6000048  lwc1        $f0, 0x48($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x18fb5cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18fb60: 0xc6010014  lwc1        $f1, 0x14($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x18fb60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18fb64: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x18fb68: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18fb6c: 0x46150834  c.lt.s      $f1, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18fb70: 0x0  nop
    // NOP
    // 0x18fb74: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x18FB74u;
    {
        const bool branch_taken_0x18fb74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18FB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FB74u;
        // 0x18fb78: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), bits, 0x18fb78u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fb74) {
            ctx->pc = 0x18FB88u;
            goto label_18fb88;
        }
    }
    // 0x18fb7c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fb80: 0xc05bd90  jal         func_16F640
    SET_GPR_U32(ctx, 31, 0x18FB88u);
    // 0x18fb84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x18fb88u)) {
        return;
    }
label_18fb88:
    // 0x18fb88: 0x26d60001  addiu       $s6, $s6, 0x1
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_18fb8c:
    // 0x18fb8c: 0x26b50060  addiu       $s5, $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 96));
    // 0x18fb90: 0x26100060  addiu       $s0, $s0, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x18fb94: 0x26940060  addiu       $s4, $s4, 0x60
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    // 0x18fb98: 0x26730060  addiu       $s3, $s3, 0x60
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x18fb9c: 0x2ac20007  slti        $v0, $s6, 0x7
    ctx->pc = 0x18fb9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x18fba0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x18fba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x18fba4: 0x26520060  addiu       $s2, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        if (branch_taken_0x18fba0) {
            ctx->pc = 0x18FBB4u;
            goto label_18fbb4;
        }
    }
    // 0x18fba8: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x18fba8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x18fba8u));
    // 0x18fbac: 0x1456ffb8  bne         $v0, $s6, . + 4 + (-0x48 << 2)
    {
        const bool branch_taken_0x18fbac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x18fbac) {
            ctx->pc = 0x18FA90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18fa90;
        }
    }
label_18fbb4:
    // 0x18fbb4: 0x7bb00100  lq          $s0, 0x100($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 256), 0x18fbb4u));
    // 0x18fbb8: 0x7bb100f0  lq          $s1, 0xF0($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x18fbb8u));
    // 0x18fbbc: 0x7bb200e0  lq          $s2, 0xE0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x18fbbcu));
    // 0x18fbc0: 0x7bb300d0  lq          $s3, 0xD0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x18fbc0u));
    // 0x18fbc4: 0x7bb400c0  lq          $s4, 0xC0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x18fbc4u));
    // 0x18fbc8: 0x7bb500b0  lq          $s5, 0xB0($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x18fbc8u));
    // 0x18fbcc: 0x7bb600a0  lq          $s6, 0xA0($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x18fbccu));
    // 0x18fbd0: 0x7bb70090  lq          $s7, 0x90($sp)
    SET_GPR_VEC(ctx, 23, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x18fbd0u));
    // 0x18fbd4: 0x7bbe0080  lq          $fp, 0x80($sp)
    SET_GPR_VEC(ctx, 30, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x18fbd4u));
    // 0x18fbd8: 0xdfbf0070  ld          $ra, 0x70($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 112), 0x18fbd8u));
    // 0x18fbdc: 0xc7b50118  lwc1        $f21, 0x118($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 280), 0x18fbdcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18fbe0: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x18fbe0u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 272), 0x18fbe0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18fbe4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x18fbe8: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x18fbec: 0x0  nop
    // NOP
    ctx->pc = 0x18fbf0u;
}
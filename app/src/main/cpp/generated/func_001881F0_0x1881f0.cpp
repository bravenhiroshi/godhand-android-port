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

// Function: func_001881F0
// Address: 0x1881f0 - 0x188528
void func_001881F0_0x1881f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001881F0_0x1881f0");
#endif

    if (__builtin_expect(ctx->pc != 0x1881f0u, 0)) {
        switch (ctx->pc) {
            case 0x188280u: goto label_188280;
            case 0x1882c0u: goto label_1882c0;
            case 0x1882e8u: goto label_1882e8;
            case 0x1882f0u: goto label_1882f0;
            case 0x1882f8u: goto label_1882f8;
            case 0x18830cu: goto label_18830c;
            case 0x1883c8u: goto label_1883c8;
            case 0x1883d0u: goto label_1883d0;
            case 0x1883e8u: goto label_1883e8;
            case 0x18845cu: goto label_18845c;
            case 0x18846cu: goto label_18846c;
            case 0x188478u: goto label_188478;
            case 0x188488u: goto label_188488;
            case 0x188494u: goto label_188494;
            case 0x1884c0u: goto label_1884c0;
            default: break;
        }
    }


    // 0x1881f0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1881f4: 0x7fb00100  sq          $s0, 0x100($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16), 0x1881f4u);
    // 0x1881f8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17), 0x1881f8u);
    // 0x1881fc: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188200: 0x7fb200e0  sq          $s2, 0xE0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18), 0x188200u);
    // 0x188204: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188208: 0x7fb300d0  sq          $s3, 0xD0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19), 0x188208u);
    // 0x18820c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20), 0x18820cu);
    // 0x188210: 0x7fb500b0  sq          $s5, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21), 0x188210u);
    // 0x188214: 0x7fb600a0  sq          $s6, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22), 0x188214u);
    // 0x188218: 0x7fb70090  sq          $s7, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23), 0x188218u);
    // 0x18821c: 0x7fbe0080  sq          $fp, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30), 0x18821cu);
    // 0x188220: 0xffbf0070  sd          $ra, 0x70($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31), 0x188220u);
    // 0x188224: 0xe7b50118  swc1        $f21, 0x118($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 280), bits, 0x188224u); }
    // 0x188228: 0xe7b40110  swc1        $f20, 0x110($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 272), bits, 0x188228u); }
    // 0x18822c: 0x922302f5  lbu         $v1, 0x2F5($s1)
    ctx->pc = 0x18822cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x18822cu));
    // 0x188230: 0x1070003b  beq         $v1, $s0, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x188230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        // 0x188234: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x188230) {
            ctx->pc = 0x188320u;
            goto label_188320;
        }
    }
    ctx->pc = 0x188238u;
    // 0x188238: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x188238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x18823c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x188238) {
            ctx->pc = 0x188250u;
            goto label_188250;
        }
    }
    ctx->pc = 0x188240u;
    // 0x188240: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x188240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x188240) {
            ctx->pc = 0x188268u;
            goto label_188268;
        }
    }
    // 0x188248: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x188248u;
    {
        const bool branch_taken_0x188248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188248u;
        // 0x18824c: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x18824cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188248) {
            ctx->pc = 0x18839Cu;
            goto label_18839c;
        }
    }
    ctx->pc = 0x188250u;
label_188250:
    // 0x188250: 0x1062003d  beq         $v1, $v0, . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x188250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x188254: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x188250) {
            ctx->pc = 0x188348u;
            goto label_188348;
        }
    }
    // 0x188258: 0x5062004c  beql        $v1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x188258u;
    {
        const bool branch_taken_0x188258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x188258) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x188258u;
            // 0x18825c: 0xa22302f4  sb          $v1, 0x2F4($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 3), 0x18825cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18838Cu;
            goto label_18838c;
        }
    }
    // 0x188260: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x188260u;
    {
        const bool branch_taken_0x188260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188260u;
        // 0x188264: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x188264u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188260) {
            ctx->pc = 0x18839Cu;
            goto label_18839c;
        }
    }
label_188268:
    // 0x188268: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x188268u);
    // 0x18826c: 0x8e230214  lw          $v1, 0x214($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x18826cu));
    // 0x188270: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x188270u));
    // 0x188274: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x188274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x188274u));
    // 0x188278: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x188280u);
        // 0x18827c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x188278u, 0x188280u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x188280u;
label_188280:
    // 0x188280: 0x13a20007  beq         $sp, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x188280 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x188280) {
            ctx->pc = 0x1882A0u;
            goto label_1882a0;
        }
    }
    // 0x188288: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x188288u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18828c: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x18828cu); }
    // 0x188290: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x188290u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188294: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x188294u); }
    // 0x188298: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x188298u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18829c: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x18829cu); }
label_1882a0:
    // 0x1882a0: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1882a4: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1882a8: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882ac: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882b0: 0x24050007  addiu       $a1, $zero, 0x7
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1882b4: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882b8: 0xc0c1a0e  jal         func_306838
    SET_GPR_U32(ctx, 31, 0x1882C0u);
    // 0x1882bc: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x1882c0u)) {
        return;
    }
label_1882c0:
    // 0x1882c0: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1882c4: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882c8: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882cc: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882d0: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1882d4: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882d8: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882dc: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882e0: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1882E8u);
    // 0x1882e4: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1882e8u)) {
        return;
    }
label_1882e8:
    // 0x1882e8: 0xc0621e6  jal         func_188798
    SET_GPR_U32(ctx, 31, 0x1882F0u);
    // 0x1882ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00188798_0x188798, 0x188798u, 0x1882f0u)) {
        return;
    }
label_1882f0:
    // 0x1882f0: 0xc06de42  jal         func_1B7908
    SET_GPR_U32(ctx, 31, 0x1882F8u);
    // 0x1882f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField5B0Bit2ClearBit8_1B7908_0x1b7908, 0x1b7908u, 0x1882f8u)) {
        return;
    }
label_1882f8:
    // 0x1882f8: 0x8e240608  lw          $a0, 0x608($s1)
    ctx->pc = 0x1882f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1544), 0x1882f8u));
    // 0x1882fc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1882fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x188300: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1882fc) {
            ctx->pc = 0x18830Cu;
            goto label_18830c;
        }
    }
    // 0x188304: 0xc07f5c6  jal         func_1FD718
    SET_GPR_U32(ctx, 31, 0x18830Cu);
    // 0x188308: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollFlashActive_0x1fd718, 0x1fd718u, 0x18830cu)) {
        return;
    }
label_18830c:
    // 0x18830c: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x188310: 0xa23002f5  sb          $s0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 16), 0x188310u);
    // 0x188314: 0xa6220600  sh          $v0, 0x600($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1536), (uint16_t)GPR_U32(ctx, 2), 0x188314u);
    // 0x188318: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x188318u);
    // 0x18831c: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x18831cu);
label_188320:
    // 0x188320: 0x96220600  lhu         $v0, 0x600($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x188320u));
    // 0x188324: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x188324u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x188328: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x18832c: 0x1c60001a  bgtz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x18832Cu;
    {
        const bool branch_taken_0x18832c = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x188330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18832Cu;
        // 0x188330: 0xa6220600  sh          $v0, 0x600($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1536), (uint16_t)GPR_U32(ctx, 2), 0x188330u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18832c) {
            ctx->pc = 0x188398u;
            goto label_188398;
        }
    }
    // 0x188334: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x188338: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18833c: 0xa6220600  sh          $v0, 0x600($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1536), (uint16_t)GPR_U32(ctx, 2), 0x18833cu);
    // 0x188340: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x188340u;
    {
        const bool branch_taken_0x188340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188340u;
        // 0x188344: 0xa22302f5  sb          $v1, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x188344u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188340) {
            ctx->pc = 0x188390u;
            goto label_188390;
        }
    }
label_188348:
    // 0x188348: 0x96220600  lhu         $v0, 0x600($s1)
    ctx->pc = 0x188348u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s1_600_2");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1536)));
    }
    // 0x18834c: 0x3c014170  lui         $at, 0x4170
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x188350: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188354: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x188358: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x18835c: 0xa6220600  sh          $v0, 0x600($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1536), (uint16_t)GPR_U32(ctx, 2), 0x18835cu);
    // 0x188360: 0x31c03  sra         $v1, $v1, 16
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x188364: 0x44830000  mtc1        $v1, $f0
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188368: 0x0  nop
    // NOP
    // 0x18836c: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x188370: 0x46010003  div.s       $f0, $f0, $f1
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x188374: 0x1c600008  bgtz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x188374u;
    {
        const bool branch_taken_0x188374 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x188378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188374u;
        // 0x188378: 0xe620024c  swc1        $f0, 0x24C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x188378u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x188374) {
            ctx->pc = 0x188398u;
            goto label_188398;
        }
    }
    // 0x18837c: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x188380: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x188380u);
    // 0x188384: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x188384u;
    {
        const bool branch_taken_0x188384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188384u;
        // 0x188388: 0xa22202f5  sb          $v0, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x188388u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188384) {
            ctx->pc = 0x188394u;
            goto label_188394;
        }
    }
label_18838c:
    // 0x18838c: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x18838cu);
label_188390:
    // 0x188390: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x188390u);
label_188394:
    // 0x188394: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x188394u);
label_188398:
    // 0x188398: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x188398u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x188398u));
label_18839c:
    // 0x18839c: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    {
        const bool branch_taken_0x18839c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1883a0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x18839c) {
            ctx->pc = 0x1884ECu;
            goto label_1884ec;
        }
    }
    // 0x1883a4: 0x3c01c47a  lui         $at, 0xC47A
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50298 << 16));
    // 0x1883a8: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1883ac: 0x27be0020  addiu       $fp, $sp, 0x20
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1883b0: 0x27b70010  addiu       $s7, $sp, 0x10
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1883b4: 0x26350650  addiu       $s5, $s1, 0x650
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1616));
    // 0x1883b8: 0x26300620  addiu       $s0, $s1, 0x620
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1568));
    // 0x1883bc: 0x26340640  addiu       $s4, $s1, 0x640
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1600));
    // 0x1883c0: 0x26330630  addiu       $s3, $s1, 0x630
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1584));
    // 0x1883c4: 0x26320610  addiu       $s2, $s1, 0x610
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1552));
label_1883c8:
    // 0x1883c8: 0xc05ce40  jal         func_173900
    SET_GPR_U32(ctx, 31, 0x1883D0u);
    // 0x1883cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_54_173900_0x173900, 0x173900u, 0x1883d0u)) {
        return;
    }
label_1883d0:
    // 0x1883d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1883d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1883d4: 0x5443003b  bnel        $v0, $v1, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x1883d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1883d4) {
            // 0x1883d8: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x1884C4u;
            goto label_1884c4;
        }
    }
    // 0x1883dc: 0x3c020058  lui         $v0, 0x58
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x1883e0: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x1883E8u);
    // 0x1883e4: 0x244464f0  addiu       $a0, $v0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_GetSpeedRate_0x292f50, 0x292f50u, 0x1883e8u)) {
        return;
    }
label_1883e8:
    // 0x1883e8: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1883ec: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 19), 0), 0x1883ecu));
    // 0x1883f0: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x1883f0u);
    // 0x1883f4: 0xdba40020  lqc2        $vf4, 0x20($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1883f4u));
    // 0x1883f8: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1883fc: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x188400: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x188404: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x188404u);
    // 0x188408: 0xdbc40000  lqc2        $vf4, 0x0($fp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 30), 0), 0x188408u));
    // 0x18840c: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x18840cu);
    // 0x188410: 0xda04fff0  lqc2        $vf4, -0x10($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 4294967280), 0x188410u));
    // 0x188414: 0xdae50000  lqc2        $vf5, 0x0($s7)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 23), 0), 0x188414u));
    // 0x188418: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x18841c: 0xfa04fff0  sqc2        $vf4, -0x10($s0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 16), 4294967280), _mm_castps_si128(ctx->vu0_vf[4]), 0x18841cu);
    // 0x188420: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 20), 0), 0x188420u));
    // 0x188424: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x188424u);
    // 0x188428: 0xdba40020  lqc2        $vf4, 0x20($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x188428u));
    // 0x18842c: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x188430: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x188434: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x188438: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x188438u);
    // 0x18843c: 0xdbc40000  lqc2        $vf4, 0x0($fp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 30), 0), 0x18843cu));
    // 0x188440: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x188440u);
    // 0x188444: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 0), 0x188444u));
    // 0x188448: 0xdae50000  lqc2        $vf5, 0x0($s7)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 23), 0), 0x188448u));
    // 0x18844c: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x188450: 0xfa040000  sqc2        $vf4, 0x0($s0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x188450u);
    // 0x188454: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x18845Cu);
    // 0x188458: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x18845cu)) {
        return;
    }
label_18845c:
    // 0x18845c: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x188460: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188464: 0xc051dca  jal         func_147728
    SET_GPR_U32(ctx, 31, 0x18846Cu);
    // 0x188468: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotVec_0x147728, 0x147728u, 0x18846cu)) {
        return;
    }
label_18846c:
    // 0x18846c: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x188470: 0xc051f10  jal         func_147C40
    SET_GPR_U32(ctx, 31, 0x188478u);
    // 0x188474: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_147C40_0x147c40, 0x147c40u, 0x188478u)) {
        return;
    }
label_188478:
    // 0x188478: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18847c: 0x2a0302d  daddu       $a2, $s5, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188480: 0xc051efe  jal         func_147BF8
    SET_GPR_U32(ctx, 31, 0x188488u);
    // 0x188484: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMulScaleVec_0x147bf8, 0x147bf8u, 0x188488u)) {
        return;
    }
label_188488:
    // 0x188488: 0x8e040040  lw          $a0, 0x40($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 64), 0x188488u));
    // 0x18848c: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x188494u);
    // 0x188490: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x188494u)) {
        return;
    }
label_188494:
    // 0x188494: 0xc6000048  lwc1        $f0, 0x48($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x188494u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x188498: 0xc6010014  lwc1        $f1, 0x14($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x188498u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18849c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1884a0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1884a4: 0x46150834  c.lt.s      $f1, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1884a8: 0x0  nop
    // NOP
    // 0x1884ac: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1884ACu;
    {
        const bool branch_taken_0x1884ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1884B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1884ACu;
        // 0x1884b0: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), bits, 0x1884b0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1884ac) {
            ctx->pc = 0x1884C0u;
            goto label_1884c0;
        }
    }
    // 0x1884b4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1884b8: 0xc05bd90  jal         func_16F640
    SET_GPR_U32(ctx, 31, 0x1884C0u);
    // 0x1884bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x1884c0u)) {
        return;
    }
label_1884c0:
    // 0x1884c0: 0x26d60001  addiu       $s6, $s6, 0x1
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1884c4:
    // 0x1884c4: 0x26b50060  addiu       $s5, $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 96));
    // 0x1884c8: 0x26100060  addiu       $s0, $s0, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x1884cc: 0x26940060  addiu       $s4, $s4, 0x60
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    // 0x1884d0: 0x26730060  addiu       $s3, $s3, 0x60
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x1884d4: 0x2ac20006  slti        $v0, $s6, 0x6
    ctx->pc = 0x1884d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1884d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1884d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1884dc: 0x26520060  addiu       $s2, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        if (branch_taken_0x1884d8) {
            ctx->pc = 0x1884ECu;
            goto label_1884ec;
        }
    }
    // 0x1884e0: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x1884e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1884e0u));
    // 0x1884e4: 0x1456ffb8  bne         $v0, $s6, . + 4 + (-0x48 << 2)
    {
        const bool branch_taken_0x1884e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x1884e4) {
            ctx->pc = 0x1883C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1883c8;
        }
    }
label_1884ec:
    // 0x1884ec: 0x7bb00100  lq          $s0, 0x100($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 256), 0x1884ecu));
    // 0x1884f0: 0x7bb100f0  lq          $s1, 0xF0($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x1884f0u));
    // 0x1884f4: 0x7bb200e0  lq          $s2, 0xE0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x1884f4u));
    // 0x1884f8: 0x7bb300d0  lq          $s3, 0xD0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x1884f8u));
    // 0x1884fc: 0x7bb400c0  lq          $s4, 0xC0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x1884fcu));
    // 0x188500: 0x7bb500b0  lq          $s5, 0xB0($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x188500u));
    // 0x188504: 0x7bb600a0  lq          $s6, 0xA0($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x188504u));
    // 0x188508: 0x7bb70090  lq          $s7, 0x90($sp)
    SET_GPR_VEC(ctx, 23, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x188508u));
    // 0x18850c: 0x7bbe0080  lq          $fp, 0x80($sp)
    SET_GPR_VEC(ctx, 30, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x18850cu));
    // 0x188510: 0xdfbf0070  ld          $ra, 0x70($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 112), 0x188510u));
    // 0x188514: 0xc7b50118  lwc1        $f21, 0x118($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 280), 0x188514u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x188518: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x188518u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 272), 0x188518u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18851c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x188520: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18851Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x188524: 0x0  nop
    // NOP
    ctx->pc = 0x188528u;
}
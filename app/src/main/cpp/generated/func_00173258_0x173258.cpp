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

// Function: func_00173258
// Address: 0x173258 - 0x1733b0
void func_00173258_0x173258(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00173258_0x173258");
#endif

    if (__builtin_expect(ctx->pc != 0x173258u, 0)) {
        switch (ctx->pc) {
            case 0x1732b4u: goto label_1732b4;
            case 0x1732bcu: goto label_1732bc;
            case 0x1732e8u: goto label_1732e8;
            case 0x173318u: goto label_173318;
            case 0x173340u: goto label_173340;
            case 0x173358u: goto label_173358;
            case 0x17338cu: goto label_17338c;
            default: break;
        }
    }


    // 0x173258: 0x27bdff90  addiu       $sp, $sp, -0x70
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x17325c: 0x7fb30020  sq          $s3, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19), 0x17325cu);
    // 0x173260: 0x7fb00050  sq          $s0, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16), 0x173260u);
    // 0x173264: 0x80982d  daddu       $s3, $a0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173268: 0x7fb10040  sq          $s1, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17), 0x173268u);
    // 0x17326c: 0x7fb20030  sq          $s2, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18), 0x17326cu);
    // 0x173270: 0xffbf0010  sd          $ra, 0x10($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x173270u);
    // 0x173274: 0xe7b40060  swc1        $f20, 0x60($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 96), bits, 0x173274u); }
    // 0x173278: 0x86620da0  lh          $v0, 0xDA0($s3)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 3488), 0x173278u));
    // 0x17327c: 0x18400043  blez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x17327Cu;
    {
        const bool branch_taken_0x17327c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x173280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17327Cu;
        // 0x173280: 0x96630da0  lhu         $v1, 0xDA0($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 3488), 0x173280u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17327c) {
            ctx->pc = 0x17338Cu;
            goto label_17338c;
        }
    }
    // 0x173284: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x173284u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x173288: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x17328c: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x17328Cu;
    {
        const bool branch_taken_0x17328c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x173290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17328Cu;
        // 0x173290: 0xa6620da0  sh          $v0, 0xDA0($s3) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 19), 3488), (uint16_t)GPR_U32(ctx, 2), 0x173290u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17328c) {
            ctx->pc = 0x173320u;
            goto label_173320;
        }
    }
    // 0x173294: 0x8e630214  lw          $v1, 0x214($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 532), 0x173294u));
    // 0x173298: 0x84700070  lh          $s0, 0x70($v1)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 112), 0x173298u));
    // 0x17329c: 0x24720070  addiu       $s2, $v1, 0x70
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x1732a0: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1732a0u));
    // 0x1732a4: 0x8c620084  lw          $v0, 0x84($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1732a4u));
    // 0x1732a8: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x1732a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1732ac: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1732B4u);
        // 0x1732b0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1732ACu, 0x1732B4u, "JALR")) {
            return;
        }
    }
label_1732b4:
    // 0x1732b4: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1732BCu);
    // 0x1732b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1732bcu)) {
        return;
    }
label_1732bc:
    // 0x1732bc: 0x3c013cd6  lui         $at, 0x3CD6
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15574 << 16));
    // 0x1732c0: 0x34217750  ori         $at, $at, 0x7750
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)30544);
    // 0x1732c4: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1732c8: 0x8e630214  lw          $v1, 0x214($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 532), 0x1732c8u));
    // 0x1732cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1732d0: 0xc6740da4  lwc1        $f20, 0xDA4($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 3492), 0x1732d0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1732d4: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1732d4u));
    // 0x1732d8: 0x8c620084  lw          $v0, 0x84($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1732d8u));
    // 0x1732dc: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x1732dcu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x1732e0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1732E8u);
        // 0x1732e4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1732E0u, 0x1732E8u, "JALR")) {
            return;
        }
    }
label_1732e8:
    // 0x1732e8: 0xc4420008  lwc1        $f2, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x1732e8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1732ec: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1732f0: 0xc6210000  lwc1        $f1, 0x0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x1732f0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1732f4: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1732f8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1732fc: 0xe7a10000  swc1        $f1, 0x0($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x1732fcu); }
    // 0x173300: 0xe7b40004  swc1        $f20, 0x4($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x173300u); }
    // 0x173304: 0xe7a20008  swc1        $f2, 0x8($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x173304u); }
    // 0x173308: 0xe7a0000c  swc1        $f0, 0xC($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 12), bits, 0x173308u); }
    // 0x17330c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x17330cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x17330cu));
    // 0x173310: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x173318u);
        // 0x173314: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x173310u, 0x173318u, "JALR")) {
            return;
        }
    }
label_173318:
    // 0x173318: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x173318u;
    {
        const bool branch_taken_0x173318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173318u;
        // 0x17331c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x17331cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173318) {
            ctx->pc = 0x173390u;
            goto label_173390;
        }
    }
label_173320:
    // 0x173320: 0x8e630214  lw          $v1, 0x214($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 532), 0x173320u));
    // 0x173324: 0x84700070  lh          $s0, 0x70($v1)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 112), 0x173324u));
    // 0x173328: 0x24720070  addiu       $s2, $v1, 0x70
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x17332c: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x17332cu));
    // 0x173330: 0x8c620084  lw          $v0, 0x84($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x173330u));
    // 0x173334: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x173334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x173338: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x173340u);
        // 0x17333c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x173338u, 0x173340u, "JALR")) {
            return;
        }
    }
label_173340:
    // 0x173340: 0x8e630214  lw          $v1, 0x214($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 532), 0x173340u));
    // 0x173344: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173348: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x173348u));
    // 0x17334c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x17334cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x17334cu));
    // 0x173350: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x173358u);
        // 0x173354: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x173350u, 0x173358u, "JALR")) {
            return;
        }
    }
label_173358:
    // 0x173358: 0xc4430008  lwc1        $f3, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x173358u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17335c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173360: 0xc6220000  lwc1        $f2, 0x0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x173360u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x173364: 0xc6600da4  lwc1        $f0, 0xDA4($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 3492), 0x173364u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173368: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x17336c: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x173370: 0xe7a20000  swc1        $f2, 0x0($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x173370u); }
    // 0x173374: 0xe7a00004  swc1        $f0, 0x4($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x173374u); }
    // 0x173378: 0xe7a30008  swc1        $f3, 0x8($sp)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x173378u); }
    // 0x17337c: 0xe7a1000c  swc1        $f1, 0xC($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 12), bits, 0x17337cu); }
    // 0x173380: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x173380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x173380u));
    // 0x173384: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17338Cu);
        // 0x173388: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x173384u, 0x17338Cu, "JALR")) {
            return;
        }
    }
label_17338c:
    // 0x17338c: 0x7bb00050  lq          $s0, 0x50($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x17338cu));
label_173390:
    // 0x173390: 0x7bb10040  lq          $s1, 0x40($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x173390u));
    // 0x173394: 0x7bb20030  lq          $s2, 0x30($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x173394u));
    // 0x173398: 0x7bb30020  lq          $s3, 0x20($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x173398u));
    // 0x17339c: 0xdfbf0010  ld          $ra, 0x10($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x17339cu));
    // 0x1733a0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x1733a0u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 96), 0x1733a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1733a4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1733a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1733A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1733ac: 0x0  nop
    // NOP
    ctx->pc = 0x1733b0u;
}
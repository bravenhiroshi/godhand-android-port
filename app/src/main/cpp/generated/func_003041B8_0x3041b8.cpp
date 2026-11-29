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

// Function: func_003041B8
// Address: 0x3041b8 - 0x304830
void func_003041B8_0x3041b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003041B8_0x3041b8");
#endif

    if (__builtin_expect(ctx->pc != 0x3041b8u, 0)) {
        switch (ctx->pc) {
            case 0x304280u: goto label_304280;
            case 0x3042c4u: goto label_3042c4;
            case 0x304314u: goto label_304314;
            case 0x304374u: goto label_304374;
            case 0x304388u: goto label_304388;
            case 0x30439cu: goto label_30439c;
            case 0x3043b0u: goto label_3043b0;
            case 0x3043c4u: goto label_3043c4;
            case 0x3043d0u: goto label_3043d0;
            case 0x3043e0u: goto label_3043e0;
            case 0x3043f4u: goto label_3043f4;
            case 0x304448u: goto label_304448;
            case 0x304458u: goto label_304458;
            case 0x304468u: goto label_304468;
            case 0x304474u: goto label_304474;
            case 0x304490u: goto label_304490;
            case 0x3044a0u: goto label_3044a0;
            case 0x3044acu: goto label_3044ac;
            case 0x3044b4u: goto label_3044b4;
            case 0x3044f8u: goto label_3044f8;
            case 0x30451cu: goto label_30451c;
            case 0x304528u: goto label_304528;
            case 0x304534u: goto label_304534;
            case 0x304650u: goto label_304650;
            case 0x30465cu: goto label_30465c;
            case 0x304664u: goto label_304664;
            case 0x304670u: goto label_304670;
            case 0x304680u: goto label_304680;
            case 0x30468cu: goto label_30468c;
            case 0x30469cu: goto label_30469c;
            case 0x3046acu: goto label_3046ac;
            case 0x3046b8u: goto label_3046b8;
            case 0x3046c0u: goto label_3046c0;
            case 0x3046ccu: goto label_3046cc;
            case 0x3046ecu: goto label_3046ec;
            case 0x304710u: goto label_304710;
            case 0x304734u: goto label_304734;
            case 0x304744u: goto label_304744;
            case 0x304774u: goto label_304774;
            case 0x304790u: goto label_304790;
            case 0x3047a0u: goto label_3047a0;
            case 0x3047d0u: goto label_3047d0;
            case 0x3047e0u: goto label_3047e0;
            case 0x3047f8u: goto label_3047f8;
            default: break;
        }
    }


    // 0x3041b8: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x3041bc: 0x3c020400  lui         $v0, 0x400
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x3041c0: 0x7fb301f0  sq          $s3, 0x1F0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 19), 0x3041c0u);
    // 0x3041c4: 0x7fb00220  sq          $s0, 0x220($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 16), 0x3041c4u);
    // 0x3041c8: 0x80982d  daddu       $s3, $a0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3041cc: 0x7fb10210  sq          $s1, 0x210($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 17), 0x3041ccu);
    // 0x3041d0: 0x7fb20200  sq          $s2, 0x200($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 18), 0x3041d0u);
    // 0x3041d4: 0x7fb401e0  sq          $s4, 0x1E0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 20), 0x3041d4u);
    // 0x3041d8: 0x7fb501d0  sq          $s5, 0x1D0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 21), 0x3041d8u);
    // 0x3041dc: 0x7fb601c0  sq          $s6, 0x1C0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 22), 0x3041dcu);
    // 0x3041e0: 0x7fb701b0  sq          $s7, 0x1B0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 23), 0x3041e0u);
    // 0x3041e4: 0x7fbe01a0  sq          $fp, 0x1A0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 30), 0x3041e4u);
    // 0x3041e8: 0xffbf0190  sd          $ra, 0x190($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 31), 0x3041e8u);
    // 0x3041ec: 0xe7b50238  swc1        $f21, 0x238($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 568), bits, 0x3041ecu); }
    // 0x3041f0: 0xe7b40230  swc1        $f20, 0x230($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 560), bits, 0x3041f0u); }
    // 0x3041f4: 0x8e630114  lw          $v1, 0x114($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 276), 0x3041f4u));
    // 0x3041f8: 0x621024  and         $v0, $v1, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3041fc: 0x1440017f  bnez        $v0, . + 4 + (0x17F << 2)
    ctx->pc = 0x3041FCu;
    {
        const bool branch_taken_0x3041fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x304200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3041FCu;
        // 0x304200: 0x7bb00220  lq          $s0, 0x220($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 544), 0x304200u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3041fc) {
            ctx->pc = 0x3047FCu;
            goto label_3047fc;
        }
    }
    // 0x304204: 0x3c020080  lui         $v0, 0x80
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x304208: 0x3c040100  lui         $a0, 0x100
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x30420c: 0x621025  or          $v0, $v1, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x304210: 0x8e630118  lw          $v1, 0x118($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 280), 0x304210u));
    // 0x304214: 0x442025  or          $a0, $v0, $a0
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x304218: 0x30630040  andi        $v1, $v1, 0x40
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x30421c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x30421Cu;
    {
        const bool branch_taken_0x30421c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x304220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30421Cu;
        // 0x304220: 0xae640114  sw          $a0, 0x114($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 276), GPR_U32(ctx, 4), 0x304220u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30421c) {
            ctx->pc = 0x304234u;
            goto label_304234;
        }
    }
    // 0x304224: 0x3c02feff  lui         $v0, 0xFEFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65279 << 16));
    // 0x304228: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x30422c: 0x821024  and         $v0, $a0, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x304230: 0xae620114  sw          $v0, 0x114($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 276), GPR_U32(ctx, 2), 0x304230u);
label_304234:
    // 0x304234: 0x8e630100  lw          $v1, 0x100($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 256), 0x304234u));
    // 0x304238: 0x8c620004  lw          $v0, 0x4($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x304238u));
    // 0x30423c: 0x30422000  andi        $v0, $v0, 0x2000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x304240: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x304240u;
    {
        const bool branch_taken_0x304240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x304240) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304240u;
            // 0x304244: 0x8e620108  lw          $v0, 0x108($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 264), 0x304244u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304260u;
            goto label_304260;
        }
    }
    // 0x304248: 0x8e630114  lw          $v1, 0x114($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 276), 0x304248u));
    // 0x30424c: 0x3c02feff  lui         $v0, 0xFEFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65279 << 16));
    // 0x304250: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x304254: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x304258: 0xae630114  sw          $v1, 0x114($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 276), GPR_U32(ctx, 3), 0x304258u);
    // 0x30425c: 0x8e620108  lw          $v0, 0x108($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 264), 0x30425cu));
label_304260:
    // 0x304260: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x304260u;
    {
        const bool branch_taken_0x304260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x304260) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304260u;
            // 0x304264: 0x8e630100  lw          $v1, 0x100($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 256), 0x304264u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304284u;
            goto label_304284;
        }
    }
    // 0x304268: 0x8c420250  lw          $v0, 0x250($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 592), 0x304268u));
    // 0x30426c: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x30426Cu;
    {
        const bool branch_taken_0x30426c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x30426c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30426Cu;
            // 0x304270: 0x8e630100  lw          $v1, 0x100($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 256), 0x304270u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304284u;
            goto label_304284;
        }
    }
    // 0x304274: 0xa660018a  sh          $zero, 0x18A($s3)
    WRITE16_PC(ADD32(GPR_U32(ctx, 19), 394), (uint16_t)GPR_U32(ctx, 0), 0x304274u);
    // 0x304278: 0xc0c0a46  jal         func_302918
    SET_GPR_U32(ctx, 31, 0x304280u);
    // 0x30427c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00302918_0x302918, 0x302918u, 0x304280u)) {
        return;
    }
label_304280:
    // 0x304280: 0x8e630100  lw          $v1, 0x100($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 256), 0x304280u));
label_304284:
    // 0x304284: 0x8c620004  lw          $v0, 0x4($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x304284u));
    // 0x304288: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x304288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x30428c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x30428c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x304290: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x30428c) {
            ctx->pc = 0x3042A8u;
            goto label_3042a8;
        }
    }
    // 0x304294: 0x8e620114  lw          $v0, 0x114($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 276), 0x304294u));
    // 0x304298: 0x3c030100  lui         $v1, 0x100
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x30429c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x30429cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3042a0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3042a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3042a4: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x3042a0) {
            ctx->pc = 0x3042BCu;
            goto label_3042bc;
        }
    }
label_3042a8:
    // 0x3042a8: 0x3c040002  lui         $a0, 0x2
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x3042ac: 0x8c437a84  lw          $v1, 0x7A84($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 31364), 0x3042acu));
    // 0x3042b0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x3042b0u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_effect_world_slow");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    }
    // 0x3042b4: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3042B4u;
    {
        const bool branch_taken_0x3042b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3042b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3042B4u;
            // 0x3042b8: 0xc6600228  lwc1        $f0, 0x228($s3) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 552), 0x3042b8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3042CCu;
            goto label_3042cc;
        }
    }
label_3042bc:
    // 0x3042bc: 0xc0be8d4  jal         func_2FA350
    SET_GPR_U32(ctx, 31, 0x3042C4u);
    // 0x3042c0: 0x26640228  addiu       $a0, $s3, 0x228 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 552));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FA350_0x2fa350, 0x2fa350u, 0x3042c4u)) {
        return;
    }
label_3042c4:
    // 0x3042c4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3042C4u;
    {
        const bool branch_taken_0x3042c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3042C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3042C4u;
        // 0x3042c8: 0x96620224  lhu         $v0, 0x224($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 548), 0x3042c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3042c4) {
            ctx->pc = 0x3042E4u;
            goto label_3042e4;
        }
    }
label_3042cc:
    // 0x3042cc: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x3042d0: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x3042d4: 0x0  nop
    // NOP
    // 0x3042d8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x3042dc: 0xe6600228  swc1        $f0, 0x228($s3)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 552), bits, 0x3042dcu); }
    // 0x3042e0: 0x96620224  lhu         $v0, 0x224($s3)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 548), 0x3042e0u));
label_3042e4:
    // 0x3042e4: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x3042E4u;
    {
        const bool branch_taken_0x3042e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3042e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3042E4u;
            // 0x3042e8: 0x86620186  lh          $v0, 0x186($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 390), 0x3042e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30431Cu;
            goto label_30431c;
        }
    }
    // 0x3042ec: 0x44820000  mtc1        $v0, $f0
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3042f0: 0x0  nop
    // NOP
    // 0x3042f4: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x3042f8: 0xc6610228  lwc1        $f1, 0x228($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 552), 0x3042f8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3042fc: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x304300: 0x0  nop
    // NOP
    // 0x304304: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x304304u;
    {
        const bool branch_taken_0x304304 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x304304) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304304u;
            // 0x304308: 0x86620186  lh          $v0, 0x186($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 390), 0x304308u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30431Cu;
            goto label_30431c;
        }
    }
    // 0x30430c: 0xc0c0a46  jal         func_302918
    SET_GPR_U32(ctx, 31, 0x304314u);
    // 0x304310: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00302918_0x302918, 0x302918u, 0x304314u)) {
        return;
    }
label_304314:
    // 0x304314: 0x10000139  b           . + 4 + (0x139 << 2)
    ctx->pc = 0x304314u;
    {
        const bool branch_taken_0x304314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304314u;
        // 0x304318: 0x7bb00220  lq          $s0, 0x220($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 544), 0x304318u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304314) {
            ctx->pc = 0x3047FCu;
            goto label_3047fc;
        }
    }
label_30431c:
    // 0x30431c: 0xc6610180  lwc1        $f1, 0x180($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 384), 0x30431cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x304320: 0x44820000  mtc1        $v0, $f0
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x304324: 0x0  nop
    // NOP
    // 0x304328: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x30432c: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x304330: 0x0  nop
    // NOP
    // 0x304334: 0x45020050  bc1fl       . + 4 + (0x50 << 2)
    ctx->pc = 0x304334u;
    {
        const bool branch_taken_0x304334 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x304334) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304334u;
            // 0x304338: 0x8e640114  lw          $a0, 0x114($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 276), 0x304338u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304478u;
            goto label_304478;
        }
    }
    // 0x30433c: 0xc6630244  lwc1        $f3, 0x244($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 580), 0x30433cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x304340: 0xc6600248  lwc1        $f0, 0x248($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 584), 0x304340u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x304344: 0xc662024c  lwc1        $f2, 0x24C($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 588), 0x304344u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x304348: 0x46001800  add.s       $f0, $f3, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x30434c: 0xc6610240  lwc1        $f1, 0x240($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 576), 0x30434cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x304350: 0x8e6200f0  lw          $v0, 0xF0($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 240), 0x304350u));
    // 0x304354: 0x46030840  add.s       $f1, $f1, $f3
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x304358: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x30435c: 0xe6610240  swc1        $f1, 0x240($s3)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 576), bits, 0x30435cu); }
    // 0x304360: 0xe6600244  swc1        $f0, 0x244($s3)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 580), bits, 0x304360u); }
    // 0x304364: 0x84440048  lh          $a0, 0x48($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 72), 0x304364u));
    // 0x304368: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x304368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 76), 0x304368u));
    // 0x30436c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x304374u);
        // 0x304370: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x30436Cu, 0x304374u, "JALR")) {
            return;
        }
    }
label_304374:
    // 0x304374: 0x8e6200f0  lw          $v0, 0xF0($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 240), 0x304374u));
    // 0x304378: 0x84440050  lh          $a0, 0x50($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 80), 0x304378u));
    // 0x30437c: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x30437cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 84), 0x30437cu));
    // 0x304380: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x304388u);
        // 0x304384: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x304380u, 0x304388u, "JALR")) {
            return;
        }
    }
label_304388:
    // 0x304388: 0x8e6200f0  lw          $v0, 0xF0($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 240), 0x304388u));
    // 0x30438c: 0x84440038  lh          $a0, 0x38($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 56), 0x30438cu));
    // 0x304390: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x304390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 60), 0x304390u));
    // 0x304394: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30439Cu);
        // 0x304398: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x304394u, 0x30439Cu, "JALR")) {
            return;
        }
    }
label_30439c:
    // 0x30439c: 0x8e6200f0  lw          $v0, 0xF0($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 240), 0x30439cu));
    // 0x3043a0: 0x84440040  lh          $a0, 0x40($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 64), 0x3043a0u));
    // 0x3043a4: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x3043a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 68), 0x3043a4u));
    // 0x3043a8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3043B0u);
        // 0x3043ac: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3043A8u, 0x3043B0u, "JALR")) {
            return;
        }
    }
label_3043b0:
    // 0x3043b0: 0x8e620104  lw          $v0, 0x104($s3)
    ctx->pc = 0x3043b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 260), 0x3043b0u));
    // 0x3043b4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x3043b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3043b8: 0x27b10040  addiu       $s1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        if (branch_taken_0x3043b4) {
            ctx->pc = 0x304474u;
            goto label_304474;
        }
    }
    // 0x3043bc: 0xc0ad86c  jal         func_2B61B0
    SET_GPR_U32(ctx, 31, 0x3043C4u);
    // 0x3043c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CallThenReturnPlusB0_002B6420_2B61B0_0x2b61b0, 0x2b61b0u, 0x3043c4u)) {
        return;
    }
label_3043c4:
    // 0x3043c4: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3043c8: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x3043D0u);
    // 0x3043cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x3043d0u)) {
        return;
    }
label_3043d0:
    // 0x3043d0: 0x8e650104  lw          $a1, 0x104($s3)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 260), 0x3043d0u));
    // 0x3043d4: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3043d8: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x3043E0u);
    // 0x3043dc: 0x24a50080  addiu       $a1, $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x3043e0u)) {
        return;
    }
label_3043e0:
    // 0x3043e0: 0xfba00080  sqc2        $vf0, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[0]), 0x3043e0u);
    // 0x3043e4: 0x27b00080  addiu       $s0, $sp, 0x80
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3043e8: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3043ec: 0xc052058  jal         func_148160
    SET_GPR_U32(ctx, 31, 0x3043F4u);
    // 0x3043f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxGetScaleVec_0x148160, 0x148160u, 0x3043f4u)) {
        return;
    }
label_3043f4:
    // 0x3043f4: 0xc7a20080  lwc1        $f2, 0x80($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 128), 0x3043f4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x3043f8: 0x27b20090  addiu       $s2, $sp, 0x90
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x3043fc: 0xc7a10088  lwc1        $f1, 0x88($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 136), 0x3043fcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x304400: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304404: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x304408: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30440c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304410: 0xc7a30084  lwc1        $f3, 0x84($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 132), 0x304410u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x304414: 0x0  nop
    // NOP
    // 0x304418: 0x0  nop
    // NOP
    // 0x30441c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x304420: 0x0  nop
    // NOP
    // 0x304424: 0x0  nop
    // NOP
    // 0x304428: 0x46020083  div.s       $f2, $f0, $f2
    ctx->f[2] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
    // 0x30442c: 0x0  nop
    // NOP
    // 0x304430: 0x0  nop
    // NOP
    // 0x304434: 0x46030003  div.s       $f0, $f0, $f3
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[3]);
    // 0x304438: 0xe7a10088  swc1        $f1, 0x88($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 136), bits, 0x304438u); }
    // 0x30443c: 0xe7a20080  swc1        $f2, 0x80($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 128), bits, 0x30443cu); }
    // 0x304440: 0xc051e82  jal         func_147A08
    SET_GPR_U32(ctx, 31, 0x304448u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304440u;
    // 0x304444: 0xe7a00084  swc1        $f0, 0x84($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 132), bits, 0x304444u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitScaleVec_0x147a08, 0x147a08u, 0x304448u)) {
        return;
    }
label_304448:
    // 0x304448: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30444c: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304450: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x304458u);
    // 0x304454: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x304458u)) {
        return;
    }
label_304458:
    // 0x304458: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30445c: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304460: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x304468u);
    // 0x304464: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x304468u)) {
        return;
    }
label_304468:
    // 0x304468: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30446c: 0xc0ad8d4  jal         func_2B6350
    SET_GPR_U32(ctx, 31, 0x304474u);
    // 0x304470: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B6350_0x2b6350, 0x2b6350u, 0x304474u)) {
        return;
    }
label_304474:
    // 0x304474: 0x8e640114  lw          $a0, 0x114($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 276), 0x304474u));
label_304478:
    // 0x304478: 0x3c024000  lui         $v0, 0x4000
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x30447c: 0x821024  and         $v0, $a0, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x304480: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x304480u;
    {
        const bool branch_taken_0x304480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x304480) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304480u;
            // 0x304484: 0x8e630100  lw          $v1, 0x100($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 256), 0x304484u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3044BCu;
            goto label_3044bc;
        }
    }
    // 0x304488: 0xc0ad796  jal         func_2B5E58
    SET_GPR_U32(ctx, 31, 0x304490u);
    // 0x30448c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B5E58_0x2b5e58, 0x2b5e58u, 0x304490u)) {
        return;
    }
label_304490:
    // 0x304490: 0x144000da  bnez        $v0, . + 4 + (0xDA << 2)
    ctx->pc = 0x304490u;
    {
        const bool branch_taken_0x304490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x304494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304490u;
        // 0x304494: 0x7bb00220  lq          $s0, 0x220($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 544), 0x304494u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304490) {
            ctx->pc = 0x3047FCu;
            goto label_3047fc;
        }
    }
    // 0x304498: 0xc0ad794  jal         func_2B5E50
    SET_GPR_U32(ctx, 31, 0x3044A0u);
    // 0x30449c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B5E50_0x2b5e50, 0x2b5e50u, 0x3044a0u)) {
        return;
    }
label_3044a0:
    // 0x3044a0: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3044a4: 0xc0ad73c  jal         func_2B5CF0
    SET_GPR_U32(ctx, 31, 0x3044ACu);
    // 0x3044a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B5CF0_0x2b5cf0, 0x2b5cf0u, 0x3044acu)) {
        return;
    }
label_3044ac:
    // 0x3044ac: 0xc0c0176  jal         func_3005D8
    SET_GPR_U32(ctx, 31, 0x3044B4u);
    // 0x3044b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003005D8_0x3005d8, 0x3005d8u, 0x3044b4u)) {
        return;
    }
label_3044b4:
    // 0x3044b4: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x3044B4u;
    {
        const bool branch_taken_0x3044b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3044B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3044B4u;
        // 0x3044b8: 0x7bb00220  lq          $s0, 0x220($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 544), 0x3044b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3044b4) {
            ctx->pc = 0x3047FCu;
            goto label_3047fc;
        }
    }
label_3044bc:
    // 0x3044bc: 0x8c620004  lw          $v0, 0x4($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x3044bcu));
    // 0x3044c0: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x3044c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x3044c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3044c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3044c8: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x3044c4) {
            ctx->pc = 0x3044DCu;
            goto label_3044dc;
        }
    }
    // 0x3044cc: 0x3c020100  lui         $v0, 0x100
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x3044d0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x3044d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x3044d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3044d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3044d8: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x3044d4) {
            ctx->pc = 0x3044F0u;
            goto label_3044f0;
        }
    }
label_3044dc:
    // 0x3044dc: 0x3c040002  lui         $a0, 0x2
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x3044e0: 0x8c437a84  lw          $v1, 0x7A84($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 31364), 0x3044e0u));
    // 0x3044e4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x3044e4u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_effect_world_slow");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    }
    // 0x3044e8: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3044E8u;
    {
        const bool branch_taken_0x3044e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3044e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3044E8u;
            // 0x3044ec: 0xc6600180  lwc1        $f0, 0x180($s3) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 384), 0x3044ecu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x304500u;
            goto label_304500;
        }
    }
label_3044f0:
    // 0x3044f0: 0xc0be8d4  jal         func_2FA350
    SET_GPR_U32(ctx, 31, 0x3044F8u);
    // 0x3044f4: 0x26640180  addiu       $a0, $s3, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 384));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FA350_0x2fa350, 0x2fa350u, 0x3044f8u)) {
        return;
    }
    ctx->pc = 0x3044F8u;
label_3044f8:
    // 0x3044f8: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3044f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3044f8) {
            ctx->pc = 0x304514u;
            goto label_304514;
        }
    }
label_304500:
    // 0x304500: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x304504: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x304508: 0x0  nop
    // NOP
    // 0x30450c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x304510: 0xe6600180  swc1        $f0, 0x180($s3)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 384), bits, 0x304510u); }
label_304514:
    // 0x304514: 0xc0c0d74  jal         func_3035D0
    SET_GPR_U32(ctx, 31, 0x30451Cu);
    // 0x304518: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003035D0_0x3035d0, 0x3035d0u, 0x30451cu)) {
        return;
    }
label_30451c:
    // 0x30451c: 0x40a02d  daddu       $s4, $v0, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304520: 0xc0ad86c  jal         func_2B61B0
    SET_GPR_U32(ctx, 31, 0x304528u);
    // 0x304524: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CallThenReturnPlusB0_002B6420_2B61B0_0x2b61b0, 0x2b61b0u, 0x304528u)) {
        return;
    }
label_304528:
    // 0x304528: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30452c: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x304534u);
    // 0x304530: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x304534u)) {
        return;
    }
label_304534:
    // 0x304534: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x304538: 0x44812000  mtc1        $at, $f4
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x30453c: 0x27a30040  addiu       $v1, $sp, 0x40
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x304540: 0xafa00040  sw          $zero, 0x40($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0), 0x304540u);
    // 0x304544: 0x44941000  mtc1        $s4, $f2
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x304548: 0x0  nop
    // NOP
    // 0x30454c: 0x468010a0  cvt.s.w     $f2, $f2
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x304550: 0xafa00044  sw          $zero, 0x44($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0), 0x304550u);
    // 0x304554: 0xafa00048  sw          $zero, 0x48($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0), 0x304554u);
    // 0x304558: 0xe464000c  swc1        $f4, 0xC($v1)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 12), bits, 0x304558u); }
    // 0x30455c: 0x44800800  mtc1        $zero, $f1
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x304560: 0x8e620100  lw          $v0, 0x100($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 256), 0x304560u));
    // 0x304564: 0x3c0140c9  lui         $at, 0x40C9
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16585 << 16));
    // 0x304568: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x30456c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x304570: 0xc4430258  lwc1        $f3, 0x258($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 600), 0x304570u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x304574: 0x0  nop
    // NOP
    // 0x304578: 0x0  nop
    // NOP
    // 0x30457c: 0x46020543  div.s       $f21, $f0, $f2
    ctx->f[21] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
    // 0x304580: 0x46011832  c.eq.s      $f3, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x304584: 0x0  nop
    ctx->pc = 0x304584u;
    // NOP
    // 0x304588: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x304588 = ((ctx->fcr31 & 0x800000));
        // 0x30458c: 0x60f02d  daddu       $fp, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x304588) {
            ctx->pc = 0x3045C4u;
            goto label_3045c4;
        }
    }
    // 0x304590: 0x86630188  lh          $v1, 0x188($s3)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 392), 0x304590u));
    // 0x304594: 0x86620186  lh          $v0, 0x186($s3)
    ctx->pc = 0x304594u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 390), 0x304594u));
    // 0x304598: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x304598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x30459c: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        if (branch_taken_0x304598) {
            ctx->pc = 0x3045C4u;
            goto label_3045c4;
        }
    }
    // 0x3045a0: 0xc6600180  lwc1        $f0, 0x180($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 384), 0x3045a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3045a4: 0x44820800  mtc1        $v0, $f1
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x3045a8: 0x0  nop
    // NOP
    // 0x3045ac: 0x46800860  cvt.s.w     $f1, $f1
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x3045b0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x3045b4: 0x46001882  mul.s       $f2, $f3, $f0
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x3045b8: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x3045b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x3045bc: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3045bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3045c0: 0x46020000  add.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        if (branch_taken_0x3045bc) {
            ctx->pc = 0x3045CCu;
            goto label_3045cc;
        }
    }
label_3045c4:
    // 0x3045c4: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x3045c8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_3045cc:
    // 0x3045cc: 0x0  nop
    // NOP
    // 0x3045d0: 0xe6600250  swc1        $f0, 0x250($s3)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 592), bits, 0x3045d0u); }
    // 0x3045d4: 0xafa00050  sw          $zero, 0x50($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0), 0x3045d4u);
    // 0x3045d8: 0x27a20050  addiu       $v0, $sp, 0x50
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3045dc: 0xafa00054  sw          $zero, 0x54($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0), 0x3045dcu);
    // 0x3045e0: 0x40b82d  daddu       $s7, $v0, $zero
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3045e4: 0xafa00058  sw          $zero, 0x58($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0), 0x3045e4u);
    // 0x3045e8: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x3045ec: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3045f0: 0x92630254  lbu         $v1, 0x254($s3)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 596), 0x3045f0u));
    // 0x3045f4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3045F4u;
    {
        const bool branch_taken_0x3045f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3045F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3045F4u;
        // 0x3045f8: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 12), bits, 0x3045f8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3045f4) {
            ctx->pc = 0x304608u;
            goto label_304608;
        }
    }
    // 0x3045fc: 0xc6600240  lwc1        $f0, 0x240($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 576), 0x3045fcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x304600: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x304600u;
    {
        const bool branch_taken_0x304600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304600u;
        // 0x304604: 0xe7a00058  swc1        $f0, 0x58($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), bits, 0x304604u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x304600) {
            ctx->pc = 0x304630u;
            goto label_304630;
        }
    }
label_304608:
    // 0x304608: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x304608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30460c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x30460c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x304610: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x30460c) {
            ctx->pc = 0x304620u;
            goto label_304620;
        }
    }
    // 0x304614: 0xc6600240  lwc1        $f0, 0x240($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 576), 0x304614u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x304618: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x304618u;
    {
        const bool branch_taken_0x304618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304618u;
        // 0x30461c: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), bits, 0x30461cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x304618) {
            ctx->pc = 0x304630u;
            goto label_304630;
        }
    }
    ctx->pc = 0x304620u;
label_304620:
    // 0x304620: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x304620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x304624: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x304620) {
            ctx->pc = 0x304634u;
            goto label_304634;
        }
    }
    // 0x304628: 0xc6600240  lwc1        $f0, 0x240($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 576), 0x304628u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x30462c: 0xe7a00054  swc1        $f0, 0x54($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), bits, 0x30462cu); }
label_304630:
    // 0x304630: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x304630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_304634:
    // 0x304634: 0x1840006d  blez        $v0, . + 4 + (0x6D << 2)
    {
        const bool branch_taken_0x304634 = (GPR_S64(ctx, 2) <= 0);
        // 0x304638: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        if (branch_taken_0x304634) {
            ctx->pc = 0x3047ECu;
            goto label_3047ec;
        }
    }
    // 0x30463c: 0x27b20110  addiu       $s2, $sp, 0x110
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x304640: 0x27b10060  addiu       $s1, $sp, 0x60
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x304644: 0x27b500d0  addiu       $s5, $sp, 0xD0
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x304648: 0x27b60150  addiu       $s6, $sp, 0x150
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x30464c: 0x0  nop
    // NOP
label_304650:
    // 0x304650: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304654: 0xc0ad8d4  jal         func_2B6350
    SET_GPR_U32(ctx, 31, 0x30465Cu);
    // 0x304658: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B6350_0x2b6350, 0x2b6350u, 0x30465cu)) {
        return;
    }
label_30465c:
    // 0x30465c: 0xc0ad86c  jal         func_2B61B0
    SET_GPR_U32(ctx, 31, 0x304664u);
    // 0x304660: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CallThenReturnPlusB0_002B6420_2B61B0_0x2b61b0, 0x2b61b0u, 0x304664u)) {
        return;
    }
label_304664:
    // 0x304664: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304668: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x304670u);
    // 0x30466c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x304670u)) {
        return;
    }
label_304670:
    // 0x304670: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304674: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304678: 0xc051dca  jal         func_147728
    SET_GPR_U32(ctx, 31, 0x304680u);
    // 0x30467c: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotVec_0x147728, 0x147728u, 0x304680u)) {
        return;
    }
label_304680:
    // 0x304680: 0x2a0202d  daddu       $a0, $s5, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304684: 0xc051db4  jal         func_1476D0
    SET_GPR_U32(ctx, 31, 0x30468Cu);
    // 0x304688: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitTransVec_0x1476d0, 0x1476d0u, 0x30468cu)) {
        return;
    }
label_30468c:
    // 0x30468c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304690: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304694: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x30469Cu);
    // 0x304698: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x30469cu)) {
        return;
    }
label_30469c:
    // 0x30469c: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3046a0: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3046a4: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x3046ACu);
    // 0x3046a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x3046acu)) {
        return;
    }
label_3046ac:
    // 0x3046ac: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3046b0: 0xc0ad8d4  jal         func_2B6350
    SET_GPR_U32(ctx, 31, 0x3046B8u);
    // 0x3046b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B6350_0x2b6350, 0x2b6350u, 0x3046b8u)) {
        return;
    }
label_3046b8:
    // 0x3046b8: 0xc0ad86c  jal         func_2B61B0
    SET_GPR_U32(ctx, 31, 0x3046C0u);
    // 0x3046bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CallThenReturnPlusB0_002B6420_2B61B0_0x2b61b0, 0x2b61b0u, 0x3046c0u)) {
        return;
    }
label_3046c0:
    // 0x3046c0: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3046c4: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x3046CCu);
    // 0x3046c8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x3046ccu)) {
        return;
    }
label_3046cc:
    // 0x3046cc: 0x92630254  lbu         $v1, 0x254($s3)
    ctx->pc = 0x3046ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 596), 0x3046ccu));
    // 0x3046d0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3046d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x3046d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3046d0) {
            ctx->pc = 0x3046F4u;
            goto label_3046f4;
        }
    }
    // 0x3046d8: 0xc7a00044  lwc1        $f0, 0x44($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 68), 0x3046d8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3046dc: 0x46150000  add.s       $f0, $f0, $f21
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x3046e0: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x3046e4: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x3046ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3046E4u;
    // 0x3046e8: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x3046e8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x3046ecu)) {
        return;
    }
label_3046ec:
    // 0x3046ec: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3046ECu;
    {
        const bool branch_taken_0x3046ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3046F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3046ECu;
        // 0x3046f0: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x3046f0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3046ec) {
            ctx->pc = 0x304738u;
            goto label_304738;
        }
    }
    ctx->pc = 0x3046F4u;
label_3046f4:
    // 0x3046f4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3046f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x3046f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x3046f4) {
            ctx->pc = 0x304718u;
            goto label_304718;
        }
    }
    // 0x3046fc: 0xc7a00048  lwc1        $f0, 0x48($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 72), 0x3046fcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x304700: 0x46150000  add.s       $f0, $f0, $f21
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x304704: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x304708: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x304710u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304708u;
    // 0x30470c: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), bits, 0x30470cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x304710u)) {
        return;
    }
label_304710:
    // 0x304710: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x304710u;
    {
        const bool branch_taken_0x304710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304710u;
        // 0x304714: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), bits, 0x304714u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x304710) {
            ctx->pc = 0x304738u;
            goto label_304738;
        }
    }
label_304718:
    // 0x304718: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x304718u;
    {
        const bool branch_taken_0x304718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x304718) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304718u;
            // 0x30471c: 0x8e620100  lw          $v0, 0x100($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 256), 0x30471cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30473Cu;
            goto label_30473c;
        }
    }
    // 0x304720: 0xc7a00040  lwc1        $f0, 0x40($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x304720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x304724: 0x46150000  add.s       $f0, $f0, $f21
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x304728: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x30472c: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x304734u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30472Cu;
    // 0x304730: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x304730u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x304734u)) {
        return;
    }
label_304734:
    // 0x304734: 0xe7a00040  swc1        $f0, 0x40($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x304734u); }
label_304738:
    // 0x304738: 0x8e620100  lw          $v0, 0x100($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 256), 0x304738u));
label_30473c:
    // 0x30473c: 0xc0beaa2  jal         func_2FAA88
    SET_GPR_U32(ctx, 31, 0x304744u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30473Cu;
    // 0x304740: 0x90440133  lbu         $a0, 0x133($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 307), 0x304740u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &PullEsp_0x2faa88, 0x2faa88u, 0x304744u)) {
        return;
    }
label_304744:
    // 0x304744: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x304744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304748: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x304748 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x30474c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x304748) {
            ctx->pc = 0x3047E0u;
            goto label_3047e0;
        }
    }
    // 0x304750: 0xc67401e0  lwc1        $f20, 0x1E0($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 480), 0x304750u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x304754: 0xc6600250  lwc1        $f0, 0x250($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 592), 0x304754u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x304758: 0x8e6300f0  lw          $v1, 0xF0($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 240), 0x304758u));
    // 0x30475c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x304760: 0xe66001e0  swc1        $f0, 0x1E0($s3)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 480), bits, 0x304760u); }
    // 0x304764: 0x84640030  lh          $a0, 0x30($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 48), 0x304764u));
    // 0x304768: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x304768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 52), 0x304768u));
    // 0x30476c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x304774u);
        // 0x304770: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x30476Cu, 0x304774u, "JALR")) {
            return;
        }
    }
label_304774:
    // 0x304774: 0xe67401e0  swc1        $f20, 0x1E0($s3)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 480), bits, 0x304774u); }
    // 0x304778: 0x266501a0  addiu       $a1, $s3, 0x1A0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 416));
    // 0x30477c: 0x8e0300f0  lw          $v1, 0xF0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x30477cu));
    // 0x304780: 0x84640018  lh          $a0, 0x18($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 24), 0x304780u));
    // 0x304784: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x304784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 28), 0x304784u));
    // 0x304788: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x304790u);
        // 0x30478c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x304788u, 0x304790u, "JALR")) {
            return;
        }
    }
label_304790:
    // 0x304790: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x304790u;
    {
        const bool branch_taken_0x304790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x304790) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304790u;
            // 0x304794: 0x8e620100  lw          $v0, 0x100($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 256), 0x304794u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3047A4u;
            goto label_3047a4;
        }
    }
    // 0x304798: 0xc0bef94  jal         func_2FBE50
    SET_GPR_U32(ctx, 31, 0x3047A0u);
    // 0x30479c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateObjByIndexedOp_2FBE50_0x2fbe50, 0x2fbe50u, 0x3047a0u)) {
        return;
    }
label_3047a0:
    // 0x3047a0: 0x8e620100  lw          $v0, 0x100($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 256), 0x3047a0u));
label_3047a4:
    // 0x3047a4: 0x82030103  lb          $v1, 0x103($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 259), 0x3047a4u));
    // 0x3047a8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3047A8u;
    {
        const bool branch_taken_0x3047a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3047ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3047A8u;
        // 0x3047ac: 0x804400be  lb          $a0, 0xBE($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 190), 0x3047acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3047a8) {
            ctx->pc = 0x3047BCu;
            goto label_3047bc;
        }
    }
    // 0x3047b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3047b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3047b4: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3047b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x3047b4) {
            ctx->pc = 0x3047D8u;
            goto label_3047d8;
        }
    }
label_3047bc:
    // 0x3047bc: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x3047bcu));
    // 0x3047c0: 0x84440050  lh          $a0, 0x50($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 80), 0x3047c0u));
    // 0x3047c4: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x3047c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 84), 0x3047c4u));
    // 0x3047c8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3047D0u);
        // 0x3047cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3047C8u, 0x3047D0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3047D0u;
label_3047d0:
    // 0x3047d0: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3047d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3047d4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3047d0) {
            ctx->pc = 0x3047E4u;
            goto label_3047e4;
        }
    }
label_3047d8:
    // 0x3047d8: 0xc0bf358  jal         func_2FCD60
    SET_GPR_U32(ctx, 31, 0x3047E0u);
    // 0x3047dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FCD60_0x2fcd60, 0x2fcd60u, 0x3047e0u)) {
        return;
    }
label_3047e0:
    // 0x3047e0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3047e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3047e4:
    // 0x3047e4: 0x1c40ff9a  bgtz        $v0, . + 4 + (-0x66 << 2)
    {
        const bool branch_taken_0x3047e4 = (GPR_S64(ctx, 2) > 0);
        // 0x3047e8: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        if (branch_taken_0x3047e4) {
            ctx->pc = 0x304650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304650;
        }
    }
label_3047ec:
    // 0x3047ec: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3047f0: 0xc0ad8d4  jal         func_2B6350
    SET_GPR_U32(ctx, 31, 0x3047F8u);
    // 0x3047f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B6350_0x2b6350, 0x2b6350u, 0x3047f8u)) {
        return;
    }
label_3047f8:
    // 0x3047f8: 0x7bb00220  lq          $s0, 0x220($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 544), 0x3047f8u));
label_3047fc:
    // 0x3047fc: 0x7bb10210  lq          $s1, 0x210($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 528), 0x3047fcu));
    // 0x304800: 0x7bb20200  lq          $s2, 0x200($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 512), 0x304800u));
    // 0x304804: 0x7bb301f0  lq          $s3, 0x1F0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 496), 0x304804u));
    // 0x304808: 0x7bb401e0  lq          $s4, 0x1E0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 480), 0x304808u));
    // 0x30480c: 0x7bb501d0  lq          $s5, 0x1D0($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 464), 0x30480cu));
    // 0x304810: 0x7bb601c0  lq          $s6, 0x1C0($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 448), 0x304810u));
    // 0x304814: 0x7bb701b0  lq          $s7, 0x1B0($sp)
    SET_GPR_VEC(ctx, 23, READ128_PC(ADD32(GPR_U32(ctx, 29), 432), 0x304814u));
    // 0x304818: 0x7bbe01a0  lq          $fp, 0x1A0($sp)
    SET_GPR_VEC(ctx, 30, READ128_PC(ADD32(GPR_U32(ctx, 29), 416), 0x304818u));
    // 0x30481c: 0xdfbf0190  ld          $ra, 0x190($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 400), 0x30481cu));
    // 0x304820: 0xc7b50238  lwc1        $f21, 0x238($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 568), 0x304820u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x304824: 0xc7b40230  lwc1        $f20, 0x230($sp)
    ctx->pc = 0x304824u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 560), 0x304824u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x304828: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x30482c: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304830u;
}
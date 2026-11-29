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

// Function: func_00181118
// Address: 0x181118 - 0x1812b0
void func_00181118_0x181118(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00181118_0x181118");
#endif

    if (__builtin_expect(ctx->pc != 0x181118u, 0)) {
        switch (ctx->pc) {
            case 0x1811acu: goto label_1811ac;
            case 0x181298u: goto label_181298;
            case 0x1812a0u: goto label_1812a0;
            default: break;
        }
    }


    // 0x181118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18111c: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x181120: 0x7fb00010  sq          $s0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16), 0x181120u);
    // 0x181124: 0x2446db18  addiu       $a2, $v0, -0x24E8
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957848));
    // 0x181128: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x181128u);
    // 0x18112c: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181130: 0x40402d  daddu       $t0, $v0, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181134: 0x920302f5  lbu         $v1, 0x2F5($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x181134u));
    // 0x181138: 0x310c0  sll         $v0, $v1, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x18113c: 0x462021  addu        $a0, $v0, $a2
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x181140: 0x84850002  lh          $a1, 0x2($a0)
    ctx->pc = 0x181140u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 2), 0x181140u));
    // 0x181144: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x181144 = (GPR_S64(ctx, 5) < 0);
        // 0x181148: 0xc21021  addu        $v0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        if (branch_taken_0x181144) {
            ctx->pc = 0x181170u;
            goto label_181170;
        }
    }
    // 0x18114c: 0x84820004  lh          $v0, 0x4($a0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 4), 0x18114cu));
    // 0x181150: 0x518c0  sll         $v1, $a1, 3
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x181154: 0x2021021  addu        $v0, $s0, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x181158: 0x8c440000  lw          $a0, 0x0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x181158u));
    // 0x18115c: 0x641821  addu        $v1, $v1, $a0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x181160: 0xdc67fff8  ld          $a3, -0x8($v1)
    SET_GPR_U64(ctx, 7, READ64_PC(ADD32(GPR_U32(ctx, 3), 4294967288), 0x181160u));
    // 0x181164: 0x7303f  dsra32      $a2, $a3, 0
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x181168: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x181168u;
    {
        const bool branch_taken_0x181168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181168u;
        // 0x18116c: 0x920202f5  lbu         $v0, 0x2F5($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x18116cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181168) {
            ctx->pc = 0x181178u;
            goto label_181178;
        }
    }
label_181170:
    // 0x181170: 0x8c460004  lw          $a2, 0x4($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x181170u));
    // 0x181174: 0x920202f5  lbu         $v0, 0x2F5($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x181174u));
label_181178:
    // 0x181178: 0x2503db18  addiu       $v1, $t0, -0x24E8
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957848));
    // 0x18117c: 0x210c0  sll         $v0, $v0, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x181180: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x181184: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x181184u;
    {
        const bool branch_taken_0x181184 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x181188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181184u;
        // 0x181188: 0x84430000  lh          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x181188u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181184) {
            ctx->pc = 0x1811A0u;
            goto label_1811a0;
        }
    }
    // 0x18118c: 0x30e2ffff  andi        $v0, $a3, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x181190: 0x21400  sll         $v0, $v0, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x181194: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x181194u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x181198: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x181198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x18119c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x181198) {
            ctx->pc = 0x1811A4u;
            goto label_1811a4;
        }
    }
label_1811a0:
    // 0x1811a0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1811a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1811a4:
    // 0x1811a4: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x1811ACu);
        // 0x1811a8: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1811A4u, 0x1811ACu, "JALR")) {
            return;
        }
    }
label_1811ac:
    // 0x1811ac: 0x9202060a  lbu         $v0, 0x60A($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1546), 0x1811acu));
    // 0x1811b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1811b0u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x1811b4: 0x21e00  sll         $v1, $v0, 24
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1811b8: 0x1c60000c  bgtz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1811B8u;
    {
        const bool branch_taken_0x1811b8 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1811BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1811B8u;
        // 0x1811bc: 0xa202060a  sb          $v0, 0x60A($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1546), (uint8_t)GPR_U32(ctx, 2), 0x1811bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1811b8) {
            ctx->pc = 0x1811ECu;
            goto label_1811ec;
        }
    }
    // 0x1811c0: 0x8602054a  lh          $v0, 0x54A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x1811c0u));
    // 0x1811c4: 0x24040004  addiu       $a0, $zero, 0x4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1811c8: 0x86030548  lh          $v1, 0x548($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1352), 0x1811c8u));
    // 0x1811cc: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1811d0: 0xa204060a  sb          $a0, 0x60A($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1546), (uint8_t)GPR_U32(ctx, 4), 0x1811d0u);
    // 0x1811d4: 0x43182a  slt         $v1, $v0, $v1
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1811d8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1811D8u;
    {
        const bool branch_taken_0x1811d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1811DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1811D8u;
        // 0x1811dc: 0x96040548  lhu         $a0, 0x548($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1352), 0x1811dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1811d8) {
            ctx->pc = 0x1811E8u;
            goto label_1811e8;
        }
    }
    // 0x1811e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1811E0u;
    {
        const bool branch_taken_0x1811e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1811E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1811E0u;
        // 0x1811e4: 0xa604054a  sh          $a0, 0x54A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 4), 0x1811e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1811e0) {
            ctx->pc = 0x1811ECu;
            goto label_1811ec;
        }
    }
label_1811e8:
    // 0x1811e8: 0xa602054a  sh          $v0, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 2), 0x1811e8u);
label_1811ec:
    // 0x1811ec: 0x8e03060c  lw          $v1, 0x60C($s0)
    ctx->pc = 0x1811ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1548), 0x1811ecu));
    // 0x1811f0: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x1811f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1811f0) {
            ctx->pc = 0x181298u;
            goto label_181298;
        }
    }
    // 0x1811f8: 0x9c620060  lwu         $v0, 0x60($v1)
    SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 3), 96), 0x1811f8u));
    // 0x1811fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1811fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x181200: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x181200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x181200) {
            ctx->pc = 0x181298u;
            goto label_181298;
        }
    }
    // 0x181208: 0x8c63004c  lw          $v1, 0x4C($v1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 76), 0x181208u));
    // 0x18120c: 0x8604054a  lh          $a0, 0x54A($s0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x18120cu));
    // 0x181210: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x181214: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181218: 0x86020548  lh          $v0, 0x548($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1352), 0x181218u));
    // 0x18121c: 0x832023  subu        $a0, $a0, $v1
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x181220: 0xe600054c  swc1        $f0, 0x54C($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x181220u); }
    // 0x181224: 0x82102a  slt         $v0, $a0, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x181228: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x181228u;
    {
        const bool branch_taken_0x181228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181228u;
        // 0x18122c: 0x96030548  lhu         $v1, 0x548($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1352), 0x18122cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181228) {
            ctx->pc = 0x181238u;
            goto label_181238;
        }
    }
    // 0x181230: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x181230u;
    {
        const bool branch_taken_0x181230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181230u;
        // 0x181234: 0xa603054a  sh          $v1, 0x54A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 3), 0x181234u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181230) {
            ctx->pc = 0x18123Cu;
            goto label_18123c;
        }
    }
label_181238:
    // 0x181238: 0xa604054a  sh          $a0, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 4), 0x181238u);
label_18123c:
    // 0x18123c: 0x8602054a  lh          $v0, 0x54A($s0)
    ctx->pc = 0x18123cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x18123cu));
    // 0x181240: 0x1c400007  bgtz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x181240 = (GPR_S64(ctx, 2) > 0);
        // 0x181244: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x181240) {
            ctx->pc = 0x181260u;
            goto label_181260;
        }
    }
    // 0x181248: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18124c: 0xa20002f5  sb          $zero, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), 0x18124cu);
    // 0x181250: 0xa20202f4  sb          $v0, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 2), 0x181250u);
    // 0x181254: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x181254u);
    // 0x181258: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x181258u;
    {
        const bool branch_taken_0x181258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181258u;
        // 0x18125c: 0xa20002f7  sb          $zero, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x18125cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181258) {
            ctx->pc = 0x181270u;
            goto label_181270;
        }
    }
label_181260:
    // 0x181260: 0x8e0300f0  lw          $v1, 0xF0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x181260u));
    // 0x181264: 0xa6020600  sh          $v0, 0x600($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1536), (uint16_t)GPR_U32(ctx, 2), 0x181264u);
    // 0x181268: 0xc4600004  lwc1        $f0, 0x4($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x181268u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18126c: 0xe6000604  swc1        $f0, 0x604($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1540), bits, 0x18126cu); }
label_181270:
    // 0x181270: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x181274: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181278: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x18127c: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x181280: 0x200382d  daddu       $a3, $s0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181284: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181288: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18128c: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181290: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x181298u);
    // 0x181294: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x181298u)) {
        return;
    }
label_181298:
    // 0x181298: 0xc060336  jal         func_180CD8
    SET_GPR_U32(ctx, 31, 0x1812A0u);
    // 0x18129c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00180CD8_0x180cd8, 0x180cd8u, 0x1812a0u)) {
        return;
    }
label_1812a0:
    // 0x1812a0: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1812a0u));
    // 0x1812a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1812a4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1812a4u));
    // 0x1812a8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1812ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1812A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1812B0u;
}
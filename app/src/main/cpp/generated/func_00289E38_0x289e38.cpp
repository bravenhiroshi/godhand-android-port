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

// Function: func_00289E38
// Address: 0x289e38 - 0x28a2e8
void func_00289E38_0x289e38(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00289E38_0x289e38");
#endif

    if (__builtin_expect(ctx->pc != 0x289e38u, 0)) {
        switch (ctx->pc) {
            case 0x289e74u: goto label_289e74;
            case 0x289e84u: goto label_289e84;
            case 0x289e90u: goto label_289e90;
            case 0x289eb4u: goto label_289eb4;
            case 0x289f5cu: goto label_289f5c;
            case 0x28a13cu: goto label_28a13c;
            case 0x28a14cu: goto label_28a14c;
            case 0x28a154u: goto label_28a154;
            case 0x28a160u: goto label_28a160;
            case 0x28a168u: goto label_28a168;
            case 0x28a170u: goto label_28a170;
            case 0x28a17cu: goto label_28a17c;
            case 0x28a1b8u: goto label_28a1b8;
            case 0x28a210u: goto label_28a210;
            default: break;
        }
    }


    // 0x289e38: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x289e3c: 0x27bdff60  addiu       $sp, $sp, -0xA0
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x289e40: 0x8c437a78  lw          $v1, 0x7A78($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A78u));
    // 0x289e44: 0x3c054000  lui         $a1, 0x4000
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x289e48: 0x7fb10070  sq          $s1, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17), 0x289e48u);
    // 0x289e4c: 0x7fb00080  sq          $s0, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16), 0x289e4cu);
    // 0x289e50: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289e54: 0x7fb20060  sq          $s2, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18), 0x289e54u);
    // 0x289e58: 0x651824  and         $v1, $v1, $a1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x289e5c: 0x7fb30050  sq          $s3, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19), 0x289e5cu);
    // 0x289e60: 0xffbf0040  sd          $ra, 0x40($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31), 0x289e60u);
    // 0x289e64: 0x14600117  bnez        $v1, . + 4 + (0x117 << 2)
    ctx->pc = 0x289E64u;
    {
        const bool branch_taken_0x289e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x289E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289E64u;
        // 0x289e68: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 144), bits, 0x289e68u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x289e64) {
            ctx->pc = 0x28A2C4u;
            goto label_28a2c4;
        }
    }
    // 0x289e6c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x289E74u);
    // 0x289e70: 0x3c100046  lui         $s0, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x289e74u)) {
        return;
    }
label_289e74:
    // 0x289e74: 0x8c4400f0  lw          $a0, 0xF0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x289e74u));
    // 0x289e78: 0x200982d  daddu       $s3, $s0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289e7c: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x289E84u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289E7Cu;
    // 0x289e80: 0x8e2500f0  lw          $a1, 0xF0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x289e80u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x289e84u)) {
        return;
    }
label_289e84:
    // 0x289e84: 0xe6200618  swc1        $f0, 0x618($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1560), bits, 0x289e84u); }
    // 0x289e88: 0xc0a28ba  jal         func_28A2E8
    SET_GPR_U32(ctx, 31, 0x289E90u);
    // 0x289e8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028A2E8_0x28a2e8, 0x28a2e8u, 0x289e90u)) {
        return;
    }
label_289e90:
    // 0x289e90: 0x8e2315a0  lw          $v1, 0x15A0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5536), 0x289e90u));
    // 0x289e94: 0x3c02fffe  lui         $v0, 0xFFFE
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x289e98: 0x3442ffdf  ori         $v0, $v0, 0xFFDF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65503);
    // 0x289e9c: 0x26042fc0  addiu       $a0, $s0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12224));
    // 0x289ea0: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x289ea4: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289ea8: 0xae2315a0  sw          $v1, 0x15A0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5536), GPR_U32(ctx, 3), 0x289ea8u);
    // 0x289eac: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x289EB4u);
    // 0x289eb0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x289EACu, 0x289EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_289eb4:
    // 0x289eb4: 0xc62115ac  lwc1        $f1, 0x15AC($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5548), 0x289eb4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x289eb8: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289ebc: 0x0  nop
    // NOP
    // 0x289ec0: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289ec4: 0x0  nop
    ctx->pc = 0x289ec4u;
    // NOP
    // 0x289ec8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x289ec8 = (!(ctx->fcr31 & 0x800000));
        // 0x289ecc: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x289ec8) {
            ctx->pc = 0x289EDCu;
            goto label_289edc;
        }
    }
    // 0x289ed0: 0xc62005a8  lwc1        $f0, 0x5A8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1448), 0x289ed0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x289ed4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x289ed8: 0xe62015ac  swc1        $f0, 0x15AC($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5548), bits, 0x289ed8u); }
label_289edc:
    // 0x289edc: 0x922302f4  lbu         $v1, 0x2F4($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 756), 0x289edcu));
    // 0x289ee0: 0x24460468  addiu       $a2, $v0, 0x468
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1128));
    // 0x289ee4: 0x40402d  daddu       $t0, $v0, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289ee8: 0x310c0  sll         $v0, $v1, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x289eec: 0x462021  addu        $a0, $v0, $a2
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x289ef0: 0x84850002  lh          $a1, 0x2($a0)
    ctx->pc = 0x289ef0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 2), 0x289ef0u));
    // 0x289ef4: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x289ef4 = (GPR_S64(ctx, 5) < 0);
        // 0x289ef8: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x289ef4) {
            ctx->pc = 0x289F20u;
            goto label_289f20;
        }
    }
    // 0x289efc: 0x84820004  lh          $v0, 0x4($a0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 4), 0x289efcu));
    // 0x289f00: 0x518c0  sll         $v1, $a1, 3
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x289f04: 0x2221021  addu        $v0, $s1, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x289f08: 0x8c440000  lw          $a0, 0x0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x289f08u));
    // 0x289f0c: 0x641821  addu        $v1, $v1, $a0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x289f10: 0xdc72fff8  ld          $s2, -0x8($v1)
    SET_GPR_U64(ctx, 18, READ64_PC(ADD32(GPR_U32(ctx, 3), 4294967288), 0x289f10u));
    // 0x289f14: 0x12303f  dsra32      $a2, $s2, 0
    ctx->pc = 0x289f14u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x289f18: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x289f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x289f1c: 0x25030468  addiu       $v1, $t0, 0x468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1128));
        if (branch_taken_0x289f18) {
            ctx->pc = 0x289F2Cu;
            goto label_289f2c;
        }
    }
label_289f20:
    // 0x289f20: 0xc21021  addu        $v0, $a2, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x289f24: 0x8c460004  lw          $a2, 0x4($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x289f24u));
    // 0x289f28: 0x25030468  addiu       $v1, $t0, 0x468
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1128));
label_289f2c:
    // 0x289f2c: 0x710c0  sll         $v0, $a3, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x289f30: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x289f34: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x289F34u;
    {
        const bool branch_taken_0x289f34 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x289F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289F34u;
        // 0x289f38: 0x84430000  lh          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x289f38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289f34) {
            ctx->pc = 0x289F50u;
            goto label_289f50;
        }
    }
    // 0x289f3c: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x289f40: 0x21400  sll         $v0, $v0, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x289f44: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x289f44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x289f48: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x289f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x289f4c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x289f48) {
            ctx->pc = 0x289F54u;
            goto label_289f54;
        }
    }
label_289f50:
    // 0x289f50: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x289f50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_289f54:
    // 0x289f54: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x289F5Cu);
        // 0x289f58: 0x2222021  addu        $a0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x289F54u, 0x289F5Cu, "JALR")) {
            return;
        }
    }
label_289f5c:
    // 0x289f5c: 0x8e250250  lw          $a1, 0x250($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x289f5cu));
    // 0x289f60: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x289f64: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x289f68: 0xde2402f0  ld          $a0, 0x2F0($s1)
    SET_GPR_U64(ctx, 4, READ64_PC(ADD32(GPR_U32(ctx, 17), 752), 0x289f68u));
    // 0x289f6c: 0xa22824  and         $a1, $a1, $v0
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x289f70: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x289f74: 0x3183c  dsll32      $v1, $v1, 0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x289f78: 0x832024  and         $a0, $a0, $v1
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x289f7c: 0x34028100  ori         $v0, $zero, 0x8100
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33024);
    // 0x289f80: 0x21678  dsll        $v0, $v0, 25
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 25);
    // 0x289f84: 0x10820051  beq         $a0, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x289F84u;
    {
        const bool branch_taken_0x289f84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x289F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289F84u;
        // 0x289f88: 0xae250250  sw          $a1, 0x250($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 5), 0x289f88u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x289f84) {
            ctx->pc = 0x28A0CCu;
            goto label_28a0cc;
        }
    }
    // 0x289f8c: 0xc6200618  lwc1        $f0, 0x618($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1560), 0x289f8cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x289f90: 0x3c014461  lui         $at, 0x4461
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17505 << 16));
    // 0x289f94: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289f98: 0x0  nop
    // NOP
    // 0x289f9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289fa0: 0x0  nop
    // NOP
    // 0x289fa4: 0x45020035  bc1fl       . + 4 + (0x35 << 2)
    ctx->pc = 0x289FA4u;
    {
        const bool branch_taken_0x289fa4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x289fa4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289FA4u;
            // 0x289fa8: 0xc620024c  lwc1        $f0, 0x24C($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 588), 0x289fa8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A07Cu;
            goto label_28a07c;
        }
    }
    // 0x289fac: 0x8e2215a0  lw          $v0, 0x15A0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5536), 0x289facu));
    // 0x289fb0: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x289fb4: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x289FB4u;
    {
        const bool branch_taken_0x289fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x289fb4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289FB4u;
            // 0x289fb8: 0xc620024c  lwc1        $f0, 0x24C($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 588), 0x289fb8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A07Cu;
            goto label_28a07c;
        }
    }
    // 0x289fbc: 0x922215f4  lbu         $v0, 0x15F4($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x289fbcu));
    // 0x289fc0: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x289FC0u;
    {
        const bool branch_taken_0x289fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x289FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FC0u;
        // 0x289fc4: 0xc620024c  lwc1        $f0, 0x24C($s1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 588), 0x289fc4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x289fc0) {
            ctx->pc = 0x28A07Cu;
            goto label_28a07c;
        }
    }
    ctx->pc = 0x289FC8u;
    // 0x289fc8: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x289fc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x289fc8) {
            ctx->pc = 0x28A038u;
            goto label_28a038;
        }
    }
    // 0x289fd0: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x289fd4: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289fd8: 0x0  nop
    // NOP
    // 0x289fdc: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289fe0: 0x0  nop
    // NOP
    // 0x289fe4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x289FE4u;
    {
        const bool branch_taken_0x289fe4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x289fe4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289FE4u;
            // 0x289fe8: 0xe621024c  swc1        $f1, 0x24C($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x289fe8u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x289FECu;
            goto label_289fec;
        }
    }
label_289fec:
    // 0x289fec: 0xc620024c  lwc1        $f0, 0x24C($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 588), 0x289fecu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x289ff0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x289ff0u;
    if (ps2xPatchFlag("fps60")) {
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)0x3D4Cu << 16));
    } else {
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    }
    // 0x289ff4: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x289ff8: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289ffc: 0x3c013e19  lui         $at, 0x3E19
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x28a000: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x28a004: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28a008: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x28a00c: 0x8e230250  lw          $v1, 0x250($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x28a00cu));
    // 0x28a010: 0x34620010  ori         $v0, $v1, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x28a014: 0x46020036  c.le.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28a018: 0xae220250  sw          $v0, 0x250($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2), 0x28a018u);
    // 0x28a01c: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x28A01Cu;
    {
        const bool branch_taken_0x28a01c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x28A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A01Cu;
        // 0x28a020: 0xe620024c  swc1        $f0, 0x24C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x28a020u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a01c) {
            ctx->pc = 0x28A0CCu;
            goto label_28a0cc;
        }
    }
    // 0x28a024: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28a028: 0x34630012  ori         $v1, $v1, 0x12
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18);
    // 0x28a02c: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x28a030: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x28A030u;
    {
        const bool branch_taken_0x28a030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A030u;
        // 0x28a034: 0xae20024c  sw          $zero, 0x24C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), GPR_U32(ctx, 0), 0x28a034u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a030) {
            ctx->pc = 0x28A0B4u;
            goto label_28a0b4;
        }
    }
label_28a038:
    // 0x28a038: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x28a038u;
    if (ps2xPatchFlag("fps60")) {
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)0x3D4Cu << 16));
    } else {
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    }
    // 0x28a03c: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x28a040: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28a044: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x28a048: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28a04c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28a050: 0x46001036  c.le.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28a054: 0x0  nop
    // NOP
    // 0x28a058: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x28A058u;
    {
        const bool branch_taken_0x28a058 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x28A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A058u;
        // 0x28a05c: 0xe620024c  swc1        $f0, 0x24C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x28a05cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a058) {
            ctx->pc = 0x28A074u;
            goto label_28a074;
        }
    }
    // 0x28a060: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28a064: 0xe622024c  swc1        $f2, 0x24C($s1)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x28a064u); }
    // 0x28a068: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    ctx->pc = 0x28a068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x28a06c: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x28a06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28a070: 0xa21024  and         $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
        if (branch_taken_0x28a06c) {
            ctx->pc = 0x28A0C8u;
            goto label_28a0c8;
        }
    }
    ctx->pc = 0x28A074u;
label_28a074:
    // 0x28a074: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x28a074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28a078: 0x34a20010  ori         $v0, $a1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
        if (branch_taken_0x28a074) {
            ctx->pc = 0x28A0C8u;
            goto label_28a0c8;
        }
    }
label_28a07c:
    // 0x28a07c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x28a07cu;
    if (ps2xPatchFlag("fps60")) {
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)0x3D4Cu << 16));
    } else {
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    }
    // 0x28a080: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x28a084: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28a088: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x28a08c: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28a090: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28a094: 0x46001036  c.le.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28a098: 0x0  nop
    // NOP
    // 0x28a09c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x28A09Cu;
    {
        const bool branch_taken_0x28a09c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x28A0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A09Cu;
        // 0x28a0a0: 0xe620024c  swc1        $f0, 0x24C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x28a0a0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a09c) {
            ctx->pc = 0x28A0C0u;
            goto label_28a0c0;
        }
    }
    // 0x28a0a4: 0x8e230250  lw          $v1, 0x250($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x28a0a4u));
    // 0x28a0a8: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28a0ac: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x28a0b0: 0xe622024c  swc1        $f2, 0x24C($s1)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x28a0b0u); }
label_28a0b4:
    // 0x28a0b4: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x28a0b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28A0B8u;
    {
        const bool branch_taken_0x28a0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A0B8u;
        // 0x28a0bc: 0xae230250  sw          $v1, 0x250($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 3), 0x28a0bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a0b8) {
            ctx->pc = 0x28A0CCu;
            goto label_28a0cc;
        }
    }
label_28a0c0:
    // 0x28a0c0: 0x8e220250  lw          $v0, 0x250($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x28a0c0u));
    // 0x28a0c4: 0x34420010  ori         $v0, $v0, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_28a0c8:
    // 0x28a0c8: 0xae220250  sw          $v0, 0x250($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2), 0x28a0c8u);
label_28a0cc:
    // 0x28a0cc: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x28a0ccu);
    // 0x28a0d0: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x28a0d0u));
    // 0x28a0d4: 0x53a20008  beql        $sp, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28A0D4u;
    {
        const bool branch_taken_0x28a0d4 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x28a0d4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A0D4u;
            // 0x28a0d8: 0xc6210618  lwc1        $f1, 0x618($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1560), 0x28a0d8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A0F8u;
            goto label_28a0f8;
        }
    }
    // 0x28a0dc: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x28a0dcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a0e0: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x28a0e0u); }
    // 0x28a0e4: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x28a0e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28a0e8: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x28a0e8u); }
    // 0x28a0ec: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x28a0ecu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a0f0: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x28a0f0u); }
    // 0x28a0f4: 0xc6210618  lwc1        $f1, 0x618($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1560), 0x28a0f4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_28a0f8:
    // 0x28a0f8: 0x3c014461  lui         $at, 0x4461
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17505 << 16));
    // 0x28a0fc: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28a100: 0x0  nop
    // NOP
    // 0x28a104: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28a108: 0x0  nop
    ctx->pc = 0x28a108u;
    // NOP
    // 0x28a10c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x28a10c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x28a10c) {
            ctx->pc = 0x28A144u;
            goto label_28a144;
        }
    }
    // 0x28a114: 0x8e2215a0  lw          $v0, 0x15A0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5536), 0x28a114u));
    // 0x28a118: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x28a118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x28a11c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x28a11c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a11c) {
            ctx->pc = 0x28A144u;
            goto label_28a144;
        }
    }
    // 0x28a124: 0x922215f4  lbu         $v0, 0x15F4($s1)
    ctx->pc = 0x28a124u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x28a124u));
    // 0x28a128: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x28a128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28a12c: 0x26642fc0  addiu       $a0, $s3, 0x2FC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12224));
        if (branch_taken_0x28a128) {
            ctx->pc = 0x28A144u;
            goto label_28a144;
        }
    }
    // 0x28a130: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a134: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x28A13Cu);
    // 0x28a138: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x28A134u, 0x28A13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A13Cu;
label_28a13c:
    // 0x28a13c: 0x10000046  b           . + 4 + (0x46 << 2)
    {
        const bool branch_taken_0x28a13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28a140: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x28a13c) {
            ctx->pc = 0x28A258u;
            goto label_28a258;
        }
    }
label_28a144:
    // 0x28a144: 0xc053ed2  jal         func_14FB48
    SET_GPR_U32(ctx, 31, 0x28A14Cu);
    // 0x28a148: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_SetSeqEffect_0x14fb48, 0x14fb48u, 0x28a14cu)) {
        return;
    }
label_28a14c:
    // 0x28a14c: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x28A154u);
    // 0x28a150: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x28a154u)) {
        return;
    }
label_28a154:
    // 0x28a154: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a158: 0xc054a88  jal         func_152A20
    SET_GPR_U32(ctx, 31, 0x28A160u);
    // 0x28a15c: 0x26240448  addiu       $a0, $s1, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1096));
    if (!runtime->callDirectStatic(rdram, ctx, &IK_InverseKinematics_0x152a20, 0x152a20u, 0x28a160u)) {
        return;
    }
label_28a160:
    // 0x28a160: 0xc05280e  jal         func_14A038
    SET_GPR_U32(ctx, 31, 0x28A168u);
    // 0x28a164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcWorldParts_0x14a038, 0x14a038u, 0x28a168u)) {
        return;
    }
label_28a168:
    // 0x28a168: 0xc0a2b86  jal         func_28AE18
    SET_GPR_U32(ctx, 31, 0x28A170u);
    // 0x28a16c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028AE18_0x28ae18, 0x28ae18u, 0x28a170u)) {
        return;
    }
label_28a170:
    // 0x28a170: 0x26642fc0  addiu       $a0, $s3, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12224));
    // 0x28a174: 0xc04d23a  jal         func_1348E8
    SET_GPR_U32(ctx, 31, 0x28A17Cu);
    // 0x28a178: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1348E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1348E8u, 0x28A174u, 0x28A17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_28a17c:
    // 0x28a17c: 0x8e2315a0  lw          $v1, 0x15A0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5536), 0x28a17cu));
    // 0x28a180: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x28a180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x28a184: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x28a184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x28a188: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x28a184) {
            ctx->pc = 0x28A1D4u;
            goto label_28a1d4;
        }
    }
    // 0x28a18c: 0xfba00010  sqc2        $vf0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[0]), 0x28a18cu);
    // 0x28a190: 0x3c013ecc  lui         $at, 0x3ECC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x28a194: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x28a198: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28a19c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a1a0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a1a4: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a1a8: 0x27a70030  addiu       $a3, $sp, 0x30
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x28a1ac: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a1b0: 0xc04cb68  jal         func_132DA0
    SET_GPR_U32(ctx, 31, 0x28A1B8u);
    // 0x28a1b4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkCollScrWall_0x132da0, 0x132da0u, 0x28a1b8u)) {
        return;
    }
label_28a1b8:
    // 0x28a1b8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28A1B8u;
    {
        const bool branch_taken_0x28a1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A1B8u;
        // 0x28a1bc: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x28a1bcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a1b8) {
            ctx->pc = 0x28A1D4u;
            goto label_28a1d4;
        }
    }
    // 0x28a1c0: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x28a1c0u));
    // 0x28a1c4: 0xe4400000  swc1        $f0, 0x0($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), bits, 0x28a1c4u); }
    // 0x28a1c8: 0x8e2300f0  lw          $v1, 0xF0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x28a1c8u));
    // 0x28a1cc: 0xc7a00018  lwc1        $f0, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x28a1ccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a1d0: 0xe4600008  swc1        $f0, 0x8($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x28a1d0u); }
label_28a1d4:
    // 0x28a1d4: 0x8e2215a0  lw          $v0, 0x15A0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5536), 0x28a1d4u));
    // 0x28a1d8: 0x3c030001  lui         $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x28a1dc: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x28a1e0: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x28A1E0u;
    {
        const bool branch_taken_0x28a1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28a1e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A1E0u;
            // 0x28a1e4: 0x8e2300f0  lw          $v1, 0xF0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x28a1e4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A25Cu;
            goto label_28a25c;
        }
    }
    // 0x28a1e8: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x28a1e8u));
    // 0x28a1ec: 0xc4540004  lwc1        $f20, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x28a1ecu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x28a1f0: 0xfba00010  sqc2        $vf0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[0]), 0x28a1f0u);
    // 0x28a1f4: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x28a1f8: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28a1fc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a200: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a204: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a208: 0xc04ca70  jal         func_1329C0
    SET_GPR_U32(ctx, 31, 0x28A210u);
    // 0x28a20c: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001329C0_0x1329c0, 0x1329c0u, 0x28a210u)) {
        return;
    }
label_28a210:
    // 0x28a210: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28A210u;
    {
        const bool branch_taken_0x28a210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28a210) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A210u;
            // 0x28a214: 0xc7b40014  lwc1        $f20, 0x14($sp) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x28a214u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A218u;
            goto label_28a218;
        }
    }
label_28a218:
    // 0x28a218: 0xc62115a8  lwc1        $f1, 0x15A8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5544), 0x28a218u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28a21c: 0xc62015a4  lwc1        $f0, 0x15A4($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5540), 0x28a21cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a220: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x28a220u));
    // 0x28a224: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x28a228: 0xe62115a8  swc1        $f1, 0x15A8($s1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5544), bits, 0x28a228u); }
    // 0x28a22c: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x28a22cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a230: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28a234: 0xe4400004  swc1        $f0, 0x4($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x28a234u); }
    // 0x28a238: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x28a238u));
    // 0x28a23c: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x28a23cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a240: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28a244: 0x0  nop
    // NOP
    // 0x28a248: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x28A248u;
    {
        const bool branch_taken_0x28a248 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x28a248) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A248u;
            // 0x28a24c: 0x8e2300f0  lw          $v1, 0xF0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x28a24cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A25Cu;
            goto label_28a25c;
        }
    }
    // 0x28a250: 0xe4540004  swc1        $f20, 0x4($v0)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x28a250u); }
    // 0x28a254: 0xae2015a8  sw          $zero, 0x15A8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5544), GPR_U32(ctx, 0), 0x28a254u);
label_28a258:
    // 0x28a258: 0x8e2300f0  lw          $v1, 0xF0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x28a258u));
label_28a25c:
    // 0x28a25c: 0xfba00020  sqc2        $vf0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), 0x28a25cu);
    // 0x28a260: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x28a260u));
    // 0x28a264: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x28a264u));
    // 0x28a268: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x28a26c: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x28a26cu);
    // 0x28a270: 0x27a20020  addiu       $v0, $sp, 0x20
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x28a274: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x28a274u));
    // 0x28a278: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x28a278u);
    // 0x28a27c: 0x26220550  addiu       $v0, $s1, 0x550
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x28a280: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28A280u;
    {
        const bool branch_taken_0x28a280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x28A284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A280u;
        // 0x28a284: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x28a284u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a280) {
            ctx->pc = 0x28A29Cu;
            goto label_28a29c;
        }
    }
    // 0x28a288: 0xc7a10014  lwc1        $f1, 0x14($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x28a288u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28a28c: 0xe6200550  swc1        $f0, 0x550($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1360), bits, 0x28a28cu); }
    // 0x28a290: 0xe4410004  swc1        $f1, 0x4($v0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x28a290u); }
    // 0x28a294: 0xc7a00018  lwc1        $f0, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x28a294u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a298: 0xe4400008  swc1        $f0, 0x8($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x28a298u); }
label_28a29c:
    // 0x28a29c: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x28a29cu));
    // 0x28a2a0: 0x26230490  addiu       $v1, $s1, 0x490
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1168));
    // 0x28a2a4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28A2A4u;
    {
        const bool branch_taken_0x28a2a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A2A4u;
        // 0x28a2a8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x28a2a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a2a4) {
            ctx->pc = 0x28A2C8u;
            goto label_28a2c8;
        }
    }
    // 0x28a2ac: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x28a2acu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a2b0: 0xe6200490  swc1        $f0, 0x490($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1168), bits, 0x28a2b0u); }
    // 0x28a2b4: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x28a2b4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28a2b8: 0xe4610004  swc1        $f1, 0x4($v1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x28a2b8u); }
    // 0x28a2bc: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x28a2bcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a2c0: 0xe4600008  swc1        $f0, 0x8($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x28a2c0u); }
label_28a2c4:
    // 0x28a2c4: 0x7bb00080  lq          $s0, 0x80($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x28a2c4u));
label_28a2c8:
    // 0x28a2c8: 0x7bb10070  lq          $s1, 0x70($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x28a2c8u));
    // 0x28a2cc: 0x7bb20060  lq          $s2, 0x60($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x28a2ccu));
    // 0x28a2d0: 0x7bb30050  lq          $s3, 0x50($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x28a2d0u));
    // 0x28a2d4: 0xdfbf0040  ld          $ra, 0x40($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 64), 0x28a2d4u));
    // 0x28a2d8: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x28a2d8u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 144), 0x28a2d8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x28a2dc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x28a2e0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x28a2e4: 0x0  nop
    // NOP
    ctx->pc = 0x28a2e8u;
}
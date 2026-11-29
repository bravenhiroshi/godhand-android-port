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

// Function: func_0025BCC0
// Address: 0x25bcc0 - 0x25c010
void func_0025BCC0_0x25bcc0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025BCC0_0x25bcc0");
#endif

    if (__builtin_expect(ctx->pc != 0x25bcc0u, 0)) {
        switch (ctx->pc) {
            case 0x25bce0u: goto label_25bce0;
            case 0x25bcf8u: goto label_25bcf8;
            case 0x25bd28u: goto label_25bd28;
            case 0x25bd50u: goto label_25bd50;
            case 0x25bd84u: goto label_25bd84;
            case 0x25bdb8u: goto label_25bdb8;
            case 0x25beb0u: goto label_25beb0;
            case 0x25bed4u: goto label_25bed4;
            case 0x25bedcu: goto label_25bedc;
            case 0x25bf28u: goto label_25bf28;
            case 0x25bf48u: goto label_25bf48;
            case 0x25bf5cu: goto label_25bf5c;
            case 0x25bf68u: goto label_25bf68;
            case 0x25bfacu: goto label_25bfac;
            case 0x25bfdcu: goto label_25bfdc;
            case 0x25bff4u: goto label_25bff4;
            default: break;
        }
    }


    // 0x25bcc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25bcc4: 0x7fb00030  sq          $s0, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16), 0x25bcc4u);
    // 0x25bcc8: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bccc: 0x7fb10020  sq          $s1, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17), 0x25bcccu);
    // 0x25bcd0: 0x7fb20010  sq          $s2, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18), 0x25bcd0u);
    // 0x25bcd4: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x25bcd4u);
    // 0x25bcd8: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x25BCE0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BCD8u;
    // 0x25bcdc: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x25bcdcu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x25bce0u)) {
        return;
    }
label_25bce0:
    // 0x25bce0: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x25bce4: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bce8: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12224));
    // 0x25bcec: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bcf0: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x25BCF8u);
    // 0x25bcf4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x25BCF0u, 0x25BCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25bcf8:
    // 0x25bcf8: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x25bcfc: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25bd00: 0x920302f6  lbu         $v1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25bd00u));
    // 0x25bd04: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x25BD04u;
    {
        const bool branch_taken_0x25bd04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD04u;
        // 0x25bd08: 0xe600054c  swc1        $f0, 0x54C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x25bd08u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bd04) {
            ctx->pc = 0x25BD20u;
            goto label_25bd20;
        }
    }
    // 0x25bd0c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25bd10: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x25BD10u;
    {
        const bool branch_taken_0x25bd10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25BD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD10u;
        // 0x25bd14: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25bd14u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bd10) {
            ctx->pc = 0x25BDF4u;
            goto label_25bdf4;
        }
    }
    ctx->pc = 0x25BD18u;
    // 0x25bd18: 0x100000b2  b           . + 4 + (0xB2 << 2)
    {
        const bool branch_taken_0x25bd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x25bd1c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x25bd18) {
            ctx->pc = 0x25BFE4u;
            goto label_25bfe4;
        }
    }
label_25bd20:
    // 0x25bd20: 0xc09ac7a  jal         func_26B1E8
    SET_GPR_U32(ctx, 31, 0x25BD28u);
    // 0x25bd24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x25bd28u)) {
        return;
    }
label_25bd28:
    // 0x25bd28: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x25bd28u));
    // 0x25bd2c: 0x24050032  addiu       $a1, $zero, 0x32
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x25bd30: 0x8612054a  lh          $s2, 0x54A($s0)
    SET_GPR_S32(ctx, 18, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x25bd30u));
    // 0x25bd34: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd38: 0x846400a8  lh          $a0, 0xA8($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 168), 0x25bd38u));
    // 0x25bd3c: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25bd40: 0x8c6200ac  lw          $v0, 0xAC($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 172), 0x25bd40u));
    // 0x25bd44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x25bd44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd48: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25BD50u);
        // 0x25bd4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x25BD48u, 0x25BD50u, "JALR")) {
            return;
        }
    }
label_25bd50:
    // 0x25bd50: 0x8603054a  lh          $v1, 0x54A($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x25bd50u));
    // 0x25bd54: 0x1c60000e  bgtz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x25BD54u;
    {
        const bool branch_taken_0x25bd54 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x25BD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD54u;
        // 0x25bd58: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x25bd58u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bd54) {
            ctx->pc = 0x25BD90u;
            goto label_25bd90;
        }
    }
    // 0x25bd5c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd60: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25bd64: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd68: 0x8c450530  lw          $a1, 0x530($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1328), 0x25bd68u));
    // 0x25bd6c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd70: 0x8c460534  lw          $a2, 0x534($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1332), 0x25bd70u));
    // 0x25bd74: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd78: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x25bd7c: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25BD84u);
    // 0x25bd80: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25bd84u)) {
        return;
    }
label_25bd84:
    // 0x25bd84: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25bd88: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x25BD88u;
    {
        const bool branch_taken_0x25bd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD88u;
        // 0x25bd8c: 0xa6020568  sh          $v0, 0x568($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x25bd8cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bd88) {
            ctx->pc = 0x25BDBCu;
            goto label_25bdbc;
        }
    }
label_25bd90:
    // 0x25bd90: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd94: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25bd98: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd9c: 0x8c450528  lw          $a1, 0x528($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1320), 0x25bd9cu));
    // 0x25bda0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bda4: 0x8c46052c  lw          $a2, 0x52C($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1324), 0x25bda4u));
    // 0x25bda8: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bdac: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x25bdb0: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25BDB8u);
    // 0x25bdb4: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25bdb8u)) {
        return;
    }
label_25bdb8:
    // 0x25bdb8: 0xa6000568  sh          $zero, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 0), 0x25bdb8u);
label_25bdbc:
    // 0x25bdbc: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25bdbcu));
    // 0x25bdc0: 0x2404002a  addiu       $a0, $zero, 0x2A
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x25bdc4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25bdc8: 0x2406001e  addiu       $a2, $zero, 0x1E
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x25bdcc: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25bdd0: 0x2403000f  addiu       $v1, $zero, 0xF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x25bdd4: 0xa612054a  sh          $s2, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 18), 0x25bdd4u);
    // 0x25bdd8: 0xae0405f0  sw          $a0, 0x5F0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 4), 0x25bdd8u);
    // 0x25bddc: 0xae0505f4  sw          $a1, 0x5F4($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1524), GPR_U32(ctx, 5), 0x25bddcu);
    // 0x25bde0: 0xa606056e  sh          $a2, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 6), 0x25bde0u);
    // 0x25bde4: 0xa603056a  sh          $v1, 0x56A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 3), 0x25bde4u);
    // 0x25bde8: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25bde8u);
    // 0x25bdec: 0xae0016ec  sw          $zero, 0x16EC($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5868), GPR_U32(ctx, 0), 0x25bdecu);
    // 0x25bdf0: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25bdf0u));
label_25bdf4:
    // 0x25bdf4: 0x30420008  andi        $v0, $v0, 0x8
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x25bdf8: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x25BDF8u;
    {
        const bool branch_taken_0x25bdf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25bdf8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BDF8u;
            // 0x25bdfc: 0x8602056e  lh          $v0, 0x56E($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x25bdfcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BE48u;
            goto label_25be48;
        }
    }
    // 0x25be00: 0x8e0216d0  lw          $v0, 0x16D0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5840), 0x25be00u));
    // 0x25be04: 0x3c030001  lui         $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x25be08: 0xc6010114  lwc1        $f1, 0x114($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 276), 0x25be08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x25be0c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25be10: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25be14: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x25be18: 0xae0216d0  sw          $v0, 0x16D0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5840), GPR_U32(ctx, 2), 0x25be18u);
    // 0x25be1c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x25be20: 0x3c013dcc  lui         $at, 0x3DCC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x25be24: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x25be28: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25be2c: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x25be2cu));
    // 0x25be30: 0x8e0300f0  lw          $v1, 0xF0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25be30u));
    // 0x25be34: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x25be38: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x25be38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25be3c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x25be40: 0xe4600004  swc1        $f0, 0x4($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x25be40u); }
    // 0x25be44: 0x8602056e  lh          $v0, 0x56E($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x25be44u));
label_25be48:
    // 0x25be48: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25BE48u;
    {
        const bool branch_taken_0x25be48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE48u;
        // 0x25be4c: 0x9603056e  lhu         $v1, 0x56E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x25be4cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25be48) {
            ctx->pc = 0x25BE70u;
            goto label_25be70;
        }
    }
    // 0x25be50: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x25be50u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x25be54: 0x8e0400f0  lw          $a0, 0xF0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25be54u));
    // 0x25be58: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x25be58u);
    // 0x25be5c: 0x26230550  addiu       $v1, $s1, 0x550
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x25be60: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 4), 0), 0x25be60u));
    // 0x25be64: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x25be64u));
    // 0x25be68: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x25be6c: 0xf8840000  sqc2        $vf4, 0x0($a0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x25be6cu);
label_25be70:
    // 0x25be70: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25be70u));
    // 0x25be74: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x25be74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x25be78: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x25be78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25be78) {
            ctx->pc = 0x25BED4u;
            goto label_25bed4;
        }
    }
    // 0x25be80: 0x8e0205f4  lw          $v0, 0x5F4($s0)
    ctx->pc = 0x25be80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1524), 0x25be80u));
    // 0x25be84: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x25be84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25be88: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x25be84) {
            ctx->pc = 0x25BED4u;
            goto label_25bed4;
        }
    }
    // 0x25be8c: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x25be8cu));
    // 0x25be90: 0xae0005f4  sw          $zero, 0x5F4($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1524), GPR_U32(ctx, 0), 0x25be90u);
    // 0x25be94: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25be98: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25be9c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bea0: 0x846400a8  lh          $a0, 0xA8($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 168), 0x25bea0u));
    // 0x25bea4: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x25bea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 172), 0x25bea4u));
    // 0x25bea8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25BEB0u);
        // 0x25beac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x25BEA8u, 0x25BEB0u, "JALR")) {
            return;
        }
    }
label_25beb0:
    // 0x25beb0: 0x86030568  lh          $v1, 0x568($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x25beb0u));
    // 0x25beb4: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x25BEB4u;
    {
        const bool branch_taken_0x25beb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25beb4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BEB4u;
            // 0x25beb8: 0xa600054a  sh          $zero, 0x54A($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 0), 0x25beb8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BEBCu;
            goto label_25bebc;
        }
    }
label_25bebc:
    // 0x25bebc: 0x3c04005d  lui         $a0, 0x5D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x25bec0: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x25bec4: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25bec8: 0x2484b000  addiu       $a0, $a0, -0x5000
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946816));
    // 0x25becc: 0xc0aa65e  jal         func_2A9978
    SET_GPR_U32(ctx, 31, 0x25BED4u);
    // 0x25bed0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_AddHeatGage_0x2a9978, 0x2a9978u, 0x25bed4u)) {
        return;
    }
label_25bed4:
    // 0x25bed4: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25BEDCu);
    // 0x25bed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25BED4u, 0x25BEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BEDCu;
label_25bedc:
    // 0x25bedc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x25bedc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bedc) {
            ctx->pc = 0x25BF48u;
            goto label_25bf48;
        }
    }
    // 0x25bee4: 0x8602054a  lh          $v0, 0x54A($s0)
    ctx->pc = 0x25bee4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x25bee4u));
    // 0x25bee8: 0x1c400015  bgtz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x25bee8 = (GPR_S64(ctx, 2) > 0);
        // 0x25beec: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        if (branch_taken_0x25bee8) {
            ctx->pc = 0x25BF40u;
            goto label_25bf40;
        }
    }
    // 0x25bef0: 0x8e021644  lw          $v0, 0x1644($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5700), 0x25bef0u));
    // 0x25bef4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x25bef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x25bef8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x25bef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25befc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x25bef8) {
            ctx->pc = 0x25BF18u;
            goto label_25bf18;
        }
    }
    // 0x25bf00: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25bf04: 0xa20202f4  sb          $v0, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 2), 0x25bf04u);
    // 0x25bf08: 0xa20302f5  sb          $v1, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 3), 0x25bf08u);
    // 0x25bf0c: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x25bf0cu);
    // 0x25bf10: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x25BF10u;
    {
        const bool branch_taken_0x25bf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF10u;
        // 0x25bf14: 0xa20002f6  sb          $zero, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x25bf14u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf10) {
            ctx->pc = 0x25BFF4u;
            goto label_25bff4;
        }
    }
label_25bf18:
    // 0x25bf18: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf1c: 0x3c050100  lui         $a1, 0x100
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x25bf20: 0xc097f8c  jal         func_25FE30
    SET_GPR_U32(ctx, 31, 0x25BF28u);
    // 0x25bf24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0025FE30_0x25fe30, 0x25fe30u, 0x25bf28u)) {
        return;
    }
label_25bf28:
    // 0x25bf28: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25bf2c: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x25bf2cu);
    // 0x25bf30: 0xa20302f5  sb          $v1, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 3), 0x25bf30u);
    // 0x25bf34: 0xa20302f4  sb          $v1, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 3), 0x25bf34u);
    // 0x25bf38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25BF38u;
    {
        const bool branch_taken_0x25bf38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF38u;
        // 0x25bf3c: 0xa20002f7  sb          $zero, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x25bf3cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf38) {
            ctx->pc = 0x25BF48u;
            goto label_25bf48;
        }
    }
label_25bf40:
    // 0x25bf40: 0xc09d3fa  jal         func_274FE8
    SET_GPR_U32(ctx, 31, 0x25BF48u);
    // 0x25bf44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00274FE8_0x274fe8, 0x274fe8u, 0x25bf48u)) {
        return;
    }
label_25bf48:
    // 0x25bf48: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25bf4c: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25bf50: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf54: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x25BF5Cu);
    // 0x25bf58: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25BF54u, 0x25BF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25bf5c:
    // 0x25bf5c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x25bf60: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25BF68u);
    // 0x25bf64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25BF60u, 0x25BF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25bf68:
    // 0x25bf68: 0x8602056a  lh          $v0, 0x56A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x25bf68u));
    // 0x25bf6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25BF6Cu;
    {
        const bool branch_taken_0x25bf6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF6Cu;
        // 0x25bf70: 0x9603056a  lhu         $v1, 0x56A($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x25bf70u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf6c) {
            ctx->pc = 0x25BF80u;
            goto label_25bf80;
        }
    }
    // 0x25bf74: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x25bf74u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x25bf78: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x25BF78u;
    {
        const bool branch_taken_0x25bf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF78u;
        // 0x25bf7c: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x25bf7cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf78) {
            ctx->pc = 0x25BFDCu;
            goto label_25bfdc;
        }
    }
label_25bf80:
    // 0x25bf80: 0x9202186b  lbu         $v0, 0x186B($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 6251), 0x25bf80u));
    // 0x25bf84: 0x240303e7  addiu       $v1, $zero, 0x3E7
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
    // 0x25bf88: 0x2c420005  sltiu       $v0, $v0, 0x5
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x25bf8c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x25BF8Cu;
    {
        const bool branch_taken_0x25bf8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25BF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF8Cu;
        // 0x25bf90: 0xa603056a  sh          $v1, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 3), 0x25bf90u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf8c) {
            ctx->pc = 0x25BFDCu;
            goto label_25bfdc;
        }
    }
    // 0x25bf94: 0x920302f7  lbu         $v1, 0x2F7($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x25bf94u));
    // 0x25bf98: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25bf9c: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x25BF9Cu;
    {
        const bool branch_taken_0x25bf9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25bf9c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BF9Cu;
            // 0x25bfa0: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25bfa0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BFE0u;
            goto label_25bfe0;
        }
    }
    // 0x25bfa4: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x25BFACu);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x25bfacu)) {
        return;
    }
label_25bfac:
    // 0x25bfac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x25bfacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25bfb0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x25bfb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25bfb4: 0x2402004d  addiu       $v0, $zero, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        if (branch_taken_0x25bfb0) {
            ctx->pc = 0x25BFDCu;
            goto label_25bfdc;
        }
    }
    // 0x25bfb8: 0x920302f7  lbu         $v1, 0x2F7($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x25bfb8u));
    // 0x25bfbc: 0xa20002f4  sb          $zero, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x25bfbcu);
    // 0x25bfc0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bfc4: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x25bfc4u);
    // 0x25bfc8: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bfcc: 0xa20202f5  sb          $v0, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x25bfccu);
    // 0x25bfd0: 0x24060002  addiu       $a2, $zero, 0x2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25bfd4: 0xc04a5c6  jal         func_129718
    SET_GPR_U32(ctx, 31, 0x25BFDCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BFD4u;
    // 0x25bfd8: 0xa20302f7  sb          $v1, 0x2F7($s0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 3), 0x25bfd8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00129718_0x129718, 0x129718u, 0x25bfdcu)) {
        return;
    }
label_25bfdc:
    // 0x25bfdc: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25bfdcu));
label_25bfe0:
    // 0x25bfe0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x25bfe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_25bfe4:
    // 0x25bfe4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x25bfe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25bfe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25bfe4) {
            ctx->pc = 0x25BFF4u;
            goto label_25bff4;
        }
    }
    // 0x25bfec: 0xc0989d4  jal         func_262750
    SET_GPR_U32(ctx, 31, 0x25BFF4u);
    // 0x25bff0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00262750_0x262750, 0x262750u, 0x25bff4u)) {
        return;
    }
label_25bff4:
    // 0x25bff4: 0x7bb00030  lq          $s0, 0x30($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x25bff4u));
    // 0x25bff8: 0x7bb10020  lq          $s1, 0x20($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x25bff8u));
    // 0x25bffc: 0x7bb20010  lq          $s2, 0x10($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x25bffcu));
    // 0x25c000: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x25c000u));
    // 0x25c004: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x25c004u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x25c004u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25c008: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x25c00c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C010u;
}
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

// Function: func_00211C08
// Address: 0x211c08 - 0x212c08
void func_00211C08_0x211c08(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00211C08_0x211c08");
#endif

    if (__builtin_expect(ctx->pc != 0x211c08u, 0)) {
        switch (ctx->pc) {
            case 0x211c8cu: goto label_211c8c;
            case 0x211d64u: goto label_211d64;
            case 0x211e1cu: goto label_211e1c;
            case 0x211e4cu: goto label_211e4c;
            case 0x211e78u: goto label_211e78;
            case 0x211f24u: goto label_211f24;
            case 0x211f38u: goto label_211f38;
            case 0x211f48u: goto label_211f48;
            case 0x211fb8u: goto label_211fb8;
            case 0x211fe0u: goto label_211fe0;
            case 0x212004u: goto label_212004;
            case 0x212014u: goto label_212014;
            case 0x212048u: goto label_212048;
            case 0x212084u: goto label_212084;
            case 0x212090u: goto label_212090;
            case 0x2120acu: goto label_2120ac;
            case 0x2120c8u: goto label_2120c8;
            case 0x212160u: goto label_212160;
            case 0x2121a0u: goto label_2121a0;
            case 0x2121e4u: goto label_2121e4;
            case 0x2121f0u: goto label_2121f0;
            case 0x21220cu: goto label_21220c;
            case 0x2124bcu: goto label_2124bc;
            case 0x212558u: goto label_212558;
            case 0x21256cu: goto label_21256c;
            case 0x21258cu: goto label_21258c;
            case 0x212594u: goto label_212594;
            case 0x21259cu: goto label_21259c;
            case 0x2125b8u: goto label_2125b8;
            case 0x212600u: goto label_212600;
            case 0x212624u: goto label_212624;
            case 0x212634u: goto label_212634;
            case 0x212714u: goto label_212714;
            case 0x2128b0u: goto label_2128b0;
            case 0x212930u: goto label_212930;
            case 0x2129a4u: goto label_2129a4;
            case 0x2129d8u: goto label_2129d8;
            case 0x212af8u: goto label_212af8;
            case 0x212b30u: goto label_212b30;
            case 0x212b54u: goto label_212b54;
            case 0x212b70u: goto label_212b70;
            case 0x212bc8u: goto label_212bc8;
            case 0x212bd8u: goto label_212bd8;
            case 0x212be8u: goto label_212be8;
            default: break;
        }
    }


    // 0x211c08: 0x27bdff80  addiu       $sp, $sp, -0x80
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x211c0c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211c10: 0x7fb20040  sq          $s2, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18), 0x211c10u);
    // 0x211c14: 0x7fb00060  sq          $s0, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16), 0x211c14u);
    // 0x211c18: 0x80902d  daddu       $s2, $a0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c1c: 0x7fb10050  sq          $s1, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17), 0x211c1cu);
    // 0x211c20: 0x7fb30030  sq          $s3, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19), 0x211c20u);
    // 0x211c24: 0xffbf0020  sd          $ra, 0x20($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31), 0x211c24u);
    // 0x211c28: 0xe7b40070  swc1        $f20, 0x70($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 112), bits, 0x211c28u); }
    // 0x211c2c: 0x8e4516d0  lw          $a1, 0x16D0($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x211c2cu));
    // 0x211c30: 0x924402f6  lbu         $a0, 0x2F6($s2)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x211c30u));
    // 0x211c34: 0x34a20400  ori         $v0, $a1, 0x400
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1024);
    // 0x211c38: 0x108300bd  beq         $a0, $v1, . + 4 + (0xBD << 2)
    ctx->pc = 0x211C38u;
    {
        const bool branch_taken_0x211c38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x211C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211C38u;
        // 0x211c3c: 0xae4216d0  sw          $v0, 0x16D0($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5840), GPR_U32(ctx, 2), 0x211c3cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x211c38) {
            ctx->pc = 0x211F30u;
            goto label_211f30;
        }
    }
    // 0x211c40: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x211c40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x211c44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x211c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x211c48: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x211c44) {
            ctx->pc = 0x211C5Cu;
            goto label_211c5c;
        }
    }
    ctx->pc = 0x211C4Cu;
    // 0x211c4c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x211c4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x211c50: 0x34a30402  ori         $v1, $a1, 0x402 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1026);
        if (branch_taken_0x211c4c) {
            ctx->pc = 0x211C74u;
            goto label_211c74;
        }
    }
    ctx->pc = 0x211C54u;
    // 0x211c54: 0x10000268  b           . + 4 + (0x268 << 2)
    {
        const bool branch_taken_0x211c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211c54) {
            ctx->pc = 0x2125F8u;
            goto label_2125f8;
        }
    }
    ctx->pc = 0x211C5Cu;
label_211c5c:
    // 0x211c5c: 0x1082015f  beq         $a0, $v0, . + 4 + (0x15F << 2)
    {
        const bool branch_taken_0x211c5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x211c60: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x211c5c) {
            ctx->pc = 0x2121DCu;
            goto label_2121dc;
        }
    }
    ctx->pc = 0x211C64u;
    // 0x211c64: 0x1082023f  beq         $a0, $v0, . + 4 + (0x23F << 2)
    {
        const bool branch_taken_0x211c64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x211c64) {
            ctx->pc = 0x212564u;
            goto label_212564;
        }
    }
    ctx->pc = 0x211C6Cu;
    // 0x211c6c: 0x10000262  b           . + 4 + (0x262 << 2)
    {
        const bool branch_taken_0x211c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211c6c) {
            ctx->pc = 0x2125F8u;
            goto label_2125f8;
        }
    }
label_211c74:
    // 0x211c74: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211c78: 0x34427fff  ori         $v0, $v0, 0x7FFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x211c7c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c80: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x211c84: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x211C8Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211C84u;
    // 0x211c88: 0xae4316d0  sw          $v1, 0x16D0($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5840), GPR_U32(ctx, 3), 0x211c88u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x211c8cu)) {
        return;
    }
label_211c8c:
    // 0x211c8c: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x211c8cu));
    // 0x211c90: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x211c94: 0x2463fdfe  addiu       $v1, $v1, -0x202
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966782));
    // 0x211c98: 0x2c62007d  sltiu       $v0, $v1, 0x7D
    ctx->pc = 0x211c98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)125) ? 1 : 0);
    // 0x211c9c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x211c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x211ca0: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x211c9c) {
            ctx->pc = 0x211CBCu;
            goto label_211cbc;
        }
    }
    // 0x211ca4: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x211ca8: 0x24424c70  addiu       $v0, $v0, 0x4C70
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19568));
    // 0x211cac: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x211cb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x211cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x211cb0u));
    // 0x211cb4: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x211CBCu: goto label_211cbc;
            case 0x211CCCu: goto label_211ccc;
            case 0x211CDCu: goto label_211cdc;
            case 0x211CECu: goto label_211cec;
            case 0x211CFCu: goto label_211cfc;
            case 0x211D0Cu: goto label_211d0c;
            case 0x211D1Cu: goto label_211d1c;
            case 0x211D2Cu: goto label_211d2c;
            case 0x211D3Cu: goto label_211d3c;
            case 0x211D6Cu: goto label_211d6c;
            case 0x211D7Cu: goto label_211d7c;
            case 0x211D8Cu: goto label_211d8c;
            case 0x211D9Cu: goto label_211d9c;
            case 0x211DACu: goto label_211dac;
            case 0x211DE4u: goto label_211de4;
            case 0x211DF4u: goto label_211df4;
            case 0x211E04u: goto label_211e04;
            case 0x211E14u: goto label_211e14;
            case 0x211E80u: goto label_211e80;
            case 0x211E90u: goto label_211e90;
            case 0x211EA0u: goto label_211ea0;
            case 0x211EB0u: goto label_211eb0;
            case 0x211EC0u: goto label_211ec0;
            case 0x211ED0u: goto label_211ed0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211CB4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_211cbc:
    // 0x211cbc: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211cbcu));
    // 0x211cc0: 0x8c430098  lw          $v1, 0x98($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 152), 0x211cc0u));
    // 0x211cc4: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x211CC4u;
    {
        const bool branch_taken_0x211cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CC4u;
        // 0x211cc8: 0x8c44009c  lw          $a0, 0x9C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 156), 0x211cc8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211cc4) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211ccc:
    // 0x211ccc: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211cccu));
    // 0x211cd0: 0x8c430648  lw          $v1, 0x648($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1608), 0x211cd0u));
    // 0x211cd4: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x211CD4u;
    {
        const bool branch_taken_0x211cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CD4u;
        // 0x211cd8: 0x8c44064c  lw          $a0, 0x64C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1612), 0x211cd8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211cd4) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211cdc:
    // 0x211cdc: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211cdcu));
    // 0x211ce0: 0x8c4335cc  lw          $v1, 0x35CC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13772), 0x211ce0u));
    // 0x211ce4: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x211CE4u;
    {
        const bool branch_taken_0x211ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CE4u;
        // 0x211ce8: 0x8c4435d0  lw          $a0, 0x35D0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13776), 0x211ce8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ce4) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211cec:
    // 0x211cec: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211cecu));
    // 0x211cf0: 0x8c4325ac  lw          $v1, 0x25AC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9644), 0x211cf0u));
    // 0x211cf4: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x211CF4u;
    {
        const bool branch_taken_0x211cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CF4u;
        // 0x211cf8: 0x8c4425b0  lw          $a0, 0x25B0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9648), 0x211cf8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211cf4) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211cfc:
    // 0x211cfc: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211cfcu));
    // 0x211d00: 0x8c4310a8  lw          $v1, 0x10A8($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4264), 0x211d00u));
    // 0x211d04: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x211D04u;
    {
        const bool branch_taken_0x211d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D04u;
        // 0x211d08: 0x8c4410ac  lw          $a0, 0x10AC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4268), 0x211d08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d04) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211d0c:
    // 0x211d0c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211d0cu));
    // 0x211d10: 0x8c433c88  lw          $v1, 0x3C88($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15496), 0x211d10u));
    // 0x211d14: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x211D14u;
    {
        const bool branch_taken_0x211d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D14u;
        // 0x211d18: 0x8c443c8c  lw          $a0, 0x3C8C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15500), 0x211d18u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d14) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211d1c:
    // 0x211d1c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211d1cu));
    // 0x211d20: 0x8c4324ec  lw          $v1, 0x24EC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9452), 0x211d20u));
    // 0x211d24: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x211D24u;
    {
        const bool branch_taken_0x211d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D24u;
        // 0x211d28: 0x8c4424f0  lw          $a0, 0x24F0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9456), 0x211d28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d24) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211d2c:
    // 0x211d2c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211d2cu));
    // 0x211d30: 0x8c430828  lw          $v1, 0x828($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2088), 0x211d30u));
    // 0x211d34: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x211D34u;
    {
        const bool branch_taken_0x211d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D34u;
        // 0x211d38: 0x8c44082c  lw          $a0, 0x82C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2092), 0x211d38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d34) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211d3c:
    // 0x211d3c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211d3cu));
    // 0x211d40: 0x24060279  addiu       $a2, $zero, 0x279
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 633));
    // 0x211d44: 0x8e450564  lw          $a1, 0x564($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x211d44u));
    // 0x211d48: 0x8c431fb0  lw          $v1, 0x1FB0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8112), 0x211d48u));
    // 0x211d4c: 0x8c441fb4  lw          $a0, 0x1FB4($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8116), 0x211d4cu));
    // 0x211d50: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x211d50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x211d54: 0x14a60063  bne         $a1, $a2, . + 4 + (0x63 << 2)
    {
        const bool branch_taken_0x211d54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        // 0x211d58: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x211d54) {
            ctx->pc = 0x211EE4u;
            goto label_211ee4;
        }
    }
    // 0x211d5c: 0xc09ac7a  jal         func_26B1E8
    SET_GPR_U32(ctx, 31, 0x211D64u);
    // 0x211d60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x211d64u)) {
        return;
    }
label_211d64:
    // 0x211d64: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x211D64u;
    {
        const bool branch_taken_0x211d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D64u;
        // 0x211d68: 0x8e4206ec  lw          $v0, 0x6EC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1772), 0x211d68u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d64) {
            ctx->pc = 0x211EE8u;
            goto label_211ee8;
        }
    }
label_211d6c:
    // 0x211d6c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211d6cu));
    // 0x211d70: 0x8c431eac  lw          $v1, 0x1EAC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7852), 0x211d70u));
    // 0x211d74: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x211D74u;
    {
        const bool branch_taken_0x211d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D74u;
        // 0x211d78: 0x8c441eb0  lw          $a0, 0x1EB0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7856), 0x211d78u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d74) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211d7c:
    // 0x211d7c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211d7cu));
    // 0x211d80: 0x8c431560  lw          $v1, 0x1560($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5472), 0x211d80u));
    // 0x211d84: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x211D84u;
    {
        const bool branch_taken_0x211d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D84u;
        // 0x211d88: 0x8c441564  lw          $a0, 0x1564($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5476), 0x211d88u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d84) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211d8c:
    // 0x211d8c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211d8cu));
    // 0x211d90: 0x8c433a00  lw          $v1, 0x3A00($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14848), 0x211d90u));
    // 0x211d94: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x211D94u;
    {
        const bool branch_taken_0x211d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D94u;
        // 0x211d98: 0x8c443a04  lw          $a0, 0x3A04($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14852), 0x211d98u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d94) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211d9c:
    // 0x211d9c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211d9cu));
    // 0x211da0: 0x8c433418  lw          $v1, 0x3418($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13336), 0x211da0u));
    // 0x211da4: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x211DA4u;
    {
        const bool branch_taken_0x211da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211DA4u;
        // 0x211da8: 0x8c44341c  lw          $a0, 0x341C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13340), 0x211da8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211da4) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211dac:
    // 0x211dac: 0x8e470304  lw          $a3, 0x304($s2)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211dacu));
    // 0x211db0: 0x3c050010  lui         $a1, 0x10
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x211db4: 0x8e4216d4  lw          $v0, 0x16D4($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5844), 0x211db4u));
    // 0x211db8: 0x8ce33418  lw          $v1, 0x3418($a3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 13336), 0x211db8u));
    // 0x211dbc: 0x8ce4341c  lw          $a0, 0x341C($a3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 13340), 0x211dbcu));
    // 0x211dc0: 0x451024  and         $v0, $v0, $a1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x211dc4: 0x678821  addu        $s1, $v1, $a3
    ctx->pc = 0x211dc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x211dc8: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    {
        const bool branch_taken_0x211dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x211dcc: 0x878021  addu        $s0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        if (branch_taken_0x211dc8) {
            ctx->pc = 0x211EE4u;
            goto label_211ee4;
        }
    }
    // 0x211dd0: 0x8ce2350c  lw          $v0, 0x350C($a3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 13580), 0x211dd0u));
    // 0x211dd4: 0x8ce33510  lw          $v1, 0x3510($a3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 13584), 0x211dd4u));
    // 0x211dd8: 0x478821  addu        $s1, $v0, $a3
    ctx->pc = 0x211dd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x211ddc: 0x10000041  b           . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x211ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x211de0: 0x678021  addu        $s0, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        if (branch_taken_0x211ddc) {
            ctx->pc = 0x211EE4u;
            goto label_211ee4;
        }
    }
label_211de4:
    // 0x211de4: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211de4u));
    // 0x211de8: 0x8c4318f0  lw          $v1, 0x18F0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6384), 0x211de8u));
    // 0x211dec: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x211DECu;
    {
        const bool branch_taken_0x211dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211DECu;
        // 0x211df0: 0x8c4418f4  lw          $a0, 0x18F4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6388), 0x211df0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211dec) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211df4:
    // 0x211df4: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211df4u));
    // 0x211df8: 0x8c433038  lw          $v1, 0x3038($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12344), 0x211df8u));
    // 0x211dfc: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x211DFCu;
    {
        const bool branch_taken_0x211dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211DFCu;
        // 0x211e00: 0x8c44303c  lw          $a0, 0x303C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12348), 0x211e00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211dfc) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211e04:
    // 0x211e04: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211e04u));
    // 0x211e08: 0x8c43326c  lw          $v1, 0x326C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12908), 0x211e08u));
    // 0x211e0c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x211E0Cu;
    {
        const bool branch_taken_0x211e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E0Cu;
        // 0x211e10: 0x8c443270  lw          $a0, 0x3270($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12912), 0x211e10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e0c) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211e14:
    // 0x211e14: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x211E1Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x211e1cu)) {
        return;
    }
label_211e1c:
    // 0x211e1c: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x211e20: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x211E20u;
    {
        const bool branch_taken_0x211e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E20u;
        // 0x211e24: 0x8e420304  lw          $v0, 0x304($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211e24u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e20) {
            ctx->pc = 0x211E54u;
            goto label_211e54;
        }
    }
    // 0x211e28: 0x8e470744  lw          $a3, 0x744($s2)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1860), 0x211e28u));
    // 0x211e2c: 0x8c433724  lw          $v1, 0x3724($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14116), 0x211e2cu));
    // 0x211e30: 0x8c443728  lw          $a0, 0x3728($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14120), 0x211e30u));
    // 0x211e34: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x211e34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x211e38: 0x10e0002a  beqz        $a3, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x211e38 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x211e3c: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x211e38) {
            ctx->pc = 0x211EE4u;
            goto label_211ee4;
        }
    }
    // 0x211e40: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e44: 0xc09fa94  jal         func_27EA50
    SET_GPR_U32(ctx, 31, 0x211E4Cu);
    // 0x211e48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardAnimParamPairByIndex_27EA50_0x27ea50, 0x27ea50u, 0x211e4cu)) {
        return;
    }
label_211e4c:
    // 0x211e4c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x211E4Cu;
    {
        const bool branch_taken_0x211e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E4Cu;
        // 0x211e50: 0x8e4206ec  lw          $v0, 0x6EC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1772), 0x211e50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e4c) {
            ctx->pc = 0x211EE8u;
            goto label_211ee8;
        }
    }
label_211e54:
    // 0x211e54: 0x8e470744  lw          $a3, 0x744($s2)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1860), 0x211e54u));
    // 0x211e58: 0x8c43372c  lw          $v1, 0x372C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14124), 0x211e58u));
    // 0x211e5c: 0x8c443730  lw          $a0, 0x3730($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14128), 0x211e5cu));
    // 0x211e60: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x211e60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x211e64: 0x10e0001f  beqz        $a3, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x211e64 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x211e68: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x211e64) {
            ctx->pc = 0x211EE4u;
            goto label_211ee4;
        }
    }
    // 0x211e6c: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e70: 0xc09fa94  jal         func_27EA50
    SET_GPR_U32(ctx, 31, 0x211E78u);
    // 0x211e74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardAnimParamPairByIndex_27EA50_0x27ea50, 0x27ea50u, 0x211e78u)) {
        return;
    }
label_211e78:
    // 0x211e78: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x211E78u;
    {
        const bool branch_taken_0x211e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E78u;
        // 0x211e7c: 0x8e4206ec  lw          $v0, 0x6EC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1772), 0x211e7cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e78) {
            ctx->pc = 0x211EE8u;
            goto label_211ee8;
        }
    }
label_211e80:
    // 0x211e80: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211e80u));
    // 0x211e84: 0x8c433d34  lw          $v1, 0x3D34($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15668), 0x211e84u));
    // 0x211e88: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x211E88u;
    {
        const bool branch_taken_0x211e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E88u;
        // 0x211e8c: 0x8c443d38  lw          $a0, 0x3D38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15672), 0x211e8cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e88) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211e90:
    // 0x211e90: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211e90u));
    // 0x211e94: 0x8c430cf8  lw          $v1, 0xCF8($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3320), 0x211e94u));
    // 0x211e98: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x211E98u;
    {
        const bool branch_taken_0x211e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E98u;
        // 0x211e9c: 0x8c440cfc  lw          $a0, 0xCFC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3324), 0x211e9cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e98) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211ea0:
    // 0x211ea0: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211ea0u));
    // 0x211ea4: 0x8c43244c  lw          $v1, 0x244C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9292), 0x211ea4u));
    // 0x211ea8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x211EA8u;
    {
        const bool branch_taken_0x211ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211EA8u;
        // 0x211eac: 0x8c442450  lw          $a0, 0x2450($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9296), 0x211eacu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ea8) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211eb0:
    // 0x211eb0: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211eb0u));
    // 0x211eb4: 0x8c431bc0  lw          $v1, 0x1BC0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7104), 0x211eb4u));
    // 0x211eb8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x211EB8u;
    {
        const bool branch_taken_0x211eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211EB8u;
        // 0x211ebc: 0x8c441bc4  lw          $a0, 0x1BC4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7108), 0x211ebcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211eb8) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211ec0:
    // 0x211ec0: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211ec0u));
    // 0x211ec4: 0x8c432d38  lw          $v1, 0x2D38($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11576), 0x211ec4u));
    // 0x211ec8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x211EC8u;
    {
        const bool branch_taken_0x211ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211EC8u;
        // 0x211ecc: 0x8c442d3c  lw          $a0, 0x2D3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11580), 0x211eccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ec8) {
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
label_211ed0:
    // 0x211ed0: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211ed0u));
    // 0x211ed4: 0x8c432274  lw          $v1, 0x2274($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8820), 0x211ed4u));
    // 0x211ed8: 0x8c442278  lw          $a0, 0x2278($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8824), 0x211ed8u));
label_211edc:
    // 0x211edc: 0x628821  addu        $s1, $v1, $v0
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x211ee0: 0x828021  addu        $s0, $a0, $v0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_211ee4:
    // 0x211ee4: 0x8e4206ec  lw          $v0, 0x6EC($s2)
    ctx->pc = 0x211ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1772), 0x211ee4u));
label_211ee8:
    // 0x211ee8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x211ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x211ee8) {
            ctx->pc = 0x211F04u;
            goto label_211f04;
        }
    }
    // 0x211ef0: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x211ef0u));
    // 0x211ef4: 0x8c43044c  lw          $v1, 0x44C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1100), 0x211ef4u));
    // 0x211ef8: 0x8c440450  lw          $a0, 0x450($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1104), 0x211ef8u));
    // 0x211efc: 0x628821  addu        $s1, $v1, $v0
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x211f00: 0x828021  addu        $s0, $a0, $v0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_211f04:
    // 0x211f04: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x211f08: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211f0c: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211f10: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211f14: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211f18: 0x2407000a  addiu       $a3, $zero, 0xA
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x211f1c: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x211F24u);
    // 0x211f20: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x211f24u)) {
        return;
    }
label_211f24:
    // 0x211f24: 0x924202f6  lbu         $v0, 0x2F6($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x211f24u));
    // 0x211f28: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x211f2c: 0xa24202f6  sb          $v0, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x211f2cu);
label_211f30:
    // 0x211f30: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x211F38u);
    // 0x211f34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x211F30u, 0x211F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211F38u;
label_211f38:
    // 0x211f38: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    {
        const bool branch_taken_0x211f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x211f38) {
            ctx->pc = 0x212070u;
            goto label_212070;
        }
    }
    // 0x211f40: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x211F48u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x211f48u)) {
        return;
    }
label_211f48:
    // 0x211f48: 0x8443054a  lh          $v1, 0x54A($v0)
    ctx->pc = 0x211f48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x211f48u));
    // 0x211f4c: 0x186001aa  blez        $v1, . + 4 + (0x1AA << 2)
    {
        const bool branch_taken_0x211f4c = (GPR_S64(ctx, 3) <= 0);
        // 0x211f50: 0x2402020a  addiu       $v0, $zero, 0x20A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 522));
        if (branch_taken_0x211f4c) {
            ctx->pc = 0x2125F8u;
            goto label_2125f8;
        }
    }
    // 0x211f54: 0x8e430564  lw          $v1, 0x564($s2)
    ctx->pc = 0x211f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x211f54u));
    // 0x211f58: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x211f58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x211f5c: 0x2862020b  slti        $v0, $v1, 0x20B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)523) ? 1 : 0);
        if (branch_taken_0x211f58) {
            ctx->pc = 0x211FB0u;
            goto label_211fb0;
        }
    }
    ctx->pc = 0x211F60u;
    // 0x211f60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x211f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x211f64: 0x24020205  addiu       $v0, $zero, 0x205 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 517));
        if (branch_taken_0x211f60) {
            ctx->pc = 0x211F80u;
            goto label_211f80;
        }
    }
    ctx->pc = 0x211F68u;
    // 0x211f68: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x211f68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x211f6c: 0x24020207  addiu       $v0, $zero, 0x207 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 519));
        if (branch_taken_0x211f68) {
            ctx->pc = 0x211FD8u;
            goto label_211fd8;
        }
    }
    ctx->pc = 0x211F70u;
    // 0x211f70: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x211f70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x211f70) {
            ctx->pc = 0x211FD8u;
            goto label_211fd8;
        }
    }
    ctx->pc = 0x211F78u;
    // 0x211f78: 0x1000003d  b           . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x211f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211f78) {
            ctx->pc = 0x212070u;
            goto label_212070;
        }
    }
label_211f80:
    // 0x211f80: 0x24020241  addiu       $v0, $zero, 0x241
    ctx->pc = 0x211f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 577));
    // 0x211f84: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x211f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x211f88: 0x28620242  slti        $v0, $v1, 0x242 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)578) ? 1 : 0);
        if (branch_taken_0x211f84) {
            ctx->pc = 0x211FD8u;
            goto label_211fd8;
        }
    }
    ctx->pc = 0x211F8Cu;
    // 0x211f8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x211f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x211f90: 0x24020224  addiu       $v0, $zero, 0x224 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 548));
        if (branch_taken_0x211f8c) {
            ctx->pc = 0x211FA4u;
            goto label_211fa4;
        }
    }
    ctx->pc = 0x211F94u;
    // 0x211f94: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x211f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x211f94) {
            ctx->pc = 0x211FD8u;
            goto label_211fd8;
        }
    }
    ctx->pc = 0x211F9Cu;
    // 0x211f9c: 0x10000034  b           . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x211f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211f9c) {
            ctx->pc = 0x212070u;
            goto label_212070;
        }
    }
label_211fa4:
    // 0x211fa4: 0x24020245  addiu       $v0, $zero, 0x245
    ctx->pc = 0x211fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 581));
    // 0x211fa8: 0x14620031  bne         $v1, $v0, . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x211fa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x211fa8) {
            ctx->pc = 0x212070u;
            goto label_212070;
        }
    }
label_211fb0:
    // 0x211fb0: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x211FB8u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x211fb8u)) {
        return;
    }
label_211fb8:
    // 0x211fb8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x211fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x211fbc: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x211fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x211fbc) {
            ctx->pc = 0x212070u;
            goto label_212070;
        }
    }
    // 0x211fc4: 0x8e4206ec  lw          $v0, 0x6EC($s2)
    ctx->pc = 0x211fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1772), 0x211fc4u));
    // 0x211fc8: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x211fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x211fcc: 0x24020067  addiu       $v0, $zero, 0x67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
        if (branch_taken_0x211fc8) {
            ctx->pc = 0x212070u;
            goto label_212070;
        }
    }
    // 0x211fd0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x211FD0u;
    {
        const bool branch_taken_0x211fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211FD0u;
        // 0x211fd4: 0xa24002f4  sb          $zero, 0x2F4($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 756), (uint8_t)GPR_U32(ctx, 0), 0x211fd4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x211fd0) {
            ctx->pc = 0x212064u;
            goto label_212064;
        }
    }
label_211fd8:
    // 0x211fd8: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x211FE0u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x211fe0u)) {
        return;
    }
label_211fe0:
    // 0x211fe0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x211fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x211fe4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x211fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x211fe4) {
            ctx->pc = 0x212070u;
            goto label_212070;
        }
    }
    // 0x211fec: 0x8e4206ec  lw          $v0, 0x6EC($s2)
    ctx->pc = 0x211fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1772), 0x211fecu));
    // 0x211ff0: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x211ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x211ff4: 0x3c020058  lui         $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x211ff0) {
            ctx->pc = 0x212070u;
            goto label_212070;
        }
    }
    // 0x211ff8: 0x245064f0  addiu       $s0, $v0, 0x64F0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 25840));
    // 0x211ffc: 0xc0a529e  jal         func_294A78
    SET_GPR_U32(ctx, 31, 0x212004u);
    // 0x212000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00294A78_0x294a78, 0x294a78u, 0x212004u)) {
        return;
    }
    ctx->pc = 0x212004u;
label_212004:
    // 0x212004: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x212004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x212004) {
            ctx->pc = 0x212070u;
            goto label_212070;
        }
    }
    // 0x21200c: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x212014u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x212014u)) {
        return;
    }
label_212014:
    // 0x212014: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x212014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x212018: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x212018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212018) {
            ctx->pc = 0x212070u;
            goto label_212070;
        }
    }
    // 0x212020: 0xc6410618  lwc1        $f1, 0x618($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1560), 0x212020u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x212024: 0x3c014180  lui         $at, 0x4180
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x212028: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21202c: 0x0  nop
    // NOP
    // 0x212030: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x212034: 0x0  nop
    ctx->pc = 0x212034u;
    // NOP
    // 0x212038: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x212038 = (!(ctx->fcr31 & 0x800000));
        // 0x21203c: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        if (branch_taken_0x212038) {
            ctx->pc = 0x212070u;
            goto label_212070;
        }
    }
    // 0x212040: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x212048u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212040u;
    // 0x212044: 0xa2020541  sb          $v0, 0x541($s0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1345), (uint8_t)GPR_U32(ctx, 2), 0x212044u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x212048u)) {
        return;
    }
label_212048:
    // 0x212048: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x212048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21204c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x21204c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x212050: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x21204c) {
            ctx->pc = 0x21205Cu;
            goto label_21205c;
        }
    }
    ctx->pc = 0x212054u;
    // 0x212054: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x212054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x212058: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        if (branch_taken_0x212054) {
            ctx->pc = 0x212060u;
            goto label_212060;
        }
    }
label_21205c:
    // 0x21205c: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_212060:
    // 0x212060: 0xa24002f4  sb          $zero, 0x2F4($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 756), (uint8_t)GPR_U32(ctx, 0), 0x212060u);
label_212064:
    // 0x212064: 0xa24202f5  sb          $v0, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x212064u);
    // 0x212068: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x212068u);
    // 0x21206c: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x21206cu);
label_212070:
    // 0x212070: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x212074: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x212078: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21207c: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x212084u);
    // 0x212080: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x21207Cu, 0x212084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_212084:
    // 0x212084: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x212088: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x212090u);
    // 0x21208c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x212088u, 0x212090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_212090:
    // 0x212090: 0x8e420564  lw          $v0, 0x564($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x212090u));
    // 0x212094: 0x2442fd9c  addiu       $v0, $v0, -0x264
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966684));
    // 0x212098: 0x2c420002  sltiu       $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x21209c: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x21209Cu;
    {
        const bool branch_taken_0x21209c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21209c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21209Cu;
            // 0x2120a0: 0x8e430564  lw          $v1, 0x564($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x2120a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212110u;
            goto label_212110;
        }
    }
    // 0x2120a4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2120ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2120A4u;
    // 0x2120a8: 0x8e5000f0  lw          $s0, 0xF0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x2120a8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2120acu)) {
        return;
    }
label_2120ac:
    // 0x2120ac: 0x8c4500f0  lw          $a1, 0xF0($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x2120acu));
    // 0x2120b0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2120b4: 0x3c014049  lui         $at, 0x4049
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x2120b8: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x2120bc: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2120c0: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x2120C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2120C0u;
    // 0x2120c4: 0xc64c0104  lwc1        $f12, 0x104($s2) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x2120c4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x2120c8u)) {
        return;
    }
label_2120c8:
    // 0x2120c8: 0x44800800  mtc1        $zero, $f1
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2120cc: 0x0  nop
    // NOP
    // 0x2120d0: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2120d4: 0x0  nop
    ctx->pc = 0x2120d4u;
    // NOP
    // 0x2120d8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2120d8 = (!(ctx->fcr31 & 0x800000));
        // 0x2120dc: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2120d8) {
            ctx->pc = 0x2120E4u;
            goto label_2120e4;
        }
    }
    // 0x2120e0: 0x46000087  neg.s       $f2, $f0
    ctx->f[2] = FPU_NEG_S(ctx->f[0]);
label_2120e4:
    // 0x2120e4: 0x3c013eb2  lui         $at, 0x3EB2
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16050 << 16));
    // 0x2120e8: 0x3421b8c2  ori         $at, $at, 0xB8C2
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47298);
    // 0x2120ec: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2120f0: 0x0  nop
    // NOP
    // 0x2120f4: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2120f8: 0x0  nop
    ctx->pc = 0x2120f8u;
    // NOP
    // 0x2120fc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2120fc = (!(ctx->fcr31 & 0x800000));
        // 0x212100: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2120fc) {
            ctx->pc = 0x21210Cu;
            goto label_21210c;
        }
    }
    // 0x212104: 0x1000013c  b           . + 4 + (0x13C << 2)
    ctx->pc = 0x212104u;
    {
        const bool branch_taken_0x212104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212104u;
        // 0x212108: 0xa24202f6  sb          $v0, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x212108u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x212104) {
            ctx->pc = 0x2125F8u;
            goto label_2125f8;
        }
    }
label_21210c:
    // 0x21210c: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x21210cu));
label_212110:
    // 0x212110: 0x2402020f  addiu       $v0, $zero, 0x20F
    ctx->pc = 0x212110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 527));
    // 0x212114: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x212114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x212118: 0x3c020058  lui         $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x212114) {
            ctx->pc = 0x212154u;
            goto label_212154;
        }
    }
    // 0x21211c: 0xc6410618  lwc1        $f1, 0x618($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1560), 0x21211cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x212120: 0x3c014180  lui         $at, 0x4180
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x212124: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x212128: 0x0  nop
    // NOP
    // 0x21212c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x212130: 0x0  nop
    ctx->pc = 0x212130u;
    // NOP
    // 0x212134: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x212134 = (!(ctx->fcr31 & 0x800000));
        // 0x212138: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x212134) {
            ctx->pc = 0x212150u;
            goto label_212150;
        }
    }
    // 0x21213c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212140: 0xa24202f5  sb          $v0, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x212140u);
    // 0x212144: 0xa24302f7  sb          $v1, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 3), 0x212144u);
    // 0x212148: 0xa24002f4  sb          $zero, 0x2F4($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 756), (uint8_t)GPR_U32(ctx, 0), 0x212148u);
    // 0x21214c: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x21214cu);
label_212150:
    // 0x212150: 0x3c020058  lui         $v0, 0x58
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_212154:
    // 0x212154: 0x244464f0  addiu       $a0, $v0, 0x64F0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 25840));
    // 0x212158: 0xc0a4c48  jal         func_293120
    SET_GPR_U32(ctx, 31, 0x212160u);
    // 0x21215c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CkPlSorry_0x293120, 0x293120u, 0x212160u)) {
        return;
    }
    ctx->pc = 0x212160u;
label_212160:
    // 0x212160: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x212160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212160) {
            ctx->pc = 0x212198u;
            goto label_212198;
        }
    }
    // 0x212168: 0xc6410618  lwc1        $f1, 0x618($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1560), 0x212168u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21216c: 0x3c014110  lui         $at, 0x4110
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x212170: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x212174: 0x0  nop
    // NOP
    // 0x212178: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21217c: 0x0  nop
    ctx->pc = 0x21217cu;
    // NOP
    // 0x212180: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x212180 = (!(ctx->fcr31 & 0x800000));
        // 0x212184: 0x2403006c  addiu       $v1, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        if (branch_taken_0x212180) {
            ctx->pc = 0x212198u;
            goto label_212198;
        }
    }
    // 0x212188: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21218c: 0xa24202f7  sb          $v0, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 2), 0x21218cu);
    // 0x212190: 0x10000284  b           . + 4 + (0x284 << 2)
    ctx->pc = 0x212190u;
    {
        const bool branch_taken_0x212190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212190u;
        // 0x212194: 0xa24302f5  sb          $v1, 0x2F5($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 3), 0x212194u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x212190) {
            ctx->pc = 0x212BA4u;
            goto label_212ba4;
        }
    }
label_212198:
    // 0x212198: 0xc0a4c40  jal         func_293100
    SET_GPR_U32(ctx, 31, 0x2121A0u);
    // 0x21219c: 0x262464f0  addiu       $a0, $s1, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CkPlCatched_0x293100, 0x293100u, 0x2121a0u)) {
        return;
    }
    ctx->pc = 0x2121A0u;
label_2121a0:
    // 0x2121a0: 0x10400115  beqz        $v0, . + 4 + (0x115 << 2)
    {
        const bool branch_taken_0x2121a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2121a0) {
            ctx->pc = 0x2125F8u;
            goto label_2125f8;
        }
    }
    // 0x2121a8: 0xc6410618  lwc1        $f1, 0x618($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1560), 0x2121a8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2121ac: 0x3c014180  lui         $at, 0x4180
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x2121b0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2121b4: 0x0  nop
    // NOP
    // 0x2121b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2121bc: 0x0  nop
    ctx->pc = 0x2121bcu;
    // NOP
    // 0x2121c0: 0x4500010d  bc1f        . + 4 + (0x10D << 2)
    {
        const bool branch_taken_0x2121c0 = (!(ctx->fcr31 & 0x800000));
        // 0x2121c4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x2121c0) {
            ctx->pc = 0x2125F8u;
            goto label_2125f8;
        }
    }
    // 0x2121c8: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2121cc: 0xa24202f5  sb          $v0, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x2121ccu);
    // 0x2121d0: 0xa24302f7  sb          $v1, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 3), 0x2121d0u);
    // 0x2121d4: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x2121D4u;
    {
        const bool branch_taken_0x2121d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2121D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2121D4u;
        // 0x2121d8: 0xa24002f4  sb          $zero, 0x2F4($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 756), (uint8_t)GPR_U32(ctx, 0), 0x2121d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2121d4) {
            ctx->pc = 0x2125F4u;
            goto label_2125f4;
        }
    }
label_2121dc:
    // 0x2121dc: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x2121E4u);
    // 0x2121e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x2121e4u)) {
        return;
    }
label_2121e4:
    // 0x2121e4: 0x8e5000f0  lw          $s0, 0xF0($s2)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x2121e4u));
    // 0x2121e8: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2121F0u);
    // 0x2121ec: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2121f0u)) {
        return;
    }
label_2121f0:
    // 0x2121f0: 0x8c4500f0  lw          $a1, 0xF0($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x2121f0u));
    // 0x2121f4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2121f8: 0x3c014049  lui         $at, 0x4049
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x2121fc: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x212200: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x212204: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x21220Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212204u;
    // 0x212208: 0xc64c0104  lwc1        $f12, 0x104($s2) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x212208u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x21220cu)) {
        return;
    }
label_21220c:
    // 0x21220c: 0x44800800  mtc1        $zero, $f1
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x212210: 0x0  nop
    // NOP
    // 0x212214: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x212218: 0x0  nop
    // NOP
    // 0x21221c: 0x45000057  bc1f        . + 4 + (0x57 << 2)
    ctx->pc = 0x21221Cu;
    {
        const bool branch_taken_0x21221c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x212220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21221Cu;
        // 0x212220: 0x8e420564  lw          $v0, 0x564($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x212220u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21221c) {
            ctx->pc = 0x21237Cu;
            goto label_21237c;
        }
    }
    // 0x212224: 0x2444fdfe  addiu       $a0, $v0, -0x202
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966782));
    // 0x212228: 0x2c83007d  sltiu       $v1, $a0, 0x7D
    ctx->pc = 0x212228u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)125) ? 1 : 0);
    // 0x21222c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x21222c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x212230: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x21222c) {
            ctx->pc = 0x21224Cu;
            goto label_21224c;
        }
    }
    // 0x212234: 0x41880  sll         $v1, $a0, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x212238: 0x24424e70  addiu       $v0, $v0, 0x4E70
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20080));
    // 0x21223c: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212240: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x212240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x212240u));
    // 0x212244: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21224Cu: goto label_21224c;
            case 0x21225Cu: goto label_21225c;
            case 0x21226Cu: goto label_21226c;
            case 0x21227Cu: goto label_21227c;
            case 0x21228Cu: goto label_21228c;
            case 0x21229Cu: goto label_21229c;
            case 0x2122ACu: goto label_2122ac;
            case 0x2122BCu: goto label_2122bc;
            case 0x2122CCu: goto label_2122cc;
            case 0x2122DCu: goto label_2122dc;
            case 0x2122ECu: goto label_2122ec;
            case 0x2122FCu: goto label_2122fc;
            case 0x21230Cu: goto label_21230c;
            case 0x21231Cu: goto label_21231c;
            case 0x21232Cu: goto label_21232c;
            case 0x21233Cu: goto label_21233c;
            case 0x21234Cu: goto label_21234c;
            case 0x21235Cu: goto label_21235c;
            case 0x21236Cu: goto label_21236c;
            case 0x212494u: goto label_212494;
            case 0x212504u: goto label_212504;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212244u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_21224c:
    // 0x21224c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x21224cu));
    // 0x212250: 0x8c4300b0  lw          $v1, 0xB0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 176), 0x212250u));
    // 0x212254: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x212254u;
    {
        const bool branch_taken_0x212254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212254u;
        // 0x212258: 0x8c4400b4  lw          $a0, 0xB4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 180), 0x212258u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212254) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_21225c:
    // 0x21225c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x21225cu));
    // 0x212260: 0x8c430650  lw          $v1, 0x650($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1616), 0x212260u));
    // 0x212264: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x212264u;
    {
        const bool branch_taken_0x212264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212264u;
        // 0x212268: 0x8c440654  lw          $a0, 0x654($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1620), 0x212268u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212264) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_21226c:
    // 0x21226c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x21226cu));
    // 0x212270: 0x8c4335d4  lw          $v1, 0x35D4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13780), 0x212270u));
    // 0x212274: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x212274u;
    {
        const bool branch_taken_0x212274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212274u;
        // 0x212278: 0x8c4435d8  lw          $a0, 0x35D8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13784), 0x212278u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212274) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_21227c:
    // 0x21227c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x21227cu));
    // 0x212280: 0x8c4325dc  lw          $v1, 0x25DC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9692), 0x212280u));
    // 0x212284: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x212284u;
    {
        const bool branch_taken_0x212284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212284u;
        // 0x212288: 0x8c4425e0  lw          $a0, 0x25E0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9696), 0x212288u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212284) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_21228c:
    // 0x21228c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x21228cu));
    // 0x212290: 0x8c4310b0  lw          $v1, 0x10B0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4272), 0x212290u));
    // 0x212294: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x212294u;
    {
        const bool branch_taken_0x212294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212294u;
        // 0x212298: 0x8c4410b4  lw          $a0, 0x10B4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4276), 0x212298u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212294) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_21229c:
    // 0x21229c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x21229cu));
    // 0x2122a0: 0x8c433c90  lw          $v1, 0x3C90($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15504), 0x2122a0u));
    // 0x2122a4: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x2122A4u;
    {
        const bool branch_taken_0x2122a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2122A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2122A4u;
        // 0x2122a8: 0x8c443c94  lw          $a0, 0x3C94($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15508), 0x2122a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2122a4) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_2122ac:
    // 0x2122ac: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2122acu));
    // 0x2122b0: 0x8c430830  lw          $v1, 0x830($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2096), 0x2122b0u));
    // 0x2122b4: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x2122B4u;
    {
        const bool branch_taken_0x2122b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2122B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2122B4u;
        // 0x2122b8: 0x8c440834  lw          $a0, 0x834($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2100), 0x2122b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2122b4) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_2122bc:
    // 0x2122bc: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2122bcu));
    // 0x2122c0: 0x8c431fb8  lw          $v1, 0x1FB8($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8120), 0x2122c0u));
    // 0x2122c4: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x2122C4u;
    {
        const bool branch_taken_0x2122c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2122C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2122C4u;
        // 0x2122c8: 0x8c441fbc  lw          $a0, 0x1FBC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8124), 0x2122c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2122c4) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_2122cc:
    // 0x2122cc: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2122ccu));
    // 0x2122d0: 0x8c431eb4  lw          $v1, 0x1EB4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7860), 0x2122d0u));
    // 0x2122d4: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x2122D4u;
    {
        const bool branch_taken_0x2122d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2122D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2122D4u;
        // 0x2122d8: 0x8c441eb8  lw          $a0, 0x1EB8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7864), 0x2122d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2122d4) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_2122dc:
    // 0x2122dc: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2122dcu));
    // 0x2122e0: 0x8c431568  lw          $v1, 0x1568($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5480), 0x2122e0u));
    // 0x2122e4: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x2122E4u;
    {
        const bool branch_taken_0x2122e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2122E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2122E4u;
        // 0x2122e8: 0x8c44156c  lw          $a0, 0x156C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5484), 0x2122e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2122e4) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_2122ec:
    // 0x2122ec: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2122ecu));
    // 0x2122f0: 0x8c433a08  lw          $v1, 0x3A08($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14856), 0x2122f0u));
    // 0x2122f4: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x2122F4u;
    {
        const bool branch_taken_0x2122f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2122F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2122F4u;
        // 0x2122f8: 0x8c443a0c  lw          $a0, 0x3A0C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14860), 0x2122f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2122f4) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_2122fc:
    // 0x2122fc: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2122fcu));
    // 0x212300: 0x8c433420  lw          $v1, 0x3420($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13344), 0x212300u));
    // 0x212304: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x212304u;
    {
        const bool branch_taken_0x212304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212304u;
        // 0x212308: 0x8c443424  lw          $a0, 0x3424($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13348), 0x212308u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212304) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_21230c:
    // 0x21230c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x21230cu));
    // 0x212310: 0x8c4318f8  lw          $v1, 0x18F8($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6392), 0x212310u));
    // 0x212314: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x212314u;
    {
        const bool branch_taken_0x212314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212314u;
        // 0x212318: 0x8c4418fc  lw          $a0, 0x18FC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6396), 0x212318u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212314) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_21231c:
    // 0x21231c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x21231cu));
    // 0x212320: 0x8c433040  lw          $v1, 0x3040($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12352), 0x212320u));
    // 0x212324: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x212324u;
    {
        const bool branch_taken_0x212324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212324u;
        // 0x212328: 0x8c443044  lw          $a0, 0x3044($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12356), 0x212328u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212324) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_21232c:
    // 0x21232c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x21232cu));
    // 0x212330: 0x8c433274  lw          $v1, 0x3274($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12916), 0x212330u));
    // 0x212334: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x212334u;
    {
        const bool branch_taken_0x212334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212334u;
        // 0x212338: 0x8c443278  lw          $a0, 0x3278($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12920), 0x212338u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212334) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_21233c:
    // 0x21233c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x21233cu));
    // 0x212340: 0x8c433d34  lw          $v1, 0x3D34($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15668), 0x212340u));
    // 0x212344: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x212344u;
    {
        const bool branch_taken_0x212344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212344u;
        // 0x212348: 0x8c443d38  lw          $a0, 0x3D38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15672), 0x212348u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212344) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_21234c:
    // 0x21234c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x21234cu));
    // 0x212350: 0x8c430d18  lw          $v1, 0xD18($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3352), 0x212350u));
    // 0x212354: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x212354u;
    {
        const bool branch_taken_0x212354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212354u;
        // 0x212358: 0x8c440d1c  lw          $a0, 0xD1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3356), 0x212358u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212354) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_21235c:
    // 0x21235c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x21235cu));
    // 0x212360: 0x8c431bc8  lw          $v1, 0x1BC8($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7112), 0x212360u));
    // 0x212364: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x212364u;
    {
        const bool branch_taken_0x212364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212364u;
        // 0x212368: 0x8c441bcc  lw          $a0, 0x1BCC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7116), 0x212368u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212364) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_21236c:
    // 0x21236c: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x21236cu));
    // 0x212370: 0x8c432d48  lw          $v1, 0x2D48($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11592), 0x212370u));
    // 0x212374: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x212374u;
    {
        const bool branch_taken_0x212374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212374u;
        // 0x212378: 0x8c442d4c  lw          $a0, 0x2D4C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11596), 0x212378u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212374) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_21237c:
    // 0x21237c: 0x2444fdfe  addiu       $a0, $v0, -0x202
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966782));
    // 0x212380: 0x2c83007d  sltiu       $v1, $a0, 0x7D
    ctx->pc = 0x212380u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)125) ? 1 : 0);
    // 0x212384: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x212384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x212388: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x212384) {
            ctx->pc = 0x2123A4u;
            goto label_2123a4;
        }
    }
    // 0x21238c: 0x41880  sll         $v1, $a0, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x212390: 0x24425070  addiu       $v0, $v0, 0x5070
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20592));
    // 0x212394: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212398: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x212398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x212398u));
    // 0x21239c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2123A4u: goto label_2123a4;
            case 0x2123B4u: goto label_2123b4;
            case 0x2123C4u: goto label_2123c4;
            case 0x2123D4u: goto label_2123d4;
            case 0x2123E4u: goto label_2123e4;
            case 0x2123F4u: goto label_2123f4;
            case 0x212404u: goto label_212404;
            case 0x212414u: goto label_212414;
            case 0x212424u: goto label_212424;
            case 0x212434u: goto label_212434;
            case 0x212444u: goto label_212444;
            case 0x212454u: goto label_212454;
            case 0x212464u: goto label_212464;
            case 0x212474u: goto label_212474;
            case 0x212484u: goto label_212484;
            case 0x212494u: goto label_212494;
            case 0x2124C4u: goto label_2124c4;
            case 0x2124D4u: goto label_2124d4;
            case 0x2124E4u: goto label_2124e4;
            case 0x2124F4u: goto label_2124f4;
            case 0x212504u: goto label_212504;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21239Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_2123a4:
    // 0x2123a4: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2123a4u));
    // 0x2123a8: 0x8c4300b0  lw          $v1, 0xB0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 176), 0x2123a8u));
    // 0x2123ac: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x2123ACu;
    {
        const bool branch_taken_0x2123ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2123B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2123ACu;
        // 0x2123b0: 0x8c4400b4  lw          $a0, 0xB4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 180), 0x2123b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2123ac) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_2123b4:
    // 0x2123b4: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2123b4u));
    // 0x2123b8: 0x8c430650  lw          $v1, 0x650($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1616), 0x2123b8u));
    // 0x2123bc: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x2123BCu;
    {
        const bool branch_taken_0x2123bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2123C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2123BCu;
        // 0x2123c0: 0x8c440654  lw          $a0, 0x654($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1620), 0x2123c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2123bc) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_2123c4:
    // 0x2123c4: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2123c4u));
    // 0x2123c8: 0x8c4335d4  lw          $v1, 0x35D4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13780), 0x2123c8u));
    // 0x2123cc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2123CCu;
    {
        const bool branch_taken_0x2123cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2123D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2123CCu;
        // 0x2123d0: 0x8c4435d8  lw          $a0, 0x35D8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13784), 0x2123d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2123cc) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_2123d4:
    // 0x2123d4: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2123d4u));
    // 0x2123d8: 0x8c4325dc  lw          $v1, 0x25DC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9692), 0x2123d8u));
    // 0x2123dc: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2123DCu;
    {
        const bool branch_taken_0x2123dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2123E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2123DCu;
        // 0x2123e0: 0x8c4425e0  lw          $a0, 0x25E0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9696), 0x2123e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2123dc) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_2123e4:
    // 0x2123e4: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2123e4u));
    // 0x2123e8: 0x8c4310b0  lw          $v1, 0x10B0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4272), 0x2123e8u));
    // 0x2123ec: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2123ECu;
    {
        const bool branch_taken_0x2123ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2123F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2123ECu;
        // 0x2123f0: 0x8c4410b4  lw          $a0, 0x10B4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4276), 0x2123f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2123ec) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_2123f4:
    // 0x2123f4: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2123f4u));
    // 0x2123f8: 0x8c433c90  lw          $v1, 0x3C90($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15504), 0x2123f8u));
    // 0x2123fc: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2123FCu;
    {
        const bool branch_taken_0x2123fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2123FCu;
        // 0x212400: 0x8c443c94  lw          $a0, 0x3C94($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15508), 0x212400u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2123fc) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_212404:
    // 0x212404: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x212404u));
    // 0x212408: 0x8c430830  lw          $v1, 0x830($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2096), 0x212408u));
    // 0x21240c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x21240Cu;
    {
        const bool branch_taken_0x21240c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21240Cu;
        // 0x212410: 0x8c440834  lw          $a0, 0x834($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2100), 0x212410u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21240c) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_212414:
    // 0x212414: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x212414u));
    // 0x212418: 0x8c431fb8  lw          $v1, 0x1FB8($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8120), 0x212418u));
    // 0x21241c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x21241Cu;
    {
        const bool branch_taken_0x21241c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21241Cu;
        // 0x212420: 0x8c441fbc  lw          $a0, 0x1FBC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8124), 0x212420u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21241c) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_212424:
    // 0x212424: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x212424u));
    // 0x212428: 0x8c431eb4  lw          $v1, 0x1EB4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7860), 0x212428u));
    // 0x21242c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x21242Cu;
    {
        const bool branch_taken_0x21242c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21242Cu;
        // 0x212430: 0x8c441eb8  lw          $a0, 0x1EB8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7864), 0x212430u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21242c) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_212434:
    // 0x212434: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x212434u));
    // 0x212438: 0x8c431568  lw          $v1, 0x1568($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5480), 0x212438u));
    // 0x21243c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x21243Cu;
    {
        const bool branch_taken_0x21243c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21243Cu;
        // 0x212440: 0x8c44156c  lw          $a0, 0x156C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5484), 0x212440u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21243c) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_212444:
    // 0x212444: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x212444u));
    // 0x212448: 0x8c433a08  lw          $v1, 0x3A08($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14856), 0x212448u));
    // 0x21244c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x21244Cu;
    {
        const bool branch_taken_0x21244c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21244Cu;
        // 0x212450: 0x8c443a0c  lw          $a0, 0x3A0C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14860), 0x212450u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21244c) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_212454:
    // 0x212454: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x212454u));
    // 0x212458: 0x8c433420  lw          $v1, 0x3420($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13344), 0x212458u));
    // 0x21245c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x21245Cu;
    {
        const bool branch_taken_0x21245c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21245Cu;
        // 0x212460: 0x8c443424  lw          $a0, 0x3424($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13348), 0x212460u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21245c) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_212464:
    // 0x212464: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x212464u));
    // 0x212468: 0x8c4318f8  lw          $v1, 0x18F8($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6392), 0x212468u));
    // 0x21246c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x21246Cu;
    {
        const bool branch_taken_0x21246c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21246Cu;
        // 0x212470: 0x8c4418fc  lw          $a0, 0x18FC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6396), 0x212470u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21246c) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_212474:
    // 0x212474: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x212474u));
    // 0x212478: 0x8c433040  lw          $v1, 0x3040($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12352), 0x212478u));
    // 0x21247c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x21247Cu;
    {
        const bool branch_taken_0x21247c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21247Cu;
        // 0x212480: 0x8c443044  lw          $a0, 0x3044($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12356), 0x212480u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21247c) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_212484:
    // 0x212484: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x212484u));
    // 0x212488: 0x8c433274  lw          $v1, 0x3274($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12916), 0x212488u));
    // 0x21248c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x21248Cu;
    {
        const bool branch_taken_0x21248c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21248Cu;
        // 0x212490: 0x8c443278  lw          $a0, 0x3278($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12920), 0x212490u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21248c) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_212494:
    // 0x212494: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x212494u));
    // 0x212498: 0x8e470744  lw          $a3, 0x744($s2)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1860), 0x212498u));
    // 0x21249c: 0x8c433734  lw          $v1, 0x3734($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14132), 0x21249cu));
    // 0x2124a0: 0x8c443738  lw          $a0, 0x3738($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14136), 0x2124a0u));
    // 0x2124a4: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x2124a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2124a8: 0x10e0001b  beqz        $a3, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x2124a8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x2124ac: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x2124a8) {
            ctx->pc = 0x212518u;
            goto label_212518;
        }
    }
    // 0x2124b0: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2124b4: 0xc09fa94  jal         func_27EA50
    SET_GPR_U32(ctx, 31, 0x2124BCu);
    // 0x2124b8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardAnimParamPairByIndex_27EA50_0x27ea50, 0x27ea50u, 0x2124bcu)) {
        return;
    }
label_2124bc:
    // 0x2124bc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2124BCu;
    {
        const bool branch_taken_0x2124bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2124C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2124BCu;
        // 0x2124c0: 0x8e4206ec  lw          $v0, 0x6EC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1772), 0x2124c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2124bc) {
            ctx->pc = 0x21251Cu;
            goto label_21251c;
        }
    }
label_2124c4:
    // 0x2124c4: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2124c4u));
    // 0x2124c8: 0x8c433d34  lw          $v1, 0x3D34($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15668), 0x2124c8u));
    // 0x2124cc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2124CCu;
    {
        const bool branch_taken_0x2124cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2124D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2124CCu;
        // 0x2124d0: 0x8c443d38  lw          $a0, 0x3D38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15672), 0x2124d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2124cc) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_2124d4:
    // 0x2124d4: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2124d4u));
    // 0x2124d8: 0x8c430d20  lw          $v1, 0xD20($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3360), 0x2124d8u));
    // 0x2124dc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2124DCu;
    {
        const bool branch_taken_0x2124dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2124E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2124DCu;
        // 0x2124e0: 0x8c440d24  lw          $a0, 0xD24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3364), 0x2124e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2124dc) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_2124e4:
    // 0x2124e4: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2124e4u));
    // 0x2124e8: 0x8c431bc8  lw          $v1, 0x1BC8($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7112), 0x2124e8u));
    // 0x2124ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2124ECu;
    {
        const bool branch_taken_0x2124ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2124F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2124ECu;
        // 0x2124f0: 0x8c441bcc  lw          $a0, 0x1BCC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7116), 0x2124f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2124ec) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_2124f4:
    // 0x2124f4: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2124f4u));
    // 0x2124f8: 0x8c432d48  lw          $v1, 0x2D48($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11592), 0x2124f8u));
    // 0x2124fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2124FCu;
    {
        const bool branch_taken_0x2124fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2124FCu;
        // 0x212500: 0x8c442d4c  lw          $a0, 0x2D4C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11596), 0x212500u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2124fc) {
            ctx->pc = 0x212510u;
            goto label_212510;
        }
    }
label_212504:
    // 0x212504: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x212504u));
    // 0x212508: 0x8c43227c  lw          $v1, 0x227C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8828), 0x212508u));
    // 0x21250c: 0x8c442280  lw          $a0, 0x2280($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8832), 0x21250cu));
label_212510:
    // 0x212510: 0x628821  addu        $s1, $v1, $v0
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212514: 0x828021  addu        $s0, $a0, $v0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_212518:
    // 0x212518: 0x8e4206ec  lw          $v0, 0x6EC($s2)
    ctx->pc = 0x212518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1772), 0x212518u));
label_21251c:
    // 0x21251c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x21251c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21251c) {
            ctx->pc = 0x212538u;
            goto label_212538;
        }
    }
    // 0x212524: 0x8e420304  lw          $v0, 0x304($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x212524u));
    // 0x212528: 0x8c430454  lw          $v1, 0x454($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1108), 0x212528u));
    // 0x21252c: 0x8c440458  lw          $a0, 0x458($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1112), 0x21252cu));
    // 0x212530: 0x628821  addu        $s1, $v1, $v0
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212534: 0x828021  addu        $s0, $a0, $v0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_212538:
    // 0x212538: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21253c: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212540: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212544: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212548: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21254c: 0x2407000a  addiu       $a3, $zero, 0xA
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212550: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x212558u);
    // 0x212554: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x212558u)) {
        return;
    }
label_212558:
    // 0x212558: 0x924202f6  lbu         $v0, 0x2F6($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x212558u));
    // 0x21255c: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x212560: 0xa24202f6  sb          $v0, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x212560u);
label_212564:
    // 0x212564: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x21256Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x21256cu)) {
        return;
    }
label_21256c:
    // 0x21256c: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x21256cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x212570: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212574: 0x3c013dc9  lui         $at, 0x3DC9
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15817 << 16));
    // 0x212578: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x21257c: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x212580: 0x8c4500f0  lw          $a1, 0xF0($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x212580u));
    // 0x212584: 0xc0a9d26  jal         func_2A7498
    SET_GPR_U32(ctx, 31, 0x21258Cu);
    // 0x212588: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &cGameObj_SetTgtTurn_0x2a7498, 0x2a7498u, 0x21258cu)) {
        return;
    }
label_21258c:
    // 0x21258c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x212594u);
    // 0x212590: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x21258Cu, 0x212594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_212594:
    // 0x212594: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x21259Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212594u;
    // 0x212598: 0x8e5000f0  lw          $s0, 0xF0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x212598u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x21259cu)) {
        return;
    }
label_21259c:
    // 0x21259c: 0x8c4500f0  lw          $a1, 0xF0($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x21259cu));
    // 0x2125a0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2125a4: 0x3c014049  lui         $at, 0x4049
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x2125a8: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x2125ac: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2125b0: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x2125B8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2125B0u;
    // 0x2125b4: 0xc64c0104  lwc1        $f12, 0x104($s2) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x2125b4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x2125b8u)) {
        return;
    }
label_2125b8:
    // 0x2125b8: 0x44800800  mtc1        $zero, $f1
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2125bc: 0x0  nop
    // NOP
    // 0x2125c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2125c4: 0x0  nop
    ctx->pc = 0x2125c4u;
    // NOP
    // 0x2125c8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2125c8 = (!(ctx->fcr31 & 0x800000));
        // 0x2125cc: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2125c8) {
            ctx->pc = 0x2125D4u;
            goto label_2125d4;
        }
    }
    // 0x2125d0: 0x46000087  neg.s       $f2, $f0
    ctx->f[2] = FPU_NEG_S(ctx->f[0]);
label_2125d4:
    // 0x2125d4: 0x3c013db2  lui         $at, 0x3DB2
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15794 << 16));
    // 0x2125d8: 0x3421b8c2  ori         $at, $at, 0xB8C2
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47298);
    // 0x2125dc: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2125e0: 0x0  nop
    // NOP
    // 0x2125e4: 0x46001034  c.lt.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2125e8: 0x0  nop
    ctx->pc = 0x2125e8u;
    // NOP
    // 0x2125ec: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2125ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2125ec) {
            ctx->pc = 0x2125F8u;
            goto label_2125f8;
        }
    }
label_2125f4:
    // 0x2125f4: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x2125f4u);
label_2125f8:
    // 0x2125f8: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x212600u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x212600u)) {
        return;
    }
label_212600:
    // 0x212600: 0x8443054a  lh          $v1, 0x54A($v0)
    ctx->pc = 0x212600u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x212600u));
    // 0x212604: 0x18600178  blez        $v1, . + 4 + (0x178 << 2)
    {
        const bool branch_taken_0x212604 = (GPR_S64(ctx, 3) <= 0);
        // 0x212608: 0x3c030058  lui         $v1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x212604) {
            ctx->pc = 0x212BE8u;
            goto label_212be8;
        }
    }
    // 0x21260c: 0x246464f0  addiu       $a0, $v1, 0x64F0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25840));
    // 0x212610: 0x908205b5  lbu         $v0, 0x5B5($a0)
    ctx->pc = 0x212610u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 1461), 0x212610u));
    // 0x212614: 0x14400174  bnez        $v0, . + 4 + (0x174 << 2)
    {
        const bool branch_taken_0x212614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x212618: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x212614) {
            ctx->pc = 0x212BE8u;
            goto label_212be8;
        }
    }
    // 0x21261c: 0xc0a4c40  jal         func_293100
    SET_GPR_U32(ctx, 31, 0x212624u);
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CkPlCatched_0x293100, 0x293100u, 0x212624u)) {
        return;
    }
label_212624:
    // 0x212624: 0x14400171  bnez        $v0, . + 4 + (0x171 << 2)
    ctx->pc = 0x212624u;
    {
        const bool branch_taken_0x212624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212624u;
        // 0x212628: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x212628u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212624) {
            ctx->pc = 0x212BECu;
            goto label_212bec;
        }
    }
    // 0x21262c: 0xc098aaa  jal         func_262AA8
    SET_GPR_U32(ctx, 31, 0x212634u);
    // 0x212630: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00262AA8_0x262aa8, 0x262aa8u, 0x212634u)) {
        return;
    }
label_212634:
    // 0x212634: 0x1440016d  bnez        $v0, . + 4 + (0x16D << 2)
    ctx->pc = 0x212634u;
    {
        const bool branch_taken_0x212634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212634u;
        // 0x212638: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x212638u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212634) {
            ctx->pc = 0x212BECu;
            goto label_212bec;
        }
    }
    // 0x21263c: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x21263cu));
    // 0x212640: 0x28620220  slti        $v0, $v1, 0x220
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)544) ? 1 : 0);
    // 0x212644: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x212644u;
    {
        const bool branch_taken_0x212644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x212644) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212644u;
            // 0x212648: 0x8e4216d4  lw          $v0, 0x16D4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5844), 0x212648u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212670u;
            goto label_212670;
        }
    }
    // 0x21264c: 0x28620223  slti        $v0, $v1, 0x223
    ctx->pc = 0x21264cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)547) ? 1 : 0);
    // 0x212650: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x212650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x212650) {
            // 0x212654: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
            ctx->pc = 0x212700u;
            goto label_212700;
        }
    }
    // 0x212658: 0x28620266  slti        $v0, $v1, 0x266
    ctx->pc = 0x212658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)614) ? 1 : 0);
    // 0x21265c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x21265c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x212660: 0x28620264  slti        $v0, $v1, 0x264 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)612) ? 1 : 0);
        if (branch_taken_0x21265c) {
            ctx->pc = 0x21266Cu;
            goto label_21266c;
        }
    }
    ctx->pc = 0x212664u;
    // 0x212664: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x212664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212664) {
            // 0x212668: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
            ctx->pc = 0x212700u;
            goto label_212700;
        }
    }
label_21266c:
    // 0x21266c: 0x8e4216d4  lw          $v0, 0x16D4($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5844), 0x21266cu));
label_212670:
    // 0x212670: 0x3c030800  lui         $v1, 0x800
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x212674: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x212674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x212678: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x212678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212678) {
            // 0x21267c: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
            ctx->pc = 0x212700u;
            goto label_212700;
        }
    }
    // 0x212680: 0x8e4216d8  lw          $v0, 0x16D8($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5848), 0x212680u));
    // 0x212684: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x212684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x212688: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x212688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212688) {
            // 0x21268c: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
            ctx->pc = 0x212700u;
            goto label_212700;
        }
    }
    // 0x212690: 0xc6410618  lwc1        $f1, 0x618($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1560), 0x212690u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x212694: 0x3c014180  lui         $at, 0x4180
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x212698: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21269c: 0x0  nop
    // NOP
    // 0x2126a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2126a4: 0x0  nop
    ctx->pc = 0x2126a4u;
    // NOP
    // 0x2126a8: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x2126a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2126a8) {
            // 0x2126ac: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
            ctx->pc = 0x212700u;
            goto label_212700;
        }
    }
    // 0x2126b0: 0xc6410768  lwc1        $f1, 0x768($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1896), 0x2126b0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2126b4: 0x3c013f86  lui         $at, 0x3F86
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16262 << 16));
    // 0x2126b8: 0x34210a92  ori         $at, $at, 0xA92
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2706);
    // 0x2126bc: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2126c0: 0x0  nop
    // NOP
    // 0x2126c4: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2126c8: 0x0  nop
    ctx->pc = 0x2126c8u;
    // NOP
    // 0x2126cc: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x2126cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2126cc) {
            // 0x2126d0: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
            ctx->pc = 0x212700u;
            goto label_212700;
        }
    }
    // 0x2126d4: 0xc6410764  lwc1        $f1, 0x764($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1892), 0x2126d4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2126d8: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2126dc: 0x0  nop
    // NOP
    // 0x2126e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2126e4: 0x0  nop
    ctx->pc = 0x2126e4u;
    // NOP
    // 0x2126e8: 0x4500012b  bc1f        . + 4 + (0x12B << 2)
    {
        const bool branch_taken_0x2126e8 = (!(ctx->fcr31 & 0x800000));
        // 0x2126ec: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x2126e8) {
            ctx->pc = 0x212B98u;
            goto label_212b98;
        }
    }
    // 0x2126f0: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2126f4: 0xa24202f7  sb          $v0, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 2), 0x2126f4u);
    // 0x2126f8: 0x1000012a  b           . + 4 + (0x12A << 2)
    ctx->pc = 0x2126F8u;
    {
        const bool branch_taken_0x2126f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2126FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2126F8u;
        // 0x2126fc: 0xa24302f5  sb          $v1, 0x2F5($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 3), 0x2126fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2126f8) {
            ctx->pc = 0x212BA4u;
            goto label_212ba4;
        }
    }
label_212700:
    // 0x212700: 0x3c0141c8  lui         $at, 0x41C8
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x212704: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x212708: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21270c: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x212714u);
    // 0x212710: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x212714u)) {
        return;
    }
label_212714:
    // 0x212714: 0x2443ffff  addiu       $v1, $v0, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x212718: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x212718u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x21271c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x21271c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x212720: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x21271c) {
            ctx->pc = 0x21273Cu;
            goto label_21273c;
        }
    }
    // 0x212724: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212728: 0x24425270  addiu       $v0, $v0, 0x5270
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21104));
    // 0x21272c: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212730: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x212730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x212730u));
    // 0x212734: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21273Cu: goto label_21273c;
            case 0x212750u: goto label_212750;
            case 0x21276Cu: goto label_21276c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212734u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_21273c:
    // 0x21273c: 0x8e4316d8  lw          $v1, 0x16D8($s2)
    ctx->pc = 0x21273cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5848), 0x21273cu));
    // 0x212740: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x212740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x212744: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        if (branch_taken_0x212740) {
            ctx->pc = 0x212790u;
            goto label_212790;
        }
    }
    ctx->pc = 0x212748u;
    // 0x212748: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x212748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212748) {
            ctx->pc = 0x212780u;
            goto label_212780;
        }
    }
label_212750:
    // 0x212750: 0x8e4216d8  lw          $v0, 0x16D8($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5848), 0x212750u));
    // 0x212754: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212758: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x212758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x21275c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x21275c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x212760: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        if (branch_taken_0x21275c) {
            ctx->pc = 0x212790u;
            goto label_212790;
        }
    }
    ctx->pc = 0x212764u;
    // 0x212764: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x212764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212764) {
            ctx->pc = 0x212780u;
            goto label_212780;
        }
    }
label_21276c:
    // 0x21276c: 0x8e4216d8  lw          $v0, 0x16D8($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5848), 0x21276cu));
    // 0x212770: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212774: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x212774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x212778: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x212778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212778) {
            ctx->pc = 0x212798u;
            goto label_212798;
        }
    }
label_212780:
    // 0x212780: 0x3c01404f  lui         $at, 0x404F
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16463 << 16));
    // 0x212784: 0x34215c28  ori         $at, $at, 0x5C28
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23592);
    // 0x212788: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x21278c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x21278cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_212790:
    // 0x212790: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x212790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x212794: 0x2c620006  sltiu       $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        if (branch_taken_0x212790) {
            ctx->pc = 0x2127A4u;
            goto label_2127a4;
        }
    }
label_212798:
    // 0x212798: 0x3c014280  lui         $at, 0x4280
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x21279c: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2127a0: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x2127a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_2127a4:
    // 0x2127a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2127a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2127a8: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        if (branch_taken_0x2127a4) {
            ctx->pc = 0x2127B4u;
            goto label_2127b4;
        }
    }
    // 0x2127ac: 0x3c014310  lui         $at, 0x4310
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17168 << 16));
    // 0x2127b0: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2127b4:
    // 0x2127b4: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2127B4u;
    {
        const bool branch_taken_0x2127b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2127b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2127B4u;
            // 0x2127b8: 0x8e430564  lw          $v1, 0x564($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x2127b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2127E8u;
            goto label_2127e8;
        }
    }
    // 0x2127bc: 0xc6410768  lwc1        $f1, 0x768($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1896), 0x2127bcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2127c0: 0x3c013f86  lui         $at, 0x3F86
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16262 << 16));
    // 0x2127c4: 0x34210a92  ori         $at, $at, 0xA92
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2706);
    // 0x2127c8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2127cc: 0x0  nop
    // NOP
    // 0x2127d0: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2127d4: 0x0  nop
    // NOP
    // 0x2127d8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2127D8u;
    {
        const bool branch_taken_0x2127d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2127DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2127D8u;
        // 0x2127dc: 0xae4005f4  sw          $zero, 0x5F4($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1524), GPR_U32(ctx, 0), 0x2127dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2127d8) {
            ctx->pc = 0x2127E4u;
            goto label_2127e4;
        }
    }
    // 0x2127e0: 0x4480a000  mtc1        $zero, $f20
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2127e4:
    // 0x2127e4: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x2127e4u));
label_2127e8:
    // 0x2127e8: 0x24020264  addiu       $v0, $zero, 0x264
    ctx->pc = 0x2127e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
    // 0x2127ec: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2127ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2127f0: 0x24020265  addiu       $v0, $zero, 0x265 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 613));
        if (branch_taken_0x2127ec) {
            ctx->pc = 0x212804u;
            goto label_212804;
        }
    }
    // 0x2127f4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2127F4u;
    {
        const bool branch_taken_0x2127f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2127F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2127F4u;
        // 0x2127f8: 0xc6400618  lwc1        $f0, 0x618($s2) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1560), 0x2127f8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2127f4) {
            ctx->pc = 0x21283Cu;
            goto label_21283c;
        }
    }
    ctx->pc = 0x2127FCu;
    // 0x2127fc: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x2127fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2127fc) {
            ctx->pc = 0x212844u;
            goto label_212844;
        }
    }
label_212804:
    // 0x212804: 0xc641075c  lwc1        $f1, 0x75C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1884), 0x212804u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x212808: 0x3c013eb2  lui         $at, 0x3EB2
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16050 << 16));
    // 0x21280c: 0x3421b8c2  ori         $at, $at, 0xB8C2
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47298);
    // 0x212810: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x212814: 0x3c014080  lui         $at, 0x4080
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x212818: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x21281c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x212820: 0x0  nop
    // NOP
    // 0x212824: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x212824u;
    {
        const bool branch_taken_0x212824 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x212828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212824u;
        // 0x212828: 0xc6400618  lwc1        $f0, 0x618($s2) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1560), 0x212828u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x212824) {
            ctx->pc = 0x212844u;
            goto label_212844;
        }
    }
    // 0x21282c: 0x3c014180  lui         $at, 0x4180
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x212830: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x212830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x212834: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x212834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212834) {
            ctx->pc = 0x212844u;
            goto label_212844;
        }
    }
label_21283c:
    // 0x21283c: 0x3c014080  lui         $at, 0x4080
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x212840: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_212844:
    // 0x212844: 0x0  nop
    // NOP
    // 0x212848: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21284c: 0x0  nop
    ctx->pc = 0x21284cu;
    // NOP
    // 0x212850: 0x45000052  bc1f        . + 4 + (0x52 << 2)
    {
        const bool branch_taken_0x212850 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x212850) {
            ctx->pc = 0x21299Cu;
            goto label_21299c;
        }
    }
    // 0x212858: 0x8e4205f4  lw          $v0, 0x5F4($s2)
    ctx->pc = 0x212858u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_em_cd_s2_5f4");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1524)));
    }
    // 0x21285c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x21285c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x212860: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x21285c) {
            ctx->pc = 0x21286Cu;
            goto label_21286c;
        }
    }
    // 0x212864: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x212864u;
    {
        const bool branch_taken_0x212864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212864u;
        // 0x212868: 0xae4205f4  sw          $v0, 0x5F4($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1524), GPR_U32(ctx, 2), 0x212868u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x212864) {
            ctx->pc = 0x2129C8u;
            goto label_2129c8;
        }
    }
label_21286c:
    // 0x21286c: 0x24020211  addiu       $v0, $zero, 0x211
    ctx->pc = 0x21286cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 529));
    // 0x212870: 0x10620055  beq         $v1, $v0, . + 4 + (0x55 << 2)
    {
        const bool branch_taken_0x212870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x212874: 0x28620211  slti        $v0, $v1, 0x211 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)529) ? 1 : 0);
        if (branch_taken_0x212870) {
            ctx->pc = 0x2129C8u;
            goto label_2129c8;
        }
    }
    // 0x212878: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x212878u;
    {
        const bool branch_taken_0x212878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x212878) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212878u;
            // 0x21287c: 0x8e4400f0  lw          $a0, 0xF0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x21287cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212898u;
            goto label_212898;
        }
    }
    // 0x212880: 0x28620223  slti        $v0, $v1, 0x223
    ctx->pc = 0x212880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)547) ? 1 : 0);
    // 0x212884: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x212884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x212888: 0x28620220  slti        $v0, $v1, 0x220 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)544) ? 1 : 0);
        if (branch_taken_0x212884) {
            ctx->pc = 0x212894u;
            goto label_212894;
        }
    }
    ctx->pc = 0x21288Cu;
    // 0x21288c: 0x104000c3  beqz        $v0, . + 4 + (0xC3 << 2)
    {
        const bool branch_taken_0x21288c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x212890: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        if (branch_taken_0x21288c) {
            ctx->pc = 0x212B9Cu;
            goto label_212b9c;
        }
    }
label_212894:
    // 0x212894: 0x8e4400f0  lw          $a0, 0xF0($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x212894u));
label_212898:
    // 0x212898: 0x264516a0  addiu       $a1, $s2, 0x16A0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 5792));
    // 0x21289c: 0x3c014049  lui         $at, 0x4049
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x2128a0: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x2128a4: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2128a8: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x2128B0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2128A8u;
    // 0x2128ac: 0xc64c0104  lwc1        $f12, 0x104($s2) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x2128acu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x2128b0u)) {
        return;
    }
label_2128b0:
    // 0x2128b0: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x2128b4: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2128b8: 0x0  nop
    // NOP
    // 0x2128bc: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2128c0: 0x0  nop
    ctx->pc = 0x2128c0u;
    // NOP
    // 0x2128c4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2128c4 = (!(ctx->fcr31 & 0x800000));
        // 0x2128c8: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x2128c4) {
            ctx->pc = 0x2128D0u;
            goto label_2128d0;
        }
    }
    // 0x2128cc: 0x46000887  neg.s       $f2, $f1
    ctx->f[2] = FPU_NEG_S(ctx->f[1]);
label_2128d0:
    // 0x2128d0: 0x3c013fc9  lui         $at, 0x3FC9
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x2128d4: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x2128d8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2128dc: 0x0  nop
    // NOP
    // 0x2128e0: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2128e4: 0x0  nop
    ctx->pc = 0x2128e4u;
    // NOP
    // 0x2128e8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2128e8 = (!(ctx->fcr31 & 0x800000));
        // 0x2128ec: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x2128e8) {
            ctx->pc = 0x212908u;
            goto label_212908;
        }
    }
    // 0x2128f0: 0x8e4316d4  lw          $v1, 0x16D4($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5844), 0x2128f0u));
    // 0x2128f4: 0xa24202f5  sb          $v0, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x2128f4u);
    // 0x2128f8: 0x34630001  ori         $v1, $v1, 0x1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x2128fc: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x2128fcu);
    // 0x212900: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x212900u;
    {
        const bool branch_taken_0x212900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212900u;
        // 0x212904: 0xae4316d4  sw          $v1, 0x16D4($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5844), GPR_U32(ctx, 3), 0x212904u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x212900) {
            ctx->pc = 0x212BA4u;
            goto label_212ba4;
        }
    }
label_212908:
    // 0x212908: 0xc6410618  lwc1        $f1, 0x618($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1560), 0x212908u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21290c: 0x3c014210  lui         $at, 0x4210
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16912 << 16));
    // 0x212910: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x212914: 0x0  nop
    // NOP
    // 0x212918: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21291c: 0x0  nop
    // NOP
    // 0x212920: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x212920u;
    {
        const bool branch_taken_0x212920 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x212920) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212920u;
            // 0x212924: 0x8e420564  lw          $v0, 0x564($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x212924u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21294Cu;
            goto label_21294c;
        }
    }
    // 0x212928: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x212930u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x212930u)) {
        return;
    }
label_212930:
    // 0x212930: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x212934: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x212934u;
    {
        const bool branch_taken_0x212934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x212934) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212934u;
            // 0x212938: 0x8e420564  lw          $v0, 0x564($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x212938u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21294Cu;
            goto label_21294c;
        }
    }
    // 0x21293c: 0x8e4216ec  lw          $v0, 0x16EC($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5868), 0x21293cu));
    // 0x212940: 0x58400010  blezl       $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x212940u;
    {
        const bool branch_taken_0x212940 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x212940) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212940u;
            // 0x212944: 0x8e4216d4  lw          $v0, 0x16D4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5844), 0x212944u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212984u;
            goto label_212984;
        }
    }
    // 0x212948: 0x8e420564  lw          $v0, 0x564($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x212948u));
label_21294c:
    // 0x21294c: 0x2442fdb0  addiu       $v0, $v0, -0x250
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966704));
    // 0x212950: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x212950u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x212954: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
    {
        const bool branch_taken_0x212954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x212958: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x212954) {
            ctx->pc = 0x212B9Cu;
            goto label_212b9c;
        }
    }
    // 0x21295c: 0xc6410618  lwc1        $f1, 0x618($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1560), 0x21295cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x212960: 0x3c014280  lui         $at, 0x4280
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x212964: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x212968: 0x0  nop
    // NOP
    // 0x21296c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x212970: 0x0  nop
    ctx->pc = 0x212970u;
    // NOP
    // 0x212974: 0x45010089  bc1t        . + 4 + (0x89 << 2)
    {
        const bool branch_taken_0x212974 = ((ctx->fcr31 & 0x800000));
        // 0x212978: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        if (branch_taken_0x212974) {
            ctx->pc = 0x212B9Cu;
            goto label_212b9c;
        }
    }
    ctx->pc = 0x21297Cu;
    // 0x21297c: 0x10000087  b           . + 4 + (0x87 << 2)
    {
        const bool branch_taken_0x21297c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x212980: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x21297c) {
            ctx->pc = 0x212B9Cu;
            goto label_212b9c;
        }
    }
label_212984:
    // 0x212984: 0x3c030400  lui         $v1, 0x400
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
    // 0x212988: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x212988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x21298c: 0x14400083  bnez        $v0, . + 4 + (0x83 << 2)
    {
        const bool branch_taken_0x21298c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x212990: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x21298c) {
            ctx->pc = 0x212B9Cu;
            goto label_212b9c;
        }
    }
    ctx->pc = 0x212994u;
    // 0x212994: 0x10000081  b           . + 4 + (0x81 << 2)
    {
        const bool branch_taken_0x212994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x212998: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x212994) {
            ctx->pc = 0x212B9Cu;
            goto label_212b9c;
        }
    }
label_21299c:
    // 0x21299c: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x2129A4u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x2129a4u)) {
        return;
    }
    ctx->pc = 0x2129A4u;
label_2129a4:
    // 0x2129a4: 0x2404000a  addiu       $a0, $zero, 0xA
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2129a8: 0x24050014  addiu       $a1, $zero, 0x14
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2129ac: 0x44001b  divu        $zero, $v0, $a0
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2129b0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2129B0u;
    {
        const bool branch_taken_0x2129b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2129b0) {
            ctx->pc = 0x2129B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2129B0u;
            // 0x2129b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2129B8u;
            goto label_2129b8;
        }
    }
label_2129b8:
    // 0x2129b8: 0x1810  mfhi        $v1
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2129bc: 0x651818  mult        $v1, $v1, $a1
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2129c0: 0x2463003c  addiu       $v1, $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
    // 0x2129c4: 0xae4305f4  sw          $v1, 0x5F4($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1524), GPR_U32(ctx, 3), 0x2129c4u);
label_2129c8:
    // 0x2129c8: 0x3c014110  lui         $at, 0x4110
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x2129cc: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2129d0: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x2129D8u);
    // 0x2129d4: 0x26049b70  addiu       $a0, $s0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x2129d8u)) {
        return;
    }
label_2129d8:
    // 0x2129d8: 0x2443ffff  addiu       $v1, $v0, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2129dc: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x2129dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2129e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2129e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2129e4: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x2129e0) {
            ctx->pc = 0x212A00u;
            goto label_212a00;
        }
    }
    // 0x2129e8: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2129ec: 0x24425290  addiu       $v0, $v0, 0x5290
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21136));
    // 0x2129f0: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2129f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2129f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x2129f4u));
    // 0x2129f8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x212A00u: goto label_212a00;
            case 0x212A14u: goto label_212a14;
            case 0x212A20u: goto label_212a20;
            case 0x212A2Cu: goto label_212a2c;
            case 0x212A38u: goto label_212a38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2129F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_212a00:
    // 0x212a00: 0x8e4216d8  lw          $v0, 0x16D8($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5848), 0x212a00u));
    // 0x212a04: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x212A04u;
    {
        const bool branch_taken_0x212a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x212a04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212A04u;
            // 0x212a08: 0xc6400618  lwc1        $f0, 0x618($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1560), 0x212a08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x212A50u;
            goto label_212a50;
        }
    }
    ctx->pc = 0x212A0Cu;
    // 0x212a0c: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x212a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212a0c) {
            ctx->pc = 0x212A48u;
            goto label_212a48;
        }
    }
label_212a14:
    // 0x212a14: 0x8e4216d8  lw          $v0, 0x16D8($s2)
    ctx->pc = 0x212a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5848), 0x212a14u));
    // 0x212a18: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x212a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x212a1c: 0x2c420002  sltiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x212a18) {
            ctx->pc = 0x212A40u;
            goto label_212a40;
        }
    }
label_212a20:
    // 0x212a20: 0x8e4216d8  lw          $v0, 0x16D8($s2)
    ctx->pc = 0x212a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5848), 0x212a20u));
    // 0x212a24: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x212a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x212a28: 0x2c420003  sltiu       $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        if (branch_taken_0x212a24) {
            ctx->pc = 0x212A40u;
            goto label_212a40;
        }
    }
label_212a2c:
    // 0x212a2c: 0x8e4216d8  lw          $v0, 0x16D8($s2)
    ctx->pc = 0x212a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5848), 0x212a2cu));
    // 0x212a30: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x212a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x212a34: 0x2c420003  sltiu       $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        if (branch_taken_0x212a30) {
            ctx->pc = 0x212A40u;
            goto label_212a40;
        }
    }
label_212a38:
    // 0x212a38: 0x8e4216d8  lw          $v0, 0x16D8($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5848), 0x212a38u));
    // 0x212a3c: 0x2c420064  sltiu       $v0, $v0, 0x64
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
label_212a40:
    // 0x212a40: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x212A40u;
    {
        const bool branch_taken_0x212a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212a40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212A40u;
            // 0x212a44: 0xc6400618  lwc1        $f0, 0x618($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1560), 0x212a44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x212A50u;
            goto label_212a50;
        }
    }
label_212a48:
    // 0x212a48: 0x4480a000  mtc1        $zero, $f20
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x212a4c: 0xc6400618  lwc1        $f0, 0x618($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1560), 0x212a4cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_212a50:
    // 0x212a50: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x212a54: 0x0  nop
    // NOP
    // 0x212a58: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x212A58u;
    {
        const bool branch_taken_0x212a58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x212A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212A58u;
        // 0x212a5c: 0x8e430564  lw          $v1, 0x564($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x212a5cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212a58) {
            ctx->pc = 0x212A8Cu;
            goto label_212a8c;
        }
    }
    // 0x212a60: 0x28620223  slti        $v0, $v1, 0x223
    ctx->pc = 0x212a60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)547) ? 1 : 0);
    // 0x212a64: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x212a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x212a68: 0x28620220  slti        $v0, $v1, 0x220 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)544) ? 1 : 0);
        if (branch_taken_0x212a64) {
            ctx->pc = 0x212A74u;
            goto label_212a74;
        }
    }
    ctx->pc = 0x212A6Cu;
    // 0x212a6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x212a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x212a70: 0x24030012  addiu       $v1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        if (branch_taken_0x212a6c) {
            ctx->pc = 0x212A7Cu;
            goto label_212a7c;
        }
    }
    ctx->pc = 0x212A74u;
label_212a74:
    // 0x212a74: 0x10000049  b           . + 4 + (0x49 << 2)
    {
        const bool branch_taken_0x212a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x212a78: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x212a74) {
            ctx->pc = 0x212B9Cu;
            goto label_212b9c;
        }
    }
label_212a7c:
    // 0x212a7c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212a80: 0xa24202f7  sb          $v0, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 2), 0x212a80u);
    // 0x212a84: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x212A84u;
    {
        const bool branch_taken_0x212a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212A84u;
        // 0x212a88: 0xa24302f5  sb          $v1, 0x2F5($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 3), 0x212a88u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x212a84) {
            ctx->pc = 0x212BA4u;
            goto label_212ba4;
        }
    }
label_212a8c:
    // 0x212a8c: 0x28620223  slti        $v0, $v1, 0x223
    ctx->pc = 0x212a8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)547) ? 1 : 0);
    // 0x212a90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x212a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x212a94: 0x28620220  slti        $v0, $v1, 0x220 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)544) ? 1 : 0);
        if (branch_taken_0x212a90) {
            ctx->pc = 0x212AA0u;
            goto label_212aa0;
        }
    }
    // 0x212a98: 0x50400046  beql        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x212A98u;
    {
        const bool branch_taken_0x212a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212a98) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212A98u;
            // 0x212a9c: 0x8e430564  lw          $v1, 0x564($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x212a9cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212BB4u;
            goto label_212bb4;
        }
    }
label_212aa0:
    // 0x212aa0: 0x8e4216d4  lw          $v0, 0x16D4($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5844), 0x212aa0u));
    // 0x212aa4: 0x3c030800  lui         $v1, 0x800
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x212aa8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x212aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x212aac: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    {
        const bool branch_taken_0x212aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x212ab0: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x212aac) {
            ctx->pc = 0x212BB0u;
            goto label_212bb0;
        }
    }
    // 0x212ab4: 0x8e4317d0  lw          $v1, 0x17D0($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 6096), 0x212ab4u));
    // 0x212ab8: 0x8c8276b0  lw          $v0, 0x76B0($a0)
    ctx->pc = 0x212ab8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_think_v0_v1");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 30384)));
    }
    // 0x212abc: 0x30630007  andi        $v1, $v1, 0x7
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x212ac0: 0x30420007  andi        $v0, $v0, 0x7
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x212ac4: 0x5443003b  bnel        $v0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x212AC4u;
    {
        const bool branch_taken_0x212ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x212ac4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212AC4u;
            // 0x212ac8: 0x8e430564  lw          $v1, 0x564($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x212ac8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212BB4u;
            goto label_212bb4;
        }
    }
    // 0x212acc: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x212accu);
    // 0x212ad0: 0x3c013dcc  lui         $at, 0x3DCC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x212ad4: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x212ad8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x212adc: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212ae0: 0xafa00000  sw          $zero, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x212ae0u);
    // 0x212ae4: 0x26450080  addiu       $a1, $s2, 0x80
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x212ae8: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x212ae8u); }
    // 0x212aec: 0x3a0302d  daddu       $a2, $sp, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212af0: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x212AF8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212AF0u;
    // 0x212af4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0), 0x212af4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x212af8u)) {
        return;
    }
label_212af8:
    // 0x212af8: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x212af8u));
    // 0x212afc: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x212afcu);
    // 0x212b00: 0xc64c0104  lwc1        $f12, 0x104($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x212b00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x212b04: 0x27a50010  addiu       $a1, $sp, 0x10
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x212b08: 0x3c013fc0  lui         $at, 0x3FC0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x212b0c: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x212b10: 0x262464f0  addiu       $a0, $s1, 0x64F0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 25840));
    // 0x212b14: 0x3c013f86  lui         $at, 0x3F86
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16262 << 16));
    // 0x212b18: 0x34210a92  ori         $at, $at, 0xA92
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2706);
    // 0x212b1c: 0x44817000  mtc1        $at, $f14
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x212b20: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212b24: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212b28: 0xc0a4404  jal         func_291010
    SET_GPR_U32(ctx, 31, 0x212B30u);
    // 0x212b2c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00291010_0x291010, 0x291010u, 0x212b30u)) {
        return;
    }
label_212b30:
    // 0x212b30: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212b34: 0x50a0001f  beql        $a1, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x212B34u;
    {
        const bool branch_taken_0x212b34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x212b34) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212B34u;
            // 0x212b38: 0x8e430564  lw          $v1, 0x564($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x212b38u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212BB4u;
            goto label_212bb4;
        }
    }
    // 0x212b3c: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x212b3cu));
    // 0x212b40: 0x8e5000f0  lw          $s0, 0xF0($s2)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x212b40u));
    // 0x212b44: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x212b44u));
    // 0x212b48: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x212b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x212b48u));
    // 0x212b4c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x212B54u);
        // 0x212b50: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x212B4Cu, 0x212B54u, "JALR")) {
            return;
        }
    }
label_212b54:
    // 0x212b54: 0xc64c0104  lwc1        $f12, 0x104($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x212b54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x212b58: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212b5c: 0x3c014049  lui         $at, 0x4049
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x212b60: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x212b64: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x212b68: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x212B70u);
    // 0x212b6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x212b70u)) {
        return;
    }
label_212b70:
    // 0x212b70: 0x44800800  mtc1        $zero, $f1
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x212b74: 0x0  nop
    // NOP
    // 0x212b78: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x212b7c: 0x0  nop
    ctx->pc = 0x212b7cu;
    // NOP
    // 0x212b80: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x212b80 = (!(ctx->fcr31 & 0x800000));
        // 0x212b84: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x212b80) {
            ctx->pc = 0x212B98u;
            goto label_212b98;
        }
    }
    // 0x212b88: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212b8c: 0xa24202f7  sb          $v0, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 2), 0x212b8cu);
    // 0x212b90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x212B90u;
    {
        const bool branch_taken_0x212b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212B90u;
        // 0x212b94: 0xa24302f5  sb          $v1, 0x2F5($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 3), 0x212b94u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x212b90) {
            ctx->pc = 0x212BA4u;
            goto label_212ba4;
        }
    }
label_212b98:
    // 0x212b98: 0x24020009  addiu       $v0, $zero, 0x9
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_212b9c:
    // 0x212b9c: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x212b9cu);
    // 0x212ba0: 0xa24202f5  sb          $v0, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x212ba0u);
label_212ba4:
    // 0x212ba4: 0xa24002f4  sb          $zero, 0x2F4($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 756), (uint8_t)GPR_U32(ctx, 0), 0x212ba4u);
    // 0x212ba8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x212BA8u;
    {
        const bool branch_taken_0x212ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212BA8u;
        // 0x212bac: 0xa24002f6  sb          $zero, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x212bacu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x212ba8) {
            ctx->pc = 0x212BE8u;
            goto label_212be8;
        }
    }
label_212bb0:
    // 0x212bb0: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x212bb0u));
label_212bb4:
    // 0x212bb4: 0x24020211  addiu       $v0, $zero, 0x211
    ctx->pc = 0x212bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 529));
    // 0x212bb8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x212bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x212bb8) {
            ctx->pc = 0x212BD0u;
            goto label_212bd0;
        }
    }
    // 0x212bc0: 0xc09b9f6  jal         func_26E7D8
    SET_GPR_U32(ctx, 31, 0x212BC8u);
    // 0x212bc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026E7D8_0x26e7d8, 0x26e7d8u, 0x212bc8u)) {
        return;
    }
label_212bc8:
    // 0x212bc8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x212BC8u;
    {
        const bool branch_taken_0x212bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212BC8u;
        // 0x212bcc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x212bccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212bc8) {
            ctx->pc = 0x212BECu;
            goto label_212bec;
        }
    }
label_212bd0:
    // 0x212bd0: 0xc092eda  jal         func_24BB68
    SET_GPR_U32(ctx, 31, 0x212BD8u);
    // 0x212bd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0024BB68_0x24bb68, 0x24bb68u, 0x212bd8u)) {
        return;
    }
label_212bd8:
    // 0x212bd8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x212BD8u;
    {
        const bool branch_taken_0x212bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212BD8u;
        // 0x212bdc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x212bdcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212bd8) {
            ctx->pc = 0x212BECu;
            goto label_212bec;
        }
    }
    // 0x212be0: 0xc092f68  jal         func_24BDA0
    SET_GPR_U32(ctx, 31, 0x212BE8u);
    // 0x212be4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0024BDA0_0x24bda0, 0x24bda0u, 0x212be8u)) {
        return;
    }
label_212be8:
    // 0x212be8: 0x7bb00060  lq          $s0, 0x60($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x212be8u));
label_212bec:
    // 0x212bec: 0x7bb10050  lq          $s1, 0x50($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x212becu));
    // 0x212bf0: 0x7bb20040  lq          $s2, 0x40($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x212bf0u));
    // 0x212bf4: 0x7bb30030  lq          $s3, 0x30($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x212bf4u));
    // 0x212bf8: 0xdfbf0020  ld          $ra, 0x20($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x212bf8u));
    // 0x212bfc: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x212bfcu;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 112), 0x212bfcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x212c00: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x212c04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212C08u;
}
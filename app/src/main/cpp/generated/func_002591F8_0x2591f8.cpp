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

// Function: func_002591F8
// Address: 0x2591f8 - 0x259548
void func_002591F8_0x2591f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002591F8_0x2591f8");
#endif

    if (__builtin_expect(ctx->pc != 0x2591f8u, 0)) {
        switch (ctx->pc) {
            case 0x259244u: goto label_259244;
            case 0x259314u: goto label_259314;
            case 0x259340u: goto label_259340;
            case 0x259438u: goto label_259438;
            case 0x259440u: goto label_259440;
            case 0x259468u: goto label_259468;
            case 0x2594e8u: goto label_2594e8;
            case 0x2594f0u: goto label_2594f0;
            case 0x259500u: goto label_259500;
            case 0x259514u: goto label_259514;
            case 0x259520u: goto label_259520;
            default: break;
        }
    }


    // 0x2591f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2591fc: 0x7fb30030  sq          $s3, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19), 0x2591fcu);
    // 0x259200: 0x7fb00060  sq          $s0, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16), 0x259200u);
    // 0x259204: 0x80982d  daddu       $s3, $a0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259208: 0x7fb10050  sq          $s1, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17), 0x259208u);
    // 0x25920c: 0x7fb20040  sq          $s2, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18), 0x25920cu);
    // 0x259210: 0x7fb40020  sq          $s4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20), 0x259210u);
    // 0x259214: 0x7fb50010  sq          $s5, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21), 0x259214u);
    // 0x259218: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x259218u);
    // 0x25921c: 0xe7b40070  swc1        $f20, 0x70($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 112), bits, 0x25921cu); }
    // 0x259220: 0x926302f6  lbu         $v1, 0x2F6($s3)
    ctx->pc = 0x259220u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 758), 0x259220u));
    // 0x259224: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x259224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x259228: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x259224) {
            ctx->pc = 0x25923Cu;
            goto label_25923c;
        }
    }
    // 0x25922c: 0x106200a2  beq         $v1, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x25922Cu;
    {
        const bool branch_taken_0x25922c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x259230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25922Cu;
        // 0x259230: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x259230u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25922c) {
            ctx->pc = 0x2594B8u;
            goto label_2594b8;
        }
    }
    // 0x259234: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x259234u;
    {
        const bool branch_taken_0x259234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259234u;
        // 0x259238: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x259238u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259234) {
            ctx->pc = 0x259528u;
            goto label_259528;
        }
    }
label_25923c:
    // 0x25923c: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x259244u);
    // 0x259240: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x259244u)) {
        return;
    }
label_259244:
    // 0x259244: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x259248: 0x8662054a  lh          $v0, 0x54A($s3)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 1354), 0x259248u));
    // 0x25924c: 0x5c400004  bgtzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25924Cu;
    {
        const bool branch_taken_0x25924c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x25924c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25924Cu;
            // 0x259250: 0x8e620564  lw          $v0, 0x564($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1380), 0x259250u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259260u;
            goto label_259260;
        }
    }
    // 0x259254: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x259258: 0xa662054a  sh          $v0, 0x54A($s3)
    WRITE16_PC(ADD32(GPR_U32(ctx, 19), 1354), (uint16_t)GPR_U32(ctx, 2), 0x259258u);
    // 0x25925c: 0x8e620564  lw          $v0, 0x564($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1380), 0x25925cu));
label_259260:
    // 0x259260: 0x2444fdfb  addiu       $a0, $v0, -0x205
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966779));
    // 0x259264: 0x2c83007a  sltiu       $v1, $a0, 0x7A
    ctx->pc = 0x259264u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)122) ? 1 : 0);
    // 0x259268: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x259268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x25926c: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x259268) {
            ctx->pc = 0x259288u;
            goto label_259288;
        }
    }
    // 0x259270: 0x41880  sll         $v1, $a0, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x259274: 0x24422c40  addiu       $v0, $v0, 0x2C40
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11328));
    // 0x259278: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25927c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25927cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x25927cu));
    // 0x259280: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x259288u: goto label_259288;
            case 0x25929Cu: goto label_25929c;
            case 0x2592B0u: goto label_2592b0;
            case 0x2592C4u: goto label_2592c4;
            case 0x2592D8u: goto label_2592d8;
            case 0x2592ECu: goto label_2592ec;
            case 0x259348u: goto label_259348;
            case 0x25935Cu: goto label_25935c;
            case 0x259370u: goto label_259370;
            case 0x259384u: goto label_259384;
            case 0x259398u: goto label_259398;
            case 0x2593ACu: goto label_2593ac;
            case 0x2593C0u: goto label_2593c0;
            case 0x2593D4u: goto label_2593d4;
            case 0x2593E8u: goto label_2593e8;
            case 0x2593FCu: goto label_2593fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259280u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_259288:
    // 0x259288: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x259288u));
    // 0x25928c: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x259290: 0x8c430640  lw          $v1, 0x640($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1600), 0x259290u));
    // 0x259294: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x259294u;
    {
        const bool branch_taken_0x259294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259294u;
        // 0x259298: 0x8c440644  lw          $a0, 0x644($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1604), 0x259298u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259294) {
            ctx->pc = 0x25940Cu;
            goto label_25940c;
        }
    }
label_25929c:
    // 0x25929c: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x25929cu));
    // 0x2592a0: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x2592a4: 0x8c431b98  lw          $v1, 0x1B98($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7064), 0x2592a4u));
    // 0x2592a8: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x2592A8u;
    {
        const bool branch_taken_0x2592a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2592ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2592A8u;
        // 0x2592ac: 0x8c441b9c  lw          $a0, 0x1B9C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7068), 0x2592acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2592a8) {
            ctx->pc = 0x25940Cu;
            goto label_25940c;
        }
    }
label_2592b0:
    // 0x2592b0: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x2592b0u));
    // 0x2592b4: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x2592b8: 0x8c4336b0  lw          $v1, 0x36B0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14000), 0x2592b8u));
    // 0x2592bc: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2592BCu;
    {
        const bool branch_taken_0x2592bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2592C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2592BCu;
        // 0x2592c0: 0x8c4436b4  lw          $a0, 0x36B4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14004), 0x2592c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2592bc) {
            ctx->pc = 0x25940Cu;
            goto label_25940c;
        }
    }
label_2592c4:
    // 0x2592c4: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x2592c4u));
    // 0x2592c8: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x2592cc: 0x8c432bc0  lw          $v1, 0x2BC0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11200), 0x2592ccu));
    // 0x2592d0: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x2592D0u;
    {
        const bool branch_taken_0x2592d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2592D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2592D0u;
        // 0x2592d4: 0x8c442bc4  lw          $a0, 0x2BC4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11204), 0x2592d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2592d0) {
            ctx->pc = 0x25940Cu;
            goto label_25940c;
        }
    }
label_2592d8:
    // 0x2592d8: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x2592d8u));
    // 0x2592dc: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x2592e0: 0x8c430b6c  lw          $v1, 0xB6C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2924), 0x2592e0u));
    // 0x2592e4: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x2592E4u;
    {
        const bool branch_taken_0x2592e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2592E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2592E4u;
        // 0x2592e8: 0x8c440b70  lw          $a0, 0xB70($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2928), 0x2592e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2592e4) {
            ctx->pc = 0x25940Cu;
            goto label_25940c;
        }
    }
label_2592ec:
    // 0x2592ec: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x2592ecu));
    // 0x2592f0: 0x3c030060  lui         $v1, 0x60
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x2592f4: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2592f8: 0x2470ee00  addiu       $s0, $v1, -0x1200
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962688));
    // 0x2592fc: 0x8c460b6c  lw          $a2, 0xB6C($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2924), 0x2592fcu));
    // 0x259300: 0x60a82d  daddu       $s5, $v1, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259304: 0x8c450b70  lw          $a1, 0xB70($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2928), 0x259304u));
    // 0x259308: 0xc29021  addu        $s2, $a2, $v0
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x25930c: 0xc05657c  jal         func_1595F0
    SET_GPR_U32(ctx, 31, 0x259314u);
    // 0x259310: 0xa28821  addu        $s1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x259314u)) {
        return;
    }
label_259314:
    // 0x259314: 0x24420023  addiu       $v0, $v0, 0x23
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 35));
    // 0x259318: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25931c: 0x21400  sll         $v0, $v0, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x259320: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x259324: 0x23403  sra         $a2, $v0, 16
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x259328: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25932c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259330: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259334: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259338: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x259340u);
    // 0x25933c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x259340u)) {
        return;
    }
    ctx->pc = 0x259340u;
label_259340:
    // 0x259340: 0x10000034  b           . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x259340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x259340) {
            ctx->pc = 0x259414u;
            goto label_259414;
        }
    }
label_259348:
    // 0x259348: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x259348u));
    // 0x25934c: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x259350: 0x8c430b6c  lw          $v1, 0xB6C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2924), 0x259350u));
    // 0x259354: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x259354u;
    {
        const bool branch_taken_0x259354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259354u;
        // 0x259358: 0x8c440b70  lw          $a0, 0xB70($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2928), 0x259358u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259354) {
            ctx->pc = 0x25940Cu;
            goto label_25940c;
        }
    }
label_25935c:
    // 0x25935c: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x25935cu));
    // 0x259360: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x259364: 0x8c43326c  lw          $v1, 0x326C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12908), 0x259364u));
    // 0x259368: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x259368u;
    {
        const bool branch_taken_0x259368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259368u;
        // 0x25936c: 0x8c443270  lw          $a0, 0x3270($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12912), 0x25936cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259368) {
            ctx->pc = 0x25940Cu;
            goto label_25940c;
        }
    }
label_259370:
    // 0x259370: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x259370u));
    // 0x259374: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x259378: 0x8c433724  lw          $v1, 0x3724($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14116), 0x259378u));
    // 0x25937c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x25937Cu;
    {
        const bool branch_taken_0x25937c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25937Cu;
        // 0x259380: 0x8c443728  lw          $a0, 0x3728($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14120), 0x259380u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25937c) {
            ctx->pc = 0x25940Cu;
            goto label_25940c;
        }
    }
label_259384:
    // 0x259384: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x259384u));
    // 0x259388: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x25938c: 0x8c4317f0  lw          $v1, 0x17F0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6128), 0x25938cu));
    // 0x259390: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x259390u;
    {
        const bool branch_taken_0x259390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259390u;
        // 0x259394: 0x8c4417f4  lw          $a0, 0x17F4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6132), 0x259394u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259390) {
            ctx->pc = 0x25940Cu;
            goto label_25940c;
        }
    }
label_259398:
    // 0x259398: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x259398u));
    // 0x25939c: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x2593a0: 0x8c433b14  lw          $v1, 0x3B14($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15124), 0x2593a0u));
    // 0x2593a4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2593A4u;
    {
        const bool branch_taken_0x2593a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2593A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2593A4u;
        // 0x2593a8: 0x8c443b18  lw          $a0, 0x3B18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15128), 0x2593a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2593a4) {
            ctx->pc = 0x25940Cu;
            goto label_25940c;
        }
    }
label_2593ac:
    // 0x2593ac: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x2593acu));
    // 0x2593b0: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x2593b4: 0x8c433474  lw          $v1, 0x3474($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13428), 0x2593b4u));
    // 0x2593b8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2593B8u;
    {
        const bool branch_taken_0x2593b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2593BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2593B8u;
        // 0x2593bc: 0x8c443478  lw          $a0, 0x3478($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13432), 0x2593bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2593b8) {
            ctx->pc = 0x25940Cu;
            goto label_25940c;
        }
    }
label_2593c0:
    // 0x2593c0: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x2593c0u));
    // 0x2593c4: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x2593c8: 0x8c430f24  lw          $v1, 0xF24($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3876), 0x2593c8u));
    // 0x2593cc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2593CCu;
    {
        const bool branch_taken_0x2593cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2593D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2593CCu;
        // 0x2593d0: 0x8c440f28  lw          $a0, 0xF28($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3880), 0x2593d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2593cc) {
            ctx->pc = 0x25940Cu;
            goto label_25940c;
        }
    }
label_2593d4:
    // 0x2593d4: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x2593d4u));
    // 0x2593d8: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x2593dc: 0x8c430640  lw          $v1, 0x640($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1600), 0x2593dcu));
    // 0x2593e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2593E0u;
    {
        const bool branch_taken_0x2593e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2593E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2593E0u;
        // 0x2593e4: 0x8c440644  lw          $a0, 0x644($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1604), 0x2593e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2593e0) {
            ctx->pc = 0x25940Cu;
            goto label_25940c;
        }
    }
label_2593e8:
    // 0x2593e8: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x2593e8u));
    // 0x2593ec: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x2593f0: 0x8c432edc  lw          $v1, 0x2EDC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11996), 0x2593f0u));
    // 0x2593f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2593F4u;
    {
        const bool branch_taken_0x2593f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2593F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2593F4u;
        // 0x2593f8: 0x8c442ee0  lw          $a0, 0x2EE0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12000), 0x2593f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2593f4) {
            ctx->pc = 0x25940Cu;
            goto label_25940c;
        }
    }
label_2593fc:
    // 0x2593fc: 0x8e620304  lw          $v0, 0x304($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x2593fcu));
    // 0x259400: 0x3c150060  lui         $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
    // 0x259404: 0x8c4313d0  lw          $v1, 0x13D0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5072), 0x259404u));
    // 0x259408: 0x8c4413d4  lw          $a0, 0x13D4($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5076), 0x259408u));
label_25940c:
    // 0x25940c: 0x629021  addu        $s2, $v1, $v0
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x259410: 0x828821  addu        $s1, $a0, $v0
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_259414:
    // 0x259414: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x259418: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25941c: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259420: 0x280402d  daddu       $t0, $s4, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259424: 0x24070005  addiu       $a3, $zero, 0x5
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x259428: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25942c: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259430: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x259438u);
    // 0x259434: 0x26b0ee00  addiu       $s0, $s5, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x259438u)) {
        return;
    }
label_259438:
    // 0x259438: 0xc05657c  jal         func_1595F0
    SET_GPR_U32(ctx, 31, 0x259440u);
    // 0x25943c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x259440u)) {
        return;
    }
label_259440:
    // 0x259440: 0x21400  sll         $v0, $v0, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x259444: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259448: 0x23403  sra         $a2, $v0, 16
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x25944c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x259450: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259454: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259458: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25945c: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259460: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x259468u);
    // 0x259464: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x259468u)) {
        return;
    }
label_259468:
    // 0x259468: 0x8e620698  lw          $v0, 0x698($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1688), 0x259468u));
    // 0x25946c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x25946Cu;
    {
        const bool branch_taken_0x25946c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25946Cu;
        // 0x259470: 0xae6005f0  sw          $zero, 0x5F0($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 1520), GPR_U32(ctx, 0), 0x259470u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25946c) {
            ctx->pc = 0x2594ACu;
            goto label_2594ac;
        }
    }
    // 0x259474: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x259474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 52), 0x259474u));
    // 0x259478: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x259478 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x25947c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x259478) {
            ctx->pc = 0x2594ACu;
            goto label_2594ac;
        }
    }
    // 0x259480: 0x266305d0  addiu       $v1, $s3, 0x5D0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1488));
    // 0x259484: 0xae6205f0  sw          $v0, 0x5F0($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 1520), GPR_U32(ctx, 2), 0x259484u);
    // 0x259488: 0x8c8200f0  lw          $v0, 0xF0($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 240), 0x259488u));
    // 0x25948c: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x25948Cu;
    {
        const bool branch_taken_0x25948c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25948c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25948Cu;
            // 0x259490: 0x926202f6  lbu         $v0, 0x2F6($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 758), 0x259490u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2594B0u;
            goto label_2594b0;
        }
    }
    // 0x259494: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x259494u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x259498: 0xe66005d0  swc1        $f0, 0x5D0($s3)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 1488), bits, 0x259498u); }
    // 0x25949c: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x25949cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2594a0: 0xe4610004  swc1        $f1, 0x4($v1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x2594a0u); }
    // 0x2594a4: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x2594a4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2594a8: 0xe4600008  swc1        $f0, 0x8($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x2594a8u); }
label_2594ac:
    // 0x2594ac: 0x926202f6  lbu         $v0, 0x2F6($s3)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 758), 0x2594acu));
label_2594b0:
    // 0x2594b0: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2594b4: 0xa26202f6  sb          $v0, 0x2F6($s3)
    WRITE8_PC(ADD32(GPR_U32(ctx, 19), 758), (uint8_t)GPR_U32(ctx, 2), 0x2594b4u);
label_2594b8:
    // 0x2594b8: 0x8e6205f0  lw          $v0, 0x5F0($s3)
    ctx->pc = 0x2594b8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_em_cd_s3_5f0");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1520)));
    }
    // 0x2594bc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2594bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2594c0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x2594bc) {
            ctx->pc = 0x2594E8u;
            goto label_2594e8;
        }
    }
    // 0x2594c4: 0xc66c05a8  lwc1        $f12, 0x5A8($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 1448), 0x2594c4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2594c8: 0x3c013ec9  lui         $at, 0x3EC9
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16073 << 16));
    // 0x2594cc: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x2594d0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2594d4: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2594d8: 0xae6205f0  sw          $v0, 0x5F0($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 1520), GPR_U32(ctx, 2), 0x2594d8u);
    // 0x2594dc: 0x266505d0  addiu       $a1, $s3, 0x5D0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1488));
    // 0x2594e0: 0xc0a9d26  jal         func_2A7498
    SET_GPR_U32(ctx, 31, 0x2594E8u);
    // 0x2594e4: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &cGameObj_SetTgtTurn_0x2a7498, 0x2a7498u, 0x2594e8u)) {
        return;
    }
label_2594e8:
    // 0x2594e8: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x2594F0u);
    // 0x2594ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x2594E8u, 0x2594F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2594F0u;
label_2594f0:
    // 0x2594f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2594f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2594f0) {
            ctx->pc = 0x259500u;
            goto label_259500;
        }
    }
    // 0x2594f8: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x259500u);
    // 0x2594fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x259500u)) {
        return;
    }
label_259500:
    // 0x259500: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x259504: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x259508: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25950c: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x259514u);
    // 0x259510: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25950Cu, 0x259514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_259514:
    // 0x259514: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259518: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x259520u);
    // 0x25951c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x259518u, 0x259520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_259520:
    // 0x259520: 0x7bb00060  lq          $s0, 0x60($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x259520u));
    // 0x259524: 0x7bb10050  lq          $s1, 0x50($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x259524u));
label_259528:
    // 0x259528: 0x7bb20040  lq          $s2, 0x40($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x259528u));
    // 0x25952c: 0x7bb30030  lq          $s3, 0x30($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x25952cu));
    // 0x259530: 0x7bb40020  lq          $s4, 0x20($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x259530u));
    // 0x259534: 0x7bb50010  lq          $s5, 0x10($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x259534u));
    // 0x259538: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x259538u));
    // 0x25953c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x25953cu;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 112), 0x25953cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x259540: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x259544: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259548u;
}
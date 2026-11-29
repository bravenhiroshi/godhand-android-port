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

// Function: func_0032D720
// Address: 0x32d720 - 0x32d868
void func_0032D720_0x32d720(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0032D720_0x32d720");
#endif

    if (__builtin_expect(ctx->pc != 0x32d720u, 0)) {
        switch (ctx->pc) {
            case 0x32d768u: goto label_32d768;
            case 0x32d784u: goto label_32d784;
            case 0x32d78cu: goto label_32d78c;
            case 0x32d7a0u: goto label_32d7a0;
            case 0x32d7a8u: goto label_32d7a8;
            case 0x32d7b8u: goto label_32d7b8;
            case 0x32d7d8u: goto label_32d7d8;
            case 0x32d814u: goto label_32d814;
            case 0x32d828u: goto label_32d828;
            case 0x32d838u: goto label_32d838;
            default: break;
        }
    }

    ctx->pc = 0x32d720u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32d720: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x32d724: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32D724u);
        // 0x32d728: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32d72c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32D72Cu);
        // 0x32d730: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32D730u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32d734: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x32d734u;
    {
        const bool branch_taken_0x32d734 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x32D738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D734u;
        // 0x32d738: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31), 0x32d738u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d734) {
            ctx->pc = 0x32D760u;
            goto label_32d760;
        }
    }
    ctx->pc = 0x32D73Cu;
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32d73c: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x32d740: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32D740u));
        // 0x32d744: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32D744u));
        // 0x32d748: 0x248429f8  addiu       $a0, $a0, 0x29F8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 10744)))));
        // 0x32d74c: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32D74Cu));
        // 0x32d750: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32D750u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x32d754: 0x80cff2c  j           func_33FCB0
    // 0x32d758: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x33FCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33FCB0u, 0x32D754u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x32d75c: 0x0  nop
    // NOP
label_32d760:
    // 0x32d760: 0xc0cb6e8  jal         func_32DBA0
    SET_GPR_U32(ctx, 31, 0x32D768u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032DBA0_0x32dba0, 0x32dba0u, 0x32d768u)) {
        return;
    }
label_32d768:
    // 0x32d768: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x32d768u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x32d768u));
    // 0x32d76c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x32d76c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x32d770: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32d76c) {
            ctx->pc = 0x32D78Cu;
            goto label_32d78c;
        }
    }
    // 0x32d774: 0xae200008  sw          $zero, 0x8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0), 0x32d774u);
    // 0x32d778: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d77c: 0xc0ca0fa  jal         func_3283E8
    SET_GPR_U32(ctx, 31, 0x32D784u);
    // 0x32d780: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003283E8_0x3283e8, 0x3283e8u, 0x32d784u)) {
        return;
    }
label_32d784:
    // 0x32d784: 0xc0c9f64  jal         func_327D90
    SET_GPR_U32(ctx, 31, 0x32D78Cu);
    // 0x32d788: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00327D90_0x327d90, 0x327d90u, 0x32d78cu)) {
        return;
    }
label_32d78c:
    // 0x32d78c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x32d78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x32d78cu));
    // 0x32d790: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x32d790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d790) {
            ctx->pc = 0x32D7A0u;
            goto label_32d7a0;
        }
    }
    // 0x32d798: 0xc0cbba2  jal         func_32EE88
    SET_GPR_U32(ctx, 31, 0x32D7A0u);
    // 0x32d79c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032EE88_0x32ee88, 0x32ee88u, 0x32d7a0u)) {
        return;
    }
label_32d7a0:
    // 0x32d7a0: 0xc0cff1c  jal         func_33FC70
    SET_GPR_U32(ctx, 31, 0x32D7A8u);
    // 0x32d7a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033B658_FC70_0x33fc70, 0x33fc70u, 0x32d7a8u)) {
        return;
    }
label_32d7a8:
    // 0x32d7a8: 0x82220003  lb          $v0, 0x3($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 3), 0x32d7a8u));
    // 0x32d7ac: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x32d7acu;
    {
        const bool branch_taken_0x32d7ac = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x32D7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D7ACu;
        // 0x32d7b0: 0x92250003  lbu         $a1, 0x3($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 3), 0x32d7b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d7ac) {
            ctx->pc = 0x32D7F4u;
            goto label_32d7f4;
        }
    }
    // 0x32d7b4: 0x26300094  addiu       $s0, $s1, 0x94
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 148));
label_32d7b8:
    // 0x32d7b8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32d7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x32d7b8u));
    // 0x32d7bc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x32d7bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x32d7c0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32d7bc) {
            ctx->pc = 0x32D7DCu;
            goto label_32d7dc;
        }
    }
    ctx->pc = 0x32D7C4u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x32d7c4: 0x8c630000  lw          $v1, 0x0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x32D7C4u)))));
        // 0x32d7c8: 0xae000000  sw          $zero, 0x0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32D7C8u);
        // 0x32d7cc: 0x8c62000c  lw          $v0, 0xC($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32D7CCu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32d7d0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32D7D8u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x32D7D0u, 0x32D7D8u, "JALR")) {
            return;
        }
    }
label_32d7d8:
    // 0x32d7d8: 0x92250003  lbu         $a1, 0x3($s1)
    ctx->pc = 0x32d7d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 3), 0x32d7d8u));
label_32d7dc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x32d7dc: 0x51600  sll         $v0, $a1, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 24)))));
        // 0x32d7e0: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x32d7e4: 0x21603  sra         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24)))));
        // 0x32d7e8: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x32d7ec: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    {
        const bool branch_taken_0x32d7ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x32d7f0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x32d7ec) {
            ctx->pc = 0x32D7B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32d7b8;
        }
    }
label_32d7f4:
    // 0x32d7f4: 0x8e24008c  lw          $a0, 0x8C($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 140), 0x32d7f4u));
    // 0x32d7f8: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x32d7f8u;
    {
        const bool branch_taken_0x32d7f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d7f8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D7F8u;
            // 0x32d7fc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x32d7fcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D818u;
            goto label_32d818;
        }
    }
    ctx->pc = 0x32D800u;
    {
        uint64_t bb_r3 = 0;
        // 0x32d800: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x32D800u)))));
        // 0x32d804: 0xae20008c  sw          $zero, 0x8C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32D804u);
        // 0x32d808: 0x8c62000c  lw          $v0, 0xC($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32D808u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32d80c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32D814u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x32D80Cu, 0x32D814u, "JALR")) {
            return;
        }
    }
label_32d814:
    // 0x32d814: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x32d814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x32d814u));
label_32d818:
    // 0x32d818: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x32d818 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d818) {
            // 0x32d81c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x32D82Cu;
            goto label_32d82c;
        }
    }
    // 0x32d820: 0xc0cbd0a  jal         func_32F428
    SET_GPR_U32(ctx, 31, 0x32D828u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D820u;
    // 0x32d824: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0), 0x32d824u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F428_0x32f428, 0x32f428u, 0x32d828u)) {
        return;
    }
label_32d828:
    // 0x32d828: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32d82c:
    // 0x32d82c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d830: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x32D838u);
    // 0x32d834: 0x24060278  addiu       $a2, $zero, 0x278 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 632));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x32d838u)) {
        return;
    }
    ctx->pc = 0x32D838u;
label_32d838:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32d838: 0xa2200000  sb          $zero, 0x0($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x32D838u);
        // 0x32d83c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x32D83Cu));
        // 0x32d840: 0xdfb10008  ld          $s1, 0x8($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x32D840u)));
        // 0x32d844: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x32D844u));
        // 0x32d848: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x32D848u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x32d84c: 0x80cff22  j           func_33FC88
    // 0x32d850: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x33FC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33FC88u, 0x32D84Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x32D854u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32d854: 0x0  nop
        // NOP
        // 0x32d858: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x32d85c: 0x0  nop
        // NOP
        // 0x32d860: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x32d864: 0x0  nop
        // NOP
        ctx->pc = 0x32d868u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}
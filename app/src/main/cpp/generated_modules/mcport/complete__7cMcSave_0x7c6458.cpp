#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: complete__7cMcSave
// Address: 0x7c6458 - 0x7c6578
void complete__7cMcSave_0x7c6458(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("complete__7cMcSave_0x7c6458");
#endif

    if (__builtin_expect(ctx->pc != 0x7c6458u, 0)) {
        switch (ctx->pc) {
            case 0x7c64e0u: goto label_7c64e0;
            case 0x7c6504u: goto label_7c6504;
            default: break;
        }
    }


    ctx->pc = 0x7c6458u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c6458: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x7c645c: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C645Cu);
        // 0x7c6460: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C6460u);
        // 0x7c6464: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c6468: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C6468u);
        // 0x7c646c: 0x8e2300f4  lw          $v1, 0xF4($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 244), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C646Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7c6470: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7c6470 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x7c6474: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7c6470) {
            ctx->pc = 0x7C6488u;
            goto label_7c6488;
        }
    }
    // 0x7c6478: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7c6478u;
    {
        const bool branch_taken_0x7c6478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6478u;
        // 0x7c647c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7c647cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6478) {
            ctx->pc = 0x7C6520u;
            goto label_7c6520;
        }
    }
    // 0x7c6480: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x7c6480u;
    {
        const bool branch_taken_0x7c6480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6480u;
        // 0x7c6484: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x7c6484u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6480) {
            ctx->pc = 0x7C6568u;
            goto label_7c6568;
        }
    }
    ctx->pc = 0x7C6488u;
label_7c6488:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c6488: 0x8e2400d8  lw          $a0, 0xD8($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 216), ctx->pc = 0x7C6488u));
        // 0x7c648c: 0x24030014  addiu       $v1, $zero, 0x14
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        // 0x7c6490: 0x8e2200d4  lw          $v0, 0xD4($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 212), ctx->pc = 0x7C6490u));
    }
    // 0x7c6494: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7c6494u;
    {
        const bool branch_taken_0x7c6494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6494) {
            ctx->pc = 0x7C6498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6494u;
            // 0x7c6498: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C649Cu;
            goto label_7c649c;
        }
    }
    ctx->pc = 0x7C649Cu;
label_7c649c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c649c: 0x8e280120  lw          $t0, 0x120($s1)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 288), ctx->pc = 0x7C649Cu));
        // 0x7c64a0: 0x80282d  daddu       $a1, $a0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c64a4: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x7c64a8: 0x8e290124  lw          $t1, 0x124($s1)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 292), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C64A8u));
        // 0x7c64ac: 0x43001a  div         $zero, $v0, $v1
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x7c64b0: 0x8e2a0128  lw          $t2, 0x128($s1)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 296), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C64B0u));
        // 0x7c64b4: 0x8e2300f8  lw          $v1, 0xF8($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 248), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C64B4u)))));
        // 0x7c64b8: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7c64bc: 0x2410000a  addiu       $s0, $zero, 0xA
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x7c64c0: 0x9462000c  lhu         $v0, 0xC($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7C64C0u))));
        // 0x7c64c4: 0x806b0010  lb          $t3, 0x10($v1)
        SET_GPR_S32(ctx, 11, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7C64C4u));
        // 0x7c64c8: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7C64C8u);
        // 0x7c64cc: 0x9462000e  lhu         $v0, 0xE($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7C64CCu))));
        // 0x7c64d0: 0xafa20008  sw          $v0, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7C64D0u);
        // 0x7c64d4: 0x3010  mfhi        $a2
        SET_GPR_U64(ctx, 6, ctx->hi);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c64d8: 0xc1f2036  jal         func_7C80D8
    SET_GPR_U32(ctx, 31, 0x7C64E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C64D8u;
    // 0x7c64dc: 0x8c670004  lw          $a3, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x7c64dcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetPrintSaveDataSub__6cMcSysiiiiiiScUsUs_0x7c80d8, 0x7C80D8u, 0x7C64E0u)) {
        return;
    }
    ctx->pc = 0x7C64E0u;
label_7c64e0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x7c64e0: 0x3c02005e  lui         $v0, 0x5E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)94 << 16)))));
        // 0x7c64e4: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x7c64e8: 0x24426900  addiu       $v0, $v0, 0x6900
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 26880)))));
        // 0x7c64ec: 0x2405005a  addiu       $a1, $zero, 0x5A
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        // 0x7c64f0: 0xac430010  sw          $v1, 0x10($v0)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r3)); ps2TraceGuestWrite(rdram, 0x5E6910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5E6910u, _value); } while (0);
        // 0x7c64f4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c64f8: 0xac43000c  sw          $v1, 0xC($v0)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r3)); ps2TraceGuestWrite(rdram, 0x5E690Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5E690Cu, _value); } while (0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c64fc: 0xc1f1eb8  jal         func_7C7AE0
    SET_GPR_U32(ctx, 31, 0x7C6504u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C64FCu;
    // 0x7c6500: 0xae2500e8  sw          $a1, 0xE8($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 5), 0x7c6500u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ClearProgressCnt__6cMcSys_0x7c7ae0, 0x7C7AE0u, 0x7C6504u)) {
        return;
    }
    ctx->pc = 0x7C6504u;
label_7c6504:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c6504: 0xae300078  sw          $s0, 0x78($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 120), GPR_U32(ctx, 16), ctx->pc = 0x7C6504u);
        // 0x7c6508: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x7c650c: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x7c6510: 0x8c627a24  lw          $v0, 0x7A24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A24u)))));
        // 0x7c6514: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        // 0x7c6518: 0xac627a24  sw          $v0, 0x7A24($v1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x747A24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747A24u, _value); } while (0);
        // 0x7c651c: 0xae2400f4  sw          $a0, 0xF4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 244), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7C651Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_7c6520:
    // 0x7c6520: 0x8e2500e8  lw          $a1, 0xE8($s1)
    ctx->pc = 0x7c6520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 232), 0x7c6520u));
    // 0x7c6524: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x7c6524 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x7c6528: 0x28a20050  slti        $v0, $a1, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)80) ? 1 : 0);
        if (branch_taken_0x7c6524) {
            ctx->pc = 0x7C654Cu;
            goto label_7c654c;
        }
    }
    ctx->pc = 0x7C652Cu;
    // 0x7c652c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7c652c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c6530: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x7c652c) {
            ctx->pc = 0x7C6558u;
            goto label_7c6558;
        }
    }
    ctx->pc = 0x7C6534u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x7c6534: 0x34048030  ori         $a0, $zero, 0x8030
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32816));
        // 0x7c6538: 0x42638  dsll        $a0, $a0, 24
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 24));
        // 0x7c653c: 0xdc437640  ld          $v1, 0x7640($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 2), 30272), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7C653Cu)));
        // 0x7c6540: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c6544: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7c6544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x7c6548: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        if (branch_taken_0x7c6544) {
            ctx->pc = 0x7C655Cu;
            goto label_7c655c;
        }
    }
label_7c654c:
    // 0x7c654c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c6550: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7c6550u;
    {
        const bool branch_taken_0x7c6550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6550u;
        // 0x7c6554: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2), 0x7c6554u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6550) {
            ctx->pc = 0x7C6560u;
            goto label_7c6560;
        }
    }
label_7c6558:
    // 0x7c6558: 0x24a2ffff  addiu       $v0, $a1, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_7c655c:
    // 0x7c655c: 0xae2200e8  sw          $v0, 0xE8($s1)
    ctx->pc = 0x7c655cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 2), 0x7c655cu);
label_7c6560:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c6560: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7C6560u));
        // 0x7c6564: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7C6564u));
    }
label_7c6568:
    // 0x7c6568: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7c6568u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7c6568u));
    // 0x7c656c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7c6570: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C656Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7c6574: 0x0  nop
    // NOP
    ctx->pc = 0x7c6578u;
}
} // namespace gh_mcport

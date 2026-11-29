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

// Function: func_0012F4C8
// Address: 0x12f4c8 - 0x12f600
void func_0012F4C8_0x12f4c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012F4C8_0x12f4c8");
#endif

    if (__builtin_expect(ctx->pc != 0x12f4c8u, 0)) {
        switch (ctx->pc) {
            case 0x12f520u: goto label_12f520;
            case 0x12f548u: goto label_12f548;
            case 0x12f578u: goto label_12f578;
            case 0x12f59cu: goto label_12f59c;
            default: break;
        }
    }

    ctx->pc = 0x12f4c8u;

    {
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12f4c8: 0x27bdff40  addiu       $sp, $sp, -0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967104)))));
        // 0x12f4cc: 0xafa60010  sw          $a2, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F4CCu);
        // 0x12f4d0: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F4D0u);
        // 0x12f4d4: 0x7fb30080  sq          $s3, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F4D4u);
        // 0x12f4d8: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12f4dc: 0x7fb50060  sq          $s5, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F4DCu);
        // 0x12f4e0: 0x140982d  daddu       $s3, $t2, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12f4e4: 0x7fb60050  sq          $s6, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F4E4u);
        // 0x12f4e8: 0x100a82d  daddu       $s5, $t0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12f4ec: 0x7fbe0030  sq          $fp, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F4ECu);
        // 0x12f4f0: 0x160b02d  daddu       $s6, $t3, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12f4f4: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F4F4u);
        // 0x12f4f8: 0x120f02d  daddu       $fp, $t1, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12f4fc: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F4FCu);
        // 0x12f500: 0xc5102b  sltu        $v0, $a2, $a1
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r6 < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        // 0x12f504: 0x7fb40070  sq          $s4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F504u);
        // 0x12f508: 0x7fb70040  sq          $s7, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F508u);
        // 0x12f50c: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F50Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x12f510: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x12f510u;
    {
        const bool branch_taken_0x12f510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F510u;
        // 0x12f514: 0xafa70014  sw          $a3, 0x14($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7), 0x12f514u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f510) {
            ctx->pc = 0x12F5D0u;
            goto label_12f5d0;
        }
    }
    // 0x12f518: 0x8e420064  lw          $v0, 0x64($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 100), 0x12f518u));
    // 0x12f51c: 0x0  nop
    ctx->pc = 0x12f51cu;
    // NOP
label_12f520:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = 0;
        // 0x12f520: 0x24b70001  addiu       $s7, $a1, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1));
        // 0x12f524: 0x8e440068  lw          $a0, 0x68($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 104), ctx->pc = 0x12F524u)))));
        // 0x12f528: 0xa21018  mult        $v0, $a1, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12f52c: 0x8fa60014  lw          $a2, 0x14($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x12F52Cu)))));
        // 0x12f530: 0x2a6182b  sltu        $v1, $s5, $a2
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)bb_r6) ? 1 : 0);
        // 0x12f534: 0x441018  mult        $v0, $v0, $a0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12f538: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x12f538u;
    {
        const bool branch_taken_0x12f538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F538u;
        // 0x12f53c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x12f53cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f538) {
            ctx->pc = 0x12F5BCu;
            goto label_12f5bc;
        }
    }
    // 0x12f540: 0x8e420068  lw          $v0, 0x68($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 104), 0x12f540u));
    // 0x12f544: 0x0  nop
    ctx->pc = 0x12f544u;
    // NOP
label_12f548:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r16 = 0;
        // 0x12f548: 0x3c0802d  daddu       $s0, $fp, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x12f54c: 0x8fa40000  lw          $a0, 0x0($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x12F54Cu)))));
        // 0x12f550: 0x24d40001  addiu       $s4, $a2, 0x1
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1));
        // 0x12f554: 0xc21018  mult        $v0, $a2, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12f558: 0x270182b  sltu        $v1, $s3, $s0
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)bb_r16) ? 1 : 0);
        // 0x12f55c: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x12f560: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x12f560u;
    {
        const bool branch_taken_0x12f560 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F560u;
        // 0x12f564: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2), 0x12f564u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f560) {
            ctx->pc = 0x12F5ACu;
            goto label_12f5ac;
        }
    }
    ctx->pc = 0x12F568u;
    {
        uint64_t bb_r17 = 0;
        // 0x12f568: 0x3c11ffff  lui         $s1, 0xFFFF
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x12f56c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r17 | (uint64_t)(uint16_t)65535));
        // 0x12f570: 0x8fa20004  lw          $v0, 0x4($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x12F570u));
        // 0x12f574: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_12f578:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x12f578: 0x8e440018  lw          $a0, 0x18($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 24), ctx->pc = 0x12F578u)))));
        // 0x12f57c: 0x501021  addu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 16))))));
        // 0x12f580: 0x210c0  sll         $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3)))));
        // 0x12f584: 0x822821  addu        $a1, $a0, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x12f588: 0x8ca30000  lw          $v1, 0x0($a1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x12F588u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x12f58c: 0x10710003  beq         $v1, $s1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x12f58c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        // 0x12f590: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12f58c) {
            ctx->pc = 0x12F59Cu;
            goto label_12f59c;
        }
    }
    // 0x12f594: 0xc04bd80  jal         func_12F600
    SET_GPR_U32(ctx, 31, 0x12F59Cu);
    // 0x12f598: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012F600_0x12f600, 0x12f600u, 0x12f59cu)) {
        return;
    }
    ctx->pc = 0x12F59Cu;
label_12f59c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x12f59c: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x12f5a0: 0x270102b  sltu        $v0, $s3, $s0
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)bb_r16) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x12f5a4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x12f5a4u;
    {
        const bool branch_taken_0x12f5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F5A4u;
        // 0x12f5a8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x12f5a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f5a4) {
            ctx->pc = 0x12F578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f578;
        }
    }
    ctx->pc = 0x12F5ACu;
label_12f5ac:
    {
        uint64_t bb_r6 = 0;
        // 0x12f5ac: 0x280302d  daddu       $a2, $s4, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x12f5b0: 0x2a6102b  sltu        $v0, $s5, $a2
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)bb_r6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12f5b4: 0x5040ffe4  beql        $v0, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x12f5b4u;
    {
        const bool branch_taken_0x12f5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f5b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F5B4u;
            // 0x12f5b8: 0x8e420068  lw          $v0, 0x68($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 104), 0x12f5b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f548;
        }
    }
    ctx->pc = 0x12F5BCu;
label_12f5bc:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x12f5bc: 0x8fa30010  lw          $v1, 0x10($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->pc = 0x12F5BCu)))));
        // 0x12f5c0: 0x2e0282d  daddu       $a1, $s7, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x12f5c4: 0x65102b  sltu        $v0, $v1, $a1
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)bb_r5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x12f5c8: 0x5040ffd5  beql        $v0, $zero, . + 4 + (-0x2B << 2)
    ctx->pc = 0x12f5c8u;
    {
        const bool branch_taken_0x12f5c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f5c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F5C8u;
            // 0x12f5cc: 0x8e420064  lw          $v0, 0x64($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 100), 0x12f5ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f520;
        }
    }
    ctx->pc = 0x12F5D0u;
label_12f5d0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12f5d0: 0x7bb000b0  lq          $s0, 0xB0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x12F5D0u));
        // 0x12f5d4: 0x7bb100a0  lq          $s1, 0xA0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x12F5D4u));
        // 0x12f5d8: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x12F5D8u));
        // 0x12f5dc: 0x7bb30080  lq          $s3, 0x80($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x12F5DCu));
        // 0x12f5e0: 0x7bb40070  lq          $s4, 0x70($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x12F5E0u));
        // 0x12f5e4: 0x7bb50060  lq          $s5, 0x60($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x12F5E4u));
        // 0x12f5e8: 0x7bb60050  lq          $s6, 0x50($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x12F5E8u));
        // 0x12f5ec: 0x7bb70040  lq          $s7, 0x40($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x12F5ECu));
        // 0x12f5f0: 0x7bbe0030  lq          $fp, 0x30($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x12F5F0u));
        // 0x12f5f4: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x12F5F4u));
    }
    // 0x12f5f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x12f5fc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F600u;
}
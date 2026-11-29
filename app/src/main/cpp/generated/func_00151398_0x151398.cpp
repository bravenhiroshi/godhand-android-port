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

// Function: func_00151398
// Address: 0x151398 - 0x151630
void func_00151398_0x151398(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00151398_0x151398");
#endif

    if (__builtin_expect(ctx->pc != 0x151398u, 0)) {
        switch (ctx->pc) {
            case 0x151400u: goto label_151400;
            case 0x151470u: goto label_151470;
            case 0x15149cu: goto label_15149c;
            case 0x1514d0u: goto label_1514d0;
            case 0x151544u: goto label_151544;
            case 0x15159cu: goto label_15159c;
            case 0x1515bcu: goto label_1515bc;
            case 0x1515dcu: goto label_1515dc;
            case 0x1515fcu: goto label_1515fc;
            default: break;
        }
    }

    ctx->pc = 0x151398u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x151398: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x15139c: 0x3c030003  lui         $v1, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3 << 16)))));
        // 0x1513a0: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1513A0u);
        // 0x1513a4: 0x3463c990  ori         $v1, $v1, 0xC990
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)51600));
        // 0x1513a8: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1513A8u);
        // 0x1513ac: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1513b0: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1513B0u);
        // 0x1513b4: 0xa0982d  daddu       $s3, $a1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1513b8: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1513B8u);
        // 0x1513bc: 0xc0a02d  daddu       $s4, $a2, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1513c0: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1513C0u);
        // 0x1513c4: 0x2034021  addu        $t0, $s0, $v1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r3)));
        // 0x1513c8: 0x7fb50010  sq          $s5, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1513C8u);
        // 0x1513cc: 0x24020002  addiu       $v0, $zero, 0x2
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1513d0: 0x1682001a  bne         $s4, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1513d0u;
    {
        const bool branch_taken_0x1513d0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1513D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1513D0u;
        // 0x1513d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x1513d4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1513d0) {
            ctx->pc = 0x15143Cu;
            goto label_15143c;
        }
    }
    ctx->pc = 0x1513D8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        // 0x1513d8: 0x3c020003  lui         $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3 << 16)))));
        // 0x1513dc: 0x3c04ffff  lui         $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1513e0: 0x3442d2f0  ori         $v0, $v0, 0xD2F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)54000));
        // 0x1513e4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65535));
        // 0x1513e8: 0x2024021  addu        $t0, $s0, $v0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        // 0x1513ec: 0x8d030000  lw          $v1, 0x0($t0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1513ECu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x1513f0: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1513f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        // 0x1513f4: 0x3c020003  lui         $v0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
        if (branch_taken_0x1513f0) {
            ctx->pc = 0x15141Cu;
            goto label_15141c;
        }
    }
    ctx->pc = 0x1513F8u;
    {
        uint64_t bb_r3 = 0;
        // 0x1513f8: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1513fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_151400:
    // 0x151400: 0x8d020000  lw          $v0, 0x0($t0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 0), 0x151400u));
    // 0x151404: 0x5053007e  beql        $v0, $s3, . + 4 + (0x7E << 2)
    ctx->pc = 0x151404u;
    {
        const bool branch_taken_0x151404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x151404) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151404u;
            // 0x151408: 0x8d02000c  lw          $v0, 0xC($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 12), 0x151408u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151600u;
            goto label_151600;
        }
    }
    ctx->pc = 0x15140Cu;
    {
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x15140c: 0x2508fff0  addiu       $t0, $t0, -0x10
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294967280)))));
        // 0x151410: 0x8d020000  lw          $v0, 0x0($t0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x151410u));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x151414: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x151414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x151418: 0x3c020003  lui         $v0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
        if (branch_taken_0x151414) {
            ctx->pc = 0x151400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151400;
        }
    }
    ctx->pc = 0x15141Cu;
label_15141c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x15141c: 0x3442c9a0  ori         $v0, $v0, 0xC9A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)51616));
        // 0x151420: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x151424: 0x1102001d  beq         $t0, $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x151424 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        // 0x151428: 0x3c020003  lui         $v0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
        if (branch_taken_0x151424) {
            ctx->pc = 0x15149Cu;
            goto label_15149c;
        }
    }
    ctx->pc = 0x15142Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x15142c: 0x3c030003  lui         $v1, 0x3
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
        // 0x151430: 0x3442dc6c  ori         $v0, $v0, 0xDC6C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)56428));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x151434: 0x10000034  b           . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x151434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x151438: 0x3463dc70  ori         $v1, $v1, 0xDC70 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)56432);
        if (branch_taken_0x151434) {
            ctx->pc = 0x151508u;
            goto label_151508;
        }
    }
label_15143c:
    // 0x15143c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151440: 0x5682001c  bnel        $s4, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x151440u;
    {
        const bool branch_taken_0x151440 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x151440) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151440u;
            // 0x151444: 0x8d030000  lw          $v1, 0x0($t0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 0), 0x151444u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1514B4u;
            goto label_1514b4;
        }
    }
    ctx->pc = 0x151448u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        // 0x151448: 0x3c020003  lui         $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3 << 16)))));
        // 0x15144c: 0x3c04ffff  lui         $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x151450: 0x3442dc50  ori         $v0, $v0, 0xDC50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)56400));
        // 0x151454: 0x3484ffff  ori         $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65535));
        // 0x151458: 0x2024021  addu        $t0, $s0, $v0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        // 0x15145c: 0x8d030000  lw          $v1, 0x0($t0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x15145Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x151460: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x151460 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        // 0x151464: 0x3c020003  lui         $v0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
        if (branch_taken_0x151460) {
            ctx->pc = 0x15148Cu;
            goto label_15148c;
        }
    }
    ctx->pc = 0x151468u;
    {
        uint64_t bb_r3 = 0;
        // 0x151468: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x15146c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_151470:
    // 0x151470: 0x8d020000  lw          $v0, 0x0($t0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 0), 0x151470u));
    // 0x151474: 0x50530062  beql        $v0, $s3, . + 4 + (0x62 << 2)
    ctx->pc = 0x151474u;
    {
        const bool branch_taken_0x151474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x151474) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151474u;
            // 0x151478: 0x8d02000c  lw          $v0, 0xC($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 12), 0x151478u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151600u;
            goto label_151600;
        }
    }
    ctx->pc = 0x15147Cu;
    {
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x15147c: 0x2508fff0  addiu       $t0, $t0, -0x10
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294967280)))));
        // 0x151480: 0x8d020000  lw          $v0, 0x0($t0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x151480u));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x151484: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x151484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x151488: 0x3c020003  lui         $v0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
        if (branch_taken_0x151484) {
            ctx->pc = 0x151470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151470;
        }
    }
    ctx->pc = 0x15148Cu;
label_15148c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x15148c: 0x3442d300  ori         $v0, $v0, 0xD300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)54016));
        // 0x151490: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x151494: 0x15020003  bne         $t0, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x151494 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        // 0x151498: 0x3c020003  lui         $v0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
        if (branch_taken_0x151494) {
            ctx->pc = 0x1514A4u;
            goto label_1514a4;
        }
    }
    ctx->pc = 0x15149Cu;
label_15149c:
    // 0x15149c: 0x10000058  b           . + 4 + (0x58 << 2)
    {
        const bool branch_taken_0x15149c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1514a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x15149c) {
            ctx->pc = 0x151600u;
            goto label_151600;
        }
    }
    ctx->pc = 0x1514A4u;
label_1514a4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1514a4: 0x3c030003  lui         $v1, 0x3
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
        // 0x1514a8: 0x3442dc78  ori         $v0, $v0, 0xDC78
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)56440));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1514ac: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x1514ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1514b0: 0x3463dc7c  ori         $v1, $v1, 0xDC7C (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)56444);
        if (branch_taken_0x1514ac) {
            ctx->pc = 0x151508u;
            goto label_151508;
        }
    }
    ctx->pc = 0x1514B4u;
label_1514b4:
    {
        uint64_t bb_r2 = 0;
        // 0x1514b4: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1514b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1514bc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1514bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1514c0: 0x3c020003  lui         $v0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
        if (branch_taken_0x1514bc) {
            ctx->pc = 0x1514ECu;
            goto label_1514ec;
        }
    }
    ctx->pc = 0x1514C4u;
    {
        uint64_t bb_r3 = 0;
        // 0x1514c4: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1514c8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x1514cc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1514d0:
    // 0x1514d0: 0x8d020000  lw          $v0, 0x0($t0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 0), 0x1514d0u));
    // 0x1514d4: 0x5053004a  beql        $v0, $s3, . + 4 + (0x4A << 2)
    ctx->pc = 0x1514d4u;
    {
        const bool branch_taken_0x1514d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x1514d4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1514D4u;
            // 0x1514d8: 0x8d02000c  lw          $v0, 0xC($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 12), 0x1514d8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151600u;
            goto label_151600;
        }
    }
    ctx->pc = 0x1514DCu;
    {
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x1514dc: 0x2508fff0  addiu       $t0, $t0, -0x10
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294967280)))));
        // 0x1514e0: 0x8d020000  lw          $v0, 0x0($t0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1514E0u));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x1514e4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x1514e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x1514e8: 0x3c020003  lui         $v0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
        if (branch_taken_0x1514e4) {
            ctx->pc = 0x1514D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1514d0;
        }
    }
    ctx->pc = 0x1514ECu;
label_1514ec:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1514ec: 0x3442c040  ori         $v0, $v0, 0xC040
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)49216));
        // 0x1514f0: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1514f4: 0x1102ffe9  beq         $t0, $v0, . + 4 + (-0x17 << 2)
    {
        const bool branch_taken_0x1514f4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        // 0x1514f8: 0x3c020003  lui         $v0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
        if (branch_taken_0x1514f4) {
            ctx->pc = 0x15149Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15149c;
        }
    }
    ctx->pc = 0x1514FCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1514fc: 0x3c030003  lui         $v1, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3 << 16)))));
        // 0x151500: 0x3442dc60  ori         $v0, $v0, 0xDC60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)56416));
        // 0x151504: 0x3463dc64  ori         $v1, $v1, 0xDC64
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)56420));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_151508:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = 0;
        uint64_t bb_r18 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x151508: 0x2028821  addu        $s1, $s0, $v0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x15150c: 0x2039021  addu        $s2, $s0, $v1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r3))))));
        // 0x151510: 0x3c050003  lui         $a1, 0x3
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3 << 16)))));
        // 0x151514: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x151518: 0x34a58000  ori         $a1, $a1, 0x8000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)32768));
        // 0x15151c: 0x2052821  addu        $a1, $s0, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r5))))));
        // 0x151520: 0x94b578a8  lhu         $s5, 0x78A8($a1)
        SET_GPR_ZE32(ctx, 21, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 30888), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x151520u));
        // 0x151524: 0xad130000  sw          $s3, 0x0($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), static_cast<uint32_t>(bb_r19), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x151524u);
        // 0x151528: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x151528u)))));
        // 0x15152c: 0xad020004  sw          $v0, 0x4($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x15152Cu);
        // 0x151530: 0x8e430000  lw          $v1, 0x0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x151530u)))));
        // 0x151534: 0xad030008  sw          $v1, 0x8($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x151534u);
        // 0x151538: 0x94a278a8  lhu         $v0, 0x78A8($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 30888), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x151538u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x15153c: 0xc05458c  jal         func_151630
    SET_GPR_U32(ctx, 31, 0x151544u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15153Cu;
    // 0x151540: 0xad02000c  sw          $v0, 0xC($t0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 2), 0x151540u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00151630_0x151630, 0x151630u, 0x151544u)) {
        return;
    }
    ctx->pc = 0x151544u;
label_151544:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x151544: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x151548: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x15154c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x15154c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x151550: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x15154c) {
            ctx->pc = 0x1515A4u;
            goto label_1515a4;
        }
    }
    ctx->pc = 0x151554u;
    // 0x151554: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x151554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x151558: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x151554) {
            ctx->pc = 0x15156Cu;
            goto label_15156c;
        }
    }
    ctx->pc = 0x15155Cu;
    // 0x15155c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x15155c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x151560: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x15155c) {
            ctx->pc = 0x151584u;
            goto label_151584;
        }
    }
    // 0x151564: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x151564u;
    {
        const bool branch_taken_0x151564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151564u;
        // 0x151568: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x151568u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151564) {
            ctx->pc = 0x151604u;
            goto label_151604;
        }
    }
    ctx->pc = 0x15156Cu;
label_15156c:
    // 0x15156c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x15156c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x151570: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x15156c) {
            ctx->pc = 0x1515C4u;
            goto label_1515c4;
        }
    }
    ctx->pc = 0x151574u;
    // 0x151574: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x151574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x151578: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x151574) {
            ctx->pc = 0x1515E4u;
            goto label_1515e4;
        }
    }
    // 0x15157c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x15157cu;
    {
        const bool branch_taken_0x15157c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15157Cu;
        // 0x151580: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x151580u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15157c) {
            ctx->pc = 0x151604u;
            goto label_151604;
        }
    }
label_151584:
    // 0x151584: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151588: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15158c: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151590: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151594: 0xc054664  jal         func_151990
    SET_GPR_U32(ctx, 31, 0x15159Cu);
    // 0x151598: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00151990_0x151990, 0x151990u, 0x15159cu)) {
        return;
    }
    ctx->pc = 0x15159Cu;
label_15159c:
    // 0x15159c: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x15159c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1515a0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x15159c) {
            ctx->pc = 0x151600u;
            goto label_151600;
        }
    }
label_1515a4:
    // 0x1515a4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1515a8: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1515ac: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1515b0: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1515b4: 0xc054730  jal         func_151CC0
    SET_GPR_U32(ctx, 31, 0x1515BCu);
    // 0x1515b8: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00151CC0_0x151cc0, 0x151cc0u, 0x1515bcu)) {
        return;
    }
    ctx->pc = 0x1515BCu;
label_1515bc:
    // 0x1515bc: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x1515bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1515c0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1515bc) {
            ctx->pc = 0x151600u;
            goto label_151600;
        }
    }
label_1515c4:
    // 0x1515c4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1515c8: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1515cc: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1515d0: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1515d4: 0xc0545a2  jal         func_151688
    SET_GPR_U32(ctx, 31, 0x1515DCu);
    // 0x1515d8: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00151688_0x151688, 0x151688u, 0x1515dcu)) {
        return;
    }
    ctx->pc = 0x1515DCu;
label_1515dc:
    // 0x1515dc: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1515dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1515e0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1515dc) {
            ctx->pc = 0x151600u;
            goto label_151600;
        }
    }
label_1515e4:
    // 0x1515e4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1515e8: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1515ec: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1515f0: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1515f4: 0xc0547e8  jal         func_151FA0
    SET_GPR_U32(ctx, 31, 0x1515FCu);
    // 0x1515f8: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00151FA0_0x151fa0, 0x151fa0u, 0x1515fcu)) {
        return;
    }
label_1515fc:
    // 0x1515fc: 0x2a0102d  daddu       $v0, $s5, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_151600:
    // 0x151600: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x151600u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x151600u));
label_151604:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x151604: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x151604u));
        // 0x151608: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x151608u));
        // 0x15160c: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x15160Cu));
        // 0x151610: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x151610u));
        // 0x151614: 0x7bb50010  lq          $s5, 0x10($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x151614u));
        // 0x151618: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x151618u));
    }
    // 0x15161c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x151620: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15161Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x151624: 0x0  nop
    // NOP
    // 0x151628: 0x0  nop
    // NOP
    // 0x15162c: 0x0  nop
    // NOP
    ctx->pc = 0x151630u;
}
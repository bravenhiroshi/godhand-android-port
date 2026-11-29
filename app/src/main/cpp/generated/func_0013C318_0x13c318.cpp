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

// Function: func_0013C318
// Address: 0x13c318 - 0x13c508
void func_0013C318_0x13c318(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013C318_0x13c318");
#endif

    if (__builtin_expect(ctx->pc != 0x13c318u, 0)) {
        switch (ctx->pc) {
            case 0x13c4f8u: goto label_13c4f8;
            default: break;
        }
    }

    ctx->pc = 0x13c318u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x13c318: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x13c31c: 0x80302d  daddu       $a2, $a0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x13c320: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13C320u);
        // 0x13c324: 0x3c020800  lui         $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x13c328: 0x8cc40098  lw          $a0, 0x98($a2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 152), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13C328u)))));
        // 0x13c32c: 0x8c83002c  lw          $v1, 0x2C($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13C32Cu)))));
        // 0x13c330: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x13c334: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x13c334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x13c338: 0x3c050800  lui         $a1, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2048 << 16));
        if (branch_taken_0x13c334) {
            ctx->pc = 0x13C358u;
            goto label_13c358;
        }
    }
    // 0x13c33c: 0x8cc20094  lw          $v0, 0x94($a2)
    ctx->pc = 0x13c33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 148), 0x13c33cu));
    // 0x13c340: 0x4430006  bgezl       $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x13c340 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x13c340) {
            // 0x13c344: 0x651024  and         $v0, $v1, $a1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
            ctx->pc = 0x13C35Cu;
            goto label_13c35c;
        }
    }
    ctx->pc = 0x13C348u;
    {
        uint64_t bb_r2 = 0;
        // 0x13c348: 0x3c02f7ff  lui         $v0, 0xF7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x13c34c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x13c350: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x13c350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x13c354: 0x621024  and         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        if (branch_taken_0x13c350) {
            ctx->pc = 0x13C370u;
            goto label_13c370;
        }
    }
label_13c358:
    // 0x13c358: 0x651024  and         $v0, $v1, $a1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_13c35c:
    // 0x13c35c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x13c35cu;
    {
        const bool branch_taken_0x13c35c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c35c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C35Cu;
            // 0x13c360: 0x8cc3009c  lw          $v1, 0x9C($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 156), 0x13c360u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C378u;
            goto label_13c378;
        }
    }
    // 0x13c364: 0x8cc20094  lw          $v0, 0x94($a2)
    ctx->pc = 0x13c364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 148), 0x13c364u));
    // 0x13c368: 0x4400002  bltz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x13c368 = (GPR_S64(ctx, 2) < 0);
        // 0x13c36c: 0x651025  or          $v0, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
        if (branch_taken_0x13c368) {
            ctx->pc = 0x13C374u;
            goto label_13c374;
        }
    }
label_13c370:
    // 0x13c370: 0xac82002c  sw          $v0, 0x2C($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2), 0x13c370u);
label_13c374:
    // 0x13c374: 0x8cc3009c  lw          $v1, 0x9C($a2)
    ctx->pc = 0x13c374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 156), 0x13c374u));
label_13c378:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x13c378: 0x3c020800  lui         $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x13c37c: 0x8c65002c  lw          $a1, 0x2C($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x13C37Cu)))));
        // 0x13c380: 0xa21024  and         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r5 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x13c384: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x13c384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x13c388: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x13c384) {
            ctx->pc = 0x13C3B0u;
            goto label_13c3b0;
        }
    }
    ctx->pc = 0x13C38Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x13c38c: 0x8cc20094  lw          $v0, 0x94($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 148), ctx->pc = 0x13C38Cu)))));
        // 0x13c390: 0x3c034000  lui         $v1, 0x4000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x13c394: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x13c398: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x13c398u;
    {
        const bool branch_taken_0x13c398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c398) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C398u;
            // 0x13c39c: 0x8c85002c  lw          $a1, 0x2C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 44), 0x13c39cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C3B4u;
            goto label_13c3b4;
        }
    }
    ctx->pc = 0x13C3A0u;
    {
        uint64_t bb_r2 = 0;
        // 0x13c3a0: 0x3c02f7ff  lui         $v0, 0xF7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x13c3a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x13c3a8: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x13c3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x13c3ac: 0xa21024  and         $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
        if (branch_taken_0x13c3a8) {
            ctx->pc = 0x13C3DCu;
            goto label_13c3dc;
        }
    }
label_13c3b0:
    // 0x13c3b0: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x13c3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 44), 0x13c3b0u));
label_13c3b4:
    {
        uint64_t bb_r7 = 0;
        // 0x13c3b4: 0x3c070800  lui         $a3, 0x800
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x13c3b8: 0xa71024  and         $v0, $a1, $a3
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & bb_r7);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x13c3bc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x13c3bcu;
    {
        const bool branch_taken_0x13c3bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c3bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C3BCu;
            // 0x13c3c0: 0x8cc300a0  lw          $v1, 0xA0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 160), 0x13c3c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C3E4u;
            goto label_13c3e4;
        }
    }
    ctx->pc = 0x13C3C4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x13c3c4: 0x8cc20094  lw          $v0, 0x94($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 148), ctx->pc = 0x13C3C4u)))));
        // 0x13c3c8: 0x3c034000  lui         $v1, 0x4000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x13c3cc: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x13c3d0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x13c3d0u;
    {
        const bool branch_taken_0x13c3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c3d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C3D0u;
            // 0x13c3d4: 0x8cc300a0  lw          $v1, 0xA0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 160), 0x13c3d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C3E4u;
            goto label_13c3e4;
        }
    }
    // 0x13c3d8: 0xa71025  or          $v0, $a1, $a3
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
label_13c3dc:
    // 0x13c3dc: 0xac82002c  sw          $v0, 0x2C($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2), 0x13c3dcu);
    // 0x13c3e0: 0x8cc300a0  lw          $v1, 0xA0($a2)
    ctx->pc = 0x13c3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 160), 0x13c3e0u));
label_13c3e4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x13c3e4: 0x3c020800  lui         $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x13c3e8: 0x8c65002c  lw          $a1, 0x2C($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x13C3E8u)))));
        // 0x13c3ec: 0xa21024  and         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r5 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x13c3f0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x13c3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x13c3f4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x13c3f0) {
            ctx->pc = 0x13C41Cu;
            goto label_13c41c;
        }
    }
    ctx->pc = 0x13C3F8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x13c3f8: 0x8cc20094  lw          $v0, 0x94($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 148), ctx->pc = 0x13C3F8u)))));
        // 0x13c3fc: 0x3c032000  lui         $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x13c400: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x13c404: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x13c404u;
    {
        const bool branch_taken_0x13c404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c404) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C404u;
            // 0x13c408: 0x8c85002c  lw          $a1, 0x2C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 44), 0x13c408u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C420u;
            goto label_13c420;
        }
    }
    ctx->pc = 0x13C40Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x13c40c: 0x3c02f7ff  lui         $v0, 0xF7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x13c410: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x13c414: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x13c414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x13c418: 0xa21024  and         $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
        if (branch_taken_0x13c414) {
            ctx->pc = 0x13C448u;
            goto label_13c448;
        }
    }
label_13c41c:
    // 0x13c41c: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x13c41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 44), 0x13c41cu));
label_13c420:
    {
        uint64_t bb_r7 = 0;
        // 0x13c420: 0x3c070800  lui         $a3, 0x800
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x13c424: 0xa71024  and         $v0, $a1, $a3
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & bb_r7);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x13c428: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x13c428u;
    {
        const bool branch_taken_0x13c428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c428) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C428u;
            // 0x13c42c: 0x8cc300a4  lw          $v1, 0xA4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 164), 0x13c42cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C450u;
            goto label_13c450;
        }
    }
    ctx->pc = 0x13C430u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x13c430: 0x8cc20094  lw          $v0, 0x94($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 148), ctx->pc = 0x13C430u)))));
        // 0x13c434: 0x3c032000  lui         $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x13c438: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x13c43c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x13c43cu;
    {
        const bool branch_taken_0x13c43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c43c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C43Cu;
            // 0x13c440: 0x8cc300a4  lw          $v1, 0xA4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 164), 0x13c440u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C450u;
            goto label_13c450;
        }
    }
    // 0x13c444: 0xa71025  or          $v0, $a1, $a3
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
label_13c448:
    // 0x13c448: 0xac82002c  sw          $v0, 0x2C($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2), 0x13c448u);
    // 0x13c44c: 0x8cc300a4  lw          $v1, 0xA4($a2)
    ctx->pc = 0x13c44cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 164), 0x13c44cu));
label_13c450:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x13c450: 0x3c020800  lui         $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x13c454: 0x8c65002c  lw          $a1, 0x2C($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x13C454u)))));
        // 0x13c458: 0xa21024  and         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r5 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x13c45c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x13c45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x13c460: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x13c45c) {
            ctx->pc = 0x13C488u;
            goto label_13c488;
        }
    }
    ctx->pc = 0x13C464u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x13c464: 0x8cc20094  lw          $v0, 0x94($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 148), ctx->pc = 0x13C464u)))));
        // 0x13c468: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x13c46c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x13c470: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x13c470u;
    {
        const bool branch_taken_0x13c470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c470) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C470u;
            // 0x13c474: 0x8c85002c  lw          $a1, 0x2C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 44), 0x13c474u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C48Cu;
            goto label_13c48c;
        }
    }
    ctx->pc = 0x13C478u;
    {
        uint64_t bb_r2 = 0;
        // 0x13c478: 0x3c02f7ff  lui         $v0, 0xF7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x13c47c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x13c480: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x13c480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x13c484: 0xa21024  and         $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
        if (branch_taken_0x13c480) {
            ctx->pc = 0x13C4B4u;
            goto label_13c4b4;
        }
    }
label_13c488:
    // 0x13c488: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x13c488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 44), 0x13c488u));
label_13c48c:
    {
        uint64_t bb_r7 = 0;
        // 0x13c48c: 0x3c070800  lui         $a3, 0x800
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x13c490: 0xa71024  and         $v0, $a1, $a3
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & bb_r7);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x13c494: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x13c494u;
    {
        const bool branch_taken_0x13c494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c494) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C494u;
            // 0x13c498: 0x8cc30094  lw          $v1, 0x94($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 148), 0x13c498u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C4BCu;
            goto label_13c4bc;
        }
    }
    ctx->pc = 0x13C49Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x13c49c: 0x8cc20094  lw          $v0, 0x94($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 148), ctx->pc = 0x13C49Cu)))));
        // 0x13c4a0: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x13c4a4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x13c4a8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x13c4a8u;
    {
        const bool branch_taken_0x13c4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c4a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C4A8u;
            // 0x13c4ac: 0x8cc30094  lw          $v1, 0x94($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 148), 0x13c4acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C4BCu;
            goto label_13c4bc;
        }
    }
    // 0x13c4b0: 0xa71025  or          $v0, $a1, $a3
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
label_13c4b4:
    // 0x13c4b4: 0xac82002c  sw          $v0, 0x2C($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2), 0x13c4b4u);
    // 0x13c4b8: 0x8cc30094  lw          $v1, 0x94($a2)
    ctx->pc = 0x13c4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 148), 0x13c4b8u));
label_13c4bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x13c4bc: 0x3c027fff  lui         $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x13c4c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x13c4c4: 0x3c04bfff  lui         $a0, 0xBFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49151 << 16)))));
        // 0x13c4c8: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x13c4cc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65535));
        // 0x13c4d0: 0x3c05dfff  lui         $a1, 0xDFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)57343 << 16)))));
        // 0x13c4d4: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        // 0x13c4d8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)65535));
        // 0x13c4dc: 0x3c02efff  lui         $v0, 0xEFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61439 << 16)))));
        // 0x13c4e0: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        // 0x13c4e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x13c4e8: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x13c4ec: 0xc0202d  daddu       $a0, $a2, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x13c4f0: 0xc0aaa90  jal         func_2AAA40
    SET_GPR_U32(ctx, 31, 0x13C4F8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C4F0u;
    // 0x13c4f4: 0xacc30094  sw          $v1, 0x94($a2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 6), 148), GPR_U32(ctx, 3), 0x13c4f4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_move_0x2aaa40, 0x2aaa40u, 0x13c4f8u)) {
        return;
    }
label_13c4f8:
    // 0x13c4f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13c4f8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x13c4f8u));
    // 0x13c4fc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x13c500: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x13c504: 0x0  nop
    // NOP
    ctx->pc = 0x13c508u;
}
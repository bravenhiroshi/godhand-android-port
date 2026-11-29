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

// Function: func_00372590
// Address: 0x372590 - 0x372c68
void func_00372590_0x372590(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00372590_0x372590");
#endif

    if (__builtin_expect(ctx->pc != 0x372590u, 0)) {
        switch (ctx->pc) {
            case 0x372b00u: goto label_372b00;
            default: break;
        }
    }

    ctx->pc = 0x372590u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r11 = 0;
        // 0x372590: 0x248b0160  addiu       $t3, $a0, 0x160
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 352)))));
        // 0x372594: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x372598: 0x8d620440  lw          $v0, 0x440($t3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 1088), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x372598u)))));
        // 0x37259c: 0xa0602d  daddu       $t4, $a1, $zero
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3725a0: 0x8d640308  lw          $a0, 0x308($t3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 776), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x3725A0u)))));
        // 0x3725a4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x3725a8: 0xad630420  sw          $v1, 0x420($t3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 1056), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x3725A8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x3725ac: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3725acu;
    {
        const bool branch_taken_0x3725ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3725B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3725ACu;
        // 0x3725b0: 0xad620440  sw          $v0, 0x440($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 1088), GPR_U32(ctx, 2), 0x3725b0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3725ac) {
            ctx->pc = 0x3725C0u;
            goto label_3725c0;
        }
    }
    // 0x3725b4: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3725b8: 0x54820005  bnel        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3725b8u;
    {
        const bool branch_taken_0x3725b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x3725b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3725B8u;
            // 0x3725bc: 0x8d620494  lw          $v0, 0x494($t3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 11), 1172), 0x3725bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3725D0u;
            goto label_3725d0;
        }
    }
label_3725c0:
    // 0x3725c0: 0x8d62030c  lw          $v0, 0x30C($t3)
    ctx->pc = 0x3725c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 11), 780), 0x3725c0u));
    // 0x3725c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3725c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3725c8: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        if (branch_taken_0x3725c4) {
            ctx->pc = 0x3725DCu;
            goto label_3725dc;
        }
    }
    // 0x3725cc: 0x8d620494  lw          $v0, 0x494($t3)
    ctx->pc = 0x3725ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 11), 1172), 0x3725ccu));
label_3725d0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3725d0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x3725d4: 0xad620494  sw          $v0, 0x494($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 1172), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3725D4u);
        // 0x3725d8: 0x2402fffc  addiu       $v0, $zero, -0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967292)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3725dc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        const uint64_t bb_r12 = Ps2GetGprU64(ctx, 12);
        // 0x3725dc: 0x1824024  and         $t0, $t4, $v0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r12 & bb_r2));
        // 0x3725e0: 0x1881823  subu        $v1, $t4, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r12), static_cast<uint32_t>(bb_r8))))));
        // 0x3725e4: 0x81090000  lb          $t1, 0x0($t0)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x3725E4u)))));
        // 0x3725e8: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x3725ec: 0x350c0  sll         $t2, $v1, 3
        SET_GPR_S32(ctx, 10, (int32_t)SLL32(static_cast<uint32_t>(bb_r3), 3));
        // 0x3725f0: 0x91040000  lbu         $a0, 0x0($t0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x3725F0u))));
        // 0x3725f4: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x3725f8: 0x91050000  lbu         $a1, 0x0($t0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x3725F8u))));
        // 0x3725fc: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372600: 0x91060000  lbu         $a2, 0x0($t0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372600u))));
        // 0x372604: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372608: 0x81070000  lb          $a3, 0x0($t0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372608u)))));
        // 0x37260c: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372610: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372610u))));
        // 0x372614: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372618: 0x94a00  sll         $t1, $t1, 8
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 8)))));
        // 0x37261c: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372620: 0x1244825  or          $t1, $t1, $a0
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | bb_r4));
        // 0x372624: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        // 0x372628: 0x91030000  lbu         $v1, 0x0($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372628u))));
        // 0x37262c: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372630: 0x94a00  sll         $t1, $t1, 8
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 8)))));
        // 0x372634: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372638: 0x1254825  or          $t1, $t1, $a1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | bb_r5));
        // 0x37263c: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x37263Cu))));
        // 0x372640: 0xe33825  or          $a3, $a3, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r3));
        // 0x372644: 0x94a00  sll         $t1, $t1, 8
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 8)))));
        // 0x372648: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x37264c: 0x1264825  or          $t1, $t1, $a2
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | bb_r6));
        // 0x372650: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372654: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x372658: 0x11400007  beqz        $t2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x372658 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        // 0x37265c: 0x1494804  sllv        $t1, $t1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 10) & 0x1F));
        if (branch_taken_0x372658) {
            ctx->pc = 0x372678u;
            goto label_372678;
        }
    }
    ctx->pc = 0x372660u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        const uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x372660: 0xa1023  negu        $v0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r10))))));
        // 0x372664: 0x471006  srlv        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2) & 0x1F)))));
        // 0x372668: 0x1221025  or          $v0, $t1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r9 | bb_r2));
        // 0x37266c: 0x1474804  sllv        $t1, $a3, $t2
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r10) & 0x1F)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x372670: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x372670u;
    {
        const bool branch_taken_0x372670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372670u;
        // 0x372674: 0xad6200d8  sw          $v0, 0xD8($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 216), GPR_U32(ctx, 2), 0x372674u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x372670) {
            ctx->pc = 0x372680u;
            goto label_372680;
        }
    }
    ctx->pc = 0x372678u;
label_372678:
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x372678: 0xad6900d8  sw          $t1, 0xD8($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 216), static_cast<uint32_t>(bb_r9), ctx->pc = 0x372678u);
        // 0x37267c: 0xe0482d  daddu       $t1, $a3, $zero
        static_cast<void>(bb_r9 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_372680:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x372680: 0x81070000  lb          $a3, 0x0($t0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x372680u)))));
        // 0x372684: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372688: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372688u))));
        // 0x37268c: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372690: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372694: 0x91030000  lbu         $v1, 0x0($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372694u))));
        // 0x372698: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        // 0x37269c: 0x29420016  slti        $v0, $t2, 0x16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)22) ? 1 : 0));
        // 0x3726a0: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x3726a4: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x3726a8: 0x91040000  lbu         $a0, 0x0($t0)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x3726A8u));
        // 0x3726ac: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x3726b0: 0xe33825  or          $a3, $a3, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r3));
        // 0x3726b4: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x3726b8: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x3726b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3726bc: 0xe43825  or          $a3, $a3, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
        if (branch_taken_0x3726b8) {
            ctx->pc = 0x372730u;
            goto label_372730;
        }
    }
    // 0x3726c0: 0x254affea  addiu       $t2, $t2, -0x16
    ctx->pc = 0x3726c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967274));
    // 0x3726c4: 0x11400008  beqz        $t2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3726c4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        // 0x3726c8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x3726c4) {
            ctx->pc = 0x3726E8u;
            goto label_3726e8;
        }
    }
    ctx->pc = 0x3726CCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        const uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x3726cc: 0x4a1023  subu        $v0, $v0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r10))))));
        // 0x3726d0: 0x471006  srlv        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2) & 0x1F)))));
        // 0x3726d4: 0x1224825  or          $t1, $t1, $v0
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | bb_r2));
        // 0x3726d8: 0x91d82  srl         $v1, $t1, 22
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(static_cast<uint32_t>(bb_r9), 22));
        // 0x3726dc: 0x1474804  sllv        $t1, $a3, $t2
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r10) & 0x1F)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x3726e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3726e0u;
    {
        const bool branch_taken_0x3726e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3726E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726E0u;
        // 0x3726e4: 0xad6300dc  sw          $v1, 0xDC($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 220), GPR_U32(ctx, 3), 0x3726e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3726e0) {
            ctx->pc = 0x3726F4u;
            goto label_3726f4;
        }
    }
    ctx->pc = 0x3726E8u;
label_3726e8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x3726e8: 0x91582  srl         $v0, $t1, 22
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r9), 22)))));
        // 0x3726ec: 0xe0482d  daddu       $t1, $a3, $zero
        static_cast<void>(bb_r9 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3726f0: 0xad6200dc  sw          $v0, 0xDC($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 220), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x3726F0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_3726f4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x3726f4: 0x81070000  lb          $a3, 0x0($t0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x3726F4u)))));
        // 0x3726f8: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x3726fc: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x3726FCu))));
        // 0x372700: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372704: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372708: 0x91030000  lbu         $v1, 0x0($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372708u))));
        // 0x37270c: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        // 0x372710: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372714: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372718: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372718u))));
        // 0x37271c: 0xe33825  or          $a3, $a3, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r3));
        // 0x372720: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372724: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x372728: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x372728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37272c: 0xe23825  or          $a3, $a3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        if (branch_taken_0x372728) {
            ctx->pc = 0x372740u;
            goto label_372740;
        }
    }
    ctx->pc = 0x372730u;
label_372730:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x372730: 0x91582  srl         $v0, $t1, 22
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r9), 22)))));
        // 0x372734: 0x94a80  sll         $t1, $t1, 10
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 10)))));
        // 0x372738: 0xad6200dc  sw          $v0, 0xDC($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 220), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372738u);
        // 0x37273c: 0x254a000a  addiu       $t2, $t2, 0xA
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r10), 10)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_372740:
    // 0x372740: 0x2942001d  slti        $v0, $t2, 0x1D
    ctx->pc = 0x372740u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x372744: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x372744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x372748: 0x91742  srl         $v0, $t1, 29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), 29));
        if (branch_taken_0x372744) {
            ctx->pc = 0x3727C0u;
            goto label_3727c0;
        }
    }
    // 0x37274c: 0x254affe3  addiu       $t2, $t2, -0x1D
    ctx->pc = 0x37274cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967267));
    // 0x372750: 0x11400009  beqz        $t2, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x372750 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        // 0x372754: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x372750) {
            ctx->pc = 0x372778u;
            goto label_372778;
        }
    }
    ctx->pc = 0x372758u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        const uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x372758: 0x4a1023  subu        $v0, $v0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r10))))));
        // 0x37275c: 0x471006  srlv        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2) & 0x1F)))));
        // 0x372760: 0x1224825  or          $t1, $t1, $v0
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | bb_r2));
        // 0x372764: 0x91f42  srl         $v1, $t1, 29
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(static_cast<uint32_t>(bb_r9), 29));
        // 0x372768: 0x1474804  sllv        $t1, $a3, $t2
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r10) & 0x1F)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x37276c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x37276cu;
    {
        const bool branch_taken_0x37276c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37276Cu;
        // 0x372770: 0xad6300e0  sw          $v1, 0xE0($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 224), GPR_U32(ctx, 3), 0x372770u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x37276c) {
            ctx->pc = 0x372784u;
            goto label_372784;
        }
    }
    // 0x372774: 0x0  nop
    ctx->pc = 0x372774u;
    // NOP
label_372778:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x372778: 0x91742  srl         $v0, $t1, 29
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r9), 29)))));
        // 0x37277c: 0xe0482d  daddu       $t1, $a3, $zero
        static_cast<void>(bb_r9 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x372780: 0xad6200e0  sw          $v0, 0xE0($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 224), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372780u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_372784:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x372784: 0x81070000  lb          $a3, 0x0($t0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x372784u)))));
        // 0x372788: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x37278c: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x37278Cu))));
        // 0x372790: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372794: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372798: 0x91030000  lbu         $v1, 0x0($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372798u))));
        // 0x37279c: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        // 0x3727a0: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x3727a4: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x3727a8: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x3727A8u))));
        // 0x3727ac: 0xe33825  or          $a3, $a3, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r3));
        // 0x3727b0: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x3727b4: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x3727b8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3727b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3727bc: 0xe23825  or          $a3, $a3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        if (branch_taken_0x3727b8) {
            ctx->pc = 0x3727CCu;
            goto label_3727cc;
        }
    }
    ctx->pc = 0x3727C0u;
label_3727c0:
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x3727c0: 0x948c0  sll         $t1, $t1, 3
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 3)))));
        // 0x3727c4: 0xad6200e0  sw          $v0, 0xE0($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 224), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x3727C4u);
        // 0x3727c8: 0x254a0003  addiu       $t2, $t2, 0x3
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r10), 3)))));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_3727cc:
    // 0x3727cc: 0x29420010  slti        $v0, $t2, 0x10
    ctx->pc = 0x3727ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x3727d0: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x3727d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3727d4: 0x91402  srl         $v0, $t1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
        if (branch_taken_0x3727d0) {
            ctx->pc = 0x372848u;
            goto label_372848;
        }
    }
    // 0x3727d8: 0x254afff0  addiu       $t2, $t2, -0x10
    ctx->pc = 0x3727d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967280));
    // 0x3727dc: 0x11400008  beqz        $t2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3727dc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        // 0x3727e0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        if (branch_taken_0x3727dc) {
            ctx->pc = 0x372800u;
            goto label_372800;
        }
    }
    ctx->pc = 0x3727E4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        const uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x3727e4: 0x4a1023  subu        $v0, $v0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r10))))));
        // 0x3727e8: 0x471006  srlv        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2) & 0x1F)))));
        // 0x3727ec: 0x1224825  or          $t1, $t1, $v0
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | bb_r2));
        // 0x3727f0: 0x91c02  srl         $v1, $t1, 16
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(static_cast<uint32_t>(bb_r9), 16));
        // 0x3727f4: 0x1474804  sllv        $t1, $a3, $t2
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r10) & 0x1F)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x3727f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3727f8u;
    {
        const bool branch_taken_0x3727f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3727FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727F8u;
        // 0x3727fc: 0xad6300e4  sw          $v1, 0xE4($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 228), GPR_U32(ctx, 3), 0x3727fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3727f8) {
            ctx->pc = 0x37280Cu;
            goto label_37280c;
        }
    }
    ctx->pc = 0x372800u;
label_372800:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x372800: 0x91402  srl         $v0, $t1, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r9), 16)))));
        // 0x372804: 0xe0482d  daddu       $t1, $a3, $zero
        static_cast<void>(bb_r9 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x372808: 0xad6200e4  sw          $v0, 0xE4($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 228), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372808u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_37280c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x37280c: 0x81070000  lb          $a3, 0x0($t0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x37280Cu)))));
        // 0x372810: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372814: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372814u))));
        // 0x372818: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x37281c: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372820: 0x91030000  lbu         $v1, 0x0($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372820u))));
        // 0x372824: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        // 0x372828: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x37282c: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372830: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372830u))));
        // 0x372834: 0xe33825  or          $a3, $a3, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r3));
        // 0x372838: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x37283c: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x372840: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x372840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x372844: 0xe23825  or          $a3, $a3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        if (branch_taken_0x372840) {
            ctx->pc = 0x372854u;
            goto label_372854;
        }
    }
    ctx->pc = 0x372848u;
label_372848:
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x372848: 0x94c00  sll         $t1, $t1, 16
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 16)))));
        // 0x37284c: 0xad6200e4  sw          $v0, 0xE4($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 228), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x37284Cu);
        // 0x372850: 0x254a0010  addiu       $t2, $t2, 0x10
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r10), 16)))));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_372854:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x372854: 0x8d6600e0  lw          $a2, 0xE0($t3)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 11), 224), ctx->pc = 0x372854u)))));
        // 0x372858: 0x24c3ffff  addiu       $v1, $a2, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x37285c: 0x2c620003  sltiu       $v0, $v1, 0x3
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x372860: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x372860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x372864: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x372860) {
            ctx->pc = 0x372878u;
            goto label_372878;
        }
    }
    ctx->pc = 0x372868u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        // 0x372868: 0x8d620494  lw          $v0, 0x494($t3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 1172), ctx->pc = 0x372868u)))));
        // 0x37286c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x372870: 0xad620494  sw          $v0, 0x494($t3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 1172), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x372870u);
        // 0x372874: 0x2c620002  sltiu       $v0, $v1, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_372878:
    // 0x372878: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x372878u;
    {
        const bool branch_taken_0x372878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372878u;
        // 0x37287c: 0x8d6204a4  lw          $v0, 0x4A4($t3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 11), 1188), 0x37287cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372878) {
            ctx->pc = 0x372898u;
            goto label_372898;
        }
    }
    ctx->pc = 0x372880u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        // 0x372880: 0xad6004a8  sw          $zero, 0x4A8($t3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 1192), GPR_U32(ctx, 0), ctx->pc = 0x372880u);
        // 0x372884: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x372888: 0x21c00  sll         $v1, $v0, 16
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16));
        // 0x37288c: 0xad6204a4  sw          $v0, 0x4A4($t3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 1188), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37288Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x372890: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x372890u;
    {
        const bool branch_taken_0x372890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372890u;
        // 0x372894: 0xad6304ac  sw          $v1, 0x4AC($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 1196), GPR_U32(ctx, 3), 0x372894u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x372890) {
            ctx->pc = 0x3728B4u;
            goto label_3728b4;
        }
    }
    ctx->pc = 0x372898u;
label_372898:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        // 0x372898: 0x8d6304a8  lw          $v1, 0x4A8($t3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 1192), ctx->pc = 0x372898u)))));
        // 0x37289c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x3728a0: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x3728a4: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x3728a8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x3728ac: 0xad6304a8  sw          $v1, 0x4A8($t3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 1192), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3728ACu);
        // 0x3728b0: 0xad6204ac  sw          $v0, 0x4AC($t3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 1196), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3728B0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3728b4:
    {
        uint64_t bb_r2 = 0;
        // 0x3728b4: 0x24c2fffe  addiu       $v0, $a2, -0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), 4294967294)))));
        // 0x3728b8: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3728bc: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    {
        const bool branch_taken_0x3728bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3728c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x3728bc) {
            ctx->pc = 0x3729D8u;
            goto label_3729d8;
        }
    }
    // 0x3728c4: 0x2942001f  slti        $v0, $t2, 0x1F
    ctx->pc = 0x3728c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x3728c8: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x3728c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3728cc: 0x917c2  srl         $v0, $t1, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), 31));
        if (branch_taken_0x3728c8) {
            ctx->pc = 0x372940u;
            goto label_372940;
        }
    }
    // 0x3728d0: 0x254affe1  addiu       $t2, $t2, -0x1F
    ctx->pc = 0x3728d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967265));
    // 0x3728d4: 0x11400008  beqz        $t2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3728d4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        // 0x3728d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3728d4) {
            ctx->pc = 0x3728F8u;
            goto label_3728f8;
        }
    }
    ctx->pc = 0x3728DCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        const uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x3728dc: 0x4a1023  subu        $v0, $v0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r10))))));
        // 0x3728e0: 0x471006  srlv        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2) & 0x1F)))));
        // 0x3728e4: 0x1224825  or          $t1, $t1, $v0
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | bb_r2));
        // 0x3728e8: 0x91fc2  srl         $v1, $t1, 31
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(static_cast<uint32_t>(bb_r9), 31));
        // 0x3728ec: 0x1474804  sllv        $t1, $a3, $t2
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r10) & 0x1F)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x3728f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3728f0u;
    {
        const bool branch_taken_0x3728f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3728F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3728F0u;
        // 0x3728f4: 0xad6300e8  sw          $v1, 0xE8($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 232), GPR_U32(ctx, 3), 0x3728f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3728f0) {
            ctx->pc = 0x372904u;
            goto label_372904;
        }
    }
    ctx->pc = 0x3728F8u;
label_3728f8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x3728f8: 0x917c2  srl         $v0, $t1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r9), 31)))));
        // 0x3728fc: 0xe0482d  daddu       $t1, $a3, $zero
        static_cast<void>(bb_r9 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x372900: 0xad6200e8  sw          $v0, 0xE8($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 232), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372900u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_372904:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x372904: 0x81070000  lb          $a3, 0x0($t0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x372904u)))));
        // 0x372908: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x37290c: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x37290Cu))));
        // 0x372910: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372914: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372918: 0x91030000  lbu         $v1, 0x0($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372918u))));
        // 0x37291c: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        // 0x372920: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372924: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372928: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372928u))));
        // 0x37292c: 0xe33825  or          $a3, $a3, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r3));
        // 0x372930: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372934: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x372938: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x372938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37293c: 0xe23825  or          $a3, $a3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        if (branch_taken_0x372938) {
            ctx->pc = 0x37294Cu;
            goto label_37294c;
        }
    }
    ctx->pc = 0x372940u;
label_372940:
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x372940: 0x94840  sll         $t1, $t1, 1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x372944: 0xad6200e8  sw          $v0, 0xE8($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 232), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372944u);
        // 0x372948: 0x254a0001  addiu       $t2, $t2, 0x1
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r10), 1)))));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_37294c:
    // 0x37294c: 0x2942001d  slti        $v0, $t2, 0x1D
    ctx->pc = 0x37294cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x372950: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x372950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x372954: 0x91742  srl         $v0, $t1, 29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), 29));
        if (branch_taken_0x372950) {
            ctx->pc = 0x3729C8u;
            goto label_3729c8;
        }
    }
    // 0x372958: 0x254affe3  addiu       $t2, $t2, -0x1D
    ctx->pc = 0x372958u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967267));
    // 0x37295c: 0x11400008  beqz        $t2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x37295c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        // 0x372960: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x37295c) {
            ctx->pc = 0x372980u;
            goto label_372980;
        }
    }
    ctx->pc = 0x372964u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        const uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x372964: 0x4a1023  subu        $v0, $v0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r10))))));
        // 0x372968: 0x471006  srlv        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2) & 0x1F)))));
        // 0x37296c: 0x1224825  or          $t1, $t1, $v0
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | bb_r2));
        // 0x372970: 0x91f42  srl         $v1, $t1, 29
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(static_cast<uint32_t>(bb_r9), 29));
        // 0x372974: 0x1474804  sllv        $t1, $a3, $t2
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r10) & 0x1F)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x372978: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x372978u;
    {
        const bool branch_taken_0x372978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372978u;
        // 0x37297c: 0xad6300ec  sw          $v1, 0xEC($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 236), GPR_U32(ctx, 3), 0x37297cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x372978) {
            ctx->pc = 0x37298Cu;
            goto label_37298c;
        }
    }
    ctx->pc = 0x372980u;
label_372980:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x372980: 0x91742  srl         $v0, $t1, 29
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r9), 29)))));
        // 0x372984: 0xe0482d  daddu       $t1, $a3, $zero
        static_cast<void>(bb_r9 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x372988: 0xad6200ec  sw          $v0, 0xEC($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 236), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372988u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_37298c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x37298c: 0x81070000  lb          $a3, 0x0($t0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x37298Cu)))));
        // 0x372990: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372994: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372994u))));
        // 0x372998: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x37299c: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x3729a0: 0x91030000  lbu         $v1, 0x0($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x3729A0u))));
        // 0x3729a4: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        // 0x3729a8: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x3729ac: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x3729b0: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x3729B0u))));
        // 0x3729b4: 0xe33825  or          $a3, $a3, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r3));
        // 0x3729b8: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x3729bc: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x3729c0: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3729c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3729c4: 0xe23825  or          $a3, $a3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        if (branch_taken_0x3729c0) {
            ctx->pc = 0x3729D4u;
            goto label_3729d4;
        }
    }
    ctx->pc = 0x3729C8u;
label_3729c8:
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x3729c8: 0x948c0  sll         $t1, $t1, 3
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 3)))));
        // 0x3729cc: 0xad6200ec  sw          $v0, 0xEC($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 236), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x3729CCu);
        // 0x3729d0: 0x254a0003  addiu       $t2, $t2, 0x3
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r10), 3)))));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_3729d4:
    // 0x3729d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3729d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3729d8:
    // 0x3729d8: 0x14c20047  bne         $a2, $v0, . + 4 + (0x47 << 2)
    {
        const bool branch_taken_0x3729d8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        // 0x3729dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3729d8) {
            ctx->pc = 0x372AF8u;
            goto label_372af8;
        }
    }
    // 0x3729e0: 0x2942001f  slti        $v0, $t2, 0x1F
    ctx->pc = 0x3729e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x3729e4: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x3729e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3729e8: 0x917c2  srl         $v0, $t1, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), 31));
        if (branch_taken_0x3729e4) {
            ctx->pc = 0x372A60u;
            goto label_372a60;
        }
    }
    // 0x3729ec: 0x254affe1  addiu       $t2, $t2, -0x1F
    ctx->pc = 0x3729ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967265));
    // 0x3729f0: 0x11400009  beqz        $t2, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x3729f0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        // 0x3729f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3729f0) {
            ctx->pc = 0x372A18u;
            goto label_372a18;
        }
    }
    ctx->pc = 0x3729F8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        const uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x3729f8: 0x4a1023  subu        $v0, $v0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r10))))));
        // 0x3729fc: 0x471006  srlv        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2) & 0x1F)))));
        // 0x372a00: 0x1224825  or          $t1, $t1, $v0
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | bb_r2));
        // 0x372a04: 0x91fc2  srl         $v1, $t1, 31
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(static_cast<uint32_t>(bb_r9), 31));
        // 0x372a08: 0x1474804  sllv        $t1, $a3, $t2
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r10) & 0x1F)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x372a0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x372a0cu;
    {
        const bool branch_taken_0x372a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A0Cu;
        // 0x372a10: 0xad6300f0  sw          $v1, 0xF0($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 240), GPR_U32(ctx, 3), 0x372a10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x372a0c) {
            ctx->pc = 0x372A24u;
            goto label_372a24;
        }
    }
    // 0x372a14: 0x0  nop
    ctx->pc = 0x372a14u;
    // NOP
label_372a18:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x372a18: 0x917c2  srl         $v0, $t1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r9), 31)))));
        // 0x372a1c: 0xe0482d  daddu       $t1, $a3, $zero
        static_cast<void>(bb_r9 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x372a20: 0xad6200f0  sw          $v0, 0xF0($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 240), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372A20u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_372a24:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x372a24: 0x81070000  lb          $a3, 0x0($t0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x372A24u)))));
        // 0x372a28: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372a2c: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372A2Cu))));
        // 0x372a30: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372a34: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372a38: 0x91030000  lbu         $v1, 0x0($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372A38u))));
        // 0x372a3c: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        // 0x372a40: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372a44: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372a48: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372A48u))));
        // 0x372a4c: 0xe33825  or          $a3, $a3, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r3));
        // 0x372a50: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372a54: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x372a58: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x372a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x372a5c: 0xe23825  or          $a3, $a3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        if (branch_taken_0x372a58) {
            ctx->pc = 0x372A6Cu;
            goto label_372a6c;
        }
    }
    ctx->pc = 0x372A60u;
label_372a60:
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x372a60: 0x94840  sll         $t1, $t1, 1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x372a64: 0xad6200f0  sw          $v0, 0xF0($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 240), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372A64u);
        // 0x372a68: 0x254a0001  addiu       $t2, $t2, 0x1
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r10), 1)))));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_372a6c:
    // 0x372a6c: 0x2942001d  slti        $v0, $t2, 0x1D
    ctx->pc = 0x372a6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x372a70: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x372a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x372a74: 0x91742  srl         $v0, $t1, 29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), 29));
        if (branch_taken_0x372a70) {
            ctx->pc = 0x372AE8u;
            goto label_372ae8;
        }
    }
    // 0x372a78: 0x254affe3  addiu       $t2, $t2, -0x1D
    ctx->pc = 0x372a78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967267));
    // 0x372a7c: 0x11400008  beqz        $t2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x372a7c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        // 0x372a80: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x372a7c) {
            ctx->pc = 0x372AA0u;
            goto label_372aa0;
        }
    }
    ctx->pc = 0x372A84u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        const uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x372a84: 0x4a1023  subu        $v0, $v0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r10))))));
        // 0x372a88: 0x471006  srlv        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2) & 0x1F)))));
        // 0x372a8c: 0x1224825  or          $t1, $t1, $v0
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | bb_r2));
        // 0x372a90: 0x91f42  srl         $v1, $t1, 29
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(static_cast<uint32_t>(bb_r9), 29));
        // 0x372a94: 0x1474804  sllv        $t1, $a3, $t2
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r10) & 0x1F)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x372a98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x372a98u;
    {
        const bool branch_taken_0x372a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A98u;
        // 0x372a9c: 0xad6300f4  sw          $v1, 0xF4($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 244), GPR_U32(ctx, 3), 0x372a9cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x372a98) {
            ctx->pc = 0x372AACu;
            goto label_372aac;
        }
    }
    ctx->pc = 0x372AA0u;
label_372aa0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x372aa0: 0x91742  srl         $v0, $t1, 29
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r9), 29)))));
        // 0x372aa4: 0xe0482d  daddu       $t1, $a3, $zero
        static_cast<void>(bb_r9 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x372aa8: 0xad6200f4  sw          $v0, 0xF4($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 244), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372AA8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_372aac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x372aac: 0x81070000  lb          $a3, 0x0($t0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x372AACu)))));
        // 0x372ab0: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372ab4: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372AB4u))));
        // 0x372ab8: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372abc: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372ac0: 0x91030000  lbu         $v1, 0x0($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372AC0u))));
        // 0x372ac4: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        // 0x372ac8: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372acc: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372ad0: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372AD0u))));
        // 0x372ad4: 0xe33825  or          $a3, $a3, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r3));
        // 0x372ad8: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372adc: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x372ae0: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x372ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x372ae4: 0xe23825  or          $a3, $a3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        if (branch_taken_0x372ae0) {
            ctx->pc = 0x372AF4u;
            goto label_372af4;
        }
    }
    ctx->pc = 0x372AE8u;
label_372ae8:
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x372ae8: 0x948c0  sll         $t1, $t1, 3
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 3)))));
        // 0x372aec: 0xad6200f4  sw          $v0, 0xF4($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 244), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372AECu);
        // 0x372af0: 0x254a0003  addiu       $t2, $t2, 0x3
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r10), 3)))));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_372af4:
    // 0x372af4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x372af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_372af8:
    // 0x372af8: 0x10000022  b           . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x372af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x372afc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x372af8) {
            ctx->pc = 0x372B84u;
            goto label_372b84;
        }
    }
    ctx->pc = 0x372B00u;
label_372b00:
    // 0x372b00: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x372b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x372b04: 0x91602  srl         $v0, $t1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), 24));
        if (branch_taken_0x372b00) {
            ctx->pc = 0x372B78u;
            goto label_372b78;
        }
    }
    // 0x372b08: 0x254affe8  addiu       $t2, $t2, -0x18
    ctx->pc = 0x372b08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967272));
    // 0x372b0c: 0x11400008  beqz        $t2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x372b0c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        // 0x372b10: 0xaa1023  subu        $v0, $a1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
        if (branch_taken_0x372b0c) {
            ctx->pc = 0x372B30u;
            goto label_372b30;
        }
    }
    ctx->pc = 0x372B14u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x372b14: 0x471006  srlv        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2) & 0x1F)))));
        // 0x372b18: 0x1224825  or          $t1, $t1, $v0
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | bb_r2));
        // 0x372b1c: 0x91e02  srl         $v1, $t1, 24
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(static_cast<uint32_t>(bb_r9), 24));
        // 0x372b20: 0x1474804  sllv        $t1, $a3, $t2
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), GPR_U32(ctx, 10) & 0x1F)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x372b24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x372b24u;
    {
        const bool branch_taken_0x372b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B24u;
        // 0x372b28: 0xad6300fc  sw          $v1, 0xFC($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 252), GPR_U32(ctx, 3), 0x372b28u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x372b24) {
            ctx->pc = 0x372B3Cu;
            goto label_372b3c;
        }
    }
    // 0x372b2c: 0x0  nop
    ctx->pc = 0x372b2cu;
    // NOP
label_372b30:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x372b30: 0x91602  srl         $v0, $t1, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r9), 24)))));
        // 0x372b34: 0xe0482d  daddu       $t1, $a3, $zero
        static_cast<void>(bb_r9 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x372b38: 0xad6200fc  sw          $v0, 0xFC($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 252), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372B38u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_372b3c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x372b3c: 0x81070000  lb          $a3, 0x0($t0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x372B3Cu)))));
        // 0x372b40: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372b44: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372B44u))));
        // 0x372b48: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372b4c: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372b50: 0x91030000  lbu         $v1, 0x0($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372B50u))));
        // 0x372b54: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        // 0x372b58: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372b5c: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372b60: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372B60u))));
        // 0x372b64: 0xe33825  or          $a3, $a3, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r3));
        // 0x372b68: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372b6c: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x372b70: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x372b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x372b74: 0xe23825  or          $a3, $a3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        if (branch_taken_0x372b70) {
            ctx->pc = 0x372B84u;
            goto label_372b84;
        }
    }
    ctx->pc = 0x372B78u;
label_372b78:
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x372b78: 0x94a00  sll         $t1, $t1, 8
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 8)))));
        // 0x372b7c: 0xad6200fc  sw          $v0, 0xFC($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 252), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372B7Cu);
        // 0x372b80: 0x254a0008  addiu       $t2, $t2, 0x8
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r10), 8)))));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_372b84:
    // 0x372b84: 0x2942001f  slti        $v0, $t2, 0x1F
    ctx->pc = 0x372b84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x372b88: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x372b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x372b8c: 0x917c2  srl         $v0, $t1, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), 31));
        if (branch_taken_0x372b88) {
            ctx->pc = 0x372C00u;
            goto label_372c00;
        }
    }
    // 0x372b90: 0x254affe1  addiu       $t2, $t2, -0x1F
    ctx->pc = 0x372b90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967265));
    // 0x372b94: 0x11400008  beqz        $t2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x372b94 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        // 0x372b98: 0x8a1023  subu        $v0, $a0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
        if (branch_taken_0x372b94) {
            ctx->pc = 0x372BB8u;
            goto label_372bb8;
        }
    }
    ctx->pc = 0x372B9Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x372b9c: 0x471006  srlv        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2) & 0x1F)))));
        // 0x372ba0: 0x1224825  or          $t1, $t1, $v0
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | bb_r2));
        // 0x372ba4: 0x91fc2  srl         $v1, $t1, 31
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(static_cast<uint32_t>(bb_r9), 31));
        // 0x372ba8: 0x1474804  sllv        $t1, $a3, $t2
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), GPR_U32(ctx, 10) & 0x1F)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x372bac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x372bacu;
    {
        const bool branch_taken_0x372bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372BACu;
        // 0x372bb0: 0xad6300f8  sw          $v1, 0xF8($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 248), GPR_U32(ctx, 3), 0x372bb0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x372bac) {
            ctx->pc = 0x372BC4u;
            goto label_372bc4;
        }
    }
    // 0x372bb4: 0x0  nop
    ctx->pc = 0x372bb4u;
    // NOP
label_372bb8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x372bb8: 0x917c2  srl         $v0, $t1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r9), 31)))));
        // 0x372bbc: 0xe0482d  daddu       $t1, $a3, $zero
        static_cast<void>(bb_r9 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x372bc0: 0xad6200f8  sw          $v0, 0xF8($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 248), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372BC0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_372bc4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x372bc4: 0x81070000  lb          $a3, 0x0($t0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x372BC4u)))));
        // 0x372bc8: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372bcc: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372BCCu))));
        // 0x372bd0: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372bd4: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372bd8: 0x91030000  lbu         $v1, 0x0($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372BD8u))));
        // 0x372bdc: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        // 0x372be0: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372be4: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x372be8: 0x91020000  lbu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x372BE8u))));
        // 0x372bec: 0xe33825  or          $a3, $a3, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r3));
        // 0x372bf0: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x372bf4: 0x73a00  sll         $a3, $a3, 8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 8)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x372bf8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x372bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x372bfc: 0xe23825  or          $a3, $a3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        if (branch_taken_0x372bf8) {
            ctx->pc = 0x372C0Cu;
            goto label_372c0c;
        }
    }
    ctx->pc = 0x372C00u;
label_372c00:
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x372c00: 0x94840  sll         $t1, $t1, 1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x372c04: 0xad6200f8  sw          $v0, 0xF8($t3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 11), 248), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x372C04u);
        // 0x372c08: 0x254a0001  addiu       $t2, $t2, 0x1
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r10), 1)))));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_372c0c:
    // 0x372c0c: 0x8d6200f8  lw          $v0, 0xF8($t3)
    ctx->pc = 0x372c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 11), 248), 0x372c0cu));
    // 0x372c10: 0x5440ffbb  bnel        $v0, $zero, . + 4 + (-0x45 << 2)
    {
        const bool branch_taken_0x372c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x372c10) {
            // 0x372c14: 0x29420018  slti        $v0, $t2, 0x18 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)24) ? 1 : 0);
            ctx->pc = 0x372B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_372b00;
        }
    }
    ctx->pc = 0x372C18u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        const uint64_t bb_r12 = Ps2GetGprU64(ctx, 12);
        // 0x372c18: 0x10c1823  subu        $v1, $t0, $t4
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), static_cast<uint32_t>(bb_r12)));
        // 0x372c1c: 0x63080  sll         $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 2)))));
        // 0x372c20: 0x318c0  sll         $v1, $v1, 3
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        // 0x372c24: 0xcb3021  addu        $a2, $a2, $t3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r11))))));
        // 0x372c28: 0x1431821  addu        $v1, $t2, $v1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
        // 0x372c2c: 0x24c60444  addiu       $a2, $a2, 0x444
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1092)))));
        // 0x372c30: 0x2462ffc7  addiu       $v0, $v1, -0x39
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967239));
        // 0x372c34: 0x2463ffce  addiu       $v1, $v1, -0x32
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        // 0x372c38: 0x8cc50000  lw          $a1, 0x0($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x372C38u)))));
        // 0x372c3c: 0x28440000  slti        $a0, $v0, 0x0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x372c40: 0x64100b  movn        $v0, $v1, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x372c44: 0x24030008  addiu       $v1, $zero, 0x8
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x372c48: 0x24070010  addiu       $a3, $zero, 0x10
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x372c4c: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x372c50: 0x210c3  sra         $v0, $v0, 3
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
        // 0x372c54: 0xacc50000  sw          $a1, 0x0($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x372C54u);
        // 0x372c58: 0x1821021  addu        $v0, $t4, $v0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r12), GPR_U32(ctx, 2)));
        // 0x372c5c: 0xad63030c  sw          $v1, 0x30C($t3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 780), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x372C5Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x372c60: 0x3e00008  jr          $ra
    ctx->pc = 0x372c60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C60u;
        // 0x372c64: 0xad670308  sw          $a3, 0x308($t3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 11), 776), GPR_U32(ctx, 7), 0x372c64u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x372C68u;
}
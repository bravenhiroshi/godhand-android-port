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

// Function: func_00360950
// Address: 0x360950 - 0x360aa8
void func_00360950_0x360950(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00360950_0x360950");
#endif

    if (__builtin_expect(ctx->pc != 0x360950u, 0)) {
        switch (ctx->pc) {
            case 0x360970u: goto label_360970;
            case 0x3609c4u: goto label_3609c4;
            case 0x3609e0u: goto label_3609e0;
            case 0x3609f8u: goto label_3609f8;
            default: break;
        }
    }

    ctx->pc = 0x360950u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x360950: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x360954: 0x3c020046  lui         $v0, 0x46
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        // 0x360958: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x360958u);
        // 0x36095c: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x360960: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x360964: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x360964u);
        // 0x360968: 0xc0cff5c  jal         func_33FD70
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x360970u))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x36096c: 0x2444a280  addiu       $a0, $v0, -0x5D80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943360));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033FD70_0x33fd70, 0x33fd70u, 0x360970u)) {
        return;
    }
    ctx->pc = 0x360970u;
label_360970:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x360970: 0x3c04003f  lui         $a0, 0x3F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x360974: 0x8fa50000  lw          $a1, 0x0($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x360974u));
        // 0x360978: 0x2484ea78  addiu       $a0, $a0, -0x1588
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294961784)))));
        // 0x36097c: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3EEA78u)))));
        // 0x360980: 0xa2800a  movz        $s0, $a1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
        // 0x360984: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x360988: 0xac830000  sw          $v1, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x360988u);
        // 0x36098c: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x36098Cu)))));
        // 0x360990: 0x28420002  slti        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x360994: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x360994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x360998: 0x3c03003f  lui         $v1, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
        if (branch_taken_0x360994) {
            ctx->pc = 0x3609B0u;
            goto label_3609b0;
        }
    }
    // 0x36099c: 0x8c62ea7c  lw          $v0, -0x1584($v1)
    ctx->pc = 0x36099cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4294961788), 0x36099cu));
    // 0x3609a0: 0x1050003c  beq         $v0, $s0, . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x3609a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        // 0x3609a4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3609a0) {
            ctx->pc = 0x360A94u;
            goto label_360a94;
        }
    }
    ctx->pc = 0x3609A8u;
    // 0x3609a8: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x3609a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3609a8) {
            ctx->pc = 0x3609B4u;
            goto label_3609b4;
        }
    }
label_3609b0:
    // 0x3609b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3609b4:
    // 0x3609b4: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3609b4u;
    {
        const bool branch_taken_0x3609b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3609B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3609B4u;
        // 0x3609b8: 0xac70ea7c  sw          $s0, -0x1584($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4294961788), GPR_U32(ctx, 16), 0x3609b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3609b4) {
            ctx->pc = 0x3609D0u;
            goto label_3609d0;
        }
    }
    // 0x3609bc: 0xc0d8320  jal         func_360C80
    SET_GPR_U32(ctx, 31, 0x3609C4u);
    // 0x3609c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_D_003EEA70_360C80_0x360c80, 0x360c80u, 0x3609c4u)) {
        return;
    }
label_3609c4:
    // 0x3609c4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x3609c4u;
    {
        const bool branch_taken_0x3609c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3609C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3609C4u;
        // 0x3609c8: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x3609c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3609c4) {
            ctx->pc = 0x360A98u;
            goto label_360a98;
        }
    }
    // 0x3609cc: 0x0  nop
    // NOP
label_3609d0:
    // 0x3609d0: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x3609d4: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3609d8: 0xc0cff5c  jal         func_33FD70
    SET_GPR_U32(ctx, 31, 0x3609E0u);
    // 0x3609dc: 0x2484a288  addiu       $a0, $a0, -0x5D78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943368));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033FD70_0x33fd70, 0x33fd70u, 0x3609e0u)) {
        return;
    }
    ctx->pc = 0x3609E0u;
label_3609e0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x3609e0: 0x3c040008  lui         $a0, 0x8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x3609e4: 0x3484ca00  ori         $a0, $a0, 0xCA00
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)51712));
        // 0x3609e8: 0x9fa30000  lwu         $v1, 0x0($sp)
        SET_GPR_ZE32(ctx, 3, READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3609E8u));
        // 0x3609ec: 0x38420000  xori        $v0, $v0, 0x0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)0));
        // 0x3609f0: 0xc0d8320  jal         func_360C80
        SET_GPR_U32(ctx, 31, 0x3609F8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3609f4: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_D_003EEA70_360C80_0x360c80, 0x360c80u, 0x3609f8u)) {
        return;
    }
    ctx->pc = 0x3609F8u;
label_3609f8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x3609f8: 0x3c04003f  lui         $a0, 0x3F
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
        // 0x3609fc: 0x102880  sll         $a1, $s0, 2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 16), 2)))));
        // 0x360a00: 0x24070082  addiu       $a3, $zero, 0x82
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        // 0x360a04: 0x3c060046  lui         $a2, 0x46
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x360a08: 0xc53021  addu        $a2, $a2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r5))))));
        // 0x360a0c: 0x8cc6a260  lw          $a2, -0x5DA0($a2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4294943328), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x360A0Cu)))));
        // 0x360a10: 0x8cc20000  lw          $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x360A10u)))));
        // 0x360a14: 0x304300c7  andi        $v1, $v0, 0xC7
        SET_GPR_U64(ctx, 3, bb_r2 & (uint64_t)(uint16_t)199);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x360a18: 0x10670009  beq         $v1, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x360a18u;
    {
        const bool branch_taken_0x360a18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x360A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360A18u;
        // 0x360a1c: 0xac82ea80  sw          $v0, -0x1580($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4294961792), GPR_U32(ctx, 2), 0x360a1cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x360a18) {
            ctx->pc = 0x360A40u;
            goto label_360a40;
        }
    }
    ctx->pc = 0x360A20u;
    {
        uint64_t bb_r2 = 0;
        // 0x360a20: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x360a24: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 5))))));
        // 0x360a28: 0x8c42a270  lw          $v0, -0x5D90($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294943344), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x360A28u)))));
        // 0x360a2c: 0x3c030046  lui         $v1, 0x46
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
        // 0x360a30: 0xac400000  sw          $zero, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x360A30u);
        // 0x360a34: 0xacc70000  sw          $a3, 0x0($a2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x360A34u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x360a38: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x360a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x360a3c: 0x2462a270  addiu       $v0, $v1, -0x5D90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943344));
        if (branch_taken_0x360a38) {
            ctx->pc = 0x360A48u;
            goto label_360a48;
        }
    }
    ctx->pc = 0x360A40u;
label_360a40:
    {
        uint64_t bb_r3 = 0;
        // 0x360a40: 0x3c030046  lui         $v1, 0x46
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x360a44: 0x2462a270  addiu       $v0, $v1, -0x5D90
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294943344));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_360a48:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x360a48: 0x3c040076  lui         $a0, 0x76
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x360a4c: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x360a50: 0x3c050076  lui         $a1, 0x76
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x360a54: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x360A54u)))));
        // 0x360a58: 0x24846ca8  addiu       $a0, $a0, 0x6CA8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27816)))));
        // 0x360a5c: 0x24a56cb8  addiu       $a1, $a1, 0x6CB8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 27832)))));
        // 0x360a60: 0x3c070076  lui         $a3, 0x76
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x360a64: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x360A64u)))));
        // 0x360a68: 0x3c060076  lui         $a2, 0x76
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x360a6c: 0x24e76cc8  addiu       $a3, $a3, 0x6CC8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 27848)))));
        // 0x360a70: 0x24c66ccc  addiu       $a2, $a2, 0x6CCC
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 27852)))));
        // 0x360a74: 0xa4820008  sh          $v0, 0x8($a0)
        do { uint16_t _value = static_cast<uint16_t>((uint16_t)static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x766CB0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x766CB0u, _value); } while (0);
        // 0x360a78: 0xfc800000  sd          $zero, 0x0($a0)
        do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 0)); ps2TraceGuestWrite(rdram, 0x766CA8u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x766CA8u, _value); } while (0);
        // 0x360a7c: 0xdc820000  ld          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(FAST_READ64(0x766CA8u)));
        // 0x360a80: 0xfca20000  sd          $v0, 0x0($a1)
        do { uint64_t _value = static_cast<uint64_t>(bb_r2); ps2TraceGuestWrite(rdram, 0x766CB8u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x766CB8u, _value); } while (0);
        // 0x360a84: 0xdc830008  ld          $v1, 0x8($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(FAST_READ64(0x766CB0u)));
        // 0x360a88: 0xfca30008  sd          $v1, 0x8($a1)
        do { uint64_t _value = static_cast<uint64_t>(bb_r3); ps2TraceGuestWrite(rdram, 0x766CC0u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x766CC0u, _value); } while (0);
        // 0x360a8c: 0xace40000  sw          $a0, 0x0($a3)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r4)); ps2TraceGuestWrite(rdram, 0x766CC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x766CC8u, _value); } while (0);
        // 0x360a90: 0xacc00000  sw          $zero, 0x0($a2)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x766CCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x766CCCu, _value); } while (0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_360a94:
    // 0x360a94: 0xdfb00010  ld          $s0, 0x10($sp)
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x360a94u));
label_360a98:
    // 0x360a98: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x360a98u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 24), 0x360a98u));
    // 0x360a9c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x360aa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x360aa4: 0x0  nop
    // NOP
    ctx->pc = 0x360aa8u;
}
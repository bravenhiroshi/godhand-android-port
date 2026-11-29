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

// Function: func_00325C98
// Address: 0x325c98 - 0x325dc0
void func_00325C98_0x325c98(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00325C98_0x325c98");
#endif

    if (__builtin_expect(ctx->pc != 0x325c98u, 0)) {
        switch (ctx->pc) {
            case 0x325d0cu: goto label_325d0c;
            case 0x325d2cu: goto label_325d2c;
            case 0x325d34u: goto label_325d34;
            case 0x325d60u: goto label_325d60;
            case 0x325d7cu: goto label_325d7c;
            case 0x325d9cu: goto label_325d9c;
            default: break;
        }
    }

    ctx->pc = 0x325c98u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x325c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x325c9c: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x325ca0: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325CA0u);
        // 0x325ca4: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x325ca8: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325CA8u);
        // 0x325cac: 0x3c12003d  lui         $s2, 0x3D
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x325cb0: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325CB0u);
        // 0x325cb4: 0x24427418  addiu       $v0, $v0, 0x7418
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29720)))));
        // 0x325cb8: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325CB8u);
        // 0x325cbc: 0x264581bc  addiu       $a1, $s2, -0x7E44
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4294934972));
        // 0x325cc0: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C7418u)))));
        // 0x325cc4: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x325cc8: 0xac430000  sw          $v1, 0x0($v0)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r3)); ps2TraceGuestWrite(rdram, 0x3C7418u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3C7418u, _value); } while (0);
        // 0x325ccc: 0x8ca40000  lw          $a0, 0x0($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C81BCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x325cd0: 0x1480002d  bnez        $a0, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x325cd0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x325cd4: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        if (branch_taken_0x325cd0) {
            ctx->pc = 0x325D88u;
            goto label_325d88;
        }
    }
    ctx->pc = 0x325CD8u;
    {
        uint64_t bb_r16 = 0;
        // 0x325cd8: 0x3c02003d  lui         $v0, 0x3D
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        // 0x325cdc: 0x24100001  addiu       $s0, $zero, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x325ce0: 0x8c4380a4  lw          $v1, -0x7F5C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3C80A4u));
        // 0x325ce4: 0xacb00000  sw          $s0, 0x0($a1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x325CE4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x325ce8: 0x18600022  blez        $v1, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x325ce8 = (GPR_S64(ctx, 3) <= 0);
        // 0x325cec: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        if (branch_taken_0x325ce8) {
            ctx->pc = 0x325D74u;
            goto label_325d74;
        }
    }
    ctx->pc = 0x325CF0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x325cf0: 0x244280e8  addiu       $v0, $v0, -0x7F18
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934760)))));
        // 0x325cf4: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x325CF4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x325cf8: 0x10700004  beq         $v1, $s0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x325cf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        // 0x325cfc: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        if (branch_taken_0x325cf8) {
            ctx->pc = 0x325D0Cu;
            goto label_325d0c;
        }
    }
    // 0x325d00: 0x24428140  addiu       $v0, $v0, -0x7EC0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934848));
    // 0x325d04: 0xc0c9490  jal         func_325240
    SET_GPR_U32(ctx, 31, 0x325D0Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325D04u;
    // 0x325d08: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x325d08u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00325240_0x325240, 0x325240u, 0x325d0cu)) {
        return;
    }
    ctx->pc = 0x325D0Cu;
label_325d0c:
    {
        uint64_t bb_r2 = 0;
        // 0x325d0c: 0x3c02003d  lui         $v0, 0x3D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x325d10: 0x244280f0  addiu       $v0, $v0, -0x7F10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934768)))));
        // 0x325d14: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3C80F0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x325d18: 0x10700004  beq         $v1, $s0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x325d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        // 0x325d1c: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        if (branch_taken_0x325d18) {
            ctx->pc = 0x325D2Cu;
            goto label_325d2c;
        }
    }
    // 0x325d20: 0x24428144  addiu       $v0, $v0, -0x7EBC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934852));
    // 0x325d24: 0xc0c9490  jal         func_325240
    SET_GPR_U32(ctx, 31, 0x325D2Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325D24u;
    // 0x325d28: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x325d28u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00325240_0x325240, 0x325240u, 0x325d2cu)) {
        return;
    }
label_325d2c:
    // 0x325d2c: 0xc0c9584  jal         func_325610
    SET_GPR_U32(ctx, 31, 0x325D34u);
    if (!runtime->callDirectStatic(rdram, ctx, &GetD003C80A8_325610_0x325610, 0x325610u, 0x325d34u)) {
        return;
    }
label_325d34:
    // 0x325d34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x325d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325d38: 0x1490000a  bne         $a0, $s0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x325d38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        // 0x325d3c: 0x3c03003d  lui         $v1, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
        if (branch_taken_0x325d38) {
            ctx->pc = 0x325D64u;
            goto label_325d64;
        }
    }
    ctx->pc = 0x325D40u;
    {
        uint64_t bb_r2 = 0;
        // 0x325d40: 0x3c02003d  lui         $v0, 0x3D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x325d44: 0x244280ec  addiu       $v0, $v0, -0x7F14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934764)))));
        // 0x325d48: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3C80ECu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x325d4c: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x325d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        // 0x325d50: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        if (branch_taken_0x325d4c) {
            ctx->pc = 0x325D60u;
            goto label_325d60;
        }
    }
    // 0x325d54: 0x2442813c  addiu       $v0, $v0, -0x7EC4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934844));
    // 0x325d58: 0xc0c9490  jal         func_325240
    SET_GPR_U32(ctx, 31, 0x325D60u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325D58u;
    // 0x325d5c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x325d5cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00325240_0x325240, 0x325240u, 0x325d60u)) {
        return;
    }
label_325d60:
    // 0x325d60: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x325d60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
label_325d64:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x325d64: 0x24638130  addiu       $v1, $v1, -0x7ED0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294934832)))));
        // 0x325d68: 0xdc620000  ld          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x325D68u)));
        // 0x325d6c: 0x64420001  daddiu      $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)1));
        // 0x325d70: 0xfc620000  sd          $v0, 0x0($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x325D70u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_325d74:
    // 0x325d74: 0xc0cfdc8  jal         func_33F720
    SET_GPR_U32(ctx, 31, 0x325D7Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F720_0x33f720, 0x33f720u, 0x325d7cu)) {
        return;
    }
    ctx->pc = 0x325D7Cu;
label_325d7c:
    {
        uint64_t bb_r3 = 0;
        // 0x325d7c: 0x264381bc  addiu       $v1, $s2, -0x7E44
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 4294934972)))));
        // 0x325d80: 0xac600000  sw          $zero, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x325D80u);
        // 0x325d84: 0x3c02003d  lui         $v0, 0x3D
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_325d88:
    // 0x325d88: 0x8c4281c0  lw          $v0, -0x7E40($v0)
    ctx->pc = 0x325d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294934976), 0x325d88u));
    // 0x325d8c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x325d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x325d8c) {
            // 0x325d90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x325DA8u;
            goto label_325da8;
        }
    }
    ctx->pc = 0x325D94u;
    // 0x325d94: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x325D9Cu);
        // 0x325d98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x325D94u, 0x325D9Cu, "JALR")) {
            return;
        }
    }
label_325d9c:
    // 0x325d9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x325d9cu;
    {
        const bool branch_taken_0x325d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325D9Cu;
        // 0x325da0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x325da0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325d9c) {
            ctx->pc = 0x325DACu;
            goto label_325dac;
        }
    }
    // 0x325da4: 0x0  nop
    // NOP
label_325da8:
    // 0x325da8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x325da8u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x325da8u));
label_325dac:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x325dac: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x325DACu));
        // 0x325db0: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x325DB0u));
        // 0x325db4: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x325DB4u));
    }
    // 0x325db8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x325dbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325DC0u;
}
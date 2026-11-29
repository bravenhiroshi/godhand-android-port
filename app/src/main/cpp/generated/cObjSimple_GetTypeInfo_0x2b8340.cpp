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

// Function: cObjSimple_GetTypeInfo
// Address: 0x2b8340 - 0x2b83b8
void cObjSimple_GetTypeInfo_0x2b8340(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cObjSimple_GetTypeInfo_0x2b8340");
#endif

    if (__builtin_expect(ctx->pc != 0x2b8340u, 0)) {
        switch (ctx->pc) {
            case 0x2b8364u: goto label_2b8364;
            case 0x2b837cu: goto label_2b837c;
            default: break;
        }
    }

    ctx->pc = 0x2b8340u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b8340: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2b8344: 0x3c030078  lui         $v1, 0x78
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x2b8348: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B8348u);
        // 0x2b834c: 0x8c6262e8  lw          $v0, 0x62E8($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7862E8u));
        // 0x2b8350: 0x247062e8  addiu       $s0, $v1, 0x62E8
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 25320));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b8354: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2b8354u;
    {
        const bool branch_taken_0x2b8354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B8358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8354u;
        // 0x2b8358: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2b8358u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8354) {
            ctx->pc = 0x2B837Cu;
            goto label_2b837c;
        }
    }
    // 0x2b835c: 0xc053f48  jal         func_14FD20
    SET_GPR_U32(ctx, 31, 0x2B8364u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0014FD20_0x14fd20, 0x14fd20u, 0x2b8364u)) {
        return;
    }
    ctx->pc = 0x2B8364u;
label_2b8364:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x2b8364: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2b8368: 0x3c060078  lui         $a2, 0x78
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x2b836c: 0x24a5b598  addiu       $a1, $a1, -0x4A68
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948248)))));
        // 0x2b8370: 0x24c654f8  addiu       $a2, $a2, 0x54F8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 21752)))));
        // 0x2b8374: 0xc0c7baa  jal         func_31EEA8
        SET_GPR_U32(ctx, 31, 0x2B837Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2b8378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField_0_4_8_31EEA8_0x31eea8, 0x31eea8u, 0x2b837cu)) {
        return;
    }
    ctx->pc = 0x2B837Cu;
label_2b837c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b837c: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b8380: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B8380u));
        // 0x2b8384: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2B8384u));
    }
    // 0x2b8388: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b838c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8390u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2b8390: 0xac8230a4  sw          $v0, 0x30A4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12452), static_cast<uint32_t>(bb_r2), ctx->pc = 0x2B8390u);
        // 0x2b8394: 0x0  nop
        // NOP
        // 0x2b8398: 0xac8230a4  sw          $v0, 0x30A4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12452), static_cast<uint32_t>(bb_r2), ctx->pc = 0x2B8398u);
        // 0x2b839c: 0x0  nop
        // NOP
        // 0x2b83a0: 0xac8230a4  sw          $v0, 0x30A4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12452), static_cast<uint32_t>(bb_r2), ctx->pc = 0x2B83A0u);
        // 0x2b83a4: 0x0  nop
        // NOP
        // 0x2b83a8: 0xac8230a4  sw          $v0, 0x30A4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12452), static_cast<uint32_t>(bb_r2), ctx->pc = 0x2B83A8u);
        // 0x2b83ac: 0x0  nop
        // NOP
        // 0x2b83b0: 0xac8230a4  sw          $v0, 0x30A4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12452), static_cast<uint32_t>(bb_r2), ctx->pc = 0x2B83B0u);
        // 0x2b83b4: 0x0  nop
        // NOP
        ctx->pc = 0x2b83b8u;
    }
}
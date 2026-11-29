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

// Function: func_0033F4C8
// Address: 0x33f4c8 - 0x33f590
void func_0033F4C8_0x33f4c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033F4C8_0x33f4c8");
#endif

    if (__builtin_expect(ctx->pc != 0x33f4c8u, 0)) {
        switch (ctx->pc) {
            case 0x33f4f0u: goto label_33f4f0;
            case 0x33f53cu: goto label_33f53c;
            case 0x33f550u: goto label_33f550;
            case 0x33f564u: goto label_33f564;
            default: break;
        }
    }

    ctx->pc = 0x33f4c8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33f4c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x33f4cc: 0x3c03003f  lui         $v1, 0x3F
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x33f4d0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33F4D0u);
        // 0x33f4d4: 0x2463aec0  addiu       $v1, $v1, -0x5140
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294946496)))));
        // 0x33f4d8: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3EAEC0u)))));
        // 0x33f4dc: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x33f4e0: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x33f4e0u;
    {
        const bool branch_taken_0x33f4e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33F4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F4E0u;
        // 0x33f4e4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2), 0x33f4e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f4e0) {
            ctx->pc = 0x33F580u;
            goto label_33f580;
        }
    }
    // 0x33f4e8: 0xc0c8ed6  jal         func_323B58
    SET_GPR_U32(ctx, 31, 0x33F4F0u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__InitSys_0x323b58, 0x323b58u, 0x33f4f0u)) {
        return;
    }
    ctx->pc = 0x33F4F0u;
label_33f4f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r10 = 0;
        // 0x33f4f0: 0x3c0c003f  lui         $t4, 0x3F
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)63 << 16));
        // 0x33f4f4: 0x3c04003f  lui         $a0, 0x3F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x33f4f8: 0x240a0001  addiu       $t2, $zero, 0x1
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x33f4fc: 0x3c0b003f  lui         $t3, 0x3F
        SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)63 << 16));
        // 0x33f500: 0x3c03003f  lui         $v1, 0x3F
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
        // 0x33f504: 0x3c07003f  lui         $a3, 0x3F
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63 << 16));
        // 0x33f508: 0x3c08003f  lui         $t0, 0x3F
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)63 << 16));
        // 0x33f50c: 0x3c09003f  lui         $t1, 0x3F
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)63 << 16));
        // 0x33f510: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x33f514: 0x2484b810  addiu       $a0, $a0, -0x47F0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294948880)))));
        // 0x33f518: 0x24060020  addiu       $a2, $zero, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x33f51c: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x33f520: 0xad8ab840  sw          $t2, -0x47C0($t4)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r10)); ps2TraceGuestWrite(rdram, 0x3EB840u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EB840u, _value); } while (0);
        // 0x33f524: 0xad62b83c  sw          $v0, -0x47C4($t3)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x3EB83Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EB83Cu, _value); } while (0);
        // 0x33f528: 0xac60b838  sw          $zero, -0x47C8($v1)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EB838u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EB838u, _value); } while (0);
        // 0x33f52c: 0xace0b834  sw          $zero, -0x47CC($a3)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EB834u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EB834u, _value); } while (0);
        // 0x33f530: 0xad00b708  sw          $zero, -0x48F8($t0)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EB708u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EB708u, _value); } while (0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x33f534: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x33F53Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F534u;
    // 0x33f538: 0xad20b830  sw          $zero, -0x47D0($t1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 9), 4294948912), GPR_U32(ctx, 0), 0x33f538u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x33f53cu)) {
        return;
    }
    ctx->pc = 0x33F53Cu;
label_33f53c:
    {
        uint64_t bb_r4 = 0;
        // 0x33f53c: 0x3c04003f  lui         $a0, 0x3F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x33f540: 0x240500ff  addiu       $a1, $zero, 0xFF
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x33f544: 0x2484b710  addiu       $a0, $a0, -0x48F0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294948624)))));
        // 0x33f548: 0xc0e94bc  jal         func_3A52F0
        SET_GPR_U32(ctx, 31, 0x33F550u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x33f54c: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x33f550u)) {
        return;
    }
    ctx->pc = 0x33F550u;
label_33f550:
    {
        uint64_t bb_r4 = 0;
        // 0x33f550: 0x3c04003f  lui         $a0, 0x3F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x33f554: 0x2484b308  addiu       $a0, $a0, -0x4CF8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294947592)))));
        // 0x33f558: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x33f55c: 0xc0e94bc  jal         func_3A52F0
        SET_GPR_U32(ctx, 31, 0x33F564u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x33f560: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x33f564u)) {
        return;
    }
    ctx->pc = 0x33F564u;
label_33f564:
    {
        uint64_t bb_r4 = 0;
        // 0x33f564: 0x3c04003f  lui         $a0, 0x3F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x33f568: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33F568u));
        // 0x33f56c: 0x2484aec8  addiu       $a0, $a0, -0x5138
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294946504)))));
        // 0x33f570: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x33f574: 0x24060440  addiu       $a2, $zero, 0x440
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1088));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x33f578: 0x80e94bc  j           func_3A52F0
    // 0x33f57c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x3A52F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52F0u, 0x33F578u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_33f580:
    // 0x33f580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33f580u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33f580u));
    // 0x33f584: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33f588: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33F584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x33f58c: 0x0  nop
    // NOP
    ctx->pc = 0x33f590u;
}
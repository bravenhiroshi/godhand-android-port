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

// Function: sceMpegInit
// Address: 0x39a8e8 - 0x39a998
void sceMpegInit_0x39a8e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceMpegInit_0x39a8e8");
#endif

    if (__builtin_expect(ctx->pc != 0x39a8e8u, 0)) {
        switch (ctx->pc) {
            case 0x39a8f8u: goto label_39a8f8;
            case 0x39a96cu: goto label_39a96c;
            case 0x39a988u: goto label_39a988;
            default: break;
        }
    }

    ctx->pc = 0x39a8e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39a8e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x39a8ec: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39A8ECu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x39a8f0: 0xc0ed8e8  jal         func_3B63A0
    SET_GPR_U32(ctx, 31, 0x39A8F8u);
    if (!runtime->callDirectStatic(rdram, ctx, &DIntr_0x3b63a0, 0x3b63a0u, 0x39a8f8u)) {
        return;
    }
    ctx->pc = 0x39A8F8u;
label_39a8f8:
    {
        uint64_t bb_r9 = 0;
        // 0x39a8f8: 0x3c091000  lui         $t1, 0x1000
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39a8fc: 0x3c040001  lui         $a0, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        // 0x39a900: 0x3529f520  ori         $t1, $t1, 0xF520
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | (uint64_t)(uint16_t)62752));
        // 0x39a904: 0x3c0a1000  lui         $t2, 0x1000
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x39a908: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x39a908u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r6 = 0;
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x39a90c: 0x354af590  ori         $t2, $t2, 0xF590
        static_cast<void>(bb_r10 = static_cast<uint64_t>(bb_r10 | (uint64_t)(uint16_t)62864));
        // 0x39a910: 0x3c061000  lui         $a2, 0x1000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39a914: 0x3c08ffff  lui         $t0, 0xFFFF
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
        // 0x39a918: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 4)));
        // 0x39a91c: 0x34c6b000  ori         $a2, $a2, 0xB000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)45056));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x39a920: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x39a920u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3));
    {
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x39a924: 0x3508feff  ori         $t0, $t0, 0xFEFF
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 | (uint64_t)(uint16_t)65279));
        // 0x39a928: 0x3c051000  lui         $a1, 0x1000
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
        // 0x39a92c: 0x3c07fffe  lui         $a3, 0xFFFE
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65534 << 16));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x39a930: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x39a930u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000B000u));
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x39a934: 0x34a5b400  ori         $a1, $a1, 0xB400
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)46080));
        // 0x39a938: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | (uint64_t)(uint16_t)65535));
        // 0x39a93c: 0x882024  and         $a0, $a0, $t0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r8));
        // 0x39a940: 0xacc40000  sw          $a0, 0x0($a2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39A940u);
        // 0x39a944: 0x8ca30000  lw          $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39A944u)))));
        // 0x39a948: 0x681824  and         $v1, $v1, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r8));
        // 0x39a94c: 0xaca30000  sw          $v1, 0x0($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39A94Cu);
        // 0x39a950: 0x8d240000  lw          $a0, 0x0($t1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 9), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39A950u)))));
        // 0x39a954: 0x872024  and         $a0, $a0, $a3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r7));
        // 0x39a958: 0xad440000  sw          $a0, 0x0($t2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 10), 0), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39A958u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x39a95c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x39a95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39a960: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x39a95c) {
            ctx->pc = 0x39A970u;
            goto label_39a970;
        }
    }
    // 0x39a964: 0xc0ed8fc  jal         func_3B63F0
    SET_GPR_U32(ctx, 31, 0x39A96Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &EIntr_0x3b63f0, 0x3b63f0u, 0x39a96cu)) {
        return;
    }
label_39a96c:
    // 0x39a96c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x39a96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_39a970:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x39a970: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39a974: 0x3442b020  ori         $v0, $v0, 0xB020
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)45088));
        // 0x39a978: 0x3463b420  ori         $v1, $v1, 0xB420
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)46112));
        // 0x39a97c: 0xac400000  sw          $zero, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39A97Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39a980: 0xc0eeb60  jal         func_3BAD80
    SET_GPR_U32(ctx, 31, 0x39A988u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A980u;
    // 0x39a984: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x39a984u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAD80u, 0x39A980u, 0x39A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_39a988:
    // 0x39a988: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x39a988u));
    // 0x39a98c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x39a98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x39a990: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39a994: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A998u;
}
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

// Function: _groupOfPicturesHeader
// Address: 0x3a05e0 - 0x3a0680
void _groupOfPicturesHeader_0x3a05e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_groupOfPicturesHeader_0x3a05e0");
#endif

    if (__builtin_expect(ctx->pc != 0x3a05e0u, 0)) {
        switch (ctx->pc) {
            case 0x3a0610u: goto label_3a0610;
            case 0x3a061cu: goto label_3a061c;
            case 0x3a0628u: goto label_3a0628;
            case 0x3a0634u: goto label_3a0634;
            case 0x3a0640u: goto label_3a0640;
            case 0x3a064cu: goto label_3a064c;
            case 0x3a0658u: goto label_3a0658;
            case 0x3a0668u: goto label_3a0668;
            default: break;
        }
    }

    ctx->pc = 0x3a05e0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a05e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3a05e4: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3a05e8: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A05E8u);
        // 0x3a05ec: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3a05f0: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A05F0u);
        // 0x3a05f4: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3a05f8: 0xae0000fc  sw          $zero, 0xFC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 252), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A05F8u);
        // 0x3a05fc: 0x8e020860  lw          $v0, 0x860($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2144), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A05FCu)))));
        // 0x3a0600: 0xae030864  sw          $v1, 0x864($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2148), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A0600u);
        // 0x3a0604: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3a0608: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x3A0610u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0608u;
    // 0x3a060c: 0xae02085c  sw          $v0, 0x85C($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 2140), GPR_U32(ctx, 2), 0x3a060cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a0610u)) {
        return;
    }
label_3a0610:
    // 0x3a0610: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0614: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x3A061Cu);
    // 0x3a0618: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a061cu)) {
        return;
    }
label_3a061c:
    // 0x3a061c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0620: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x3A0628u);
    // 0x3a0624: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a0628u)) {
        return;
    }
label_3a0628:
    // 0x3a0628: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a062c: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x3A0634u);
    // 0x3a0630: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a0634u)) {
        return;
    }
label_3a0634:
    // 0x3a0634: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0638: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x3A0640u);
    // 0x3a063c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a0640u)) {
        return;
    }
label_3a0640:
    // 0x3a0640: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0644: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x3A064Cu);
    // 0x3a0648: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a064cu)) {
        return;
    }
label_3a064c:
    // 0x3a064c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0650: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x3A0658u);
    // 0x3a0654: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a0658u)) {
        return;
    }
    ctx->pc = 0x3A0658u;
label_3a0658:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3a0658: 0xae0201b4  sw          $v0, 0x1B4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 436), GPR_U32(ctx, 2), ctx->pc = 0x3A0658u);
        // 0x3a065c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a0660: 0xc0e7aaa  jal         func_39EAA8
        SET_GPR_U32(ctx, 31, 0x3A0668u);
    }
    // 0x3a0664: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a0668u)) {
        return;
    }
    ctx->pc = 0x3A0668u;
label_3a0668:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a0668: 0xae0201b8  sw          $v0, 0x1B8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 440), GPR_U32(ctx, 2), ctx->pc = 0x3A0668u);
        // 0x3a066c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a0670: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3A0670u));
        // 0x3a0674: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3A0674u)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3a0678: 0x80e8306  j           func_3A0C18
    // 0x3a067c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x3A0C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A0C18u, 0x3A0678u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A0680u;
}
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

// Function: _sequenceDisplayExtension
// Address: 0x3a0fd8 - 0x3a1068
void _sequenceDisplayExtension_0x3a0fd8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_sequenceDisplayExtension_0x3a0fd8");
#endif

    if (__builtin_expect(ctx->pc != 0x3a0fd8u, 0)) {
        switch (ctx->pc) {
            case 0x3a0ff0u: goto label_3a0ff0;
            case 0x3a0ffcu: goto label_3a0ffc;
            case 0x3a100cu: goto label_3a100c;
            case 0x3a1018u: goto label_3a1018;
            case 0x3a1024u: goto label_3a1024;
            case 0x3a1034u: goto label_3a1034;
            case 0x3a1044u: goto label_3a1044;
            case 0x3a1050u: goto label_3a1050;
            default: break;
        }
    }

    ctx->pc = 0x3a0fd8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3a0fd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3a0fdc: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x3a0fe0: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A0FE0u);
        // 0x3a0fe4: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A0FE4u);
        // 0x3a0fe8: 0xc0e7aaa  jal         func_39EAA8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3A0FF0u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3a0fec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a0ff0u)) {
        return;
    }
label_3a0ff0:
    // 0x3a0ff0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0ff4: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x3A0FFCu);
    // 0x3a0ff8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a0ffcu)) {
        return;
    }
    ctx->pc = 0x3A0FFCu;
label_3a0ffc:
    // 0x3a0ffc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x3a0ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a1000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a0ffc) {
            ctx->pc = 0x3A1028u;
            goto label_3a1028;
        }
    }
    // 0x3a1004: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x3A100Cu);
    // 0x3a1008: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a100cu)) {
        return;
    }
label_3a100c:
    // 0x3a100c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1010: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x3A1018u);
    // 0x3a1014: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a1018u)) {
        return;
    }
label_3a1018:
    // 0x3a1018: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a101c: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x3A1024u);
    // 0x3a1020: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a1024u)) {
        return;
    }
label_3a1024:
    // 0x3a1024: 0xae020154  sw          $v0, 0x154($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2), 0x3a1024u);
label_3a1028:
    // 0x3a1028: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a102c: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x3A1034u);
    // 0x3a1030: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a1034u)) {
        return;
    }
    ctx->pc = 0x3A1034u;
label_3a1034:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3a1034: 0xae020158  sw          $v0, 0x158($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 344), GPR_U32(ctx, 2), ctx->pc = 0x3A1034u);
        // 0x3a1038: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a103c: 0xc0e7aaa  jal         func_39EAA8
        SET_GPR_U32(ctx, 31, 0x3A1044u);
    }
    // 0x3a1040: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a1044u)) {
        return;
    }
label_3a1044:
    // 0x3a1044: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1048: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x3A1050u);
    // 0x3a104c: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x3a1050u)) {
        return;
    }
    ctx->pc = 0x3A1050u;
label_3a1050:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a1050: 0xae02015c  sw          $v0, 0x15C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 348), GPR_U32(ctx, 2), ctx->pc = 0x3A1050u);
        // 0x3a1054: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3A1054u));
        // 0x3a1058: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3A1058u)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3a105c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3a1060: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A105Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3a1064: 0x0  nop
    // NOP
    ctx->pc = 0x3a1068u;
}
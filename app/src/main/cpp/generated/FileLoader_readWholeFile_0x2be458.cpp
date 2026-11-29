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

// Function: FileLoader_readWholeFile
// Address: 0x2be458 - 0x2be4e8
void FileLoader_readWholeFile_0x2be458(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FileLoader_readWholeFile_0x2be458");
#endif

    if (__builtin_expect(ctx->pc != 0x2be458u, 0)) {
        switch (ctx->pc) {
            case 0x2be47cu: goto label_2be47c;
            case 0x2be494u: goto label_2be494;
            case 0x2be4b4u: goto label_2be4b4;
            case 0x2be4ccu: goto label_2be4cc;
            case 0x2be4d4u: goto label_2be4d4;
            default: break;
        }
    }

    ctx->pc = 0x2be458u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2be458: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x2be45c: 0x24060004  addiu       $a2, $zero, 0x4
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x2be460: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BE460u);
        // 0x2be464: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2be468: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2be46c: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BE46Cu);
        // 0x2be470: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BE470u);
        // 0x2be474: 0xc0e94bc  jal         func_3A52F0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2BE47Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2be478: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x2be47cu)) {
        return;
    }
    ctx->pc = 0x2BE47Cu;
label_2be47c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2be47c: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2be480: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x2be484: 0x27a40010  addiu       $a0, $sp, 0x10
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x2be488: 0xa3a30001  sb          $v1, 0x1($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BE488u);
        // 0x2be48c: 0xc0e62e4  jal         func_398B90
        SET_GPR_U32(ctx, 31, 0x2BE494u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2be490: 0x24a5c0b8  addiu       $a1, $a1, -0x3F48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951096));
    ctx->pc = 0x398B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x398B90u, 0x2BE48Cu, 0x2BE494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE494u;
label_2be494:
    {
        uint64_t bb_r16 = 0;
        // 0x2be494: 0x8fb00014  lw          $s0, 0x14($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 20), ctx->pc = 0x2BE494u)))));
        // 0x2be498: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x2be49c: 0x8c463cf0  lw          $a2, 0x3CF0($v0)
        SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3C3CF0u));
        // 0x2be4a0: 0x24050040  addiu       $a1, $zero, 0x40
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        // 0x2be4a4: 0x261007ff  addiu       $s0, $s0, 0x7FF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2047)))));
        // 0x2be4a8: 0x1082c2  srl         $s0, $s0, 11
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r16), 11)))));
        // 0x2be4ac: 0xc0c3b82  jal         func_30EE08
        SET_GPR_U32(ctx, 31, 0x2BE4B4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2be4b0: 0x1022c0  sll         $a0, $s0, 11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 11));
    if (!runtime->callDirectStatic(rdram, ctx, &EnsureInitThenForward_2A9538_30EE08_0x30ee08, 0x30ee08u, 0x2be4b4u)) {
        return;
    }
    ctx->pc = 0x2BE4B4u;
label_2be4b4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2be4b4: 0x8fa40010  lw          $a0, 0x10($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2BE4B4u));
        // 0x2be4b8: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2be4bc: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2be4c0: 0xae2204c0  sw          $v0, 0x4C0($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1216), GPR_U32(ctx, 2), ctx->pc = 0x2BE4C0u);
        // 0x2be4c4: 0xc0e65ca  jal         func_399728
        SET_GPR_U32(ctx, 31, 0x2BE4CCu);
    }
    // 0x2be4c8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x399728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x399728u, 0x2BE4C4u, 0x2BE4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2be4cc:
    // 0x2be4cc: 0xc0e6368  jal         func_398DA0
    SET_GPR_U32(ctx, 31, 0x2BE4D4u);
    // 0x2be4d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x398DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x398DA0u, 0x2BE4CCu, 0x2BE4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE4D4u;
label_2be4d4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2be4d4: 0x7bb00060  lq          $s0, 0x60($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2BE4D4u));
        // 0x2be4d8: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2BE4D8u));
        // 0x2be4dc: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2BE4DCu));
    }
    // 0x2be4e0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2be4e4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE4E8u;
}
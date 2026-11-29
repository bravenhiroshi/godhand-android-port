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

// Function: sceMpegCreate
// Address: 0x399e40 - 0x39a078
void sceMpegCreate_0x399e40(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceMpegCreate_0x399e40");
#endif

    if (__builtin_expect(ctx->pc != 0x399e40u, 0)) {
        switch (ctx->pc) {
            case 0x399e70u: goto label_399e70;
            case 0x399e9cu: goto label_399e9c;
            case 0x399ec0u: goto label_399ec0;
            case 0x399f68u: goto label_399f68;
            case 0x399fb4u: goto label_399fb4;
            case 0x399fbcu: goto label_399fbc;
            case 0x399fc4u: goto label_399fc4;
            case 0x39a014u: goto label_39a014;
            case 0x39a050u: goto label_39a050;
            default: break;
        }
    }

    ctx->pc = 0x399e40u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x399e40: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x399e44: 0xffb30030  sd          $s3, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r19, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x399E44u);
        // 0x399e48: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x399E48u);
        // 0x399e4c: 0x80982d  daddu       $s3, $a0, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x399e50: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x399E50u);
        // 0x399e54: 0xc0882d  daddu       $s1, $a2, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x399e58: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x399e5c: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x399E5Cu);
        // 0x399e60: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x399e64: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x399E64u);
        // 0x399e68: 0xc0e94bc  jal         func_3A52F0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x399E70u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x399e6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x399e70u)) {
        return;
    }
    ctx->pc = 0x399E70u;
label_399e70:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = 0;
        // 0x399e70: 0x26030003  addiu       $v1, $s0, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 3)))));
        // 0x399e74: 0x31882  srl         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x399e78: 0x39080  sll         $s2, $v1, 2
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x399e7c: 0x2508023  subu        $s0, $s2, $s0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r18), static_cast<uint32_t>(bb_r16))))));
        // 0x399e80: 0x2303023  subu        $a2, $s1, $s0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r16))))));
        // 0x399e84: 0x28c219a0  slti        $v0, $a2, 0x19A0
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)6560) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x399e88: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x399e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x399e8c: 0x3c050046  lui         $a1, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x399e88) {
            ctx->pc = 0x399EA4u;
            goto label_399ea4;
        }
    }
    // 0x399e90: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399e94: 0xc0e70e4  jal         func_39C390
    SET_GPR_U32(ctx, 31, 0x399E9Cu);
    // 0x399e98: 0x24a5e468  addiu       $a1, $a1, -0x1B98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960232));
    ctx->pc = 0x39C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C390u, 0x399E94u, 0x399E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399E9Cu;
label_399e9c:
    // 0x399e9c: 0x1000006f  b           . + 4 + (0x6F << 2)
    {
        const bool branch_taken_0x399e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x399ea0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x399e9c) {
            ctx->pc = 0x39A05Cu;
            goto label_39a05c;
        }
    }
    ctx->pc = 0x399EA4u;
label_399ea4:
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r17 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x399ea4: 0x26510118  addiu       $s1, $s2, 0x118
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 280)))));
        // 0x399ea8: 0xae720040  sw          $s2, 0x40($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 64), static_cast<uint32_t>(bb_r18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x399EA8u);
        // 0x399eac: 0x24c6e660  addiu       $a2, $a2, -0x19A0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294960736)))));
        // 0x399eb0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x399eb4: 0x264519a0  addiu       $a1, $s2, 0x19A0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 6560));
        // 0x399eb8: 0xc0e6b6a  jal         func_39ADA8
        SET_GPR_U32(ctx, 31, 0x399EC0u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x399ebc: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->pc = 0x39ADA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39ADA8u, 0x399EB8u, 0x399EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399EC0u;
label_399ec0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x399ec0: 0xae600000  sw          $zero, 0x0($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), GPR_U32(ctx, 0), ctx->pc = 0x399EC0u);
        // 0x399ec4: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x399ec8: 0xae600004  sw          $zero, 0x4($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x399EC8u);
        // 0x399ecc: 0x3c03003a  lui         $v1, 0x3A
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)58 << 16)))));
        // 0x399ed0: 0xae600008  sw          $zero, 0x8($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x399ED0u);
        // 0x399ed4: 0x3c08003a  lui         $t0, 0x3A
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)58 << 16)))));
        // 0x399ed8: 0x2463ae50  addiu       $v1, $v1, -0x51B0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294946384)))));
        // 0x399edc: 0x2508ae78  addiu       $t0, $t0, -0x5188
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294946424)))));
        // 0x399ee0: 0xfe620010  sd          $v0, 0x10($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 16), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399EE0u);
        // 0x399ee4: 0x24070008  addiu       $a3, $zero, 0x8
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x399ee8: 0xfe620018  sd          $v0, 0x18($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 24), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399EE8u);
        // 0x399eec: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x399ef0: 0xfe600020  sd          $zero, 0x20($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 32), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399EF0u);
        // 0x399ef4: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x399ef8: 0xfe620028  sd          $v0, 0x28($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 40), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399EF8u);
        // 0x399efc: 0x24060800  addiu       $a2, $zero, 0x800
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        // 0x399f00: 0xfe620030  sd          $v0, 0x30($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 48), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F00u);
        // 0x399f04: 0xfe600038  sd          $zero, 0x38($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 56), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F04u);
        // 0x399f08: 0xae4000c8  sw          $zero, 0xC8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 200), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F08u);
        // 0x399f0c: 0xae4000cc  sw          $zero, 0xCC($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 204), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F0Cu);
        // 0x399f10: 0xae4000d0  sw          $zero, 0xD0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 208), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F10u);
        // 0x399f14: 0xae4000d4  sw          $zero, 0xD4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 212), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F14u);
        // 0x399f18: 0xae4000d8  sw          $zero, 0xD8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 216), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F18u);
        // 0x399f1c: 0xae4000dc  sw          $zero, 0xDC($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 220), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F1Cu);
        // 0x399f20: 0xae4000e0  sw          $zero, 0xE0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 224), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F20u);
        // 0x399f24: 0xae4000e4  sw          $zero, 0xE4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 228), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F24u);
        // 0x399f28: 0xae4000e8  sw          $zero, 0xE8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 232), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F28u);
        // 0x399f2c: 0xae4000ec  sw          $zero, 0xEC($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 236), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F2Cu);
        // 0x399f30: 0xae4000f0  sw          $zero, 0xF0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 240), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F30u);
        // 0x399f34: 0xae4000f4  sw          $zero, 0xF4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 244), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F34u);
        // 0x399f38: 0xae4000f8  sw          $zero, 0xF8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 248), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F38u);
        // 0x399f3c: 0xae4000fc  sw          $zero, 0xFC($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 252), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F3Cu);
        // 0x399f40: 0xae400108  sw          $zero, 0x108($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 264), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F40u);
        // 0x399f44: 0xae40000c  sw          $zero, 0xC($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F44u);
        // 0x399f48: 0xae400018  sw          $zero, 0x18($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F48u);
        // 0x399f4c: 0xae40003c  sw          $zero, 0x3C($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 60), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F4Cu);
        // 0x399f50: 0xae400048  sw          $zero, 0x48($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 72), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F50u);
        // 0x399f54: 0xae400054  sw          $zero, 0x54($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F54u);
        // 0x399f58: 0xfe420100  sd          $v0, 0x100($s2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 256), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F58u);
        // 0x399f5c: 0xae430024  sw          $v1, 0x24($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 36), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x399F5Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x399f60: 0xc0e6b78  jal         func_39ADE0
    SET_GPR_U32(ctx, 31, 0x399F68u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399F60u;
    // 0x399f64: 0xae480030  sw          $t0, 0x30($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 8), 0x399f64u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x39ADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39ADE0u, 0x399F60u, 0x399F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399F68u;
label_399f68:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x399f68: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x399f6c: 0xae400064  sw          $zero, 0x64($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 100), GPR_U32(ctx, 0), ctx->pc = 0x399F6Cu);
        // 0x399f70: 0xae40010c  sw          $zero, 0x10C($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 268), GPR_U32(ctx, 0), ctx->pc = 0x399F70u);
        // 0x399f74: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x399f78: 0xae400110  sw          $zero, 0x110($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 272), GPR_U32(ctx, 0), ctx->pc = 0x399F78u);
        // 0x399f7c: 0xae400114  sw          $zero, 0x114($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 276), GPR_U32(ctx, 0), ctx->pc = 0x399F7Cu);
        // 0x399f80: 0xae40008c  sw          $zero, 0x8C($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 140), GPR_U32(ctx, 0), ctx->pc = 0x399F80u);
        // 0x399f84: 0xfe400090  sd          $zero, 0x90($s2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 144), GPR_U64(ctx, 0), ctx->pc = 0x399F84u);
        // 0x399f88: 0xae500098  sw          $s0, 0x98($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 152), static_cast<uint32_t>(bb_r16), ctx->pc = 0x399F88u);
        // 0x399f8c: 0xfe4000a0  sd          $zero, 0xA0($s2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 160), GPR_U64(ctx, 0), ctx->pc = 0x399F8Cu);
        // 0x399f90: 0xae40009c  sw          $zero, 0x9C($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 156), GPR_U32(ctx, 0), ctx->pc = 0x399F90u);
        // 0x399f94: 0xae4000c0  sw          $zero, 0xC0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 192), GPR_U32(ctx, 0), ctx->pc = 0x399F94u);
        // 0x399f98: 0xae5000a8  sw          $s0, 0xA8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 168), static_cast<uint32_t>(bb_r16), ctx->pc = 0x399F98u);
        // 0x399f9c: 0xae5000ac  sw          $s0, 0xAC($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 172), static_cast<uint32_t>(bb_r16), ctx->pc = 0x399F9Cu);
        // 0x399fa0: 0xae5000b0  sw          $s0, 0xB0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 176), static_cast<uint32_t>(bb_r16), ctx->pc = 0x399FA0u);
        // 0x399fa4: 0xae530868  sw          $s3, 0x868($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2152), GPR_U32(ctx, 19), ctx->pc = 0x399FA4u);
        // 0x399fa8: 0xae420060  sw          $v0, 0x60($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 96), GPR_U32(ctx, 2), ctx->pc = 0x399FA8u);
    }
    // 0x399fac: 0xc0e675c  jal         func_399D70
    SET_GPR_U32(ctx, 31, 0x399FB4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399FACu;
    // 0x399fb0: 0xae4300c4  sw          $v1, 0xC4($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 196), GPR_U32(ctx, 3), 0x399fb0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_clearOnce_0x399d70, 0x399d70u, 0x399fb4u)) {
        return;
    }
label_399fb4:
    // 0x399fb4: 0xc0e6a92  jal         func_39AA48
    SET_GPR_U32(ctx, 31, 0x399FBCu);
    // 0x399fb8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x39AA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39AA48u, 0x399FB4u, 0x399FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_399fbc:
    // 0x399fbc: 0xc0e6b16  jal         func_39AC58
    SET_GPR_U32(ctx, 31, 0x399FC4u);
    // 0x399fc0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x39AC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39AC58u, 0x399FBCu, 0x399FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399FC4u;
label_399fc4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r10 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x399fc4: 0x264301f8  addiu       $v1, $s2, 0x1F8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 504)))));
        // 0x399fc8: 0x26420260  addiu       $v0, $s2, 0x260
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 608)))));
        // 0x399fcc: 0x264502c8  addiu       $a1, $s2, 0x2C8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 712)))));
        // 0x399fd0: 0x26460330  addiu       $a2, $s2, 0x330
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 816)))));
        // 0x399fd4: 0x26470398  addiu       $a3, $s2, 0x398
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 920)))));
        // 0x399fd8: 0x26480400  addiu       $t0, $s2, 0x400
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1024)))));
        // 0x399fdc: 0x26490468  addiu       $t1, $s2, 0x468
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1128)))));
        // 0x399fe0: 0x264a04d0  addiu       $t2, $s2, 0x4D0
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1232)))));
        // 0x399fe4: 0x264b0538  addiu       $t3, $s2, 0x538
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1336));
        // 0x399fe8: 0xae4301c8  sw          $v1, 0x1C8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 456), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x399FE8u);
        // 0x399fec: 0xae4201cc  sw          $v0, 0x1CC($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 460), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x399FECu);
        // 0x399ff0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x399ff4: 0xae4501d4  sw          $a1, 0x1D4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 468), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x399FF4u);
        // 0x399ff8: 0xae4601d8  sw          $a2, 0x1D8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 472), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x399FF8u);
        // 0x399ffc: 0xae4701dc  sw          $a3, 0x1DC($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 476), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x399FFCu);
        // 0x39a000: 0xae4801e4  sw          $t0, 0x1E4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 484), static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x39A000u);
        // 0x39a004: 0xae4901e8  sw          $t1, 0x1E8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 488), static_cast<uint32_t>(bb_r9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x39A004u);
        // 0x39a008: 0xae4a01ec  sw          $t2, 0x1EC($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 492), static_cast<uint32_t>(bb_r10), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x39A008u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x39a00c: 0xc0e6b70  jal         func_39ADC0
    SET_GPR_U32(ctx, 31, 0x39A014u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A00Cu;
    // 0x39a010: 0xae4b01f4  sw          $t3, 0x1F4($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 500), GPR_U32(ctx, 11), 0x39a010u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x39ADC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39ADC0u, 0x39A00Cu, 0x39A014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A014u;
label_39a014:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x39a014: 0xae500860  sw          $s0, 0x860($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2144), GPR_U32(ctx, 16), ctx->pc = 0x39A014u);
        // 0x39a018: 0x3246003c  andi        $a2, $s2, 0x3C
        SET_GPR_U64(ctx, 6, bb_r18 & (uint64_t)(uint16_t)60);
        // 0x39a01c: 0xae40085c  sw          $zero, 0x85C($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2140), GPR_U32(ctx, 0), ctx->pc = 0x39A01Cu);
    }
    // 0x39a020: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x39a020u;
    {
        const bool branch_taken_0x39a020 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A020u;
        // 0x39a024: 0xae400864  sw          $zero, 0x864($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 2148), GPR_U32(ctx, 0), 0x39a024u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a020) {
            ctx->pc = 0x39A038u;
            goto label_39a038;
        }
    }
    // 0x39a028: 0x3c050046  lui         $a1, 0x46
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x39a02c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x39a02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39a030: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x39a030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39a034: 0x24a5e418  addiu       $a1, $a1, -0x1BE8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960152));
        if (branch_taken_0x39a030) {
            ctx->pc = 0x39A048u;
            goto label_39a048;
        }
    }
    ctx->pc = 0x39A038u;
label_39a038:
    // 0x39a038: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x39a038 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x39a03c: 0x3c050046  lui         $a1, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x39a038) {
            ctx->pc = 0x39A058u;
            goto label_39a058;
        }
    }
    ctx->pc = 0x39A040u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x39a040: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39a044: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294960192)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_39a048:
    // 0x39a048: 0xc0e70fa  jal         func_39C3E8
    SET_GPR_U32(ctx, 31, 0x39A050u);
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegError1_0x39c3e8, 0x39c3e8u, 0x39a050u)) {
        return;
    }
    ctx->pc = 0x39A050u;
label_39a050:
    // 0x39a050: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x39a050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39a054: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39a050) {
            ctx->pc = 0x39A05Cu;
            goto label_39a05c;
        }
    }
label_39a058:
    // 0x39a058: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x39a058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39a05c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39a05c: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x39A05Cu));
        // 0x39a060: 0xdfb30030  ld          $s3, 0x30($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x39A060u));
        // 0x39a064: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x39A064u));
        // 0x39a068: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x39A068u));
        // 0x39a06c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x39A06Cu));
    }
    // 0x39a070: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39a074: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A078u;
}
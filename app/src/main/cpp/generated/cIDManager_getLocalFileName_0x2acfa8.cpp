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

// Function: cIDManager_getLocalFileName
// Address: 0x2acfa8 - 0x2ad108
void cIDManager_getLocalFileName_0x2acfa8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cIDManager_getLocalFileName_0x2acfa8");
#endif

    if (__builtin_expect(ctx->pc != 0x2acfa8u, 0)) {
        switch (ctx->pc) {
            case 0x2acfe8u: goto label_2acfe8;
            case 0x2ad084u: goto label_2ad084;
            case 0x2ad0a0u: goto label_2ad0a0;
            case 0x2ad0b0u: goto label_2ad0b0;
            case 0x2ad0ccu: goto label_2ad0cc;
            case 0x2ad0d8u: goto label_2ad0d8;
            case 0x2ad0e8u: goto label_2ad0e8;
            default: break;
        }
    }

    ctx->pc = 0x2acfa8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2acfa8: 0x27bdff40  addiu       $sp, $sp, -0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967104)))));
        // 0x2acfac: 0x3c020045  lui         $v0, 0x45
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        // 0x2acfb0: 0x9043af78  lbu         $v1, -0x5088($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x44AF78u))));
        // 0x2acfb4: 0x73e00  sll         $a3, $a3, 24
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 24)))));
        // 0x2acfb8: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2ACFB8u);
        // 0x2acfbc: 0x37a40001  ori         $a0, $sp, 0x1
        SET_GPR_U64(ctx, 4, bb_r29 | (uint64_t)(uint16_t)1);
        // 0x2acfc0: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2ACFC0u);
        // 0x2acfc4: 0xc0882d  daddu       $s1, $a2, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2acfc8: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2ACFC8u);
        // 0x2acfcc: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2acfd0: 0xffbf0080  sd          $ra, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bb_r31, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2ACFD0u);
        // 0x2acfd4: 0x78603  sra         $s0, $a3, 24
        SET_GPR_S32(ctx, 16, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r7)), 24));
        // 0x2acfd8: 0xa3a30000  sb          $v1, 0x0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2ACFD8u);
        // 0x2acfdc: 0x282d  daddu       $a1, $zero, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2acfe0: 0xc0e94bc  jal         func_3A52F0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2ACFE8u))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2acfe4: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x2acfe8u)) {
        return;
    }
label_2acfe8:
    // 0x2acfe8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2acfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2acfec: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2acfec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x2acff0: 0x2e020007  sltiu       $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        if (branch_taken_0x2acfec) {
            ctx->pc = 0x2AD000u;
            goto label_2ad000;
        }
    }
    ctx->pc = 0x2ACFF4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        // 0x2acff4: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2acff8: 0x80507a0c  lb          $s0, 0x7A0C($v0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)FAST_READ8(0x747A0Cu)))));
        // 0x2acffc: 0x2e020007  sltiu       $v0, $s0, 0x7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r16 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_2ad000:
    // 0x2ad000: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x2ad000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2ad004: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2ad000) {
            ctx->pc = 0x2AD0A0u;
            goto label_2ad0a0;
        }
    }
    ctx->pc = 0x2AD008u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2ad008: 0x101880  sll         $v1, $s0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 16), 2)))));
        // 0x2ad00c: 0x2442b020  addiu       $v0, $v0, -0x4FE0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294946848)))));
        // 0x2ad010: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2ad014: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2AD014u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2ad018: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AD020u: goto label_2ad020;
            case 0x2AD030u: goto label_2ad030;
            case 0x2AD040u: goto label_2ad040;
            case 0x2AD050u: goto label_2ad050;
            case 0x2AD060u: goto label_2ad060;
            case 0x2AD070u: goto label_2ad070;
            case 0x2AD08Cu: goto label_2ad08c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD018u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_2ad020:
    // 0x2ad020: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x2ad024: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ad024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad028: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x2ad028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ad02c: 0x24a5af80  addiu       $a1, $a1, -0x5080 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946688));
        if (branch_taken_0x2ad028) {
            ctx->pc = 0x2AD07Cu;
            goto label_2ad07c;
        }
    }
label_2ad030:
    // 0x2ad030: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x2ad034: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ad034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad038: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x2ad038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ad03c: 0x24a5af90  addiu       $a1, $a1, -0x5070 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946704));
        if (branch_taken_0x2ad038) {
            ctx->pc = 0x2AD07Cu;
            goto label_2ad07c;
        }
    }
label_2ad040:
    // 0x2ad040: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x2ad044: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ad044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad048: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x2ad048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ad04c: 0x24a5afa8  addiu       $a1, $a1, -0x5058 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946728));
        if (branch_taken_0x2ad048) {
            ctx->pc = 0x2AD07Cu;
            goto label_2ad07c;
        }
    }
label_2ad050:
    // 0x2ad050: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x2ad054: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ad054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad058: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2ad058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ad05c: 0x24a5afc0  addiu       $a1, $a1, -0x5040 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946752));
        if (branch_taken_0x2ad058) {
            ctx->pc = 0x2AD07Cu;
            goto label_2ad07c;
        }
    }
label_2ad060:
    // 0x2ad060: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x2ad064: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ad064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad068: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2ad068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ad06c: 0x24a5afd8  addiu       $a1, $a1, -0x5028 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946776));
        if (branch_taken_0x2ad068) {
            ctx->pc = 0x2AD07Cu;
            goto label_2ad07c;
        }
    }
    ctx->pc = 0x2AD070u;
label_2ad070:
    {
        uint64_t bb_r5 = 0;
        // 0x2ad070: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2ad074: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ad078: 0x24a5aff0  addiu       $a1, $a1, -0x5010
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294946800)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_2ad07c:
    // 0x2ad07c: 0xc0e9b16  jal         func_3A6C58
    SET_GPR_U32(ctx, 31, 0x2AD084u);
    // 0x2ad080: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6C58_0x3a6c58, 0x3a6c58u, 0x2ad084u)) {
        return;
    }
    ctx->pc = 0x2AD084u;
label_2ad084:
    // 0x2ad084: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2ad084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ad088: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x2ad084) {
            ctx->pc = 0x2AD0A4u;
            goto label_2ad0a4;
        }
    }
    ctx->pc = 0x2AD08Cu;
label_2ad08c:
    {
        uint64_t bb_r5 = 0;
        // 0x2ad08c: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2ad090: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ad094: 0x24a5b008  addiu       $a1, $a1, -0x4FF8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294946824)))));
        // 0x2ad098: 0xc0e9b16  jal         func_3A6C58
        SET_GPR_U32(ctx, 31, 0x2AD0A0u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2ad09c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6C58_0x3a6c58, 0x3a6c58u, 0x2ad0a0u)) {
        return;
    }
label_2ad0a0:
    // 0x2ad0a0: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
label_2ad0a4:
    // 0x2ad0a4: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad0a8: 0xc08047e  jal         func_2011F8
    SET_GPR_U32(ctx, 31, 0x2AD0B0u);
    // 0x2ad0ac: 0x24843f20  addiu       $a0, $a0, 0x3F20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16160));
    if (!runtime->callDirectStatic(rdram, ctx, &cDvd_FileExist_0x2011f8, 0x2011f8u, 0x2ad0b0u)) {
        return;
    }
    ctx->pc = 0x2AD0B0u;
label_2ad0b0:
    // 0x2ad0b0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2ad0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2ad0b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ad0b0) {
            ctx->pc = 0x2AD0E0u;
            goto label_2ad0e0;
        }
    }
    // 0x2ad0b8: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x2ad0bc: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad0c0: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad0c4: 0xc0e9b16  jal         func_3A6C58
    SET_GPR_U32(ctx, 31, 0x2AD0CCu);
    // 0x2ad0c8: 0x24a5af80  addiu       $a1, $a1, -0x5080 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946688));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6C58_0x3a6c58, 0x3a6c58u, 0x2ad0ccu)) {
        return;
    }
label_2ad0cc:
    // 0x2ad0cc: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad0d0: 0xc0e95f1  jal         func_3A57C4
    SET_GPR_U32(ctx, 31, 0x2AD0D8u);
    // 0x2ad0d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A57C4_0x3a57c4, 0x3a57c4u, 0x2ad0d8u)) {
        return;
    }
    ctx->pc = 0x2AD0D8u;
label_2ad0d8:
    // 0x2ad0d8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2ad0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ad0dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ad0d8) {
            ctx->pc = 0x2AD0ECu;
            goto label_2ad0ec;
        }
    }
label_2ad0e0:
    // 0x2ad0e0: 0xc0e95f1  jal         func_3A57C4
    SET_GPR_U32(ctx, 31, 0x2AD0E8u);
    // 0x2ad0e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A57C4_0x3a57c4, 0x3a57c4u, 0x2ad0e8u)) {
        return;
    }
label_2ad0e8:
    // 0x2ad0e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ad0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ad0ec:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ad0ec: 0x7bb000b0  lq          $s0, 0xB0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x2AD0ECu));
        // 0x2ad0f0: 0x7bb100a0  lq          $s1, 0xA0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x2AD0F0u));
        // 0x2ad0f4: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2AD0F4u));
        // 0x2ad0f8: 0xdfbf0080  ld          $ra, 0x80($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2AD0F8u));
    }
    // 0x2ad0fc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2ad100: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2ad104: 0x0  nop
    // NOP
    ctx->pc = 0x2ad108u;
}
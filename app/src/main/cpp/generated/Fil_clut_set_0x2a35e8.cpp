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

// Function: Fil_clut_set
// Address: 0x2a35e8 - 0x2a38e8
void Fil_clut_set_0x2a35e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Fil_clut_set_0x2a35e8");
#endif

    if (__builtin_expect(ctx->pc != 0x2a35e8u, 0)) {
        switch (ctx->pc) {
            case 0x2a36a8u: goto label_2a36a8;
            case 0x2a36e4u: goto label_2a36e4;
            case 0x2a3748u: goto label_2a3748;
            case 0x2a3808u: goto label_2a3808;
            case 0x2a384cu: goto label_2a384c;
            case 0x2a3870u: goto label_2a3870;
            case 0x2a38a0u: goto label_2a38a0;
            default: break;
        }
    }

    ctx->pc = 0x2a35e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a35e8: 0x27bdff40  addiu       $sp, $sp, -0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967104)))));
        // 0x2a35ec: 0x2c820007  sltiu       $v0, $a0, 0x7
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        // 0x2a35f0: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A35F0u);
        // 0x2a35f4: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A35F4u);
        // 0x2a35f8: 0x7fb20060  sq          $s2, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A35F8u);
        // 0x2a35fc: 0x7fb30050  sq          $s3, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A35FCu);
        // 0x2a3600: 0x7fb40040  sq          $s4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A3600u);
        // 0x2a3604: 0x7fb50030  sq          $s5, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A3604u);
        // 0x2a3608: 0x7fb60020  sq          $s6, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A3608u);
        // 0x2a360c: 0x7fb70010  sq          $s7, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A360Cu);
        // 0x2a3610: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A3610u);
        // 0x2a3614: 0xe7b800b0  swc1        $f24, 0xB0($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A3614u); }
        // 0x2a3618: 0xe7b700a8  swc1        $f23, 0xA8($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A3618u); }
        // 0x2a361c: 0xe7b600a0  swc1        $f22, 0xA0($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A361Cu); }
        // 0x2a3620: 0xe7b50098  swc1        $f21, 0x98($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A3620u); }
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2a3624: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x2a3624u;
    {
        const bool branch_taken_0x2a3624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3624u;
        // 0x2a3628: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 144), bits, 0x2a3628u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3624) {
            ctx->pc = 0x2A3844u;
            goto label_2a3844;
        }
    }
    ctx->pc = 0x2A362Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2a362c: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2a3630: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2a3634: 0x2442acc0  addiu       $v0, $v0, -0x5340
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294945984)))));
        // 0x2a3638: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2a363c: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2A363Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2a3640: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A3648u: goto label_2a3648;
            case 0x2A365Cu: goto label_2a365c;
            case 0x2A3670u: goto label_2a3670;
            case 0x2A368Cu: goto label_2a368c;
            case 0x2A36B0u: goto label_2a36b0;
            case 0x2A36C4u: goto label_2a36c4;
            case 0x2A36ECu: goto label_2a36ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3640u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_2a3648:
    // 0x2a3648: 0x3c04005a  lui         $a0, 0x5A
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)90 << 16));
    // 0x2a364c: 0x3c05004a  lui         $a1, 0x4A
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)74 << 16));
    // 0x2a3650: 0x3c078080  lui         $a3, 0x8080
    ctx->pc = 0x2a3650u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32896 << 16));
    // 0x2a3654: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x2a3654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2a3658: 0x2484acdc  addiu       $a0, $a0, -0x5324 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946012));
        if (branch_taken_0x2a3654) {
            ctx->pc = 0x2A36D4u;
            goto label_2a36d4;
        }
    }
label_2a365c:
    // 0x2a365c: 0x3c04005a  lui         $a0, 0x5A
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)90 << 16));
    // 0x2a3660: 0x3c05004a  lui         $a1, 0x4A
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)74 << 16));
    // 0x2a3664: 0x3c078080  lui         $a3, 0x8080
    ctx->pc = 0x2a3664u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32896 << 16));
    // 0x2a3668: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x2a3668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2a366c: 0x2484ada4  addiu       $a0, $a0, -0x525C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946212));
        if (branch_taken_0x2a3668) {
            ctx->pc = 0x2A36D4u;
            goto label_2a36d4;
        }
    }
    ctx->pc = 0x2A3670u;
label_2a3670:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x2a3670: 0x3c04005a  lui         $a0, 0x5A
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)90 << 16)))));
        // 0x2a3674: 0x3c05004a  lui         $a1, 0x4A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x2a3678: 0x3c078080  lui         $a3, 0x8080
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32896 << 16));
        // 0x2a367c: 0x2484ae08  addiu       $a0, $a0, -0x51F8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294946312)))));
        // 0x2a3680: 0x24a56100  addiu       $a1, $a1, 0x6100
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 24832)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2a3684: 0x10000015  b           . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x2a3684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2a3688: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2a3684) {
            ctx->pc = 0x2A36DCu;
            goto label_2a36dc;
        }
    }
    ctx->pc = 0x2A368Cu;
label_2a368c:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x2a368c: 0x3c04005a  lui         $a0, 0x5A
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)90 << 16)))));
        // 0x2a3690: 0x3c05004a  lui         $a1, 0x4A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x2a3694: 0x2484ad40  addiu       $a0, $a0, -0x52C0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294946112)))));
        // 0x2a3698: 0x24a56100  addiu       $a1, $a1, 0x6100
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 24832)))));
        // 0x2a369c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2a36a0: 0xc0a8bb4  jal         func_2A2ED0
        SET_GPR_U32(ctx, 31, 0x2A36A8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2a36a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A2ED0_0x2a2ed0, 0x2a2ed0u, 0x2a36a8u)) {
        return;
    }
    ctx->pc = 0x2A36A8u;
label_2a36a8:
    // 0x2a36a8: 0x10000066  b           . + 4 + (0x66 << 2)
    {
        const bool branch_taken_0x2a36a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a36a8) {
            ctx->pc = 0x2A3844u;
            goto label_2a3844;
        }
    }
label_2a36b0:
    // 0x2a36b0: 0x3c04005a  lui         $a0, 0x5A
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)90 << 16));
    // 0x2a36b4: 0x3c05004a  lui         $a1, 0x4A
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)74 << 16));
    // 0x2a36b8: 0x3c078080  lui         $a3, 0x8080
    ctx->pc = 0x2a36b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32896 << 16));
    // 0x2a36bc: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2a36bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2a36c0: 0x2484ae6c  addiu       $a0, $a0, -0x5194 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946412));
        if (branch_taken_0x2a36bc) {
            ctx->pc = 0x2A36D4u;
            goto label_2a36d4;
        }
    }
    ctx->pc = 0x2A36C4u;
label_2a36c4:
    {
        uint64_t bb_r4 = 0;
        // 0x2a36c4: 0x3c04005a  lui         $a0, 0x5A
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)90 << 16)))));
        // 0x2a36c8: 0x3c05004a  lui         $a1, 0x4A
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)74 << 16));
        // 0x2a36cc: 0x3c078080  lui         $a3, 0x8080
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32896 << 16));
        // 0x2a36d0: 0x2484aed0  addiu       $a0, $a0, -0x5130
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294946512)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_2a36d4:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2a36d4: 0x24a56100  addiu       $a1, $a1, 0x6100
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 24832)))));
        // 0x2a36d8: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_2a36dc:
    // 0x2a36dc: 0xc0a8bb4  jal         func_2A2ED0
    SET_GPR_U32(ctx, 31, 0x2A36E4u);
    // 0x2a36e0: 0x34e78080  ori         $a3, $a3, 0x8080 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)32896);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A2ED0_0x2a2ed0, 0x2a2ed0u, 0x2a36e4u)) {
        return;
    }
    ctx->pc = 0x2A36E4u;
label_2a36e4:
    // 0x2a36e4: 0x10000057  b           . + 4 + (0x57 << 2)
    {
        const bool branch_taken_0x2a36e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a36e4) {
            ctx->pc = 0x2A3844u;
            goto label_2a3844;
        }
    }
    ctx->pc = 0x2A36ECu;
label_2a36ec:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2a36ec: 0x3c02005d  lui         $v0, 0x5D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)93 << 16)))));
        // 0x2a36f0: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a36f4: 0x8c55aff0  lw          $s5, -0x5010($v0)
        SET_GPR_S32(ctx, 21, (int32_t)FAST_READ32(0x5CAFF0u));
        // 0x2a36f8: 0x24741680  addiu       $s4, $v1, 0x1680
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 5760));
        // 0x2a36fc: 0x3c020059  lui         $v0, 0x59
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)89 << 16)))));
        // 0x2a3700: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2a3704: 0x4481c000  mtc1        $at, $f24
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
        // 0x2a3708: 0x24536c00  addiu       $s3, $v0, 0x6C00
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 27648));
        // 0x2a370c: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x2a3710: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2a3714: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
        // 0x2a3718: 0x3c014416  lui         $at, 0x4416
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17430 << 16)))));
        // 0x2a371c: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x2a3720: 0x24020100  addiu       $v0, $zero, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 256)))));
        // 0x2a3724: 0x3c014415  lui         $at, 0x4415
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17429 << 16)))));
        // 0x2a3728: 0x3421f99a  ori         $at, $at, 0xF99A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)63898));
        // 0x2a372c: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x2a3730: 0x3c17004a  lui         $s7, 0x4A
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)74 << 16));
        // 0x2a3734: 0x3c0149f7  lui         $at, 0x49F7
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18935 << 16)))));
        // 0x2a3738: 0x3421ff08  ori         $at, $at, 0xFF08
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65288));
        // 0x2a373c: 0x4481b800  mtc1        $at, $f23
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
        // 0x2a3740: 0x241600e0  addiu       $s6, $zero, 0xE0
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
        // 0x2a3744: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2a3748:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        uint64_t bb_r18 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        const float bb_f20 = ctx->f[20];
        const float bb_f21 = ctx->f[21];
        const float bb_f22 = ctx->f[22];
        // 0x2a3748: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x2a374c: 0x40902d  daddu       $s2, $v0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a3750: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x2a3754: 0x541021  addu        $v0, $v0, $s4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r20))))));
        // 0x2a3758: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A3758u)))));
        // 0x2a375c: 0x32e42  srl         $a1, $v1, 25
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 25)))));
        // 0x2a3760: 0xc6a00250  lwc1        $f0, 0x250($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A3760u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2a3764: 0x128880  sll         $s1, $s2, 2
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r18), 2)))));
        // 0x2a3768: 0x2348021  addu        $s0, $s1, $s4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r20))))));
        // 0x2a376c: 0xc66340d0  lwc1        $f3, 0x40D0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 16592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x2A376Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2a3770: 0x46000000  add.s       $f0, $f0, $f0
        bb_f0 = FPU_ADD_S(bb_f0, bb_f0);
        // 0x2a3774: 0x92020003  lbu         $v0, 0x3($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->pc = 0x2A3774u))));
        // 0x2a3778: 0x282d  daddu       $a1, $zero, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a377c: 0x2c21023  subu        $v0, $s6, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 22), static_cast<uint32_t>(bb_r2))))));
        // 0x2a3780: 0x0  nop
        // NOP
        // 0x2a3784: 0x0  nop
        // NOP
        // 0x2a3788: 0x4600b803  div.s       $f0, $f23, $f0
        bb_f0 = ps2FpuDivide(ctx->fcr31, ctx->f[23], bb_f0);
        // 0x2a378c: 0x21140  sll         $v0, $v0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 5)))));
        // 0x2a3790: 0x44821000  mtc1        $v0, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x2a3794: 0x0  nop
        // NOP
        // 0x2a3798: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x2a379c: 0x46000000  add.s       $f0, $f0, $f0
        bb_f0 = FPU_ADD_S(bb_f0, bb_f0);
        // 0x2a37a0: 0x46160042  mul.s       $f1, $f0, $f22
        bb_f1 = FPU_MUL_S(bb_f0, bb_f22);
        // 0x2a37a4: 0x46180001  sub.s       $f0, $f0, $f24
        bb_f0 = FPU_SUB_S(bb_f0, ctx->f[24]);
        // 0x2a37a8: 0x46150841  sub.s       $f1, $f1, $f21
        bb_f1 = FPU_SUB_S(bb_f1, bb_f21);
        // 0x2a37ac: 0x46150002  mul.s       $f0, $f0, $f21
        bb_f0 = FPU_MUL_S(bb_f0, bb_f21);
        // 0x2a37b0: 0x46000847  neg.s       $f1, $f1
        bb_f1 = FPU_NEG_S(bb_f1);
        // 0x2a37b4: 0x46160002  mul.s       $f0, $f0, $f22
        bb_f0 = FPU_MUL_S(bb_f0, bb_f22);
        // 0x2a37b8: 0x0  nop
        // NOP
        // 0x2a37bc: 0x0  nop
        // NOP
        // 0x2a37c0: 0x46140843  div.s       $f1, $f1, $f20
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f20);
        // 0x2a37c4: 0x0  nop
        // NOP
        // 0x2a37c8: 0x0  nop
        // NOP
        // 0x2a37cc: 0x46140003  div.s       $f0, $f0, $f20
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f20);
        // 0x2a37d0: 0x46011081  sub.s       $f2, $f2, $f1
        bb_f2 = FPU_SUB_S(bb_f2, bb_f1);
        // 0x2a37d4: 0x0  nop
        // NOP
        // 0x2a37d8: 0x46020003  div.s       $f0, $f0, $f2
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f2);
        // 0x2a37dc: 0x46001834  c.lt.s      $f3, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f3, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2a37e0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x2a37e4: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x2a37e4u;
    {
        const bool branch_taken_0x2a37e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A37E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A37E4u;
        // 0x2a37e8: 0xc66440d4  lwc1        $f4, 0x40D4($s3) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 16596), 0x2a37e8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a37e4) {
            ctx->pc = 0x2A3818u;
            goto label_2a3818;
        }
    }
    ctx->pc = 0x2A37ECu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        const float bb_f3 = ctx->f[3];
        float bb_f12 = 0.0f;
        // 0x2a37ec: 0x46032041  sub.s       $f1, $f4, $f3
        bb_f1 = FPU_SUB_S(ctx->f[4], bb_f3);
        // 0x2a37f0: 0x3c014300  lui         $at, 0x4300
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17152 << 16)))));
        // 0x2a37f4: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2a37f8: 0x46030001  sub.s       $f0, $f0, $f3
        bb_f0 = FPU_SUB_S(bb_f0, bb_f3);
        // 0x2a37fc: 0x46016303  div.s       $f12, $f12, $f1
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f1);
        // 0x2a3800: 0xc0c7b42  jal         func_31ED08
        SET_GPR_U32(ctx, 31, 0x2A3808u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x2a3804: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &fptoui_0x31ed08, 0x31ed08u, 0x2a3808u)) {
        return;
    }
    ctx->pc = 0x2A3808u;
label_2a3808:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2a3808: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a380c: 0x24030080  addiu       $v1, $zero, 0x80
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        // 0x2a3810: 0x2ca20081  sltiu       $v0, $a1, 0x81
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0));
        // 0x2a3814: 0x62280a  movz        $a1, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2a3818:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2a3818: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x2A3818u)))));
        // 0x2a381c: 0x3c0200ff  lui         $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)255 << 16)))));
        // 0x2a3820: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x2a3824: 0x52e00  sll         $a1, $a1, 24
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 24)))));
        // 0x2a3828: 0x822024  and         $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r2));
        // 0x2a382c: 0x26e36100  addiu       $v1, $s7, 0x6100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), 24832)))));
        // 0x2a3830: 0x2231821  addu        $v1, $s1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r3))))));
        // 0x2a3834: 0x852025  or          $a0, $a0, $a1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r5));
        // 0x2a3838: 0x240102d  daddu       $v0, $s2, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2a383c: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x2a383cu;
    {
        const bool branch_taken_0x2a383c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A383Cu;
        // 0x2a3840: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4), 0x2a3840u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a383c) {
            ctx->pc = 0x2A3748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3748;
        }
    }
label_2a3844:
    // 0x2a3844: 0xc0ebfc8  jal         func_3AFF20
    SET_GPR_U32(ctx, 31, 0x2A384Cu);
    // 0x2a3848: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &FlushCache_0x3aff20, 0x3aff20u, 0x2a384cu)) {
        return;
    }
    ctx->pc = 0x2A384Cu;
label_2a384c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2a384c: 0x3c02004a  lui         $v0, 0x4A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x2a3850: 0x3c03004a  lui         $v1, 0x4A
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x2a3854: 0x3c04003c  lui         $a0, 0x3C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a3858: 0x24686100  addiu       $t0, $v1, 0x6100
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 24832));
        // 0x2a385c: 0x2484d758  addiu       $a0, $a0, -0x28A8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294956888)))));
        // 0x2a3860: 0x24476980  addiu       $a3, $v0, 0x6980
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 27008));
        // 0x2a3864: 0x24060100  addiu       $a2, $zero, 0x100
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        // 0x2a3868: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a386c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_2a3870:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x2a3870: 0xa41021  addu        $v0, $a1, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 4))))));
        // 0x2a3874: 0x24c6ffff  addiu       $a2, $a2, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x2a3878: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2A3878u))));
        // 0x2a387c: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x2a3880: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x2a3884: 0x681821  addu        $v1, $v1, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 8))))));
        // 0x2a3888: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2A3888u)))));
        // 0x2a388c: 0xace20000  sw          $v0, 0x0($a3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 7), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2A388Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a3890: 0x14c0fff7  bnez        $a2, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x2a3890 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        // 0x2a3894: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        if (branch_taken_0x2a3890) {
            ctx->pc = 0x2A3870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3870;
        }
    }
    // 0x2a3898: 0xc0ebfc8  jal         func_3AFF20
    SET_GPR_U32(ctx, 31, 0x2A38A0u);
    // 0x2a389c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &FlushCache_0x3aff20, 0x3aff20u, 0x2a38a0u)) {
        return;
    }
    ctx->pc = 0x2A38A0u;
label_2a38a0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a38a0: 0x7bb00080  lq          $s0, 0x80($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2A38A0u));
        // 0x2a38a4: 0x7bb10070  lq          $s1, 0x70($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2A38A4u));
        // 0x2a38a8: 0x7bb20060  lq          $s2, 0x60($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2A38A8u));
        // 0x2a38ac: 0x7bb30050  lq          $s3, 0x50($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2A38ACu));
        // 0x2a38b0: 0x7bb40040  lq          $s4, 0x40($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2A38B0u));
        // 0x2a38b4: 0x7bb50030  lq          $s5, 0x30($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2A38B4u));
        // 0x2a38b8: 0x7bb60020  lq          $s6, 0x20($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2A38B8u));
        // 0x2a38bc: 0x7bb70010  lq          $s7, 0x10($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2A38BCu));
        // 0x2a38c0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2A38C0u));
        // 0x2a38c4: 0xc7b800b0  lwc1        $f24, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x2A38C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x2a38c8: 0xc7b700a8  lwc1        $f23, 0xA8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), ctx->pc = 0x2A38C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x2a38cc: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x2A38CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2a38d0: 0xc7b50098  lwc1        $f21, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->pc = 0x2A38D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2a38d4: 0xc7b40090  lwc1        $f20, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2A38D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2a38d8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2a38dc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A38D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A38E0u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a38e0: 0x27bd00f0  addiu       $sp, $sp, 0xF0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 240)))));
        // 0x2a38e4: 0x0  nop
        // NOP
        ctx->pc = 0x2a38e8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}
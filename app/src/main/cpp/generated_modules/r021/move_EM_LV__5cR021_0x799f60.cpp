#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r021_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r021
{
// Function: move_EM_LV__5cR021
// Address: 0x799f60 - 0x79a498
void move_EM_LV__5cR021_0x799f60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("move_EM_LV__5cR021_0x799f60");
#endif

    if (__builtin_expect(ctx->pc != 0x799f60u, 0)) {
        switch (ctx->pc) {
            case 0x799fd8u: goto label_799fd8;
            case 0x79a0ccu: goto label_79a0cc;
            case 0x79a0e4u: goto label_79a0e4;
            case 0x79a10cu: goto label_79a10c;
            case 0x79a124u: goto label_79a124;
            case 0x79a14cu: goto label_79a14c;
            case 0x79a164u: goto label_79a164;
            case 0x79a18cu: goto label_79a18c;
            case 0x79a1a4u: goto label_79a1a4;
            case 0x79a1c0u: goto label_79a1c0;
            case 0x79a1dcu: goto label_79a1dc;
            case 0x79a1f8u: goto label_79a1f8;
            case 0x79a214u: goto label_79a214;
            case 0x79a22cu: goto label_79a22c;
            case 0x79a240u: goto label_79a240;
            case 0x79a250u: goto label_79a250;
            case 0x79a260u: goto label_79a260;
            case 0x79a2c4u: goto label_79a2c4;
            case 0x79a364u: goto label_79a364;
            case 0x79a38cu: goto label_79a38c;
            case 0x79a39cu: goto label_79a39c;
            case 0x79a3acu: goto label_79a3ac;
            case 0x79a3bcu: goto label_79a3bc;
            case 0x79a410u: goto label_79a410;
            case 0x79a424u: goto label_79a424;
            case 0x79a438u: goto label_79a438;
            case 0x79a44cu: goto label_79a44c;
            default: break;
        }
    }


    ctx->pc = 0x799f60u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799f60: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x799f64: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799F64u);
        // 0x799f68: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799F68u);
        // 0x799f6c: 0x80a82d  daddu       $s5, $a0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799f70: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799F70u);
        // 0x799f74: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799F74u);
        // 0x799f78: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799F78u);
        // 0x799f7c: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799F7Cu);
        // 0x799f80: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799F80u);
        // 0x799f84: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799F84u);
        // 0x799f88: 0x86a30002  lh          $v1, 0x2($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 21), 2), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799F88u)))));
        // 0x799f8c: 0x2c620005  sltiu       $v0, $v1, 0x5
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x799f90: 0x104000e0  beqz        $v0, . + 4 + (0xE0 << 2)
    {
        const bool branch_taken_0x799f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799f94: 0x3c160074  lui         $s6, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x799f90) {
            ctx->pc = 0x79A314u;
            goto label_79a314;
        }
    }
    ctx->pc = 0x799F98u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x799f98: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799f9c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x799fa0: 0x2442bca0  addiu       $v0, $v0, -0x4360
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294950048)))));
        // 0x799fa4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x799fa8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799FA8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799fac: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x799FB4u: goto label_799fb4;
            case 0x79A064u: goto label_79a064;
            case 0x79A0A4u: goto label_79a0a4;
            case 0x79A2ACu: goto label_79a2ac;
            case 0x79A300u: goto label_79a300;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799FACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x799FB4u;
label_799fb4:
    {
        uint64_t bb_r4 = 0;
        // 0x799fb4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x799fb8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799fbc: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x799fc0: 0x24060161  addiu       $a2, $zero, 0x161
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        // 0x799fc4: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x799fc8: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x799fcc: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799fd0: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x799FD8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799fd4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x799FD8u)) {
        return;
    }
    ctx->pc = 0x799FD8u;
label_799fd8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x799fd8: 0x8ea300a0  lw          $v1, 0xA0($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 160), ctx->pc = 0x799FD8u)))));
        // 0x799fdc: 0x24050064  addiu       $a1, $zero, 0x64
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 100)))));
        // 0x799fe0: 0x24060096  addiu       $a2, $zero, 0x96
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 150)))));
        // 0x799fe4: 0x240700c8  addiu       $a3, $zero, 0xC8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 200)))));
        // 0x799fe8: 0xac600084  sw          $zero, 0x84($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x799FE8u);
        // 0x799fec: 0x2408012c  addiu       $t0, $zero, 0x12C
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 300)))));
        // 0x799ff0: 0x3c09007a  lui         $t1, 0x7A
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799ff4: 0x8ea200a4  lw          $v0, 0xA4($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 164), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x799FF4u)))));
        // 0x799ff8: 0xac400084  sw          $zero, 0x84($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 132), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x799FF8u);
        // 0x799ffc: 0x8ea300a8  lw          $v1, 0xA8($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 168), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x799FFCu)))));
        // 0x79a000: 0xac600084  sw          $zero, 0x84($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A000u);
        // 0x79a004: 0x8ea200ac  lw          $v0, 0xAC($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 172), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A004u)))));
        // 0x79a008: 0xac400084  sw          $zero, 0x84($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 132), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A008u);
        // 0x79a00c: 0x8ea300b0  lw          $v1, 0xB0($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 176), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A00Cu)))));
        // 0x79a010: 0xac600084  sw          $zero, 0x84($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A010u);
        // 0x79a014: 0x96a2012a  lhu         $v0, 0x12A($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 298), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A014u))));
        // 0x79a018: 0x8ea400c4  lw          $a0, 0xC4($s5)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 196), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A018u)))));
        // 0x79a01c: 0x451018  mult        $v0, $v0, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a020: 0xac820084  sw          $v0, 0x84($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 132), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A020u);
        // 0x79a024: 0x96a3012a  lhu         $v1, 0x12A($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 298), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A024u))));
        // 0x79a028: 0x8ea400c8  lw          $a0, 0xC8($s5)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 200), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A028u)))));
        // 0x79a02c: 0x661818  mult        $v1, $v1, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a030: 0xac830084  sw          $v1, 0x84($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 132), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A030u);
        // 0x79a034: 0x96a2012a  lhu         $v0, 0x12A($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 298), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A034u))));
        // 0x79a038: 0x8ea400cc  lw          $a0, 0xCC($s5)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 204), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A038u)))));
        // 0x79a03c: 0x471018  mult        $v0, $v0, $a3
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r7)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a040: 0xac820084  sw          $v0, 0x84($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 132), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A040u);
        // 0x79a044: 0x96a3012a  lhu         $v1, 0x12A($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 298), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A044u))));
        // 0x79a048: 0x8ea200d0  lw          $v0, 0xD0($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 208), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A048u)))));
        // 0x79a04c: 0x681818  mult        $v1, $v1, $t0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r8)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a050: 0xac430084  sw          $v1, 0x84($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 132), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A050u);
        // 0x79a054: 0xad20bba8  sw          $zero, -0x4458($t1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 4294949800), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A054u);
        // 0x79a058: 0x96a20002  lhu         $v0, 0x2($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A058u))));
        // 0x79a05c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x79a060: 0xa6a20002  sh          $v0, 0x2($s5)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 2), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79A060u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_79a064:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79a064: 0x8ea20070  lw          $v0, 0x70($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 112), ctx->pc = 0x79A064u)))));
        // 0x79a068: 0x3c0142a0  lui         $at, 0x42A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17056 << 16)))));
        // 0x79a06c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79a070: 0xc4400038  lwc1        $f0, 0x38($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 56), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x79A070u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79a074: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x79a078: 0xe4400038  swc1        $f0, 0x38($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 56), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A078u); }
        // 0x79a07c: 0x8ea30070  lw          $v1, 0x70($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 112), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A07Cu)))));
        // 0x79a080: 0x8c62001c  lw          $v0, 0x1C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A080u)))));
        // 0x79a084: 0xc4600038  lwc1        $f0, 0x38($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 56), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A084u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79a088: 0xc4410008  lwc1        $f1, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A088u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79a08c: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79a090: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x79a094: 0x4500009f  bc1f        . + 4 + (0x9F << 2)
    {
        const bool branch_taken_0x79a094 = (!(ctx->fcr31 & 0x800000));
        // 0x79a098: 0x3c160074  lui         $s6, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x79a094) {
            ctx->pc = 0x79A314u;
            goto label_79a314;
        }
    }
    // 0x79a09c: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x79a09cu;
    {
        const bool branch_taken_0x79a09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A09Cu;
        // 0x79a0a0: 0xe4610038  swc1        $f1, 0x38($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 56), bits, 0x79a0a0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a09c) {
            ctx->pc = 0x79A2F0u;
            goto label_79a2f0;
        }
    }
    ctx->pc = 0x79A0A4u;
label_79a0a4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r20 = 0;
        // 0x79a0a4: 0x8ea300a0  lw          $v1, 0xA0($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 160), ctx->pc = 0x79A0A4u)))));
        // 0x79a0a8: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x79a0ac: 0x24549b70  addiu       $s4, $v0, -0x6490
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941552)))));
        // 0x79a0b0: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79a0b4: 0x8c620084  lw          $v0, 0x84($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x79A0B4u)))));
        // 0x79a0b8: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a0bc: 0x24420005  addiu       $v0, $v0, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5)))));
        // 0x79a0c0: 0xac620084  sw          $v0, 0x84($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x79A0C0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x79a0c4: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A0CCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A0C4u;
    // 0x79a0c8: 0x8eb000a0  lw          $s0, 0xA0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 160), 0x79a0c8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A0CCu)) {
        return;
    }
    ctx->pc = 0x79A0CCu;
label_79a0cc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79a0cc: 0x8e030084  lw          $v1, 0x84($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 132), ctx->pc = 0x79A0CCu)))));
        // 0x79a0d0: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a0d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a0d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a0d4) {
            ctx->pc = 0x79A0ECu;
            goto label_79a0ec;
        }
    }
    // 0x79a0dc: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A0E4u);
    // 0x79a0e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A0E4u)) {
        return;
    }
    ctx->pc = 0x79A0E4u;
label_79a0e4:
    {
        uint64_t bb_r3 = 0;
        // 0x79a0e4: 0x8ea300a0  lw          $v1, 0xA0($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 160), ctx->pc = 0x79A0E4u)))));
        // 0x79a0e8: 0xac620084  sw          $v0, 0x84($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A0E8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_79a0ec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79a0ec: 0x8ea300a4  lw          $v1, 0xA4($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 164), ctx->pc = 0x79A0ECu)))));
        // 0x79a0f0: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a0f4: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79a0f8: 0x8c620084  lw          $v0, 0x84($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A0F8u)))));
        // 0x79a0fc: 0x24420005  addiu       $v0, $v0, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5)))));
        // 0x79a100: 0xac620084  sw          $v0, 0x84($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A100u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a104: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A10Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A104u;
    // 0x79a108: 0x8eb000a4  lw          $s0, 0xA4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 164), 0x79a108u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A10Cu)) {
        return;
    }
    ctx->pc = 0x79A10Cu;
label_79a10c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79a10c: 0x8e030084  lw          $v1, 0x84($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 132), ctx->pc = 0x79A10Cu)))));
        // 0x79a110: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a114: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a118: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a114) {
            ctx->pc = 0x79A12Cu;
            goto label_79a12c;
        }
    }
    // 0x79a11c: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A124u);
    // 0x79a120: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A124u)) {
        return;
    }
    ctx->pc = 0x79A124u;
label_79a124:
    {
        uint64_t bb_r3 = 0;
        // 0x79a124: 0x8ea300a4  lw          $v1, 0xA4($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 164), ctx->pc = 0x79A124u)))));
        // 0x79a128: 0xac620084  sw          $v0, 0x84($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A128u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_79a12c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79a12c: 0x8ea300a8  lw          $v1, 0xA8($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 168), ctx->pc = 0x79A12Cu)))));
        // 0x79a130: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a134: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x79a138: 0x8c620084  lw          $v0, 0x84($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A138u)))));
        // 0x79a13c: 0x24420005  addiu       $v0, $v0, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5)))));
        // 0x79a140: 0xac620084  sw          $v0, 0x84($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A140u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a144: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A14Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A144u;
    // 0x79a148: 0x8eb000a8  lw          $s0, 0xA8($s5) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 168), 0x79a148u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A14Cu)) {
        return;
    }
    ctx->pc = 0x79A14Cu;
label_79a14c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79a14c: 0x8e030084  lw          $v1, 0x84($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 132), ctx->pc = 0x79A14Cu)))));
        // 0x79a150: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a154: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a158: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a154) {
            ctx->pc = 0x79A16Cu;
            goto label_79a16c;
        }
    }
    // 0x79a15c: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A164u);
    // 0x79a160: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A164u)) {
        return;
    }
    ctx->pc = 0x79A164u;
label_79a164:
    {
        uint64_t bb_r3 = 0;
        // 0x79a164: 0x8ea300a8  lw          $v1, 0xA8($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 168), ctx->pc = 0x79A164u)))));
        // 0x79a168: 0xac620084  sw          $v0, 0x84($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A168u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_79a16c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79a16c: 0x8ea300ac  lw          $v1, 0xAC($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 172), ctx->pc = 0x79A16Cu)))));
        // 0x79a170: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a174: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x79a178: 0x8c620084  lw          $v0, 0x84($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A178u)))));
        // 0x79a17c: 0x24420005  addiu       $v0, $v0, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5)))));
        // 0x79a180: 0xac620084  sw          $v0, 0x84($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A180u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a184: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A18Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A184u;
    // 0x79a188: 0x8eb000ac  lw          $s0, 0xAC($s5) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 172), 0x79a188u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A18Cu)) {
        return;
    }
    ctx->pc = 0x79A18Cu;
label_79a18c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79a18c: 0x8e030084  lw          $v1, 0x84($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 132), ctx->pc = 0x79A18Cu)))));
        // 0x79a190: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a194: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a198: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a194) {
            ctx->pc = 0x79A1ACu;
            goto label_79a1ac;
        }
    }
    // 0x79a19c: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A1A4u);
    // 0x79a1a0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A1A4u)) {
        return;
    }
    ctx->pc = 0x79A1A4u;
label_79a1a4:
    {
        uint64_t bb_r3 = 0;
        // 0x79a1a4: 0x8ea300ac  lw          $v1, 0xAC($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 172), ctx->pc = 0x79A1A4u)))));
        // 0x79a1a8: 0xac620084  sw          $v0, 0x84($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A1A8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_79a1ac:
    // 0x79a1ac: 0x8eb000a0  lw          $s0, 0xA0($s5)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 160), 0x79a1acu));
    // 0x79a1b0: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a1b4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a1b8: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A1C0u);
    // 0x79a1bc: 0x3c160074  lui         $s6, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)116 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A1C0u)) {
        return;
    }
label_79a1c0:
    // 0x79a1c0: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x79a1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 132), 0x79a1c0u));
    // 0x79a1c4: 0x14620054  bne         $v1, $v0, . + 4 + (0x54 << 2)
    {
        const bool branch_taken_0x79a1c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x79a1c8: 0x26c274a0  addiu       $v0, $s6, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 29856));
        if (branch_taken_0x79a1c4) {
            ctx->pc = 0x79A318u;
            goto label_79a318;
        }
    }
    // 0x79a1cc: 0x8eb000a4  lw          $s0, 0xA4($s5)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 164), 0x79a1ccu));
    // 0x79a1d0: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a1d4: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A1DCu);
    // 0x79a1d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A1DCu)) {
        return;
    }
label_79a1dc:
    // 0x79a1dc: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x79a1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 132), 0x79a1dcu));
    // 0x79a1e0: 0x1462004d  bne         $v1, $v0, . + 4 + (0x4D << 2)
    {
        const bool branch_taken_0x79a1e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x79a1e4: 0x26c274a0  addiu       $v0, $s6, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 29856));
        if (branch_taken_0x79a1e0) {
            ctx->pc = 0x79A318u;
            goto label_79a318;
        }
    }
    // 0x79a1e8: 0x8eb000a8  lw          $s0, 0xA8($s5)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 168), 0x79a1e8u));
    // 0x79a1ec: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a1f0: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A1F8u);
    // 0x79a1f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A1F8u)) {
        return;
    }
label_79a1f8:
    // 0x79a1f8: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x79a1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 132), 0x79a1f8u));
    // 0x79a1fc: 0x14620046  bne         $v1, $v0, . + 4 + (0x46 << 2)
    {
        const bool branch_taken_0x79a1fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x79a200: 0x26c274a0  addiu       $v0, $s6, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 29856));
        if (branch_taken_0x79a1fc) {
            ctx->pc = 0x79A318u;
            goto label_79a318;
        }
    }
    // 0x79a204: 0x8eb000ac  lw          $s0, 0xAC($s5)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 172), 0x79a204u));
    // 0x79a208: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a20c: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A214u);
    // 0x79a210: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A214u)) {
        return;
    }
label_79a214:
    // 0x79a214: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x79a214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 132), 0x79a214u));
    // 0x79a218: 0x1462003f  bne         $v1, $v0, . + 4 + (0x3F << 2)
    {
        const bool branch_taken_0x79a218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x79a21c: 0x26c274a0  addiu       $v0, $s6, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 29856));
        if (branch_taken_0x79a218) {
            ctx->pc = 0x79A318u;
            goto label_79a318;
        }
    }
    // 0x79a220: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a224: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A22Cu);
    // 0x79a228: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A22Cu)) {
        return;
    }
label_79a22c:
    // 0x79a22c: 0x3c13007a  lui         $s3, 0x7A
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)122 << 16));
    // 0x79a230: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a234: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a238: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A240u);
    // 0x79a23c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A240u)) {
        return;
    }
label_79a240:
    // 0x79a240: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a244: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a248: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A250u);
    // 0x79a24c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A250u)) {
        return;
    }
label_79a250:
    // 0x79a250: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a254: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a258: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A260u);
    // 0x79a25c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A260u)) {
        return;
    }
    ctx->pc = 0x79A260u;
label_79a260:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x79a260: 0x96a3012a  lhu         $v1, 0x12A($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 21), 298), ctx->pc = 0x79A260u))));
        // 0x79a264: 0x24040064  addiu       $a0, $zero, 0x64
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 100)))));
        // 0x79a268: 0x24050096  addiu       $a1, $zero, 0x96
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 150)))));
        // 0x79a26c: 0x240600c8  addiu       $a2, $zero, 0xC8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 200)))));
        // 0x79a270: 0x642018  mult        $a0, $v1, $a0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a274: 0x652818  mult        $a1, $v1, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a278: 0x2407012c  addiu       $a3, $zero, 0x12C
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 300)))));
        // 0x79a27c: 0x663018  mult        $a2, $v1, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a280: 0x671818  mult        $v1, $v1, $a3
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r7)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a284: 0x2048018  mult        $s0, $s0, $a0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r16)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a288: 0x2459018  mult        $s2, $s2, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r18)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a28c: 0x2268818  mult        $s1, $s1, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r17)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a290: 0x431018  mult        $v0, $v0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a294: 0x2128021  addu        $s0, $s0, $s2
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r18))))));
        // 0x79a298: 0x2118021  addu        $s0, $s0, $s1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r17))))));
        // 0x79a29c: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x79a2a0: 0xae70bba8  sw          $s0, -0x4458($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 4294949800), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x79A2A0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x79a2a4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x79a2a4u;
    {
        const bool branch_taken_0x79a2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A2A4u;
        // 0x79a2a8: 0xaeb000f8  sw          $s0, 0xF8($s5) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 16), 0x79a2a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a2a4) {
            ctx->pc = 0x79A2F0u;
            goto label_79a2f0;
        }
    }
    ctx->pc = 0x79A2ACu;
label_79a2ac:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x79a2ac: 0x8ea500b0  lw          $a1, 0xB0($s5)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 176), ctx->pc = 0x79A2ACu));
        // 0x79a2b0: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r21 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a2b4: 0x8ea600f8  lw          $a2, 0xF8($s5)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 248), ctx->pc = 0x79A2B4u));
        // 0x79a2b8: 0x3c160074  lui         $s6, 0x74
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)116 << 16));
        // 0x79a2bc: 0xc1e6caa  jal         func_79B2A8
        SET_GPR_U32(ctx, 31, 0x79A2C4u);
    }
    // 0x79a2c0: 0x24a50084  addiu       $a1, $a1, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 132));
    if (!runtime->callDirectStatic(rdram, ctx, &CuntGold__5cR021Pii_0x79b2a8, 0x79B2A8u, 0x79A2C4u)) {
        return;
    }
label_79a2c4:
    // 0x79a2c4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x79a2c4u;
    {
        const bool branch_taken_0x79a2c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a2c4) {
            ctx->pc = 0x79A2C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A2C4u;
            // 0x79a2c8: 0x8ea400b0  lw          $a0, 0xB0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 176), 0x79a2c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A2E8u;
            goto label_79a2e8;
        }
    }
    ctx->pc = 0x79A2CCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x79a2cc: 0x26c274a0  addiu       $v0, $s6, 0x74A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 29856)))));
        // 0x79a2d0: 0x3c041000  lui         $a0, 0x1000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x79a2d4: 0xdc4301a0  ld          $v1, 0x1A0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 416), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A2D4u)));
        // 0x79a2d8: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a2dc: 0x10600065  beqz        $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x79a2dcu;
    {
        const bool branch_taken_0x79a2dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A2DCu;
        // 0x79a2e0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x79a2e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a2dc) {
            ctx->pc = 0x79A474u;
            goto label_79a474;
        }
    }
    // 0x79a2e4: 0x8ea400b0  lw          $a0, 0xB0($s5)
    ctx->pc = 0x79a2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 176), 0x79a2e4u));
label_79a2e8:
    {
        uint64_t bb_r3 = 0;
        // 0x79a2e8: 0x8ea300f8  lw          $v1, 0xF8($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 248), ctx->pc = 0x79A2E8u)))));
        // 0x79a2ec: 0xac830084  sw          $v1, 0x84($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 132), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A2ECu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_79a2f0:
    {
        uint64_t bb_r2 = 0;
        // 0x79a2f0: 0x96a20002  lhu         $v0, 0x2($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 21), 2), ctx->pc = 0x79A2F0u))));
        // 0x79a2f4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a2f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x79a2f8u;
    {
        const bool branch_taken_0x79a2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A2F8u;
        // 0x79a2fc: 0xa6a20002  sh          $v0, 0x2($s5) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 21), 2), (uint16_t)GPR_U32(ctx, 2), 0x79a2fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a2f8) {
            ctx->pc = 0x79A314u;
            goto label_79a314;
        }
    }
    ctx->pc = 0x79A300u;
label_79a300:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x79a300: 0x96a20000  lhu         $v0, 0x0($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), ctx->pc = 0x79A300u))));
        // 0x79a304: 0x3c160074  lui         $s6, 0x74
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)116 << 16));
        // 0x79a308: 0xa6a00002  sh          $zero, 0x2($s5)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 2), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A308u);
        // 0x79a30c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x79a310: 0xa6a20000  sh          $v0, 0x0($s5)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A310u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79a314:
    // 0x79a314: 0x26c274a0  addiu       $v0, $s6, 0x74A0
    ctx->pc = 0x79a314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 29856));
label_79a318:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x79a318: 0x3c041000  lui         $a0, 0x1000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x79a31c: 0xdc4301a0  ld          $v1, 0x1A0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 2), 416), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A31Cu)));
        // 0x79a320: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a324: 0x10600053  beqz        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x79a324u;
    {
        const bool branch_taken_0x79a324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A324u;
        // 0x79a328: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x79a328u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a324) {
            ctx->pc = 0x79A474u;
            goto label_79a474;
        }
    }
    ctx->pc = 0x79A32Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x79a32c: 0x86a30002  lh          $v1, 0x2($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 21), 2), ctx->pc = 0x79A32Cu)))));
        // 0x79a330: 0x28620004  slti        $v0, $v1, 0x4
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)4) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a334: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x79a334u;
    {
        const bool branch_taken_0x79a334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A334u;
        // 0x79a338: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x79a338u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a334) {
            ctx->pc = 0x79A478u;
            goto label_79a478;
        }
    }
    ctx->pc = 0x79A33Cu;
    // 0x79a33c: 0x1060004e  beqz        $v1, . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x79a33c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79a340: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x79a33c) {
            ctx->pc = 0x79A478u;
            goto label_79a478;
        }
    }
    ctx->pc = 0x79A344u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x79a344: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        // 0x79a348: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79a34c: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79a350: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a354: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a358: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x79a35c: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x79A364u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a360: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79A364u)) {
        return;
    }
    ctx->pc = 0x79A364u;
label_79a364:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = 0;
        // 0x79a364: 0x3c14007a  lui         $s4, 0x7A
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)122 << 16));
        // 0x79a368: 0x8ea30070  lw          $v1, 0x70($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 112), ctx->pc = 0x79A368u)))));
        // 0x79a36c: 0x3c110057  lui         $s1, 0x57
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x79a370: 0x26319b70  addiu       $s1, $s1, -0x6490
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294941552)))));
        // 0x79a374: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79a378: 0x8c62001c  lw          $v0, 0x1C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x79A378u)))));
        // 0x79a37c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a380: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x79A380u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x79a384: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A38Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A384u;
    // 0x79a388: 0xe4600038  swc1        $f0, 0x38($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 56), bits, 0x79a388u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A38Cu)) {
        return;
    }
label_79a38c:
    // 0x79a38c: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a390: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a394: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A39Cu);
    // 0x79a398: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A39Cu)) {
        return;
    }
label_79a39c:
    // 0x79a39c: 0x40982d  daddu       $s3, $v0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a3a0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a3a4: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A3ACu);
    // 0x79a3a8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A3ACu)) {
        return;
    }
label_79a3ac:
    // 0x79a3ac: 0x24050005  addiu       $a1, $zero, 0x5
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x79a3b0: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a3b4: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A3BCu);
    // 0x79a3b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A3BCu)) {
        return;
    }
    ctx->pc = 0x79A3BCu;
label_79a3bc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79a3bc: 0x96a3012a  lhu         $v1, 0x12A($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 21), 298), ctx->pc = 0x79A3BCu))));
        // 0x79a3c0: 0x24060064  addiu       $a2, $zero, 0x64
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 100)))));
        // 0x79a3c4: 0x24070096  addiu       $a3, $zero, 0x96
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 150)))));
        // 0x79a3c8: 0x240800c8  addiu       $t0, $zero, 0xC8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 200)))));
        // 0x79a3cc: 0x663018  mult        $a2, $v1, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a3d0: 0x673818  mult        $a3, $v1, $a3
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r7)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a3d4: 0x2405012c  addiu       $a1, $zero, 0x12C
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 300)))));
        // 0x79a3d8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a3dc: 0x684018  mult        $t0, $v1, $t0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r8)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a3e0: 0x651818  mult        $v1, $v1, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a3e4: 0x2068018  mult        $s0, $s0, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r16)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a3e8: 0x24050001  addiu       $a1, $zero, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x79a3ec: 0x2679818  mult        $s3, $s3, $a3
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r19)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r7)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a3f0: 0x2489018  mult        $s2, $s2, $t0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r18)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r8)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a3f4: 0x431018  mult        $v0, $v0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a3f8: 0x2138021  addu        $s0, $s0, $s3
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r19))))));
        // 0x79a3fc: 0x2128021  addu        $s0, $s0, $s2
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r18))))));
        // 0x79a400: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x79a404: 0xae90bba8  sw          $s0, -0x4458($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294949800), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x79A404u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x79a408: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A410u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A408u;
    // 0x79a40c: 0xaeb000f8  sw          $s0, 0xF8($s5) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 16), 0x79a40cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A410u)) {
        return;
    }
label_79a410:
    // 0x79a410: 0x8ea300a0  lw          $v1, 0xA0($s5)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 160), 0x79a410u));
    // 0x79a414: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a418: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79a41c: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A424u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A41Cu;
    // 0x79a420: 0xac620084  sw          $v0, 0x84($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 132), GPR_U32(ctx, 2), 0x79a420u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A424u)) {
        return;
    }
label_79a424:
    // 0x79a424: 0x8ea300a4  lw          $v1, 0xA4($s5)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 164), 0x79a424u));
    // 0x79a428: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a42c: 0x24050003  addiu       $a1, $zero, 0x3
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79a430: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A438u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A430u;
    // 0x79a434: 0xac620084  sw          $v0, 0x84($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 132), GPR_U32(ctx, 2), 0x79a434u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A438u)) {
        return;
    }
label_79a438:
    // 0x79a438: 0x8ea300a8  lw          $v1, 0xA8($s5)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 168), 0x79a438u));
    // 0x79a43c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a440: 0x24050005  addiu       $a1, $zero, 0x5
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x79a444: 0xc07ef82  jal         func_1FBE08
    SET_GPR_U32(ctx, 31, 0x79A44Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A444u;
    // 0x79a448: 0xac620084  sw          $v0, 0x84($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 132), GPR_U32(ctx, 2), 0x79a448u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKillEmNum_0x1fbe08, 0x1FBE08u, 0x79A44Cu)) {
        return;
    }
    ctx->pc = 0x79A44Cu;
label_79a44c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x79a44c: 0x8ea300ac  lw          $v1, 0xAC($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 172), ctx->pc = 0x79A44Cu)))));
        // 0x79a450: 0xac620084  sw          $v0, 0x84($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A450u);
        // 0x79a454: 0x8ea200f8  lw          $v0, 0xF8($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 248), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A454u)))));
        // 0x79a458: 0x8ea400b0  lw          $a0, 0xB0($s5)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 176), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A458u)))));
        // 0x79a45c: 0xac820084  sw          $v0, 0x84($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 132), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A45Cu);
        // 0x79a460: 0xa6a00002  sh          $zero, 0x2($s5)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 2), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A460u);
        // 0x79a464: 0x96a20000  lhu         $v0, 0x0($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A464u))));
        // 0x79a468: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x79a46c: 0xa6a20000  sh          $v0, 0x0($s5)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A46Cu);
        // 0x79a470: 0x7bb00070  lq          $s0, 0x70($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A470u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_79a474:
    // 0x79a474: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x79a474u;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x79a474u));
label_79a478:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a478: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79A478u));
        // 0x79a47c: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79A47Cu));
        // 0x79a480: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79A480u));
        // 0x79a484: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x79A484u));
        // 0x79a488: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79A488u));
        // 0x79a48c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79A48Cu));
    }
    // 0x79a490: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79a494: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79A498u;
}
} // namespace gh_r021

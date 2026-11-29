#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r020_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r020
{
// Function: titleLevelSel__5cR020
// Address: 0x79b0e0 - 0x79b9e8
void titleLevelSel__5cR020_0x79b0e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("titleLevelSel__5cR020_0x79b0e0");
#endif

    if (__builtin_expect(ctx->pc != 0x79b0e0u, 0)) {
        switch (ctx->pc) {
            case 0x79b150u: goto label_79b150;
            case 0x79b168u: goto label_79b168;
            case 0x79b180u: goto label_79b180;
            case 0x79b19cu: goto label_79b19c;
            case 0x79b1b8u: goto label_79b1b8;
            case 0x79b1d4u: goto label_79b1d4;
            case 0x79b258u: goto label_79b258;
            case 0x79b340u: goto label_79b340;
            case 0x79b3ecu: goto label_79b3ec;
            case 0x79b428u: goto label_79b428;
            case 0x79b468u: goto label_79b468;
            case 0x79b474u: goto label_79b474;
            case 0x79b490u: goto label_79b490;
            case 0x79b4acu: goto label_79b4ac;
            case 0x79b4ccu: goto label_79b4cc;
            case 0x79b4e0u: goto label_79b4e0;
            case 0x79b4f0u: goto label_79b4f0;
            case 0x79b504u: goto label_79b504;
            case 0x79b550u: goto label_79b550;
            case 0x79b56cu: goto label_79b56c;
            case 0x79b5c8u: goto label_79b5c8;
            case 0x79b5e0u: goto label_79b5e0;
            case 0x79b630u: goto label_79b630;
            case 0x79b670u: goto label_79b670;
            case 0x79b694u: goto label_79b694;
            case 0x79b6a8u: goto label_79b6a8;
            case 0x79b6bcu: goto label_79b6bc;
            case 0x79b6d4u: goto label_79b6d4;
            case 0x79b6ecu: goto label_79b6ec;
            case 0x79b704u: goto label_79b704;
            case 0x79b714u: goto label_79b714;
            case 0x79b72cu: goto label_79b72c;
            case 0x79b744u: goto label_79b744;
            case 0x79b7c0u: goto label_79b7c0;
            case 0x79b800u: goto label_79b800;
            case 0x79b83cu: goto label_79b83c;
            case 0x79b86cu: goto label_79b86c;
            case 0x79b89cu: goto label_79b89c;
            case 0x79b8b0u: goto label_79b8b0;
            case 0x79b8c4u: goto label_79b8c4;
            case 0x79b940u: goto label_79b940;
            case 0x79b958u: goto label_79b958;
            case 0x79b978u: goto label_79b978;
            case 0x79b990u: goto label_79b990;
            case 0x79b9a8u: goto label_79b9a8;
            default: break;
        }
    }


    ctx->pc = 0x79b0e0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b0e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x79b0e4: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B0E4u);
        // 0x79b0e8: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B0E8u);
        // 0x79b0ec: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b0f0: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B0F0u);
        // 0x79b0f4: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B0F4u);
        // 0x79b0f8: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B0F8u);
        // 0x79b0fc: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B0FCu);
        // 0x79b100: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B100u);
        // 0x79b104: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B104u);
        // 0x79b108: 0x7fbe0010  sq          $fp, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B108u);
        // 0x79b10c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B10Cu);
        // 0x79b110: 0xe7b400a0  swc1        $f20, 0xA0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B110u); }
        // 0x79b114: 0x92630002  lbu         $v1, 0x2($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 2), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B114u))));
        // 0x79b118: 0x2c620006  sltiu       $v0, $v1, 0x6
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79b11c: 0x104001fd  beqz        $v0, . + 4 + (0x1FD << 2)
    {
        const bool branch_taken_0x79b11c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b120: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x79b11c) {
            ctx->pc = 0x79B914u;
            goto label_79b914;
        }
    }
    ctx->pc = 0x79B124u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x79b124: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x79b128: 0x2442cc20  addiu       $v0, $v0, -0x33E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294954016)))));
        // 0x79b12c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x79b130: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B130u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b134: 0x400008  jr          $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        // 0x79b138: 0x26760080  addiu       $s6, $s3, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x79B13Cu: goto label_79b13c;
            case 0x79B20Cu: goto label_79b20c;
            case 0x79B5B8u: goto label_79b5b8;
            case 0x79B784u: goto label_79b784;
            case 0x79B8E8u: goto label_79b8e8;
            case 0x79B914u: goto label_79b914;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B134u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x79B13Cu;
label_79b13c:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79b13c: 0x8e65001c  lw          $a1, 0x1C($s3)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 28), ctx->pc = 0x79B13Cu));
        // 0x79b140: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b144: 0x3c15dfff  lui         $s5, 0xDFFF
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)57343 << 16));
        // 0x79b148: 0xc1e71d8  jal         func_79C760
        SET_GPR_U32(ctx, 31, 0x79B150u);
    }
    // 0x79b14c: 0x26700080  addiu       $s0, $s3, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &SetPos_LevelID__5cR020i_0x79c760, 0x79C760u, 0x79B150u)) {
        return;
    }
    ctx->pc = 0x79B150u;
label_79b150:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x79b150: 0x200b02d  daddu       $s6, $s0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b154: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b158: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79b15c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79b160: 0xc0aa94e  jal         func_2AA538
        SET_GPR_U32(ctx, 31, 0x79B168u);
    }
    // 0x79b164: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_setDispFamily_0x2aa538, 0x2AA538u, 0x79B168u)) {
        return;
    }
    ctx->pc = 0x79B168u;
label_79b168:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x79b168: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
        static_cast<void>(bb_r21 = static_cast<uint64_t>(bb_r21 | (uint64_t)(uint16_t)65535));
        // 0x79b16c: 0x3c172000  lui         $s7, 0x2000
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)8192 << 16));
        // 0x79b170: 0x26710058  addiu       $s1, $s3, 0x58
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 88));
        // 0x79b174: 0x26720050  addiu       $s2, $s3, 0x50
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 80));
        // 0x79b178: 0x26700030  addiu       $s0, $s3, 0x30
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 48));
        // 0x79b17c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_79b180:
    {
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x79b180: 0x8e62001c  lw          $v0, 0x1C($s3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 28), ctx->pc = 0x79B180u));
        // 0x79b184: 0xae000000  sw          $zero, 0x0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), ctx->pc = 0x79B184u);
        // 0x79b188: 0x8e450000  lw          $a1, 0x0($s2)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x79B188u));
        // 0x79b18c: 0x2c0202d  daddu       $a0, $s6, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b190: 0x26940001  addiu       $s4, $s4, 0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 1)))));
        // 0x79b194: 0xc0aa904  jal         func_2AA410
        SET_GPR_U32(ctx, 31, 0x79B19Cu);
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x79b198: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B19Cu)) {
        return;
    }
    ctx->pc = 0x79B19Cu;
label_79b19c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x79b19c: 0x26100004  addiu       $s0, $s0, 0x4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4)))));
        // 0x79b1a0: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x79B1A0u)))));
        // 0x79b1a4: 0x26640080  addiu       $a0, $s3, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        // 0x79b1a8: 0x751824  and         $v1, $v1, $s5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 21)));
        // 0x79b1ac: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x79B1ACu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x79b1b0: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B1B8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B1B0u;
    // 0x79b1b4: 0x8e25fffc  lw          $a1, -0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294967292), 0x79b1b4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B1B8u)) {
        return;
    }
    ctx->pc = 0x79B1B8u;
label_79b1b8:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79b1b8: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79B1B8u)))));
        // 0x79b1bc: 0x26640080  addiu       $a0, $s3, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        // 0x79b1c0: 0x751824  and         $v1, $v1, $s5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 21)));
        // 0x79b1c4: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B1C4u);
        // 0x79b1c8: 0x8e250000  lw          $a1, 0x0($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B1C8u));
        // 0x79b1cc: 0xc0aa904  jal         func_2AA410
        SET_GPR_U32(ctx, 31, 0x79B1D4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b1d0: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B1D4u)) {
        return;
    }
    ctx->pc = 0x79B1D4u;
label_79b1d4:
    {
        uint64_t bb_r3 = 0;
        // 0x79b1d4: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 44), ctx->pc = 0x79B1D4u)))));
        // 0x79b1d8: 0x2a840003  slti        $a0, $s4, 0x3
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
        // 0x79b1dc: 0x771825  or          $v1, $v1, $s7
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 23)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b1e0: 0x1480ffe7  bnez        $a0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x79b1e0u;
    {
        const bool branch_taken_0x79b1e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x79B1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B1E0u;
        // 0x79b1e4: 0xac43002c  sw          $v1, 0x2C($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3), 0x79b1e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b1e0) {
            ctx->pc = 0x79B180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b180;
        }
    }
    ctx->pc = 0x79B1E8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79b1e8: 0x92620002  lbu         $v0, 0x2($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 2), ctx->pc = 0x79B1E8u))));
        // 0x79b1ec: 0x92630000  lbu         $v1, 0x0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79B1ECu))));
        // 0x79b1f0: 0x92640001  lbu         $a0, 0x1($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B1F0u))));
        // 0x79b1f4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x79b1f8: 0xa2630000  sb          $v1, 0x0($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B1F8u);
        // 0x79b1fc: 0xa2640001  sb          $a0, 0x1($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B1FCu);
        // 0x79b200: 0xa2620002  sb          $v0, 0x2($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 2), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B200u);
        // 0x79b204: 0xae600008  sw          $zero, 0x8($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B204u);
        // 0x79b208: 0xa2600003  sb          $zero, 0x3($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 3), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B208u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_79b20c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79b20c: 0x8e63001c  lw          $v1, 0x1C($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 28), ctx->pc = 0x79B20Cu)))));
        // 0x79b210: 0x26670030  addiu       $a3, $s3, 0x30
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 48)))));
        // 0x79b214: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79b218: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x79b21c: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x79b220: 0xae630020  sw          $v1, 0x20($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 32), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79B220u);
        // 0x79b224: 0x24487a24  addiu       $t0, $v0, 0x7A24
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31268));
        // 0x79b228: 0x3c014060  lui         $at, 0x4060
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16480 << 16)))));
        // 0x79b22c: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
        // 0x79b230: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b234: 0x3c014320  lui         $at, 0x4320
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17184 << 16)))));
        // 0x79b238: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
        // 0x79b23c: 0x3c090074  lui         $t1, 0x74
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)116 << 16));
        // 0x79b240: 0x3c014170  lui         $at, 0x4170
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16752 << 16)))));
        // 0x79b244: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
        // 0x79b248: 0x3c060020  lui         $a2, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
        // 0x79b24c: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79b250: 0xe0182d  daddu       $v1, $a3, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79b254: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_79b258:
    {
        uint64_t bb_r2 = 0;
        // 0x79b258: 0x8d020004  lw          $v0, 0x4($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 4), ctx->pc = 0x79B258u)))));
        // 0x79b25c: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 6)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79b260: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79b260u;
    {
        const bool branch_taken_0x79b260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B260u;
        // 0x79b264: 0x8e64001c  lw          $a0, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 28), 0x79b264u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b260) {
            ctx->pc = 0x79B270u;
            goto label_79b270;
        }
    }
    // 0x79b268: 0x5085000a  beql        $a0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x79b268u;
    {
        const bool branch_taken_0x79b268 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x79b268) {
            ctx->pc = 0x79B26Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B268u;
            // 0x79b26c: 0xc4600000  lwc1        $f0, 0x0($v1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x79b26cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B294u;
            goto label_79b294;
        }
    }
label_79b270:
    // 0x79b270: 0x14940008  bne         $a0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x79b270u;
    {
        const bool branch_taken_0x79b270 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 20));
        ctx->pc = 0x79B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B270u;
        // 0x79b274: 0xc4600000  lwc1        $f0, 0x0($v1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x79b274u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b270) {
            ctx->pc = 0x79B294u;
            goto label_79b294;
        }
    }
    ctx->pc = 0x79B278u;
    {
        float bb_f0 = ctx->f[0];
        // 0x79b278: 0x46050000  add.s       $f0, $f0, $f5
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[5]);
        // 0x79b27c: 0x46002034  c.lt.s      $f4, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79b280: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x79b284: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x79b284u;
    {
        const bool branch_taken_0x79b284 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x79B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B284u;
        // 0x79b288: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), bits, 0x79b288u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b284) {
            ctx->pc = 0x79B2B4u;
            goto label_79b2b4;
        }
    }
    // 0x79b28c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x79b28cu;
    {
        const bool branch_taken_0x79b28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B28Cu;
        // 0x79b290: 0xe4630000  swc1        $f3, 0x0($v1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), bits, 0x79b290u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b28c) {
            ctx->pc = 0x79B2B4u;
            goto label_79b2b4;
        }
    }
    ctx->pc = 0x79B294u;
label_79b294:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x79b294: 0x3c014170  lui         $at, 0x4170
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16752 << 16)))));
        // 0x79b298: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79b29c: 0x46020000  add.s       $f0, $f0, $f2
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[2]);
        // 0x79b2a0: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79b2a4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x79b2a8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x79b2a8u;
    {
        const bool branch_taken_0x79b2a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x79B2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B2A8u;
        // 0x79b2ac: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), bits, 0x79b2acu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b2a8) {
            ctx->pc = 0x79B2B4u;
            goto label_79b2b4;
        }
    }
    // 0x79b2b0: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x79b2b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), bits, 0x79b2b0u); }
label_79b2b4:
    {
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x79b2b4: 0x26940001  addiu       $s4, $s4, 0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 1)))));
        // 0x79b2b8: 0x2a820003  slti        $v0, $s4, 0x3
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r20) < (int64_t)(int32_t)3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x79b2bc: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    {
        const bool branch_taken_0x79b2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b2c0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x79b2bc) {
            ctx->pc = 0x79B258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b258;
        }
    }
    ctx->pc = 0x79B2C4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x79b2c4: 0x252474a0  addiu       $a0, $t1, 0x74A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 9), 29856)))));
        // 0x79b2c8: 0x3c020800  lui         $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x79b2cc: 0xdc8301b0  ld          $v1, 0x1B0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B2CCu)));
        // 0x79b2d0: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79b2d4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79b2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b2d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x79b2d4) {
            ctx->pc = 0x79B2F4u;
            goto label_79b2f4;
        }
    }
    ctx->pc = 0x79B2DCu;
    {
        uint64_t bb_r2 = 0;
        // 0x79b2dc: 0x8e62001c  lw          $v0, 0x1C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 28), ctx->pc = 0x79B2DCu)))));
        // 0x79b2e0: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79b2e4: 0x441000d  bgez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x79b2e4u;
    {
        const bool branch_taken_0x79b2e4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x79B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B2E4u;
        // 0x79b2e8: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2), 0x79b2e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b2e4) {
            ctx->pc = 0x79B31Cu;
            goto label_79b31c;
        }
    }
    // 0x79b2ec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79b2ecu;
    {
        const bool branch_taken_0x79b2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B2ECu;
        // 0x79b2f0: 0xae65001c  sw          $a1, 0x1C($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 5), 0x79b2f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b2ec) {
            ctx->pc = 0x79B31Cu;
            goto label_79b31c;
        }
    }
    ctx->pc = 0x79B2F4u;
label_79b2f4:
    {
        uint64_t bb_r2 = 0;
        // 0x79b2f4: 0x3c020400  lui         $v0, 0x400
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x79b2f8: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79b2fc: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x79b2fcu;
    {
        const bool branch_taken_0x79b2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79b2fc) {
            ctx->pc = 0x79B300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B2FCu;
            // 0x79b300: 0x8e620008  lw          $v0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 8), 0x79b300u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B348u;
            goto label_79b348;
        }
    }
    ctx->pc = 0x79B304u;
    {
        uint64_t bb_r2 = 0;
        // 0x79b304: 0x8e62001c  lw          $v0, 0x1C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 28), ctx->pc = 0x79B304u)))));
        // 0x79b308: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x79b30c: 0x28430003  slti        $v1, $v0, 0x3
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79b310: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x79b310u;
    {
        const bool branch_taken_0x79b310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x79B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B310u;
        // 0x79b314: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2), 0x79b314u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b310) {
            ctx->pc = 0x79B31Cu;
            goto label_79b31c;
        }
    }
    // 0x79b318: 0xae60001c  sw          $zero, 0x1C($s3)
    ctx->pc = 0x79b318u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 0), 0x79b318u);
label_79b31c:
    {
        uint64_t bb_r4 = 0;
        // 0x79b31c: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79b320: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b324: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x79b328: 0x24060161  addiu       $a2, $zero, 0x161
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        // 0x79b32c: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79b330: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79b334: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b338: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x79B340u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79b33c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79B340u)) {
        return;
    }
label_79b340:
    // 0x79b340: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x79b340u;
    {
        const bool branch_taken_0x79b340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B340u;
        // 0x79b344: 0x8e630020  lw          $v1, 0x20($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 32), 0x79b344u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b340) {
            ctx->pc = 0x79B434u;
            goto label_79b434;
        }
    }
    ctx->pc = 0x79B348u;
label_79b348:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x79b348: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x79b34c: 0x28430004  slti        $v1, $v0, 0x4
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)4) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79b350: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x79b350u;
    {
        const bool branch_taken_0x79b350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x79B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B350u;
        // 0x79b354: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2), 0x79b354u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b350) {
            ctx->pc = 0x79B3C8u;
            goto label_79b3c8;
        }
    }
    ctx->pc = 0x79B358u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79b358: 0xdc8201a0  ld          $v0, 0x1A0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 4), 416), ctx->pc = 0x79B358u)));
        // 0x79b35c: 0x34038010  ori         $v1, $zero, 0x8010
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784));
        // 0x79b360: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x79b364: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b368: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x79b368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b36c: 0x3c030020  lui         $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
        if (branch_taken_0x79b368) {
            ctx->pc = 0x79B3C8u;
            goto label_79b3c8;
        }
    }
    ctx->pc = 0x79B370u;
    {
        uint64_t bb_r2 = 0;
        // 0x79b370: 0x8c820588  lw          $v0, 0x588($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 1416), ctx->pc = 0x79B370u)))));
        // 0x79b374: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79b378: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x79b378u;
    {
        const bool branch_taken_0x79b378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79B37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B378u;
        // 0x79b37c: 0x8e64001c  lw          $a0, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 28), 0x79b37cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b378) {
            ctx->pc = 0x79B398u;
            goto label_79b398;
        }
    }
    ctx->pc = 0x79B380u;
    // 0x79b380: 0x14850006  bne         $a0, $a1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x79b380 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        // 0x79b384: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x79b380) {
            ctx->pc = 0x79B39Cu;
            goto label_79b39c;
        }
    }
    // 0x79b388: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x79b38c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x79b38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b390: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x79b390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b394: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
        if (branch_taken_0x79b390) {
            ctx->pc = 0x79B410u;
            goto label_79b410;
        }
    }
label_79b398:
    // 0x79b398: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x79b398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_79b39c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        // 0x79b39c: 0x3c0142b4  lui         $at, 0x42B4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17076 << 16)))));
        // 0x79b3a0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79b3a4: 0xe21021  addu        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), static_cast<uint32_t>(bb_r2))))));
        // 0x79b3a8: 0x24030005  addiu       $v1, $zero, 0x5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x79b3ac: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x79B3ACu); }
        // 0x79b3b0: 0xa2630002  sb          $v1, 0x2($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 2), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x79B3B0u);
        // 0x79b3b4: 0x92620000  lbu         $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x79B3B4u))));
        // 0x79b3b8: 0x92630001  lbu         $v1, 0x1($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x79B3B8u))));
        // 0x79b3bc: 0xa2620000  sb          $v0, 0x0($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x79B3BCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x79b3c0: 0x10000153  b           . + 4 + (0x153 << 2)
    ctx->pc = 0x79b3c0u;
    {
        const bool branch_taken_0x79b3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B3C0u;
        // 0x79b3c4: 0xa2630001  sb          $v1, 0x1($s3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 3), 0x79b3c4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b3c0) {
            ctx->pc = 0x79B910u;
            goto label_79b910;
        }
    }
    ctx->pc = 0x79B3C8u;
label_79b3c8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x79b3c8: 0x252274a0  addiu       $v0, $t1, 0x74A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 9), 29856)))));
        // 0x79b3cc: 0x3c042000  lui         $a0, 0x2000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x79b3d0: 0xdc4301a0  ld          $v1, 0x1A0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 416), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B3D0u)));
        // 0x79b3d4: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79b3d8: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x79b3d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79b3dc: 0x26640080  addiu       $a0, $s3, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        if (branch_taken_0x79b3d8) {
            ctx->pc = 0x79B430u;
            goto label_79b430;
        }
    }
    // 0x79b3e0: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79b3e4: 0xc0aa94e  jal         func_2AA538
    SET_GPR_U32(ctx, 31, 0x79B3ECu);
    // 0x79b3e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_setDispFamily_0x2aa538, 0x2AA538u, 0x79B3ECu)) {
        return;
    }
    ctx->pc = 0x79B3ECu;
label_79b3ec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79b3ec: 0x92620000  lbu         $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), ctx->pc = 0x79B3ECu))));
        // 0x79b3f0: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x79b3f4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79b3f8: 0xa2600002  sb          $zero, 0x2($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 2), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B3F8u);
        // 0x79b3fc: 0xa2600003  sb          $zero, 0x3($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 3), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B3FCu);
        // 0x79b400: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x79b404: 0xa2620000  sb          $v0, 0x0($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B404u);
        // 0x79b408: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b40c: 0xa2630001  sb          $v1, 0x1($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B40Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_79b410:
    // 0x79b410: 0x2406015e  addiu       $a2, $zero, 0x15E
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
    // 0x79b414: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79b418: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79b41c: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b420: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x79B428u);
    // 0x79b424: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79B428u)) {
        return;
    }
    ctx->pc = 0x79B428u;
label_79b428:
    // 0x79b428: 0x1000013b  b           . + 4 + (0x13B << 2)
    {
        const bool branch_taken_0x79b428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b42c: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x79b428) {
            ctx->pc = 0x79B918u;
            goto label_79b918;
        }
    }
label_79b430:
    // 0x79b430: 0x8e630020  lw          $v1, 0x20($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 32), 0x79b430u));
label_79b434:
    // 0x79b434: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x79b434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 28), 0x79b434u));
    // 0x79b438: 0x10620136  beq         $v1, $v0, . + 4 + (0x136 << 2)
    {
        const bool branch_taken_0x79b438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x79b43c: 0x26770050  addiu       $s7, $s3, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
        if (branch_taken_0x79b438) {
            ctx->pc = 0x79B914u;
            goto label_79b914;
        }
    }
    ctx->pc = 0x79B440u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r17 = 0;
        uint64_t bb_r30 = 0;
        // 0x79b440: 0x3c1edfff  lui         $fp, 0xDFFF
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)57343 << 16)))));
        // 0x79b444: 0x26710058  addiu       $s1, $s3, 0x58
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 88)))));
        // 0x79b448: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x79b44c: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x79b450: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b454: 0x37deffff  ori         $fp, $fp, 0xFFFF
        static_cast<void>(bb_r30 = static_cast<uint64_t>(bb_r30 | (uint64_t)(uint16_t)65535));
        // 0x79b458: 0x2c0902d  daddu       $s2, $s6, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b45c: 0x220802d  daddu       $s0, $s1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b460: 0x2e0a82d  daddu       $s5, $s7, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b464: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
label_79b468:
    // 0x79b468: 0x8ea50000  lw          $a1, 0x0($s5)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 0), 0x79b468u));
    // 0x79b46c: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B474u);
    // 0x79b470: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B474u)) {
        return;
    }
    ctx->pc = 0x79B474u;
label_79b474:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x79b474: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79B474u)))));
        // 0x79b478: 0x3c052000  lui         $a1, 0x2000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x79b47c: 0x26640080  addiu       $a0, $s3, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        // 0x79b480: 0x651825  or          $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r5));
        // 0x79b484: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79B484u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79b488: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B490u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B488u;
    // 0x79b48c: 0x8e25fffc  lw          $a1, -0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294967292), 0x79b48cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B490u)) {
        return;
    }
    ctx->pc = 0x79B490u;
label_79b490:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x79b490: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79B490u)))));
        // 0x79b494: 0x3c052000  lui         $a1, 0x2000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x79b498: 0x26640080  addiu       $a0, $s3, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        // 0x79b49c: 0x651825  or          $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r5));
        // 0x79b4a0: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79B4A0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79b4a4: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B4ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B4A4u;
    // 0x79b4a8: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x79b4a8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B4ACu)) {
        return;
    }
    ctx->pc = 0x79B4ACu;
label_79b4ac:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79b4ac: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79B4ACu)))));
        // 0x79b4b0: 0x7e1824  and         $v1, $v1, $fp
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 30)));
        // 0x79b4b4: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B4B4u);
        // 0x79b4b8: 0x8e620020  lw          $v0, 0x20($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B4B8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b4bc: 0x1682000a  bne         $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x79b4bcu;
    {
        const bool branch_taken_0x79b4bc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x79B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B4BCu;
        // 0x79b4c0: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79b4c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b4bc) {
            ctx->pc = 0x79B4E8u;
            goto label_79b4e8;
        }
    }
    // 0x79b4c4: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B4CCu);
    // 0x79b4c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B4CCu)) {
        return;
    }
    ctx->pc = 0x79B4CCu;
label_79b4cc:
    {
        uint64_t bb_r3 = 0;
        // 0x79b4cc: 0x24030050  addiu       $v1, $zero, 0x50
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 80)))));
        // 0x79b4d0: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b4d4: 0xa043004f  sb          $v1, 0x4F($v0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 2), 79), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B4D4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b4d8: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B4E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B4D8u;
    // 0x79b4dc: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79b4dcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B4E0u)) {
        return;
    }
label_79b4e0:
    // 0x79b4e0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x79b4e0u;
    {
        const bool branch_taken_0x79b4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B4E0u;
        // 0x79b4e4: 0xe4540040  swc1        $f20, 0x40($v0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 64), bits, 0x79b4e4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b4e0) {
            ctx->pc = 0x79B518u;
            goto label_79b518;
        }
    }
label_79b4e8:
    // 0x79b4e8: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B4F0u);
    // 0x79b4ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B4F0u)) {
        return;
    }
    ctx->pc = 0x79B4F0u;
label_79b4f0:
    {
        uint64_t bb_r5 = 0;
        // 0x79b4f0: 0x24050030  addiu       $a1, $zero, 0x30
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 48)))));
        // 0x79b4f4: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b4f8: 0xa045004f  sb          $a1, 0x4F($v0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 2), 79), (uint8_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79B4F8u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79b4fc: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B504u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B4FCu;
    // 0x79b500: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79b500u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B504u)) {
        return;
    }
    ctx->pc = 0x79B504u;
label_79b504:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x79b504: 0x3c013f38  lui         $at, 0x3F38
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16184 << 16)))));
        // 0x79b508: 0x342151ec  ori         $at, $at, 0x51EC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)20972));
        // 0x79b50c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79b510: 0x0  nop
        // NOP
        // 0x79b514: 0xe4400040  swc1        $f0, 0x40($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x79B514u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_79b518:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x79b518: 0x26940001  addiu       $s4, $s4, 0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 1)))));
        // 0x79b51c: 0x2610000c  addiu       $s0, $s0, 0xC
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12)))));
        // 0x79b520: 0x2631000c  addiu       $s1, $s1, 0xC
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 12)))));
        // 0x79b524: 0x2a820003  slti        $v0, $s4, 0x3
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r20) < (int64_t)(int32_t)3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x79b528: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    {
        const bool branch_taken_0x79b528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b52c: 0x26b5000c  addiu       $s5, $s5, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
        if (branch_taken_0x79b528) {
            ctx->pc = 0x79B468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b468;
        }
    }
    ctx->pc = 0x79B530u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r18 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79b530: 0x8e62001c  lw          $v0, 0x1C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 28), ctx->pc = 0x79B530u)))));
        // 0x79b534: 0x2412000c  addiu       $s2, $zero, 0xC
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12)))));
        // 0x79b538: 0x26700080  addiu       $s0, $s3, 0x80
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 128)))));
        // 0x79b53c: 0x521818  mult        $v1, $v0, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r18)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79b540: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b544: 0x771021  addu        $v0, $v1, $s7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 23))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x79b548: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B550u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B548u;
    // 0x79b54c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x79b54cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B550u)) {
        return;
    }
    ctx->pc = 0x79B550u;
label_79b550:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79b550: 0x8e630020  lw          $v1, 0x20($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 32), ctx->pc = 0x79B550u)))));
        // 0x79b554: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b558: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b55c: 0x721018  mult        $v0, $v1, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79b560: 0x571821  addu        $v1, $v0, $s7
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 23))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b564: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B56Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B564u;
    // 0x79b568: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x79b568u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B56Cu)) {
        return;
    }
    ctx->pc = 0x79B56Cu;
label_79b56c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79b56c: 0xc6210038  lwc1        $f1, 0x38($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 56), ctx->pc = 0x79B56Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79b570: 0xc4400038  lwc1        $f0, 0x38($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 56), ctx->f[1] = bb_f1; ctx->pc = 0x79B570u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79b574: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79b578: 0x3c01c220  lui         $at, 0xC220
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49696 << 16)))));
        // 0x79b57c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x79b580: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x79b580u;
    {
        const bool branch_taken_0x79b580 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x79b580) {
            ctx->pc = 0x79B584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B580u;
            // 0x79b584: 0xe660003c  swc1        $f0, 0x3C($s3) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 60), bits, 0x79b584u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B598u;
            goto label_79b598;
        }
    }
    ctx->pc = 0x79B588u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x79b588: 0x3c014220  lui         $at, 0x4220
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16928 << 16)))));
        // 0x79b58c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79b590: 0x0  nop
        // NOP
        // 0x79b594: 0xe660003c  swc1        $f0, 0x3C($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 60), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x79B594u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_79b598:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79b598: 0x92620002  lbu         $v0, 0x2($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 2), ctx->pc = 0x79B598u))));
        // 0x79b59c: 0x92630000  lbu         $v1, 0x0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79B59Cu))));
        // 0x79b5a0: 0x92640001  lbu         $a0, 0x1($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B5A0u))));
        // 0x79b5a4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x79b5a8: 0xa2630000  sb          $v1, 0x0($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B5A8u);
        // 0x79b5ac: 0xa2640001  sb          $a0, 0x1($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B5ACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79b5b0: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x79b5b0u;
    {
        const bool branch_taken_0x79b5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B5B0u;
        // 0x79b5b4: 0xa2620002  sb          $v0, 0x2($s3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2), 0x79b5b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b5b0) {
            ctx->pc = 0x79B910u;
            goto label_79b910;
        }
    }
    ctx->pc = 0x79B5B8u;
label_79b5b8:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79b5b8: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b5bc: 0x26760080  addiu       $s6, $s3, 0x80
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 128));
        // 0x79b5c0: 0x26770050  addiu       $s7, $s3, 0x50
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 80));
        // 0x79b5c4: 0x26700058  addiu       $s0, $s3, 0x58
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 88));
    }
label_79b5c8:
    // 0x79b5c8: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x79b5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 32), 0x79b5c8u));
    // 0x79b5cc: 0x52820009  beql        $s4, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x79b5cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x79b5cc) {
            // 0x79b5d0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->pc = 0x79B5F4u;
            goto label_79b5f4;
        }
    }
    // 0x79b5d4: 0x8e050000  lw          $a1, 0x0($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79b5d4u));
    // 0x79b5d8: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B5E0u);
    // 0x79b5dc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B5E0u)) {
        return;
    }
    ctx->pc = 0x79B5E0u;
label_79b5e0:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79b5e0: 0xc661003c  lwc1        $f1, 0x3C($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 60), ctx->pc = 0x79B5E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79b5e4: 0xc4400038  lwc1        $f0, 0x38($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 56), ctx->f[1] = bb_f1; ctx->pc = 0x79B5E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79b5e8: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x79b5ec: 0xe4400038  swc1        $f0, 0x38($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 56), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79B5ECu); }
        // 0x79b5f0: 0x26940001  addiu       $s4, $s4, 0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 1)))));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_79b5f4:
    // 0x79b5f4: 0x2a820003  slti        $v0, $s4, 0x3
    ctx->pc = 0x79b5f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x79b5f8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    {
        const bool branch_taken_0x79b5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b5fc: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        if (branch_taken_0x79b5f8) {
            ctx->pc = 0x79B5C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b5c8;
        }
    }
    ctx->pc = 0x79B600u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79b600: 0x8e630020  lw          $v1, 0x20($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 32), ctx->pc = 0x79B600u)))));
        // 0x79b604: 0x2c0202d  daddu       $a0, $s6, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b608: 0x3c013f99  lui         $at, 0x3F99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16281 << 16)))));
        // 0x79b60c: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x79b610: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x79b614: 0x31040  sll         $v0, $v1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x79b618: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x79b61c: 0x24420002  addiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x79b620: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x79b624: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b628: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B630u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B628u;
    // 0x79b62c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x79b62cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B630u)) {
        return;
    }
    ctx->pc = 0x79B630u;
label_79b630:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79b630: 0xc4400040  lwc1        $f0, 0x40($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 64), ctx->pc = 0x79B630u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79b634: 0x2c0202d  daddu       $a0, $s6, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b638: 0x3c013e19  lui         $at, 0x3E19
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15897 << 16)))));
        // 0x79b63c: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x79b640: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79b644: 0x0  nop
        // NOP
        // 0x79b648: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x79b64c: 0xe4400040  swc1        $f0, 0x40($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79B64Cu); }
        // 0x79b650: 0x8e630020  lw          $v1, 0x20($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79B650u)))));
        // 0x79b654: 0x31040  sll         $v0, $v1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x79b658: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x79b65c: 0x24420002  addiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x79b660: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x79b664: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x79b668: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B670u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B668u;
    // 0x79b66c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x79b66cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B670u)) {
        return;
    }
    ctx->pc = 0x79B670u;
label_79b670:
    {
        float bb_f0 = 0.0f;
        // 0x79b670: 0xc4400040  lwc1        $f0, 0x40($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 64), ctx->pc = 0x79B670u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79b674: 0x4600a034  c.lt.s      $f20, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79b678: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x79b67c: 0x450000a5  bc1f        . + 4 + (0xA5 << 2)
    {
        const bool branch_taken_0x79b67c = (!(ctx->fcr31 & 0x800000));
        // 0x79b680: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b67c) {
            ctx->pc = 0x79B914u;
            goto label_79b914;
        }
    }
    // 0x79b684: 0x8e65001c  lw          $a1, 0x1C($s3)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 28), 0x79b684u));
    // 0x79b688: 0x3c12dfff  lui         $s2, 0xDFFF
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)57343 << 16));
    // 0x79b68c: 0xc1e71d8  jal         func_79C760
    SET_GPR_U32(ctx, 31, 0x79B694u);
    // 0x79b690: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetPos_LevelID__5cR020i_0x79c760, 0x79C760u, 0x79B694u)) {
        return;
    }
    ctx->pc = 0x79B694u;
label_79b694:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x79b694: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b698: 0x3c152000  lui         $s5, 0x2000
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)8192 << 16));
        // 0x79b69c: 0x3652ffff  ori         $s2, $s2, 0xFFFF
        static_cast<void>(bb_r18 = static_cast<uint64_t>(bb_r18 | (uint64_t)(uint16_t)65535));
        // 0x79b6a0: 0x26700058  addiu       $s0, $s3, 0x58
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
        // 0x79b6a4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_79b6a8:
    // 0x79b6a8: 0x8e62001c  lw          $v0, 0x1C($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 28), 0x79b6a8u));
    // 0x79b6ac: 0x16820017  bne         $s4, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x79b6acu;
    {
        const bool branch_taken_0x79b6ac = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x79B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B6ACu;
        // 0x79b6b0: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x79b6b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b6ac) {
            ctx->pc = 0x79B70Cu;
            goto label_79b70c;
        }
    }
    // 0x79b6b4: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B6BCu);
    // 0x79b6b8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B6BCu)) {
        return;
    }
    ctx->pc = 0x79B6BCu;
label_79b6bc:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79b6bc: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79B6BCu)))));
        // 0x79b6c0: 0x26640080  addiu       $a0, $s3, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        // 0x79b6c4: 0x751825  or          $v1, $v1, $s5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 21)));
        // 0x79b6c8: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B6C8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b6cc: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B6D4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B6CCu;
    // 0x79b6d0: 0x8e05fffc  lw          $a1, -0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294967292), 0x79b6d0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B6D4u)) {
        return;
    }
    ctx->pc = 0x79B6D4u;
label_79b6d4:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79b6d4: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79B6D4u)))));
        // 0x79b6d8: 0x26640080  addiu       $a0, $s3, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        // 0x79b6dc: 0x751825  or          $v1, $v1, $s5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 21)));
        // 0x79b6e0: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B6E0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b6e4: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B6ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B6E4u;
    // 0x79b6e8: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79b6e8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B6ECu)) {
        return;
    }
    ctx->pc = 0x79B6ECu;
label_79b6ec:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79b6ec: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79B6ECu)))));
        // 0x79b6f0: 0x26640080  addiu       $a0, $s3, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        // 0x79b6f4: 0x721824  and         $v1, $v1, $s2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 18)));
        // 0x79b6f8: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B6F8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b6fc: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B704u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B6FCu;
    // 0x79b700: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79b700u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B704u)) {
        return;
    }
label_79b704:
    // 0x79b704: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x79b704u;
    {
        const bool branch_taken_0x79b704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B704u;
        // 0x79b708: 0xe4540040  swc1        $f20, 0x40($v0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 64), bits, 0x79b708u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b704) {
            ctx->pc = 0x79B750u;
            goto label_79b750;
        }
    }
label_79b70c:
    // 0x79b70c: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B714u);
    // 0x79b710: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B714u)) {
        return;
    }
    ctx->pc = 0x79B714u;
label_79b714:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79b714: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79B714u)))));
        // 0x79b718: 0x26640080  addiu       $a0, $s3, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        // 0x79b71c: 0x721824  and         $v1, $v1, $s2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 18)));
        // 0x79b720: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B720u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b724: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B72Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B724u;
    // 0x79b728: 0x8e05fffc  lw          $a1, -0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294967292), 0x79b728u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B72Cu)) {
        return;
    }
    ctx->pc = 0x79B72Cu;
label_79b72c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79b72c: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79B72Cu)))));
        // 0x79b730: 0x26640080  addiu       $a0, $s3, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        // 0x79b734: 0x721824  and         $v1, $v1, $s2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 18)));
        // 0x79b738: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B738u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b73c: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B744u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B73Cu;
    // 0x79b740: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79b740u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B744u)) {
        return;
    }
    ctx->pc = 0x79B744u;
label_79b744:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79b744: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79B744u)))));
        // 0x79b748: 0x751825  or          $v1, $v1, $s5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 21)));
        // 0x79b74c: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B74Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_79b750:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x79b750: 0x26940001  addiu       $s4, $s4, 0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 1)))));
        // 0x79b754: 0x2610000c  addiu       $s0, $s0, 0xC
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12)))));
        // 0x79b758: 0x2a820003  slti        $v0, $s4, 0x3
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r20) < (int64_t)(int32_t)3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x79b75c: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    {
        const bool branch_taken_0x79b75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b760: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        if (branch_taken_0x79b75c) {
            ctx->pc = 0x79B6A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b6a8;
        }
    }
    ctx->pc = 0x79B764u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79b764: 0x92620002  lbu         $v0, 0x2($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 2), ctx->pc = 0x79B764u))));
        // 0x79b768: 0x92630000  lbu         $v1, 0x0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79B768u))));
        // 0x79b76c: 0x92640001  lbu         $a0, 0x1($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B76Cu))));
        // 0x79b770: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x79b774: 0xa2630000  sb          $v1, 0x0($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B774u);
        // 0x79b778: 0xa2640001  sb          $a0, 0x1($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B778u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79b77c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x79b77cu;
    {
        const bool branch_taken_0x79b77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B77Cu;
        // 0x79b780: 0xa2620002  sb          $v0, 0x2($s3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2), 0x79b780u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b77c) {
            ctx->pc = 0x79B910u;
            goto label_79b910;
        }
    }
    ctx->pc = 0x79B784u;
label_79b784:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79b784: 0x8e63001c  lw          $v1, 0x1C($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 28), ctx->pc = 0x79B784u)))));
        // 0x79b788: 0x26710050  addiu       $s1, $s3, 0x50
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 80)))));
        // 0x79b78c: 0x26700080  addiu       $s0, $s3, 0x80
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 128)))));
        // 0x79b790: 0x220b82d  daddu       $s7, $s1, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b794: 0x31040  sll         $v0, $v1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x79b798: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b79c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x79b7a0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x79b7a4: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x79b7a8: 0x24420002  addiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x79b7ac: 0x200b02d  daddu       $s6, $s0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b7b0: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x79b7b4: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x79b7b8: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B7C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B7B8u;
    // 0x79b7bc: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x79b7bcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B7C0u)) {
        return;
    }
    ctx->pc = 0x79B7C0u;
label_79b7c0:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79b7c0: 0xc4400040  lwc1        $f0, 0x40($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 64), ctx->pc = 0x79B7C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79b7c4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b7c8: 0x3c013e19  lui         $at, 0x3E19
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15897 << 16)))));
        // 0x79b7cc: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x79b7d0: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79b7d4: 0x0  nop
        // NOP
        // 0x79b7d8: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x79b7dc: 0xe4400040  swc1        $f0, 0x40($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79B7DCu); }
        // 0x79b7e0: 0x8e63001c  lw          $v1, 0x1C($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 28), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79B7E0u)))));
        // 0x79b7e4: 0x31040  sll         $v0, $v1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x79b7e8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x79b7ec: 0x24420002  addiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x79b7f0: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x79b7f4: 0x2228821  addu        $s1, $s1, $v0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x79b7f8: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B800u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B7F8u;
    // 0x79b7fc: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x79b7fcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B800u)) {
        return;
    }
    ctx->pc = 0x79B800u;
label_79b800:
    {
        float bb_f0 = 0.0f;
        // 0x79b800: 0xc4400040  lwc1        $f0, 0x40($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 64), ctx->pc = 0x79B800u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79b804: 0x46140034  c.lt.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79b808: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x79b80c: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x79b80c = (!(ctx->fcr31 & 0x800000));
        // 0x79b810: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x79b80c) {
            ctx->pc = 0x79B914u;
            goto label_79b914;
        }
    }
    ctx->pc = 0x79B814u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79b814: 0x8e62001c  lw          $v0, 0x1C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 28), ctx->pc = 0x79B814u)))));
        // 0x79b818: 0x2c0202d  daddu       $a0, $s6, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b81c: 0x3c10dfff  lui         $s0, 0xDFFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)57343 << 16)))));
        // 0x79b820: 0x432818  mult        $a1, $v0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79b824: 0x3610ffff  ori         $s0, $s0, 0xFFFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)65535));
        // 0x79b828: 0x26710058  addiu       $s1, $s3, 0x58
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 88));
        // 0x79b82c: 0x24140002  addiu       $s4, $zero, 0x2
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79b830: 0xb71021  addu        $v0, $a1, $s7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 23))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x79b834: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B83Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B834u;
    // 0x79b838: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x79b838u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B83Cu)) {
        return;
    }
    ctx->pc = 0x79B83Cu;
label_79b83c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x79b83c: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79B83Cu)))));
        // 0x79b840: 0x2c0202d  daddu       $a0, $s6, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b844: 0x701824  and         $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 16)));
        // 0x79b848: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B848u);
        // 0x79b84c: 0x8e65001c  lw          $a1, 0x1C($s3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B84Cu)))));
        // 0x79b850: 0x51040  sll         $v0, $a1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x79b854: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x79b858: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x79b85c: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x79b860: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79b864: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B86Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B864u;
    // 0x79b868: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x79b868u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B86Cu)) {
        return;
    }
    ctx->pc = 0x79B86Cu;
label_79b86c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x79b86c: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79B86Cu)))));
        // 0x79b870: 0x2c0202d  daddu       $a0, $s6, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b874: 0x701824  and         $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 16)));
        // 0x79b878: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B878u);
        // 0x79b87c: 0x8e65001c  lw          $a1, 0x1C($s3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B87Cu)))));
        // 0x79b880: 0x51040  sll         $v0, $a1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x79b884: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x79b888: 0x24420002  addiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x79b88c: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x79b890: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79b894: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B89Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B894u;
    // 0x79b898: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x79b898u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B89Cu)) {
        return;
    }
    ctx->pc = 0x79B89Cu;
label_79b89c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x79b89c: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79B89Cu)))));
        // 0x79b8a0: 0x3c042000  lui         $a0, 0x2000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x79b8a4: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x79b8a8: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B8A8u);
        // 0x79b8ac: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_79b8b0:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x79b8b0: 0x8e250000  lw          $a1, 0x0($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x79B8B0u));
        // 0x79b8b4: 0x2c0202d  daddu       $a0, $s6, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b8b8: 0x2631000c  addiu       $s1, $s1, 0xC
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 12)))));
        // 0x79b8bc: 0xc0aa904  jal         func_2AA410
        SET_GPR_U32(ctx, 31, 0x79B8C4u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x79b8c0: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B8C4u)) {
        return;
    }
label_79b8c4:
    // 0x79b8c4: 0x681fffa  bgez        $s4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79b8c4u;
    {
        const bool branch_taken_0x79b8c4 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x79B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B8C4u;
        // 0x79b8c8: 0xe4540040  swc1        $f20, 0x40($v0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 64), bits, 0x79b8c8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b8c4) {
            ctx->pc = 0x79B8B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b8b0;
        }
    }
    ctx->pc = 0x79B8CCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79b8cc: 0x92620000  lbu         $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), ctx->pc = 0x79B8CCu))));
        // 0x79b8d0: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79b8d4: 0x92630001  lbu         $v1, 0x1($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79B8D4u))));
        // 0x79b8d8: 0xa2620000  sb          $v0, 0x0($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B8D8u);
        // 0x79b8dc: 0xa2630001  sb          $v1, 0x1($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B8DCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b8e0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79b8e0u;
    {
        const bool branch_taken_0x79b8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B8E0u;
        // 0x79b8e4: 0xa2640002  sb          $a0, 0x2($s3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4), 0x79b8e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b8e0) {
            ctx->pc = 0x79B910u;
            goto label_79b910;
        }
    }
    ctx->pc = 0x79B8E8u;
label_79b8e8:
    {
        uint64_t bb_r2 = 0;
        // 0x79b8e8: 0x8e620008  lw          $v0, 0x8($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 8), ctx->pc = 0x79B8E8u)))));
        // 0x79b8ec: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x79b8f0: 0x28430006  slti        $v1, $v0, 0x6
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79b8f4: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x79b8f4u;
    {
        const bool branch_taken_0x79b8f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x79B8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B8F4u;
        // 0x79b8f8: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2), 0x79b8f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b8f4) {
            ctx->pc = 0x79B914u;
            goto label_79b914;
        }
    }
    ctx->pc = 0x79B8FCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79b8fc: 0x92630000  lbu         $v1, 0x0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), ctx->pc = 0x79B8FCu))));
        // 0x79b900: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x79b904: 0xa2620001  sb          $v0, 0x1($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B904u);
        // 0x79b908: 0xa2630000  sb          $v1, 0x0($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B908u);
        // 0x79b90c: 0xa2600002  sb          $zero, 0x2($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 2), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B90Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_79b910:
    // 0x79b910: 0xa2600003  sb          $zero, 0x3($s3)
    WRITE8_PC(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 0), 0x79b910u);
label_79b914:
    // 0x79b914: 0x3c030074  lui         $v1, 0x74
    ctx->pc = 0x79b914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
label_79b918:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x79b918: 0x3c040020  lui         $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x79b91c: 0x24627a24  addiu       $v0, $v1, 0x7A24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 31268)))));
        // 0x79b920: 0x8c430004  lw          $v1, 0x4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B920u)))));
        // 0x79b924: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79b928: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x79b928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79b92c: 0x26700080  addiu       $s0, $s3, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        if (branch_taken_0x79b928) {
            ctx->pc = 0x79B968u;
            goto label_79b968;
        }
    }
    // 0x79b930: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x79b934: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b938: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B940u);
    // 0x79b93c: 0x3c112000  lui         $s1, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8192 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B940u)) {
        return;
    }
    ctx->pc = 0x79B940u;
label_79b940:
    {
        uint64_t bb_r3 = 0;
        // 0x79b940: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 44), ctx->pc = 0x79B940u)))));
        // 0x79b944: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b948: 0x2405000c  addiu       $a1, $zero, 0xC
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        // 0x79b94c: 0x711825  or          $v1, $v1, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 17)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b950: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B958u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B950u;
    // 0x79b954: 0xac43002c  sw          $v1, 0x2C($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3), 0x79b954u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B958u)) {
        return;
    }
label_79b958:
    // 0x79b958: 0x8c43002c  lw          $v1, 0x2C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 44), 0x79b958u));
    // 0x79b95c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79b95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b960: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79b960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b964: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        if (branch_taken_0x79b960) {
            ctx->pc = 0x79B99Cu;
            goto label_79b99c;
        }
    }
label_79b968:
    // 0x79b968: 0x24050026  addiu       $a1, $zero, 0x26
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x79b96c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b970: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B978u);
    // 0x79b974: 0x3c112000  lui         $s1, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8192 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B978u)) {
        return;
    }
    ctx->pc = 0x79B978u;
label_79b978:
    {
        uint64_t bb_r3 = 0;
        // 0x79b978: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 44), ctx->pc = 0x79B978u)))));
        // 0x79b97c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b980: 0x24050027  addiu       $a1, $zero, 0x27
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        // 0x79b984: 0x711825  or          $v1, $v1, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 17)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b988: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B990u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B988u;
    // 0x79b98c: 0xac43002c  sw          $v1, 0x2C($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3), 0x79b98cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B990u)) {
        return;
    }
label_79b990:
    // 0x79b990: 0x8c43002c  lw          $v1, 0x2C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 44), 0x79b990u));
    // 0x79b994: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b998: 0x24050028  addiu       $a1, $zero, 0x28
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_79b99c:
    // 0x79b99c: 0x711825  or          $v1, $v1, $s1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 17));
    // 0x79b9a0: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79B9A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B9A0u;
    // 0x79b9a4: 0xac43002c  sw          $v1, 0x2C($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3), 0x79b9a4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79B9A8u)) {
        return;
    }
    ctx->pc = 0x79B9A8u;
label_79b9a8:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b9a8: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79B9A8u)))));
        // 0x79b9ac: 0x711825  or          $v1, $v1, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 17)));
        // 0x79b9b0: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B9B0u);
        // 0x79b9b4: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B9B4u));
        // 0x79b9b8: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B9B8u));
        // 0x79b9bc: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B9BCu));
        // 0x79b9c0: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B9C0u));
        // 0x79b9c4: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B9C4u));
        // 0x79b9c8: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B9C8u));
        // 0x79b9cc: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B9CCu));
        // 0x79b9d0: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B9D0u));
        // 0x79b9d4: 0x7bbe0010  lq          $fp, 0x10($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B9D4u));
        // 0x79b9d8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B9D8u));
        // 0x79b9dc: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B9DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b9e0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79b9e4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B9E8u;
}
} // namespace gh_r020

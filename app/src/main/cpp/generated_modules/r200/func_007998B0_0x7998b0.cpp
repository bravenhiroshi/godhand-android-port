#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r200_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r200
{
// Function: func_007998B0
// Address: 0x7998b0 - 0x799c60
void func_007998B0_0x7998b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_007998B0_0x7998b0");
#endif

    if (__builtin_expect(ctx->pc != 0x7998b0u, 0)) {
        switch (ctx->pc) {
            case 0x7998f8u: goto label_7998f8;
            case 0x799918u: goto label_799918;
            case 0x799948u: goto label_799948;
            case 0x79996cu: goto label_79996c;
            case 0x799978u: goto label_799978;
            case 0x799984u: goto label_799984;
            case 0x7999a8u: goto label_7999a8;
            case 0x7999b4u: goto label_7999b4;
            case 0x7999c0u: goto label_7999c0;
            case 0x7999dcu: goto label_7999dc;
            case 0x7999e8u: goto label_7999e8;
            case 0x7999f4u: goto label_7999f4;
            case 0x799a04u: goto label_799a04;
            case 0x799a10u: goto label_799a10;
            case 0x799a20u: goto label_799a20;
            case 0x799a28u: goto label_799a28;
            case 0x799a38u: goto label_799a38;
            case 0x799a48u: goto label_799a48;
            case 0x799a60u: goto label_799a60;
            case 0x799a98u: goto label_799a98;
            case 0x799aa4u: goto label_799aa4;
            case 0x799ab0u: goto label_799ab0;
            case 0x799ac4u: goto label_799ac4;
            case 0x799ad4u: goto label_799ad4;
            case 0x799ae0u: goto label_799ae0;
            case 0x799aecu: goto label_799aec;
            case 0x799af8u: goto label_799af8;
            case 0x799b34u: goto label_799b34;
            case 0x799b5cu: goto label_799b5c;
            case 0x799bccu: goto label_799bcc;
            case 0x799bd8u: goto label_799bd8;
            case 0x799bf8u: goto label_799bf8;
            case 0x799c18u: goto label_799c18;
            case 0x799c20u: goto label_799c20;
            case 0x799c30u: goto label_799c30;
            default: break;
        }
    }


    ctx->pc = 0x7998b0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7998b0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966960)))));
        // 0x7998b4: 0x7fb30110  sq          $s3, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998B4u);
        // 0x7998b8: 0x7fb00140  sq          $s0, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998B8u);
        // 0x7998bc: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7998c0: 0x7fb10130  sq          $s1, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998C0u);
        // 0x7998c4: 0x7fb20120  sq          $s2, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998C4u);
        // 0x7998c8: 0x7fb40100  sq          $s4, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998C8u);
        // 0x7998cc: 0x7fb500f0  sq          $s5, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998CCu);
        // 0x7998d0: 0x7fb600e0  sq          $s6, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998D0u);
        // 0x7998d4: 0x7fb700d0  sq          $s7, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998D4u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7998d8: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x7998d8u;
    {
        const bool branch_taken_0x7998d8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7998DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7998D8u;
        // 0x7998dc: 0xffbf00c0  sd          $ra, 0xC0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31), 0x7998dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7998d8) {
            ctx->pc = 0x7998F8u;
            goto label_7998f8;
        }
    }
    // 0x7998e0: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x7998e4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7998e8: 0x8c44264c  lw          $a0, 0x264C($v0)
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C264Cu));
    // 0x7998ec: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7998f0: 0xc0b016c  jal         func_2C05B0
    SET_GPR_U32(ctx, 31, 0x7998F8u);
    // 0x7998f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSaveManager_setCheckPoint_0x2c05b0, 0x2C05B0u, 0x7998F8u)) {
        return;
    }
    ctx->pc = 0x7998F8u;
label_7998f8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r18 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7998f8: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998F8u);
        // 0x7998fc: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x799900: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799904: 0x2452ea60  addiu       $s2, $v0, -0x15A0
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294961760)))));
        // 0x799908: 0x2405000b  addiu       $a1, $zero, 0xB
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        // 0x79990c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799910: 0xc0b0a92  jal         func_2C2A48
        SET_GPR_U32(ctx, 31, 0x799918u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x799914: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_getCenterPos_0x2c2a48, 0x2C2A48u, 0x799918u)) {
        return;
    }
    ctx->pc = 0x799918u;
label_799918:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        // 0x799918: 0x3c100058  lui         $s0, 0x58
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x79991c: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799920: 0x3c030058  lui         $v1, 0x58
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x799924: 0x8c44aac0  lw          $a0, -0x5540($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x79AAC0u)))));
        // 0x799928: 0x40b82d  daddu       $s7, $v0, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79992c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x799930: 0x247164f0  addiu       $s1, $v1, 0x64F0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 25840)))));
        // 0x799934: 0xac820020  sw          $v0, 0x20($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x799934u);
        // 0x799938: 0x200a02d  daddu       $s4, $s0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79993c: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799940: 0xc0a4230  jal         func_2908C0
        SET_GPR_U32(ctx, 31, 0x799948u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x799944: 0x26106ab0  addiu       $s0, $s0, 0x6AB0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 27312));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_ReleaseEmAll_0x2908c0, 0x2908C0u, 0x799948u)) {
        return;
    }
    ctx->pc = 0x799948u;
label_799948:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799948: 0x24060010  addiu       $a2, $zero, 0x10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16)))));
        // 0x79994c: 0x2403000f  addiu       $v1, $zero, 0xF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 15)))));
        // 0x799950: 0x2402000e  addiu       $v0, $zero, 0xE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 14)))));
        // 0x799954: 0xa3a30020  sb          $v1, 0x20($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799954u);
        // 0x799958: 0xa3a20010  sb          $v0, 0x10($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799958u);
        // 0x79995c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799960: 0xa3a60030  sb          $a2, 0x30($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), (uint8_t)static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799960u);
        // 0x799964: 0xc0a54b4  jal         func_2952D0
        SET_GPR_U32(ctx, 31, 0x79996Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x799968: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x79996Cu)) {
        return;
    }
label_79996c:
    // 0x79996c: 0x93a50020  lbu         $a1, 0x20($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79996cu));
    // 0x799970: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x799978u);
    // 0x799974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799978u)) {
        return;
    }
label_799978:
    // 0x799978: 0x93a50030  lbu         $a1, 0x30($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 48), 0x799978u));
    // 0x79997c: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x799984u);
    // 0x799980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799984u)) {
        return;
    }
    ctx->pc = 0x799984u;
label_799984:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799984: 0x24050013  addiu       $a1, $zero, 0x13
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 19)))));
        // 0x799988: 0x24030011  addiu       $v1, $zero, 0x11
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 17)))));
        // 0x79998c: 0xa3a50060  sb          $a1, 0x60($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), (uint8_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79998Cu);
        // 0x799990: 0x24020012  addiu       $v0, $zero, 0x12
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 18)))));
        // 0x799994: 0xa3a30040  sb          $v1, 0x40($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x799994u);
        // 0x799998: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79999c: 0xa3a20050  sb          $v0, 0x50($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79999Cu);
        // 0x7999a0: 0xc0a54b4  jal         func_2952D0
        SET_GPR_U32(ctx, 31, 0x7999A8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7999a4: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x7999A8u)) {
        return;
    }
label_7999a8:
    // 0x7999a8: 0x93a50050  lbu         $a1, 0x50($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 80), 0x7999a8u));
    // 0x7999ac: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x7999B4u);
    // 0x7999b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x7999B4u)) {
        return;
    }
label_7999b4:
    // 0x7999b4: 0x93a50060  lbu         $a1, 0x60($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 96), 0x7999b4u));
    // 0x7999b8: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x7999C0u);
    // 0x7999bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x7999C0u)) {
        return;
    }
    ctx->pc = 0x7999C0u;
label_7999c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7999c0: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x7999c4: 0x2402001a  addiu       $v0, $zero, 0x1A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 26)))));
        // 0x7999c8: 0xa3a30070  sb          $v1, 0x70($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7999C8u);
        // 0x7999cc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7999d0: 0xa3a20080  sb          $v0, 0x80($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7999D0u);
        // 0x7999d4: 0xc0a54b4  jal         func_2952D0
        SET_GPR_U32(ctx, 31, 0x7999DCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7999d8: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x7999DCu)) {
        return;
    }
label_7999dc:
    // 0x7999dc: 0x93a50080  lbu         $a1, 0x80($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 128), 0x7999dcu));
    // 0x7999e0: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x7999E8u);
    // 0x7999e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x7999E8u)) {
        return;
    }
label_7999e8:
    // 0x7999e8: 0x93a50070  lbu         $a1, 0x70($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 112), 0x7999e8u));
    // 0x7999ec: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x7999F4u);
    // 0x7999f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x7999F4u)) {
        return;
    }
    ctx->pc = 0x7999F4u;
label_7999f4:
    // 0x7999f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7999f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7999f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7999f4) {
            ctx->pc = 0x799A04u;
            goto label_799a04;
        }
    }
    // 0x7999fc: 0xc0a240e  jal         func_289038
    SET_GPR_U32(ctx, 31, 0x799A04u);
    // 0x799a00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEma2_SetEscPos_0x289038, 0x289038u, 0x799A04u)) {
        return;
    }
label_799a04:
    // 0x799a04: 0x93a50080  lbu         $a1, 0x80($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 128), 0x799a04u));
    // 0x799a08: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x799A10u);
    // 0x799a0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x799A10u)) {
        return;
    }
    ctx->pc = 0x799A10u;
label_799a10:
    // 0x799a10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x799a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799a14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799a10) {
            ctx->pc = 0x799A20u;
            goto label_799a20;
        }
    }
    // 0x799a18: 0xc0a240e  jal         func_289038
    SET_GPR_U32(ctx, 31, 0x799A20u);
    // 0x799a1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEma2_SetEscPos_0x289038, 0x289038u, 0x799A20u)) {
        return;
    }
label_799a20:
    // 0x799a20: 0xc0a572a  jal         func_295CA8
    SET_GPR_U32(ctx, 31, 0x799A28u);
    // 0x799a24: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_isDead_0x295ca8, 0x295CA8u, 0x799A28u)) {
        return;
    }
    ctx->pc = 0x799A28u;
label_799a28:
    // 0x799a28: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x799a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x799a2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799a28) {
            ctx->pc = 0x799A40u;
            goto label_799a40;
        }
    }
    // 0x799a30: 0xc0b0a54  jal         func_2C2950
    SET_GPR_U32(ctx, 31, 0x799A38u);
    // 0x799a34: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetEnable_2C2950_0x2c2950, 0x2C2950u, 0x799A38u)) {
        return;
    }
    ctx->pc = 0x799A38u;
label_799a38:
    // 0x799a38: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799a3c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x799a38) {
            ctx->pc = 0x799A4Cu;
            goto label_799a4c;
        }
    }
label_799a40:
    // 0x799a40: 0xc0b0a7e  jal         func_2C29F8
    SET_GPR_U32(ctx, 31, 0x799A48u);
    // 0x799a44: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisableById_0x2c29f8, 0x2C29F8u, 0x799A48u)) {
        return;
    }
label_799a48:
    // 0x799a48: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x799a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_799a4c:
    {
        uint64_t bb_r16 = 0;
        // 0x799a4c: 0x26906ab0  addiu       $s0, $s4, 0x6AB0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 27312)))));
        // 0x799a50: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799a54: 0x24050014  addiu       $a1, $zero, 0x14
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x799a58: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x799A60u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799A58u;
    // 0x799a5c: 0xa3a20090  sb          $v0, 0x90($sp) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 2), 0x799a5cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799A60u)) {
        return;
    }
    ctx->pc = 0x799A60u;
label_799a60:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x799a60: 0x3c04005f  lui         $a0, 0x5F
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
        // 0x799a64: 0x3c052000  lui         $a1, 0x2000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x799a68: 0x8c838658  lw          $v1, -0x79A8($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5E8658u)))));
        // 0x799a6c: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x799A6Cu)))));
        // 0x799a70: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799a74: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x799a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799a78: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799a74) {
            ctx->pc = 0x799AB8u;
            goto label_799ab8;
        }
    }
    ctx->pc = 0x799A7Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799a7c: 0x24030016  addiu       $v1, $zero, 0x16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 22)))));
        // 0x799a80: 0x24020015  addiu       $v0, $zero, 0x15
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 21)))));
        // 0x799a84: 0xa3a200a0  sb          $v0, 0xA0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799A84u);
        // 0x799a88: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799a8c: 0xa3a300b0  sb          $v1, 0xB0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799A8Cu);
        // 0x799a90: 0xc0a54b4  jal         func_2952D0
        SET_GPR_U32(ctx, 31, 0x799A98u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799a94: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799A98u)) {
        return;
    }
label_799a98:
    // 0x799a98: 0x93a500b0  lbu         $a1, 0xB0($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 176), 0x799a98u));
    // 0x799a9c: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x799AA4u);
    // 0x799aa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799AA4u)) {
        return;
    }
label_799aa4:
    // 0x799aa4: 0x26a4ea60  addiu       $a0, $s5, -0x15A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961760));
    // 0x799aa8: 0xc0b0a7e  jal         func_2C29F8
    SET_GPR_U32(ctx, 31, 0x799AB0u);
    // 0x799aac: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisableById_0x2c29f8, 0x2C29F8u, 0x799AB0u)) {
        return;
    }
    ctx->pc = 0x799AB0u;
label_799ab0:
    // 0x799ab0: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x799ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799ab4: 0x26b0ea60  addiu       $s0, $s5, -0x15A0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961760));
        if (branch_taken_0x799ab0) {
            ctx->pc = 0x799AC8u;
            goto label_799ac8;
        }
    }
label_799ab8:
    // 0x799ab8: 0x26a4ea60  addiu       $a0, $s5, -0x15A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961760));
    // 0x799abc: 0xc0b0a54  jal         func_2C2950
    SET_GPR_U32(ctx, 31, 0x799AC4u);
    // 0x799ac0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetEnable_2C2950_0x2c2950, 0x2C2950u, 0x799AC4u)) {
        return;
    }
label_799ac4:
    // 0x799ac4: 0x26b0ea60  addiu       $s0, $s5, -0x15A0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961760));
label_799ac8:
    // 0x799ac8: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799acc: 0xc0b0a7e  jal         func_2C29F8
    SET_GPR_U32(ctx, 31, 0x799AD4u);
    // 0x799ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisableById_0x2c29f8, 0x2C29F8u, 0x799AD4u)) {
        return;
    }
label_799ad4:
    // 0x799ad4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799ad8: 0xc0b0a7e  jal         func_2C29F8
    SET_GPR_U32(ctx, 31, 0x799AE0u);
    // 0x799adc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisableById_0x2c29f8, 0x2C29F8u, 0x799AE0u)) {
        return;
    }
label_799ae0:
    // 0x799ae0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799ae4: 0xc0b0a7e  jal         func_2C29F8
    SET_GPR_U32(ctx, 31, 0x799AECu);
    // 0x799ae8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisableById_0x2c29f8, 0x2C29F8u, 0x799AECu)) {
        return;
    }
label_799aec:
    // 0x799aec: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799af0: 0xc0b0a7e  jal         func_2C29F8
    SET_GPR_U32(ctx, 31, 0x799AF8u);
    // 0x799af4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisableById_0x2c29f8, 0x2C29F8u, 0x799AF8u)) {
        return;
    }
    ctx->pc = 0x799AF8u;
label_799af8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x799af8: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x799afc: 0x3c051000  lui         $a1, 0x1000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x799b00: 0x8c837a8c  lw          $v1, 0x7A8C($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A8Cu)))));
        // 0x799b04: 0x3c02f7ff  lui         $v0, 0xF7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x799b08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x799b0c: 0x80a02d  daddu       $s4, $a0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799b10: 0x651825  or          $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r5));
        // 0x799b14: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799b18: 0x16600028  bnez        $s3, . + 4 + (0x28 << 2)
    ctx->pc = 0x799b18u;
    {
        const bool branch_taken_0x799b18 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x799B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B18u;
        // 0x799b1c: 0xac837a8c  sw          $v1, 0x7A8C($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 31372), GPR_U32(ctx, 3), 0x799b1cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b18) {
            ctx->pc = 0x799BBCu;
            goto label_799bbc;
        }
    }
    // 0x799b20: 0x8ef0aac0  lw          $s0, -0x5540($s7)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 23), 4294945472), 0x799b20u));
    // 0x799b24: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x799b28: 0x240403bd  addiu       $a0, $zero, 0x3BD
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 957));
    // 0x799b2c: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x799B34u);
    // 0x799b30: 0x3c13007a  lui         $s3, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)122 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::CreateObj_0x30fa98, 0x30FA98u, 0x799B34u)) {
        return;
    }
label_799b34:
    // 0x799b34: 0x26110010  addiu       $s1, $s0, 0x10
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x799b38: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799b3c: 0x2672aaa0  addiu       $s2, $s3, -0x5560
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 4294945440));
    // 0x799b40: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x799b40u;
    {
        const bool branch_taken_0x799b40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x799B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B40u;
        // 0x799b44: 0xae050010  sw          $a1, 0x10($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5), 0x799b44u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b40) {
            ctx->pc = 0x799B94u;
            goto label_799b94;
        }
    }
    ctx->pc = 0x799B48u;
    {
        uint64_t bb_r3 = 0;
        // 0x799b48: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x799B48u)))));
        // 0x799b4c: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799B4Cu));
        // 0x799b50: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799B50u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799b54: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x799B5Cu);
        // 0x799b58: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x799B54u, 0x799B5Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x799B5Cu;
label_799b5c:
    {
        uint64_t bb_r3 = 0;
        // 0x799b5c: 0x8e030010  lw          $v1, 0x10($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), ctx->pc = 0x799B5Cu)))));
        // 0x799b60: 0x8c6200f0  lw          $v0, 0xF0($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 240), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799B60u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799b64: 0x10520006  beq         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x799b64u;
    {
        const bool branch_taken_0x799b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x799B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B64u;
        // 0x799b68: 0xc660aaa0  lwc1        $f0, -0x5560($s3) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 4294945440), 0x799b68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b64) {
            ctx->pc = 0x799B80u;
            goto label_799b80;
        }
    }
    ctx->pc = 0x799B6Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x799b6c: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->pc = 0x799B6Cu); }
        // 0x799b70: 0xc6410004  lwc1        $f1, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->pc = 0x799B70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x799b74: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x799B74u); }
        // 0x799b78: 0xc6400008  lwc1        $f0, 0x8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), ctx->f[1] = bb_f1; ctx->pc = 0x799B78u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x799b7c: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799B7Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_799b80:
    {
        uint64_t bb_r2 = 0;
        // 0x799b80: 0x8e020010  lw          $v0, 0x10($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), ctx->pc = 0x799B80u)))));
        // 0x799b84: 0xac400100  sw          $zero, 0x100($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 256), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x799B84u);
        // 0x799b88: 0x24420100  addiu       $v0, $v0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 256)))));
        // 0x799b8c: 0xac400008  sw          $zero, 0x8($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x799B8Cu);
        // 0x799b90: 0xac400004  sw          $zero, 0x4($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x799B90u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_799b94:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x799b94: 0x8e430010  lw          $v1, 0x10($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), ctx->pc = 0x799B94u)))));
        // 0x799b98: 0x3c042000  lui         $a0, 0x2000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x799b9c: 0xae230008  sw          $v1, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x799B9Cu);
        // 0x799ba0: 0x8e420014  lw          $v0, 0x14($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x799BA0u)))));
        // 0x799ba4: 0xae22000c  sw          $v0, 0xC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x799BA4u);
        // 0x799ba8: 0x8e430018  lw          $v1, 0x18($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x799BA8u)))));
        // 0x799bac: 0xae230004  sw          $v1, 0x4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x799BACu);
        // 0x799bb0: 0x8e827a8c  lw          $v0, 0x7A8C($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 31372), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x799BB0u)))));
        // 0x799bb4: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x799bb8: 0xae827a8c  sw          $v0, 0x7A8C($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 31372), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x799BB8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_799bbc:
    // 0x799bbc: 0x26b0ea60  addiu       $s0, $s5, -0x15A0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961760));
    // 0x799bc0: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799bc4: 0xc0b0ab8  jal         func_2C2AE0
    SET_GPR_U32(ctx, 31, 0x799BCCu);
    // 0x799bc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_getJumpPointAt_0x2c2ae0, 0x2C2AE0u, 0x799BCCu)) {
        return;
    }
label_799bcc:
    // 0x799bcc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799bd0: 0xc0b0a68  jal         func_2C29A0
    SET_GPR_U32(ctx, 31, 0x799BD8u);
    // 0x799bd4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisable_0x2c29a0, 0x2C29A0u, 0x799BD8u)) {
        return;
    }
    ctx->pc = 0x799BD8u;
label_799bd8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x799bd8: 0x8ec38658  lw          $v1, -0x79A8($s6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4294936152), ctx->pc = 0x799BD8u)))));
        // 0x799bdc: 0x3c040200  lui         $a0, 0x200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x799be0: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x799BE0u)))));
        // 0x799be4: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799be8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x799be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x799bec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799be8) {
            ctx->pc = 0x799C18u;
            goto label_799c18;
        }
    }
    // 0x799bf0: 0xc0b0ab8  jal         func_2C2AE0
    SET_GPR_U32(ctx, 31, 0x799BF8u);
    // 0x799bf4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_getJumpPointAt_0x2c2ae0, 0x2C2AE0u, 0x799BF8u)) {
        return;
    }
    ctx->pc = 0x799BF8u;
label_799bf8:
    {
        uint64_t bb_r7 = 0;
        // 0x799bf8: 0x3c07007a  lui         $a3, 0x7A
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799bfc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799c00: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799c04: 0x24e7a3c0  addiu       $a3, $a3, -0x5C40
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294943680)))));
        // 0x799c08: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x799c0c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799c10: 0xc0b09d4  jal         func_2C2750
        SET_GPR_U32(ctx, 31, 0x799C18u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x799c14: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_AtDataSetExec_0x2c2750, 0x2C2750u, 0x799C18u)) {
        return;
    }
label_799c18:
    // 0x799c18: 0xc1e697e  jal         func_79A5F8
    SET_GPR_U32(ctx, 31, 0x799C20u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079A5F8_0x79a5f8, 0x79A5F8u, 0x799C20u)) {
        return;
    }
label_799c20:
    // 0x799c20: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x799c24: 0x8c432f84  lw          $v1, 0x2F84($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3C2F84u));
    // 0x799c28: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x799C30u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799C28u;
    // 0x799c2c: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x799c2cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x799C30u)) {
        return;
    }
    ctx->pc = 0x799C30u;
label_799c30:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799c30: 0x7bb00140  lq          $s0, 0x140($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x799C30u));
        // 0x799c34: 0x7bb10130  lq          $s1, 0x130($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x799C34u));
        // 0x799c38: 0x7bb20120  lq          $s2, 0x120($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x799C38u));
        // 0x799c3c: 0x7bb30110  lq          $s3, 0x110($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x799C3Cu));
        // 0x799c40: 0x7bb40100  lq          $s4, 0x100($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x799C40u));
        // 0x799c44: 0x7bb500f0  lq          $s5, 0xF0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x799C44u));
        // 0x799c48: 0x7bb600e0  lq          $s6, 0xE0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x799C48u));
        // 0x799c4c: 0x7bb700d0  lq          $s7, 0xD0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x799C4Cu));
        // 0x799c50: 0xdfbf00c0  ld          $ra, 0xC0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x799C50u));
    }
    // 0x799c54: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799c58: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x799c5c: 0x0  nop
    // NOP
    ctx->pc = 0x799c60u;
}
} // namespace gh_r200

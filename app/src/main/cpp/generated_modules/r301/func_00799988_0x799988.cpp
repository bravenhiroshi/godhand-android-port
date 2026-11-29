#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r301_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r301
{
// Function: func_00799988
// Address: 0x799988 - 0x799cf0
void func_00799988_0x799988(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00799988_0x799988");
#endif

    if (__builtin_expect(ctx->pc != 0x799988u, 0)) {
        switch (ctx->pc) {
            case 0x7999d0u: goto label_7999d0;
            case 0x7999dcu: goto label_7999dc;
            case 0x7999f4u: goto label_7999f4;
            case 0x799a00u: goto label_799a00;
            case 0x799a08u: goto label_799a08;
            case 0x799a2cu: goto label_799a2c;
            case 0x799a3cu: goto label_799a3c;
            case 0x799a44u: goto label_799a44;
            case 0x799a68u: goto label_799a68;
            case 0x799a78u: goto label_799a78;
            case 0x799a80u: goto label_799a80;
            case 0x799aa4u: goto label_799aa4;
            case 0x799ab4u: goto label_799ab4;
            case 0x799abcu: goto label_799abc;
            case 0x799ae0u: goto label_799ae0;
            case 0x799af0u: goto label_799af0;
            case 0x799af8u: goto label_799af8;
            case 0x799b14u: goto label_799b14;
            case 0x799b30u: goto label_799b30;
            case 0x799b3cu: goto label_799b3c;
            case 0x799b44u: goto label_799b44;
            case 0x799b5cu: goto label_799b5c;
            case 0x799b70u: goto label_799b70;
            case 0x799b84u: goto label_799b84;
            case 0x799b98u: goto label_799b98;
            case 0x799bb0u: goto label_799bb0;
            case 0x799bb8u: goto label_799bb8;
            case 0x799bc8u: goto label_799bc8;
            case 0x799bd0u: goto label_799bd0;
            case 0x799be4u: goto label_799be4;
            case 0x799bf4u: goto label_799bf4;
            case 0x799c00u: goto label_799c00;
            case 0x799c14u: goto label_799c14;
            case 0x799c20u: goto label_799c20;
            case 0x799ca8u: goto label_799ca8;
            case 0x799cb0u: goto label_799cb0;
            case 0x799cbcu: goto label_799cbc;
            default: break;
        }
    }


    ctx->pc = 0x799988u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799988: 0x27bdfef0  addiu       $sp, $sp, -0x110
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967024)))));
        // 0x79998c: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x799990: 0x7fb600a0  sq          $s6, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799990u);
        // 0x799994: 0x3c16003c  lui         $s6, 0x3C
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)60 << 16));
        // 0x799998: 0x7fb00100  sq          $s0, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799998u);
        // 0x79999c: 0x7fb100f0  sq          $s1, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79999Cu);
        // 0x7999a0: 0x7fb200e0  sq          $s2, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7999A0u);
        // 0x7999a4: 0x7fb300d0  sq          $s3, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7999A4u);
        // 0x7999a8: 0x7fb400c0  sq          $s4, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7999A8u);
        // 0x7999ac: 0x7fb500b0  sq          $s5, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7999ACu);
        // 0x7999b0: 0x3c14007a  lui         $s4, 0x7A
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)122 << 16));
        // 0x7999b4: 0x7fb70090  sq          $s7, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7999B4u);
        // 0x7999b8: 0x3c150060  lui         $s5, 0x60
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
        // 0x7999bc: 0x7fbe0080  sq          $fp, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7999BCu);
        // 0x7999c0: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7999C0u);
        // 0x7999c4: 0x8ec22f84  lw          $v0, 0x2F84($s6)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3C2F84u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7999c8: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x7999D0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7999C8u;
    // 0x7999cc: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7999ccu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x7999D0u)) {
        return;
    }
label_7999d0:
    // 0x7999d0: 0x26a4ee00  addiu       $a0, $s5, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962688));
    // 0x7999d4: 0xc0b42ae  jal         func_2D0AB8
    SET_GPR_U32(ctx, 31, 0x7999DCu);
    // 0x7999d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SetBgmState_0x2d0ab8, 0x2D0AB8u, 0x7999DCu)) {
        return;
    }
    ctx->pc = 0x7999DCu;
label_7999dc:
    {
        uint64_t bb_r16 = 0;
        // 0x7999dc: 0x3c100058  lui         $s0, 0x58
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x7999e0: 0xa3a00000  sb          $zero, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x7999E0u);
        // 0x7999e4: 0x26106ab0  addiu       $s0, $s0, 0x6AB0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 27312)))));
        // 0x7999e8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7999ec: 0xc0a54b4  jal         func_2952D0
        SET_GPR_U32(ctx, 31, 0x7999F4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7999f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x7999F4u)) {
        return;
    }
label_7999f4:
    // 0x7999f4: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7999f8: 0xc0a578e  jal         func_295E38
    SET_GPR_U32(ctx, 31, 0x799A00u);
    // 0x7999fc: 0x240503d0  addiu       $a1, $zero, 0x3D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 976));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setDropItem_0x295e38, 0x295E38u, 0x799A00u)) {
        return;
    }
label_799a00:
    // 0x799a00: 0xc0a573a  jal         func_295CE8
    SET_GPR_U32(ctx, 31, 0x799A08u);
    // 0x799a04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_StartAction_0x295ce8, 0x295CE8u, 0x799A08u)) {
        return;
    }
    ctx->pc = 0x799A08u;
label_799a08:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x799a08: 0x8e83e010  lw          $v1, -0x1FF0($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294959120), ctx->pc = 0x799A08u)))));
        // 0x799a0c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x799a10: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799a14: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x799a18: 0x8c620460  lw          $v0, 0x460($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1120), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799A18u)))));
        // 0x799a1c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x799a20: 0xac620460  sw          $v0, 0x460($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1120), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799A20u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799a24: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x799A2Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799A24u;
    // 0x799a28: 0xa3a60010  sb          $a2, 0x10($sp) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 6), 0x799a28u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799A2Cu)) {
        return;
    }
label_799a2c:
    // 0x799a2c: 0x27b30010  addiu       $s3, $sp, 0x10
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x799a30: 0x240503c1  addiu       $a1, $zero, 0x3C1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 961));
    // 0x799a34: 0xc0a578e  jal         func_295E38
    SET_GPR_U32(ctx, 31, 0x799A3Cu);
    // 0x799a38: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setDropItem_0x295e38, 0x295E38u, 0x799A3Cu)) {
        return;
    }
label_799a3c:
    // 0x799a3c: 0xc0a573a  jal         func_295CE8
    SET_GPR_U32(ctx, 31, 0x799A44u);
    // 0x799a40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_StartAction_0x295ce8, 0x295CE8u, 0x799A44u)) {
        return;
    }
    ctx->pc = 0x799A44u;
label_799a44:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x799a44: 0x8e83e010  lw          $v1, -0x1FF0($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294959120), ctx->pc = 0x799A44u)))));
        // 0x799a48: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x799a4c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799a50: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x799a54: 0x8c620460  lw          $v0, 0x460($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1120), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799A54u)))));
        // 0x799a58: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x799a5c: 0xac620460  sw          $v0, 0x460($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1120), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799A5Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799a60: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x799A68u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799A60u;
    // 0x799a64: 0xa3a60020  sb          $a2, 0x20($sp) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 6), 0x799a64u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799A68u)) {
        return;
    }
label_799a68:
    // 0x799a68: 0x27b20020  addiu       $s2, $sp, 0x20
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x799a6c: 0x240503c1  addiu       $a1, $zero, 0x3C1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 961));
    // 0x799a70: 0xc0a578e  jal         func_295E38
    SET_GPR_U32(ctx, 31, 0x799A78u);
    // 0x799a74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setDropItem_0x295e38, 0x295E38u, 0x799A78u)) {
        return;
    }
label_799a78:
    // 0x799a78: 0xc0a573a  jal         func_295CE8
    SET_GPR_U32(ctx, 31, 0x799A80u);
    // 0x799a7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_StartAction_0x295ce8, 0x295CE8u, 0x799A80u)) {
        return;
    }
    ctx->pc = 0x799A80u;
label_799a80:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x799a80: 0x8e83e010  lw          $v1, -0x1FF0($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294959120), ctx->pc = 0x799A80u)))));
        // 0x799a84: 0x24060003  addiu       $a2, $zero, 0x3
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x799a88: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799a8c: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x799a90: 0x8c620460  lw          $v0, 0x460($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1120), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799A90u)))));
        // 0x799a94: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x799a98: 0xac620460  sw          $v0, 0x460($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1120), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799A98u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799a9c: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x799AA4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799A9Cu;
    // 0x799aa0: 0xa3a60030  sb          $a2, 0x30($sp) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 6), 0x799aa0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799AA4u)) {
        return;
    }
label_799aa4:
    // 0x799aa4: 0x27b10030  addiu       $s1, $sp, 0x30
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x799aa8: 0x240503c1  addiu       $a1, $zero, 0x3C1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 961));
    // 0x799aac: 0xc0a578e  jal         func_295E38
    SET_GPR_U32(ctx, 31, 0x799AB4u);
    // 0x799ab0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setDropItem_0x295e38, 0x295E38u, 0x799AB4u)) {
        return;
    }
label_799ab4:
    // 0x799ab4: 0xc0a573a  jal         func_295CE8
    SET_GPR_U32(ctx, 31, 0x799ABCu);
    // 0x799ab8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_StartAction_0x295ce8, 0x295CE8u, 0x799ABCu)) {
        return;
    }
    ctx->pc = 0x799ABCu;
label_799abc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x799abc: 0x8e83e010  lw          $v1, -0x1FF0($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294959120), ctx->pc = 0x799ABCu)))));
        // 0x799ac0: 0x24060004  addiu       $a2, $zero, 0x4
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x799ac4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799ac8: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x799acc: 0x8c620460  lw          $v0, 0x460($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1120), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799ACCu)))));
        // 0x799ad0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x799ad4: 0xac620460  sw          $v0, 0x460($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1120), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799AD4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799ad8: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x799AE0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799AD8u;
    // 0x799adc: 0xa3a60040  sb          $a2, 0x40($sp) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 6), 0x799adcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799AE0u)) {
        return;
    }
label_799ae0:
    // 0x799ae0: 0x27b00040  addiu       $s0, $sp, 0x40
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x799ae4: 0x240503c1  addiu       $a1, $zero, 0x3C1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 961));
    // 0x799ae8: 0xc0a578e  jal         func_295E38
    SET_GPR_U32(ctx, 31, 0x799AF0u);
    // 0x799aec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setDropItem_0x295e38, 0x295E38u, 0x799AF0u)) {
        return;
    }
label_799af0:
    // 0x799af0: 0xc0a573a  jal         func_295CE8
    SET_GPR_U32(ctx, 31, 0x799AF8u);
    // 0x799af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_StartAction_0x295ce8, 0x295CE8u, 0x799AF8u)) {
        return;
    }
    ctx->pc = 0x799AF8u;
label_799af8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x799af8: 0x8e83e010  lw          $v1, -0x1FF0($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294959120), ctx->pc = 0x799AF8u)))));
        // 0x799afc: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799b00: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799b04: 0x8c620460  lw          $v0, 0x460($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1120), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799B04u)))));
        // 0x799b08: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799b0c: 0xc1e6a28  jal         func_79A8A0
    SET_GPR_U32(ctx, 31, 0x799B14u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799B0Cu;
    // 0x799b10: 0xac620460  sw          $v0, 0x460($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 1120), GPR_U32(ctx, 2), 0x799b10u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079A8A0_0x79a8a0, 0x79A8A0u, 0x799B14u)) {
        return;
    }
    ctx->pc = 0x799B14u;
label_799b14:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x799b14: 0x260f02d  daddu       $fp, $s3, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799b18: 0x240b82d  daddu       $s7, $s2, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799b1c: 0x220a82d  daddu       $s5, $s1, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799b20: 0x200982d  daddu       $s3, $s0, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799b24: 0x27b10050  addiu       $s1, $sp, 0x50
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), 80)))));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x799b28: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799b2c: 0x27b20060  addiu       $s2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        if (branch_taken_0x799b28) {
            ctx->pc = 0x799B3Cu;
            goto label_799b3c;
        }
    }
label_799b30:
    // 0x799b30: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799b34: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799B3Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799B34u;
    // 0x799b38: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799b38u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799B3Cu)) {
        return;
    }
label_799b3c:
    // 0x799b3c: 0xc0a572a  jal         func_295CA8
    SET_GPR_U32(ctx, 31, 0x799B44u);
    // 0x799b40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_isDead_0x295ca8, 0x295CA8u, 0x799B44u)) {
        return;
    }
    ctx->pc = 0x799B44u;
label_799b44:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x799b44: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799b48: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799b4c: 0x1602fff8  bne         $s0, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x799b4cu;
    {
        const bool branch_taken_0x799b4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x799B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B4Cu;
        // 0x799b50: 0x8ec22f84  lw          $v0, 0x2F84($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 12164), 0x799b50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b4c) {
            ctx->pc = 0x799B30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799b30;
        }
    }
    // 0x799b54: 0xc0a572a  jal         func_295CA8
    SET_GPR_U32(ctx, 31, 0x799B5Cu);
    // 0x799b58: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_isDead_0x295ca8, 0x295CA8u, 0x799B5Cu)) {
        return;
    }
label_799b5c:
    // 0x799b5c: 0x40a02d  daddu       $s4, $v0, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799b60: 0x1690fff3  bne         $s4, $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x799b60u;
    {
        const bool branch_taken_0x799b60 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        ctx->pc = 0x799B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B60u;
        // 0x799b64: 0x8ec22f84  lw          $v0, 0x2F84($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 12164), 0x799b64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b60) {
            ctx->pc = 0x799B30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799b30;
        }
    }
    // 0x799b68: 0xc0a572a  jal         func_295CA8
    SET_GPR_U32(ctx, 31, 0x799B70u);
    // 0x799b6c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_isDead_0x295ca8, 0x295CA8u, 0x799B70u)) {
        return;
    }
label_799b70:
    // 0x799b70: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799b74: 0x1614ffee  bne         $s0, $s4, . + 4 + (-0x12 << 2)
    ctx->pc = 0x799b74u;
    {
        const bool branch_taken_0x799b74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        ctx->pc = 0x799B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B74u;
        // 0x799b78: 0x8ec22f84  lw          $v0, 0x2F84($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 12164), 0x799b78u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b74) {
            ctx->pc = 0x799B30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799b30;
        }
    }
    // 0x799b7c: 0xc0a572a  jal         func_295CA8
    SET_GPR_U32(ctx, 31, 0x799B84u);
    // 0x799b80: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_isDead_0x295ca8, 0x295CA8u, 0x799B84u)) {
        return;
    }
label_799b84:
    // 0x799b84: 0x40a02d  daddu       $s4, $v0, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799b88: 0x1690ffe9  bne         $s4, $s0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x799b88u;
    {
        const bool branch_taken_0x799b88 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        ctx->pc = 0x799B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B88u;
        // 0x799b8c: 0x8ec22f84  lw          $v0, 0x2F84($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 12164), 0x799b8cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b88) {
            ctx->pc = 0x799B30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799b30;
        }
    }
    // 0x799b90: 0xc0a572a  jal         func_295CA8
    SET_GPR_U32(ctx, 31, 0x799B98u);
    // 0x799b94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_isDead_0x295ca8, 0x295CA8u, 0x799B98u)) {
        return;
    }
label_799b98:
    // 0x799b98: 0x1454ffe5  bne         $v0, $s4, . + 4 + (-0x1B << 2)
    ctx->pc = 0x799b98u;
    {
        const bool branch_taken_0x799b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x799B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B98u;
        // 0x799b9c: 0x8ec22f84  lw          $v0, 0x2F84($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 12164), 0x799b9cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b98) {
            ctx->pc = 0x799B30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799b30;
        }
    }
    // 0x799ba0: 0x2405001e  addiu       $a1, $zero, 0x1E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x799ba4: 0x2c0802d  daddu       $s0, $s6, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799ba8: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799BB0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799BA8u;
    // 0x799bac: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799bacu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799BB0u)) {
        return;
    }
    ctx->pc = 0x799BB0u;
label_799bb0:
    // 0x799bb0: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x799bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x799bb0) {
            ctx->pc = 0x799BC8u;
            goto label_799bc8;
        }
    }
label_799bb8:
    // 0x799bb8: 0x8ec22f84  lw          $v0, 0x2F84($s6)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 12164), 0x799bb8u));
    // 0x799bbc: 0x24050003  addiu       $a1, $zero, 0x3
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x799bc0: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799BC8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799BC0u;
    // 0x799bc4: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799bc4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799BC8u)) {
        return;
    }
label_799bc8:
    // 0x799bc8: 0xc0b0f90  jal         func_2C3E40
    SET_GPR_U32(ctx, 31, 0x799BD0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799BC8u;
    // 0x799bcc: 0x8e042f84  lw          $a0, 0x2F84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x799bccu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_isEventStartOk_0x2c3e40, 0x2C3E40u, 0x799BD0u)) {
        return;
    }
    ctx->pc = 0x799BD0u;
label_799bd0:
    // 0x799bd0: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x799bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799bd4: 0x3c020058  lui         $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x799bd0) {
            ctx->pc = 0x799BB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799bb8;
        }
    }
    // 0x799bd8: 0x2405003c  addiu       $a1, $zero, 0x3C
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x799bdc: 0xc0a58dc  jal         func_296370
    SET_GPR_U32(ctx, 31, 0x799BE4u);
    // 0x799be0: 0x24446af0  addiu       $a0, $v0, 0x6AF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 27376));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEvent_playStartWait_0x296370, 0x296370u, 0x799BE4u)) {
        return;
    }
label_799be4:
    // 0x799be4: 0x3c020060  lui         $v0, 0x60
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x799be8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799bec: 0xc0b42ae  jal         func_2D0AB8
    SET_GPR_U32(ctx, 31, 0x799BF4u);
    // 0x799bf0: 0x2444ee00  addiu       $a0, $v0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SetBgmState_0x2d0ab8, 0x2D0AB8u, 0x799BF4u)) {
        return;
    }
label_799bf4:
    // 0x799bf4: 0x24040003  addiu       $a0, $zero, 0x3
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x799bf8: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x799C00u);
    // 0x799bfc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x799C00u)) {
        return;
    }
label_799c00:
    // 0x799c00: 0x8ec42f84  lw          $a0, 0x2F84($s6)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 12164), 0x799c00u));
    // 0x799c04: 0x3c02007a  lui         $v0, 0x7A
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x799c08: 0x2406ffff  addiu       $a2, $zero, -0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x799c0c: 0xc0b0e24  jal         func_2C3890
    SET_GPR_U32(ctx, 31, 0x799C14u);
    // 0x799c10: 0x2445af10  addiu       $a1, $v0, -0x50F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946576));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_2C3890_0x2c3890, 0x2C3890u, 0x799C14u)) {
        return;
    }
label_799c14:
    // 0x799c14: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799c18: 0xc1e6ad2  jal         func_79AB48
    SET_GPR_U32(ctx, 31, 0x799C20u);
    // 0x799c1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079AB48_0x79ab48, 0x79AB48u, 0x799C20u)) {
        return;
    }
    ctx->pc = 0x799C20u;
label_799c20:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x799c20: 0x3c02005f  lui         $v0, 0x5F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x799c24: 0x3c048000  lui         $a0, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x799c28: 0x8c438658  lw          $v1, -0x79A8($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5E8658u)))));
        // 0x799c2c: 0x240382d  daddu       $a3, $s2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799c30: 0x3c014066  lui         $at, 0x4066
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16486 << 16)))));
        // 0x799c34: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x799c38: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x799c3c: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799c40: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[2] = bb_f2; ctx->pc = 0x799C40u)))));
        // 0x799c44: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799c48: 0x3c0142c8  lui         $at, 0x42C8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17096 << 16)))));
        // 0x799c4c: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x799c50: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799c54: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x799c58: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x799c5c: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x799c60: 0xac620004  sw          $v0, 0x4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x799C60u);
        // 0x799c64: 0xe7a20050  swc1        $f2, 0x50($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x799C64u); }
        // 0x799c68: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x799c6c: 0x3c01413a  lui         $at, 0x413A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16698 << 16)))));
        // 0x799c70: 0x3421b852  ori         $at, $at, 0xB852
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)47186));
        // 0x799c74: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x799c78: 0xe6200008  swc1        $f0, 0x8($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x799C78u); }
        // 0x799c7c: 0xe6210004  swc1        $f1, 0x4($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x799C7Cu); }
        // 0x799c80: 0xe623000c  swc1        $f3, 0xC($s1)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x799C80u); }
        // 0x799c84: 0x3c01c046  lui         $at, 0xC046
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49222 << 16)))));
        // 0x799c88: 0x3421d3f2  ori         $at, $at, 0xD3F2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)54258));
        // 0x799c8c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799c90: 0xafa00060  sw          $zero, 0x60($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x799C90u);
        // 0x799c94: 0xe6400004  swc1        $f0, 0x4($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x799C94u); }
        // 0x799c98: 0xafa00068  sw          $zero, 0x68($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x799C98u);
        // 0x799c9c: 0x8c44264c  lw          $a0, 0x264C($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C264Cu)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x799ca0: 0xc0b016c  jal         func_2C05B0
    SET_GPR_U32(ctx, 31, 0x799CA8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799CA0u;
    // 0x799ca4: 0xe643000c  swc1        $f3, 0xC($s2) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 12), bits, 0x799ca4u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cSaveManager_setCheckPoint_0x2c05b0, 0x2C05B0u, 0x799CA8u)) {
        return;
    }
label_799ca8:
    // 0x799ca8: 0xc1e678c  jal         func_799E30
    SET_GPR_U32(ctx, 31, 0x799CB0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00799E30_0x799e30, 0x799E30u, 0x799CB0u)) {
        return;
    }
label_799cb0:
    // 0x799cb0: 0x8ec22f84  lw          $v0, 0x2F84($s6)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 12164), 0x799cb0u));
    // 0x799cb4: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x799CBCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799CB4u;
    // 0x799cb8: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799cb8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x799CBCu)) {
        return;
    }
    ctx->pc = 0x799CBCu;
label_799cbc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799cbc: 0x7bb00100  lq          $s0, 0x100($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x799CBCu));
        // 0x799cc0: 0x7bb100f0  lq          $s1, 0xF0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x799CC0u));
        // 0x799cc4: 0x7bb200e0  lq          $s2, 0xE0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x799CC4u));
        // 0x799cc8: 0x7bb300d0  lq          $s3, 0xD0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x799CC8u));
        // 0x799ccc: 0x7bb400c0  lq          $s4, 0xC0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x799CCCu));
        // 0x799cd0: 0x7bb500b0  lq          $s5, 0xB0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x799CD0u));
        // 0x799cd4: 0x7bb600a0  lq          $s6, 0xA0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x799CD4u));
        // 0x799cd8: 0x7bb70090  lq          $s7, 0x90($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x799CD8u));
        // 0x799cdc: 0x7bbe0080  lq          $fp, 0x80($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x799CDCu));
        // 0x799ce0: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x799CE0u));
    }
    // 0x799ce4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799ce8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x799cec: 0x0  nop
    // NOP
    ctx->pc = 0x799cf0u;
}
} // namespace gh_r301

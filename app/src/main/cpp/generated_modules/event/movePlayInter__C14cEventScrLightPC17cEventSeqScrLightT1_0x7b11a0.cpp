#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: movePlayInter__C14cEventScrLightPC17cEventSeqScrLightT1
// Address: 0x7b11a0 - 0x7b17a8
void movePlayInter__C14cEventScrLightPC17cEventSeqScrLightT1_0x7b11a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("movePlayInter__C14cEventScrLightPC17cEventSeqScrLightT1_0x7b11a0");
#endif

    if (__builtin_expect(ctx->pc != 0x7b11a0u, 0)) {
        switch (ctx->pc) {
            case 0x7b1204u: goto label_7b1204;
            case 0x7b1224u: goto label_7b1224;
            case 0x7b1238u: goto label_7b1238;
            case 0x7b1258u: goto label_7b1258;
            case 0x7b126cu: goto label_7b126c;
            case 0x7b1280u: goto label_7b1280;
            case 0x7b1298u: goto label_7b1298;
            case 0x7b12acu: goto label_7b12ac;
            case 0x7b12c0u: goto label_7b12c0;
            case 0x7b12f0u: goto label_7b12f0;
            case 0x7b1324u: goto label_7b1324;
            case 0x7b1358u: goto label_7b1358;
            case 0x7b138cu: goto label_7b138c;
            case 0x7b13c0u: goto label_7b13c0;
            case 0x7b13f4u: goto label_7b13f4;
            case 0x7b1428u: goto label_7b1428;
            case 0x7b145cu: goto label_7b145c;
            case 0x7b1490u: goto label_7b1490;
            case 0x7b14c4u: goto label_7b14c4;
            case 0x7b14f8u: goto label_7b14f8;
            case 0x7b152cu: goto label_7b152c;
            case 0x7b1560u: goto label_7b1560;
            case 0x7b1594u: goto label_7b1594;
            case 0x7b15c8u: goto label_7b15c8;
            case 0x7b15fcu: goto label_7b15fc;
            case 0x7b1630u: goto label_7b1630;
            case 0x7b1664u: goto label_7b1664;
            case 0x7b1698u: goto label_7b1698;
            case 0x7b16ccu: goto label_7b16cc;
            case 0x7b16e8u: goto label_7b16e8;
            case 0x7b16fcu: goto label_7b16fc;
            case 0x7b1710u: goto label_7b1710;
            case 0x7b1724u: goto label_7b1724;
            case 0x7b1738u: goto label_7b1738;
            case 0x7b174cu: goto label_7b174c;
            case 0x7b1760u: goto label_7b1760;
            case 0x7b1774u: goto label_7b1774;
            default: break;
        }
    }


    ctx->pc = 0x7b11a0u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f12 = 0.0f;
        float bb_f22 = ctx->f[22];
        // 0x7b11a0: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x7b11a4: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B11A4u);
        // 0x7b11a8: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B11A8u);
        // 0x7b11ac: 0xc0802d  daddu       $s0, $a2, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b11b0: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B11B0u);
        // 0x7b11b4: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B11B4u);
        // 0x7b11b8: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b11bc: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B11BCu);
        // 0x7b11c0: 0x3c13007b  lui         $s3, 0x7B
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)123 << 16));
        // 0x7b11c4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B11C4u);
        // 0x7b11c8: 0x26735248  addiu       $s3, $s3, 0x5248
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 21064));
        // 0x7b11cc: 0xe7b60070  swc1        $f22, 0x70($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B11CCu); }
        // 0x7b11d0: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b11d4: 0xe7b50068  swc1        $f21, 0x68($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B11D4u); }
        // 0x7b11d8: 0x3c140060  lui         $s4, 0x60
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)96 << 16));
        // 0x7b11dc: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B11DCu); }
        // 0x7b11e0: 0x26914700  addiu       $s1, $s4, 0x4700
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 18176));
        // 0x7b11e4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x7b11e8: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f22, &bits, sizeof(bits)); }
        // 0x7b11ec: 0x86420006  lh          $v0, 0x6($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 6), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->pc = 0x7B11ECu)))));
        // 0x7b11f0: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b11f4: 0x0  nop
        // NOP
        // 0x7b11f8: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[12] = bb_f12;
        ctx->f[22] = bb_f22;
    }
    // 0x7b11fc: 0xc1eb3e2  jal         func_7ACF88
    SET_GPR_U32(ctx, 31, 0x7B1204u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B11FCu;
    // 0x7b1200: 0x92450003  lbu         $a1, 0x3($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 3), 0x7b1200u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &getCutMainPassing__C12cEventCameraif_0x7acf88, 0x7ACF88u, 0x7B1204u)) {
        return;
    }
    ctx->pc = 0x7B1204u;
label_7b1204:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        // 0x7b1204: 0x86020006  lh          $v0, 0x6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6), ctx->pc = 0x7B1204u)))));
        // 0x7b1208: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b120c: 0x92050003  lbu         $a1, 0x3($s0)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B120Cu));
        // 0x7b1210: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b1214: 0x0  nop
        // NOP
        // 0x7b1218: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b121c: 0xc1eb3e2  jal         func_7ACF88
        SET_GPR_U32(ctx, 31, 0x7B1224u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
    }
    // 0x7b1220: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &getCutMainPassing__C12cEventCameraif_0x7acf88, 0x7ACF88u, 0x7B1224u)) {
        return;
    }
    ctx->pc = 0x7B1224u;
label_7b1224:
    {
        uint64_t bb_r4 = 0;
        // 0x7b1224: 0x260202d  daddu       $a0, $s3, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7b1228: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x7b122c: 0xc48c000c  lwc1        $f12, 0xC($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7B122Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7b1230: 0xc1eb3e2  jal         func_7ACF88
    SET_GPR_U32(ctx, 31, 0x7B1238u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1230u;
    // 0x7b1234: 0x84850006  lh          $a1, 0x6($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 6), 0x7b1234u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &getCutMainPassing__C12cEventCameraif_0x7acf88, 0x7ACF88u, 0x7B1238u)) {
        return;
    }
    ctx->pc = 0x7B1238u;
label_7b1238:
    {
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        // 0x7b1238: 0x4615a541  sub.s       $f21, $f20, $f21
        bb_f21 = FPU_SUB_S(bb_f20, bb_f21);
        // 0x7b123c: 0xc64c000c  lwc1        $f12, 0xC($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 12), ctx->f[21] = bb_f21; ctx->pc = 0x7B123Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x7b1240: 0x4600a501  sub.s       $f20, $f20, $f0
        bb_f20 = FPU_SUB_S(bb_f20, ctx->f[0]);
        // 0x7b1244: 0xc60d000c  lwc1        $f13, 0xC($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x7B1244u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        // 0x7b1248: 0x4615a503  div.s       $f20, $f20, $f21
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, bb_f21);
        // 0x7b124c: 0x4614b501  sub.s       $f20, $f22, $f20
        bb_f20 = FPU_SUB_S(ctx->f[22], bb_f20);
        // 0x7b1250: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B1258u);
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x7b1254: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1258u)) {
        return;
    }
label_7b1258:
    // 0x7b1258: 0xe6200030  swc1        $f0, 0x30($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 48), bits, 0x7b1258u); }
    // 0x7b125c: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x7b1260: 0xc64c0010  lwc1        $f12, 0x10($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 16), 0x7b1260u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7b1264: 0xc1ebb2e  jal         func_7AECB8
    SET_GPR_U32(ctx, 31, 0x7B126Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1264u;
    // 0x7b1268: 0xc60d0010  lwc1        $f13, 0x10($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x7b1268u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B126Cu)) {
        return;
    }
label_7b126c:
    // 0x7b126c: 0xe6200034  swc1        $f0, 0x34($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 52), bits, 0x7b126cu); }
    // 0x7b1270: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x7b1274: 0xc64c0014  lwc1        $f12, 0x14($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 20), 0x7b1274u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7b1278: 0xc1ebb2e  jal         func_7AECB8
    SET_GPR_U32(ctx, 31, 0x7B1280u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1278u;
    // 0x7b127c: 0xc60d0014  lwc1        $f13, 0x14($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x7b127cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1280u)) {
        return;
    }
    ctx->pc = 0x7B1280u;
label_7b1280:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7b1280: 0xe636003c  swc1        $f22, 0x3C($s1)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 60), bits, ctx->pc = 0x7B1280u); }
        // 0x7b1284: 0x4600a386  mov.s       $f14, $f20
        ctx->f[14] = FPU_MOV_S(ctx->f[20]);
        // 0x7b1288: 0xe6200038  swc1        $f0, 0x38($s1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 56), bits, ctx->pc = 0x7B1288u); }
        // 0x7b128c: 0xc64c001c  lwc1        $f12, 0x1C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 28), ctx->pc = 0x7B128Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    }
    // 0x7b1290: 0xc1ebb2e  jal         func_7AECB8
    SET_GPR_U32(ctx, 31, 0x7B1298u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1290u;
    // 0x7b1294: 0xc60d001c  lwc1        $f13, 0x1C($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x7b1294u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1298u)) {
        return;
    }
label_7b1298:
    // 0x7b1298: 0xe6200050  swc1        $f0, 0x50($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 80), bits, 0x7b1298u); }
    // 0x7b129c: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x7b12a0: 0xc64c0020  lwc1        $f12, 0x20($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 32), 0x7b12a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7b12a4: 0xc1ebb2e  jal         func_7AECB8
    SET_GPR_U32(ctx, 31, 0x7B12ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B12A4u;
    // 0x7b12a8: 0xc60d0020  lwc1        $f13, 0x20($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x7b12a8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B12ACu)) {
        return;
    }
label_7b12ac:
    // 0x7b12ac: 0xe6200054  swc1        $f0, 0x54($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 84), bits, 0x7b12acu); }
    // 0x7b12b0: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x7b12b4: 0xc64c0024  lwc1        $f12, 0x24($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 36), 0x7b12b4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7b12b8: 0xc1ebb2e  jal         func_7AECB8
    SET_GPR_U32(ctx, 31, 0x7B12C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B12B8u;
    // 0x7b12bc: 0xc60d0024  lwc1        $f13, 0x24($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 36), 0x7b12bcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B12C0u)) {
        return;
    }
    ctx->pc = 0x7B12C0u;
label_7b12c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b12c0: 0xe636005c  swc1        $f22, 0x5C($s1)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 92), bits, ctx->pc = 0x7B12C0u); }
        // 0x7b12c4: 0xe6200058  swc1        $f0, 0x58($s1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 88), bits, ctx->pc = 0x7B12C4u); }
        // 0x7b12c8: 0x9203002c  lbu         $v1, 0x2C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 44), ctx->pc = 0x7B12C8u))));
        // 0x7b12cc: 0x9242002c  lbu         $v0, 0x2C($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B12CCu))));
        // 0x7b12d0: 0x44836800  mtc1        $v1, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b12d4: 0x0  nop
        // NOP
        // 0x7b12d8: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b12dc: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b12e0: 0x0  nop
        // NOP
        // 0x7b12e4: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b12e8: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B12F0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b12ec: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B12F0u)) {
        return;
    }
    ctx->pc = 0x7B12F0u;
label_7b12f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b12f0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b12f4: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b12f8: 0xa2824700  sb          $v0, 0x4700($s4)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 20), 18176), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B12F8u);
        // 0x7b12fc: 0x9243002d  lbu         $v1, 0x2D($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 45), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B12FCu))));
        // 0x7b1300: 0x9202002d  lbu         $v0, 0x2D($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 45), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1300u))));
        // 0x7b1304: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b1308: 0x0  nop
        // NOP
        // 0x7b130c: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b1310: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b1314: 0x0  nop
        // NOP
        // 0x7b1318: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b131c: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B1324u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b1320: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1324u)) {
        return;
    }
    ctx->pc = 0x7B1324u;
label_7b1324:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b1324: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b1328: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b132c: 0xa2220001  sb          $v0, 0x1($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B132Cu);
        // 0x7b1330: 0x9243002e  lbu         $v1, 0x2E($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 46), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1330u))));
        // 0x7b1334: 0x9202002e  lbu         $v0, 0x2E($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 46), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1334u))));
        // 0x7b1338: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b133c: 0x0  nop
        // NOP
        // 0x7b1340: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b1344: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b1348: 0x0  nop
        // NOP
        // 0x7b134c: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b1350: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B1358u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b1354: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1358u)) {
        return;
    }
    ctx->pc = 0x7B1358u;
label_7b1358:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b1358: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b135c: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b1360: 0xa2220002  sb          $v0, 0x2($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1360u);
        // 0x7b1364: 0x9243002f  lbu         $v1, 0x2F($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 47), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1364u))));
        // 0x7b1368: 0x9202002f  lbu         $v0, 0x2F($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 47), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1368u))));
        // 0x7b136c: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b1370: 0x0  nop
        // NOP
        // 0x7b1374: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b1378: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b137c: 0x0  nop
        // NOP
        // 0x7b1380: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b1384: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B138Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b1388: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B138Cu)) {
        return;
    }
    ctx->pc = 0x7B138Cu;
label_7b138c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b138c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b1390: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b1394: 0xa2220003  sb          $v0, 0x3($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1394u);
        // 0x7b1398: 0x92430030  lbu         $v1, 0x30($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1398u))));
        // 0x7b139c: 0x92020030  lbu         $v0, 0x30($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B139Cu))));
        // 0x7b13a0: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b13a4: 0x0  nop
        // NOP
        // 0x7b13a8: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b13ac: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b13b0: 0x0  nop
        // NOP
        // 0x7b13b4: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b13b8: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B13C0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b13bc: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B13C0u)) {
        return;
    }
    ctx->pc = 0x7B13C0u;
label_7b13c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b13c0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b13c4: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b13c8: 0xa2220004  sb          $v0, 0x4($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B13C8u);
        // 0x7b13cc: 0x92430031  lbu         $v1, 0x31($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 49), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B13CCu))));
        // 0x7b13d0: 0x92020031  lbu         $v0, 0x31($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 49), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B13D0u))));
        // 0x7b13d4: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b13d8: 0x0  nop
        // NOP
        // 0x7b13dc: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b13e0: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b13e4: 0x0  nop
        // NOP
        // 0x7b13e8: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b13ec: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B13F4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b13f0: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B13F4u)) {
        return;
    }
    ctx->pc = 0x7B13F4u;
label_7b13f4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b13f4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b13f8: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b13fc: 0xa2220005  sb          $v0, 0x5($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B13FCu);
        // 0x7b1400: 0x92430032  lbu         $v1, 0x32($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 50), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1400u))));
        // 0x7b1404: 0x92020032  lbu         $v0, 0x32($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 50), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1404u))));
        // 0x7b1408: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b140c: 0x0  nop
        // NOP
        // 0x7b1410: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b1414: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b1418: 0x0  nop
        // NOP
        // 0x7b141c: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b1420: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B1428u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b1424: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1428u)) {
        return;
    }
    ctx->pc = 0x7B1428u;
label_7b1428:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b1428: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b142c: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b1430: 0xa2220006  sb          $v0, 0x6($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1430u);
        // 0x7b1434: 0x92430033  lbu         $v1, 0x33($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 51), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1434u))));
        // 0x7b1438: 0x92020033  lbu         $v0, 0x33($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 51), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1438u))));
        // 0x7b143c: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b1440: 0x0  nop
        // NOP
        // 0x7b1444: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b1448: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b144c: 0x0  nop
        // NOP
        // 0x7b1450: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b1454: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B145Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b1458: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B145Cu)) {
        return;
    }
    ctx->pc = 0x7B145Cu;
label_7b145c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b145c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b1460: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b1464: 0xa2220007  sb          $v0, 0x7($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1464u);
        // 0x7b1468: 0x92430034  lbu         $v1, 0x34($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1468u))));
        // 0x7b146c: 0x92020034  lbu         $v0, 0x34($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B146Cu))));
        // 0x7b1470: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b1474: 0x0  nop
        // NOP
        // 0x7b1478: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b147c: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b1480: 0x0  nop
        // NOP
        // 0x7b1484: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b1488: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B1490u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b148c: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1490u)) {
        return;
    }
    ctx->pc = 0x7B1490u;
label_7b1490:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b1490: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b1494: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b1498: 0xa2220060  sb          $v0, 0x60($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 96), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1498u);
        // 0x7b149c: 0x92430035  lbu         $v1, 0x35($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 53), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B149Cu))));
        // 0x7b14a0: 0x92020035  lbu         $v0, 0x35($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 53), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B14A0u))));
        // 0x7b14a4: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b14a8: 0x0  nop
        // NOP
        // 0x7b14ac: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b14b0: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b14b4: 0x0  nop
        // NOP
        // 0x7b14b8: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b14bc: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B14C4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b14c0: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B14C4u)) {
        return;
    }
    ctx->pc = 0x7B14C4u;
label_7b14c4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b14c4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b14c8: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b14cc: 0xa2220061  sb          $v0, 0x61($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 97), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B14CCu);
        // 0x7b14d0: 0x92430036  lbu         $v1, 0x36($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 54), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B14D0u))));
        // 0x7b14d4: 0x92020036  lbu         $v0, 0x36($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 54), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B14D4u))));
        // 0x7b14d8: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b14dc: 0x0  nop
        // NOP
        // 0x7b14e0: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b14e4: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b14e8: 0x0  nop
        // NOP
        // 0x7b14ec: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b14f0: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B14F8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b14f4: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B14F8u)) {
        return;
    }
    ctx->pc = 0x7B14F8u;
label_7b14f8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b14f8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b14fc: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b1500: 0xa2220062  sb          $v0, 0x62($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 98), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1500u);
        // 0x7b1504: 0x92430037  lbu         $v1, 0x37($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 55), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1504u))));
        // 0x7b1508: 0x92020037  lbu         $v0, 0x37($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 55), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1508u))));
        // 0x7b150c: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b1510: 0x0  nop
        // NOP
        // 0x7b1514: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b1518: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b151c: 0x0  nop
        // NOP
        // 0x7b1520: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b1524: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B152Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b1528: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B152Cu)) {
        return;
    }
    ctx->pc = 0x7B152Cu;
label_7b152c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b152c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b1530: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b1534: 0xa2220063  sb          $v0, 0x63($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 99), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1534u);
        // 0x7b1538: 0x92430038  lbu         $v1, 0x38($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1538u))));
        // 0x7b153c: 0x92020038  lbu         $v0, 0x38($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B153Cu))));
        // 0x7b1540: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b1544: 0x0  nop
        // NOP
        // 0x7b1548: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b154c: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b1550: 0x0  nop
        // NOP
        // 0x7b1554: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b1558: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B1560u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b155c: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1560u)) {
        return;
    }
    ctx->pc = 0x7B1560u;
label_7b1560:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b1560: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b1564: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b1568: 0xa2220008  sb          $v0, 0x8($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1568u);
        // 0x7b156c: 0x92430039  lbu         $v1, 0x39($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 57), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B156Cu))));
        // 0x7b1570: 0x92020039  lbu         $v0, 0x39($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 57), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1570u))));
        // 0x7b1574: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b1578: 0x0  nop
        // NOP
        // 0x7b157c: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b1580: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b1584: 0x0  nop
        // NOP
        // 0x7b1588: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b158c: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B1594u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b1590: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1594u)) {
        return;
    }
    ctx->pc = 0x7B1594u;
label_7b1594:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b1594: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b1598: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b159c: 0xa2220009  sb          $v0, 0x9($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B159Cu);
        // 0x7b15a0: 0x9243003a  lbu         $v1, 0x3A($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 58), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B15A0u))));
        // 0x7b15a4: 0x9202003a  lbu         $v0, 0x3A($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 58), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B15A4u))));
        // 0x7b15a8: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b15ac: 0x0  nop
        // NOP
        // 0x7b15b0: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b15b4: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b15b8: 0x0  nop
        // NOP
        // 0x7b15bc: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b15c0: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B15C8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b15c4: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B15C8u)) {
        return;
    }
    ctx->pc = 0x7B15C8u;
label_7b15c8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b15c8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b15cc: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b15d0: 0xa222000a  sb          $v0, 0xA($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B15D0u);
        // 0x7b15d4: 0x9243003b  lbu         $v1, 0x3B($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 59), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B15D4u))));
        // 0x7b15d8: 0x9202003b  lbu         $v0, 0x3B($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 59), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B15D8u))));
        // 0x7b15dc: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b15e0: 0x0  nop
        // NOP
        // 0x7b15e4: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b15e8: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b15ec: 0x0  nop
        // NOP
        // 0x7b15f0: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b15f4: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B15FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b15f8: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B15FCu)) {
        return;
    }
    ctx->pc = 0x7B15FCu;
label_7b15fc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b15fc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b1600: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b1604: 0xa222000b  sb          $v0, 0xB($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1604u);
        // 0x7b1608: 0x9243003c  lbu         $v1, 0x3C($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 60), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1608u))));
        // 0x7b160c: 0x9202003c  lbu         $v0, 0x3C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 60), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B160Cu))));
        // 0x7b1610: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b1614: 0x0  nop
        // NOP
        // 0x7b1618: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b161c: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b1620: 0x0  nop
        // NOP
        // 0x7b1624: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b1628: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B1630u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b162c: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1630u)) {
        return;
    }
    ctx->pc = 0x7B1630u;
label_7b1630:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b1630: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b1634: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b1638: 0xa222000c  sb          $v0, 0xC($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1638u);
        // 0x7b163c: 0x9243003d  lbu         $v1, 0x3D($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 61), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B163Cu))));
        // 0x7b1640: 0x9202003d  lbu         $v0, 0x3D($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 61), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1640u))));
        // 0x7b1644: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b1648: 0x0  nop
        // NOP
        // 0x7b164c: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b1650: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b1654: 0x0  nop
        // NOP
        // 0x7b1658: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b165c: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B1664u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b1660: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1664u)) {
        return;
    }
    ctx->pc = 0x7B1664u;
label_7b1664:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b1664: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b1668: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b166c: 0xa222000d  sb          $v0, 0xD($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B166Cu);
        // 0x7b1670: 0x9243003e  lbu         $v1, 0x3E($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 62), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1670u))));
        // 0x7b1674: 0x9202003e  lbu         $v0, 0x3E($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 62), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B1674u))));
        // 0x7b1678: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b167c: 0x0  nop
        // NOP
        // 0x7b1680: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b1684: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b1688: 0x0  nop
        // NOP
        // 0x7b168c: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b1690: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B1698u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b1694: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1698u)) {
        return;
    }
    ctx->pc = 0x7B1698u;
label_7b1698:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x7b1698: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b169c: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b16a0: 0xa222000e  sb          $v0, 0xE($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B16A0u);
        // 0x7b16a4: 0x9243003f  lbu         $v1, 0x3F($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 63), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B16A4u))));
        // 0x7b16a8: 0x9202003f  lbu         $v0, 0x3F($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 63), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x7B16A8u))));
        // 0x7b16ac: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b16b0: 0x0  nop
        // NOP
        // 0x7b16b4: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b16b8: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7b16bc: 0x0  nop
        // NOP
        // 0x7b16c0: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7b16c4: 0xc1ebb2e  jal         func_7AECB8
        SET_GPR_U32(ctx, 31, 0x7B16CCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x7b16c8: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B16CCu)) {
        return;
    }
    ctx->pc = 0x7B16CCu;
label_7b16cc:
    {
        uint64_t bb_r2 = 0;
        float bb_f1 = 0.0f;
        // 0x7b16cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x7b16d0: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x7b16d4: 0x4600a386  mov.s       $f14, $f20
        ctx->f[14] = FPU_MOV_S(ctx->f[20]);
        // 0x7b16d8: 0xa222000f  sb          $v0, 0xF($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 15), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B16D8u);
        // 0x7b16dc: 0xc64c0040  lwc1        $f12, 0x40($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x7B16DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[1] = bb_f1;
    }
    // 0x7b16e0: 0xc1ebb2e  jal         func_7AECB8
    SET_GPR_U32(ctx, 31, 0x7B16E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B16E0u;
    // 0x7b16e4: 0xc60d0040  lwc1        $f13, 0x40($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 64), 0x7b16e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B16E8u)) {
        return;
    }
label_7b16e8:
    // 0x7b16e8: 0xe6200010  swc1        $f0, 0x10($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 16), bits, 0x7b16e8u); }
    // 0x7b16ec: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x7b16f0: 0xc64c0044  lwc1        $f12, 0x44($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 68), 0x7b16f0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7b16f4: 0xc1ebb2e  jal         func_7AECB8
    SET_GPR_U32(ctx, 31, 0x7B16FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B16F4u;
    // 0x7b16f8: 0xc60d0044  lwc1        $f13, 0x44($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 68), 0x7b16f8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B16FCu)) {
        return;
    }
label_7b16fc:
    // 0x7b16fc: 0xe6200014  swc1        $f0, 0x14($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 20), bits, 0x7b16fcu); }
    // 0x7b1700: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x7b1704: 0xc64c0048  lwc1        $f12, 0x48($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 72), 0x7b1704u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7b1708: 0xc1ebb2e  jal         func_7AECB8
    SET_GPR_U32(ctx, 31, 0x7B1710u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1708u;
    // 0x7b170c: 0xc60d0048  lwc1        $f13, 0x48($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x7b170cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1710u)) {
        return;
    }
label_7b1710:
    // 0x7b1710: 0xe6200064  swc1        $f0, 0x64($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 100), bits, 0x7b1710u); }
    // 0x7b1714: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x7b1718: 0xc64c004c  lwc1        $f12, 0x4C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 76), 0x7b1718u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7b171c: 0xc1ebb2e  jal         func_7AECB8
    SET_GPR_U32(ctx, 31, 0x7B1724u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B171Cu;
    // 0x7b1720: 0xc60d004c  lwc1        $f13, 0x4C($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x7b1720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1724u)) {
        return;
    }
label_7b1724:
    // 0x7b1724: 0xe6200068  swc1        $f0, 0x68($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 104), bits, 0x7b1724u); }
    // 0x7b1728: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x7b172c: 0xc64c0050  lwc1        $f12, 0x50($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 80), 0x7b172cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7b1730: 0xc1ebb2e  jal         func_7AECB8
    SET_GPR_U32(ctx, 31, 0x7B1738u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1730u;
    // 0x7b1734: 0xc60d0050  lwc1        $f13, 0x50($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x7b1734u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1738u)) {
        return;
    }
label_7b1738:
    // 0x7b1738: 0xe6200018  swc1        $f0, 0x18($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 24), bits, 0x7b1738u); }
    // 0x7b173c: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x7b1740: 0xc64c0054  lwc1        $f12, 0x54($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 84), 0x7b1740u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7b1744: 0xc1ebb2e  jal         func_7AECB8
    SET_GPR_U32(ctx, 31, 0x7B174Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1744u;
    // 0x7b1748: 0xc60d0054  lwc1        $f13, 0x54($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 84), 0x7b1748u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B174Cu)) {
        return;
    }
label_7b174c:
    // 0x7b174c: 0xe620001c  swc1        $f0, 0x1C($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 28), bits, 0x7b174cu); }
    // 0x7b1750: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x7b1754: 0xc64c0058  lwc1        $f12, 0x58($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 88), 0x7b1754u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7b1758: 0xc1ebb2e  jal         func_7AECB8
    SET_GPR_U32(ctx, 31, 0x7B1760u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1758u;
    // 0x7b175c: 0xc60d0058  lwc1        $f13, 0x58($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 88), 0x7b175cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1760u)) {
        return;
    }
label_7b1760:
    // 0x7b1760: 0xe6200020  swc1        $f0, 0x20($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 32), bits, 0x7b1760u); }
    // 0x7b1764: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x7b1768: 0xc64c005c  lwc1        $f12, 0x5C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 92), 0x7b1768u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7b176c: 0xc1ebb2e  jal         func_7AECB8
    SET_GPR_U32(ctx, 31, 0x7B1774u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B176Cu;
    // 0x7b1770: 0xc60d005c  lwc1        $f13, 0x5C($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 92), 0x7b1770u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EventInterpolateFloat__Ffff_0x7aecb8, 0x7AECB8u, 0x7B1774u)) {
        return;
    }
    ctx->pc = 0x7B1774u;
label_7b1774:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b1774: 0xe6200024  swc1        $f0, 0x24($s1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 36), bits, ctx->pc = 0x7B1774u); }
        // 0x7b1778: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7B1778u));
        // 0x7b177c: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7B177Cu));
        // 0x7b1780: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7B1780u));
        // 0x7b1784: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7B1784u));
        // 0x7b1788: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7B1788u));
        // 0x7b178c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7B178Cu));
        // 0x7b1790: 0xc7b60070  lwc1        $f22, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x7B1790u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x7b1794: 0xc7b50068  lwc1        $f21, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x7B1794u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x7b1798: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x7B1798u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x7b179c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7b17a0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B179Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7b17a4: 0x0  nop
    // NOP
    ctx->pc = 0x7b17a8u;
}
} // namespace gh_event

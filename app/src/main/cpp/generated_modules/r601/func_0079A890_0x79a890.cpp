#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r601_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r601
{
// Function: func_0079A890
// Address: 0x79a890 - 0x79ac50
void func_0079A890_0x79a890(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0079A890_0x79a890");
#endif

    if (__builtin_expect(ctx->pc != 0x79a890u, 0)) {
        switch (ctx->pc) {
            case 0x79a8fcu: goto label_79a8fc;
            case 0x79a918u: goto label_79a918;
            case 0x79a934u: goto label_79a934;
            case 0x79a940u: goto label_79a940;
            case 0x79a978u: goto label_79a978;
            case 0x79a9d0u: goto label_79a9d0;
            case 0x79aa4cu: goto label_79aa4c;
            case 0x79aa70u: goto label_79aa70;
            case 0x79aad0u: goto label_79aad0;
            case 0x79aaf4u: goto label_79aaf4;
            case 0x79ab08u: goto label_79ab08;
            case 0x79ab34u: goto label_79ab34;
            case 0x79ab48u: goto label_79ab48;
            case 0x79ab5cu: goto label_79ab5c;
            case 0x79ab78u: goto label_79ab78;
            case 0x79abb8u: goto label_79abb8;
            case 0x79abc8u: goto label_79abc8;
            case 0x79abe8u: goto label_79abe8;
            case 0x79abf4u: goto label_79abf4;
            case 0x79ac10u: goto label_79ac10;
            default: break;
        }
    }


    ctx->pc = 0x79a890u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f22 = ctx->f[22];
        // 0x79a890: 0x27bdfec0  addiu       $sp, $sp, -0x140
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966976)))));
        // 0x79a894: 0x3c04007a  lui         $a0, 0x7A
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)122 << 16));
        // 0x79a898: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x79a89c: 0x7fb500c0  sq          $s5, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A89Cu);
        // 0x79a8a0: 0xe7b60130  swc1        $f22, 0x130($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A8A0u); }
        // 0x79a8a4: 0x7fb00110  sq          $s0, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A8A4u);
        // 0x79a8a8: 0x7fb10100  sq          $s1, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A8A8u);
        // 0x79a8ac: 0x7fb200f0  sq          $s2, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A8ACu);
        // 0x79a8b0: 0x7fb300e0  sq          $s3, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A8B0u);
        // 0x79a8b4: 0x7fb400d0  sq          $s4, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A8B4u);
        // 0x79a8b8: 0x7fb600b0  sq          $s6, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A8B8u);
        // 0x79a8bc: 0x7fb700a0  sq          $s7, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A8BCu);
        // 0x79a8c0: 0x7fbe0090  sq          $fp, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A8C0u);
        // 0x79a8c4: 0xffbf0080  sd          $ra, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A8C4u);
        // 0x79a8c8: 0xe7b70138  swc1        $f23, 0x138($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 312), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A8C8u); }
        // 0x79a8cc: 0xe7b50128  swc1        $f21, 0x128($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 296), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A8CCu); }
        // 0x79a8d0: 0xe7b40120  swc1        $f20, 0x120($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A8D0u); }
        // 0x79a8d4: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A8D4u);
        // 0x79a8d8: 0x8c83bb80  lw          $v1, -0x4480($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x79BB80u)))));
        // 0x79a8dc: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x79a8e0: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f22, &bits, sizeof(bits)); }
        // 0x79a8e4: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->pc = 0x79A8E4u)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[22] = bb_f22;
    }
    // 0x79a8e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x79a8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a8ec: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a8e8) {
            ctx->pc = 0x79A904u;
            goto label_79a904;
        }
    }
    // 0x79a8f0: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a8f4: 0xc0a572a  jal         func_295CA8
    SET_GPR_U32(ctx, 31, 0x79A8FCu);
    // 0x79a8f8: 0x3c1e003c  lui         $fp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)60 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_isDead_0x295ca8, 0x295CA8u, 0x79A8FCu)) {
        return;
    }
label_79a8fc:
    // 0x79a8fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x79a8fcu;
    {
        const bool branch_taken_0x79a8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A8FCu;
        // 0x79a900: 0x8ea2bb80  lw          $v0, -0x4480($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4294949760), 0x79a900u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a8fc) {
            ctx->pc = 0x79A91Cu;
            goto label_79a91c;
        }
    }
    ctx->pc = 0x79A904u;
label_79a904:
    {
        uint64_t bb_r2 = 0;
        // 0x79a904: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x79a908: 0x8c432f84  lw          $v1, 0x2F84($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3C2F84u));
        // 0x79a90c: 0x40f02d  daddu       $fp, $v0, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a910: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x79A918u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A910u;
    // 0x79a914: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x79a914u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x79A918u)) {
        return;
    }
label_79a918:
    // 0x79a918: 0x8ea2bb80  lw          $v0, -0x4480($s5)
    ctx->pc = 0x79a918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4294949760), 0x79a918u));
label_79a91c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x79a91c: 0x8c450000  lw          $a1, 0x0($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x79A91Cu)))));
        // 0x79a920: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 532), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79A920u)))));
        // 0x79a924: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79A924u));
        // 0x79a928: 0x8c620084  lw          $v0, 0x84($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79A928u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79a92c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79A934u);
        // 0x79a930: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79A92Cu, 0x79A934u, "JALR")) {
            return;
        }
    }
label_79a934:
    // 0x79a934: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a938: 0xc0a56ae  jal         func_295AB8
    SET_GPR_U32(ctx, 31, 0x79A940u);
    // 0x79a93c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_getPos_0x295ab8, 0x295AB8u, 0x79A940u)) {
        return;
    }
    ctx->pc = 0x79A940u;
label_79a940:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x79a940: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A940u);
        // 0x79a944: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x79A944u));
        // 0x79a948: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A948u));
        // 0x79a94c: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x79a950: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79A950u);
        // 0x79a954: 0x27a20020  addiu       $v0, $sp, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x79a958: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79A958u));
        // 0x79a95c: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79A95Cu);
        // 0x79a960: 0x8ea3bb80  lw          $v1, -0x4480($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4294949760), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79A960u)))));
        // 0x79a964: 0xac600014  sw          $zero, 0x14($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79A964u);
        // 0x79a968: 0x40b02d  daddu       $s6, $v0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x79a96c: 0x1000009e  b           . + 4 + (0x9E << 2)
    {
        const bool branch_taken_0x79a96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a970: 0x3c170058  lui         $s7, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x79a96c) {
            ctx->pc = 0x79ABE8u;
            goto label_79abe8;
        }
    }
    // 0x79a974: 0x0  nop
    // NOP
label_79a978:
    // 0x79a978: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x79a978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 20), 0x79a978u));
    // 0x79a97c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x79a97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a980: 0x3c02005f  lui         $v0, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
        if (branch_taken_0x79a97c) {
            ctx->pc = 0x79A9DCu;
            goto label_79a9dc;
        }
    }
    ctx->pc = 0x79A984u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79a984: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79a988: 0x3c022000  lui         $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x79a98c: 0x8c637a84  lw          $v1, 0x7A84($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x79a990: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a994: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x79a994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a998: 0x3c02005f  lui         $v0, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
        if (branch_taken_0x79a994) {
            ctx->pc = 0x79A9DCu;
            goto label_79a9dc;
        }
    }
    ctx->pc = 0x79A99Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x79a99c: 0x3c020008  lui         $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x79a9a0: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a9a4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x79a9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a9a8: 0x3c02005f  lui         $v0, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
        if (branch_taken_0x79a9a4) {
            ctx->pc = 0x79A9DCu;
            goto label_79a9dc;
        }
    }
    ctx->pc = 0x79A9ACu;
    {
        uint64_t bb_r4 = 0;
        // 0x79a9ac: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79a9b0: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79a9b4: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x79a9b8: 0x24060094  addiu       $a2, $zero, 0x94
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        // 0x79a9bc: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a9c0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a9c4: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a9c8: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x79A9D0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a9cc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CBA48_0x2cba48, 0x2CBA48u, 0x79A9D0u)) {
        return;
    }
    ctx->pc = 0x79A9D0u;
label_79a9d0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79a9d0: 0x8ea3bb80  lw          $v1, -0x4480($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4294949760), ctx->pc = 0x79A9D0u)))));
        // 0x79a9d4: 0xac620014  sw          $v0, 0x14($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A9D4u);
        // 0x79a9d8: 0x3c02005f  lui         $v0, 0x5F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_79a9dc:
    {
        uint64_t bb_r3 = 0;
        // 0x79a9dc: 0x8c438658  lw          $v1, -0x79A8($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 4294936152), ctx->pc = 0x79A9DCu)))));
        // 0x79a9e0: 0x8c640004  lw          $a0, 0x4($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A9E0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a9e4: 0x480000c  bltz        $a0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x79a9e4 = (GPR_S64(ctx, 4) < 0);
        // 0x79a9e8: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x79a9e4) {
            ctx->pc = 0x79AA18u;
            goto label_79aa18;
        }
    }
    ctx->pc = 0x79A9ECu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x79a9ec: 0x3c024000  lui         $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x79a9f0: 0x8c637a8c  lw          $v1, 0x7A8C($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 31372), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A9F0u)))));
        // 0x79a9f4: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a9f8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x79a9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a9fc: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x79a9f8) {
            ctx->pc = 0x79AA54u;
            goto label_79aa54;
        }
    }
    // 0x79aa00: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x79aa00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x79aa04: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x79aa04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79aa08: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x79aa04) {
            ctx->pc = 0x79AA54u;
            goto label_79aa54;
        }
    }
    // 0x79aa0c: 0x621024  and         $v0, $v1, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x79aa10: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x79aa10u;
    {
        const bool branch_taken_0x79aa10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AA10u;
        // 0x79aa14: 0x8ea2bb80  lw          $v0, -0x4480($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4294949760), 0x79aa14u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aa10) {
            ctx->pc = 0x79AA58u;
            goto label_79aa58;
        }
    }
    ctx->pc = 0x79AA18u;
label_79aa18:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f22 = ctx->f[22];
        // 0x79aa18: 0x3c013c23  lui         $at, 0x3C23
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15395 << 16)))));
        // 0x79aa1c: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x79aa20: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79aa24: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79aa28: 0x4600b581  sub.s       $f22, $f22, $f0
        bb_f22 = FPU_SUB_S(bb_f22, bb_f0);
        // 0x79aa2c: 0x4601b036  c.le.s      $f22, $f1
        ctx->fcr31 = (FPU_C_OLE_S(bb_f22, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79aa30: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[22] = bb_f22;
    }
    // 0x79aa34: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x79aa34u;
    {
        const bool branch_taken_0x79aa34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x79AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AA34u;
        // 0x79aa38: 0x8ea2bb80  lw          $v0, -0x4480($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4294949760), 0x79aa38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aa34) {
            ctx->pc = 0x79AA54u;
            goto label_79aa54;
        }
    }
    ctx->pc = 0x79AA3Cu;
    {
        uint64_t bb_r4 = 0;
        // 0x79aa3c: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79aa40: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79aa44: 0xc0b2ee8  jal         func_2CBBA0
    SET_GPR_U32(ctx, 31, 0x79AA4Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AA44u;
    // 0x79aa48: 0x8c450014  lw          $a1, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 20), 0x79aa48u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeStop_0x2cbba0, 0x2CBBA0u, 0x79AA4Cu)) {
        return;
    }
label_79aa4c:
    // 0x79aa4c: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x79aa4cu;
    {
        const bool branch_taken_0x79aa4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AA4Cu;
        // 0x79aa50: 0x8fc22f84  lw          $v0, 0x2F84($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 12164), 0x79aa50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aa4c) {
            ctx->pc = 0x79AC08u;
            goto label_79ac08;
        }
    }
label_79aa54:
    // 0x79aa54: 0x8ea2bb80  lw          $v0, -0x4480($s5)
    ctx->pc = 0x79aa54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4294949760), 0x79aa54u));
label_79aa58:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x79aa58: 0x8c450000  lw          $a1, 0x0($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x79AA58u)))));
        // 0x79aa5c: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 532), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79AA5Cu)))));
        // 0x79aa60: 0x84640088  lh          $a0, 0x88($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 136), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79AA60u));
        // 0x79aa64: 0x8c62008c  lw          $v0, 0x8C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 140), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79AA64u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79aa68: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79AA70u);
        // 0x79aa6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79AA68u, 0x79AA70u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79AA70u;
label_79aa70:
    // 0x79aa70: 0x12c20007  beq         $s6, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79aa70 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x79aa70) {
            ctx->pc = 0x79AA90u;
            goto label_79aa90;
        }
    }
    ctx->pc = 0x79AA78u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79aa78: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x79AA78u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79aa7c: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->pc = 0x79AA7Cu); }
        // 0x79aa80: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x79AA80u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79aa84: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79AA84u); }
        // 0x79aa88: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79AA88u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79aa8c: 0xe7a00028  swc1        $f0, 0x28($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79AA8Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_79aa90:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79aa90: 0x3c013c8e  lui         $at, 0x3C8E
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15502 << 16)))));
        // 0x79aa94: 0x3421fa35  ori         $at, $at, 0xFA35
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)64053));
        // 0x79aa98: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79aa9c: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79aaa0: 0xc7a00024  lwc1        $f0, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 36), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x79AAA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79aaa4: 0x4601a042  mul.s       $f1, $f20, $f1
        bb_f1 = FPU_MUL_S(ctx->f[20], bb_f1);
        // 0x79aaa8: 0x3c014006  lui         $at, 0x4006
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16390 << 16)))));
        // 0x79aaac: 0x34210a92  ori         $at, $at, 0xA92
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)2706));
        // 0x79aab0: 0x4481b800  mtc1        $at, $f23
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
        // 0x79aab4: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x79aab8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x79aabc: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x79aac0: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x79aac4: 0x46000306  mov.s       $f12, $f0
        ctx->f[12] = FPU_MOV_S(bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x79aac8: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x79AAD0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AAC8u;
    // 0x79aacc: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x79aaccu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::Adjust_theta_0x1f7d48, 0x1F7D48u, 0x79AAD0u)) {
        return;
    }
    ctx->pc = 0x79AAD0u;
label_79aad0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x79aad0: 0xe7a00024  swc1        $f0, 0x24($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 36), bits, ctx->pc = 0x79AAD0u); }
        // 0x79aad4: 0x2c0282d  daddu       $a1, $s6, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79aad8: 0x8ea2bb80  lw          $v0, -0x4480($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4294949760), ctx->pc = 0x79AAD8u)))));
        // 0x79aadc: 0x8c460000  lw          $a2, 0x0($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79AADCu)))));
        // 0x79aae0: 0x8cc30214  lw          $v1, 0x214($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 532), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79AAE0u)))));
        // 0x79aae4: 0x84640078  lh          $a0, 0x78($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 120), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79AAE4u));
        // 0x79aae8: 0x8c62007c  lw          $v0, 0x7C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 124), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79AAE8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79aaec: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79AAF4u);
        // 0x79aaf0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79AAECu, 0x79AAF4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79AAF4u;
label_79aaf4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79aaf4: 0x27b00050  addiu       $s0, $sp, 0x50
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x79aaf8: 0x27b40010  addiu       $s4, $sp, 0x10
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x79aafc: 0x27b10030  addiu       $s1, $sp, 0x30
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x79ab00: 0x27b30070  addiu       $s3, $sp, 0x70
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112));
        // 0x79ab04: 0x26420002  addiu       $v0, $s2, 0x2
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    }
label_79ab08:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79ab08: 0xa3a20030  sb          $v0, 0x30($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x79AB08u);
        // 0x79ab0c: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79AB0Cu);
        // 0x79ab10: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x79AB10u));
        // 0x79ab14: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79AB14u);
        // 0x79ab18: 0x44920000  mtc1        $s2, $f0
        { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79ab1c: 0x0  nop
        // NOP
        // 0x79ab20: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x79ab24: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79ab28: 0x46170002  mul.s       $f0, $f0, $f23
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[23]);
        // 0x79ab2c: 0xc0a572a  jal         func_295CA8
        SET_GPR_U32(ctx, 31, 0x79AB34u);
        ctx->f[0] = bb_f0;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79ab30: 0x46150501  sub.s       $f20, $f0, $f21 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_isDead_0x295ca8, 0x295CA8u, 0x79AB34u)) {
        return;
    }
    ctx->pc = 0x79AB34u;
label_79ab34:
    // 0x79ab34: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x79ab34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79ab34) {
            // 0x79ab38: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x79ABCCu;
            goto label_79abcc;
        }
    }
    // 0x79ab3c: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x79ab3cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x79ab40: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x79AB48u);
    // 0x79ab44: 0x460ca300  add.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[20], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &::Adjust_theta_0x1f7d48, 0x1F7D48u, 0x79AB48u)) {
        return;
    }
    ctx->pc = 0x79AB48u;
label_79ab48:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x79ab48: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x79ab4c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79ab50: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79ab54: 0xc054222  jal         func_150888
        SET_GPR_U32(ctx, 31, 0x79AB5Cu);
    }
    // 0x79ab58: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &::VecRotY_0x150888, 0x150888u, 0x79AB5Cu)) {
        return;
    }
    ctx->pc = 0x79AB5Cu;
label_79ab5c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x79ab5c: 0x8ea2bb80  lw          $v0, -0x4480($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4294949760), ctx->pc = 0x79AB5Cu)))));
        // 0x79ab60: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79AB60u)))));
        // 0x79ab64: 0x8c830214  lw          $v1, 0x214($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 532), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79AB64u)))));
        // 0x79ab68: 0x84650080  lh          $a1, 0x80($v1)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79AB68u));
        // 0x79ab6c: 0x8c620084  lw          $v0, 0x84($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79AB6Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79ab70: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79AB78u);
        // 0x79ab74: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79AB70u, 0x79AB78u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79AB78u;
label_79ab78:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x79ab78: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x79AB78u));
        // 0x79ab7c: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79AB7Cu);
        // 0x79ab80: 0xdba40070  lqc2        $vf4, 0x70($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79AB80u));
        // 0x79ab84: 0xda050000  lqc2        $vf5, 0x0($s0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79AB84u));
        // 0x79ab88: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x79ab8c: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79AB8Cu);
        // 0x79ab90: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79AB90u));
        // 0x79ab94: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79AB94u);
        // 0x79ab98: 0x4615a300  add.s       $f12, $f20, $f21
        ctx->f[12] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
        // 0x79ab9c: 0xc7a00060  lwc1        $f0, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79AB9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79aba0: 0xc7a10064  lwc1        $f1, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79ABA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79aba4: 0xc7a20068  lwc1        $f2, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79ABA4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x79aba8: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79ABA8u); }
        // 0x79abac: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79ABACu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x79abb0: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x79ABB8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79ABB0u;
    // 0x79abb4: 0xe7a20048  swc1        $f2, 0x48($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), bits, 0x79abb4u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::Adjust_theta_0x1f7d48, 0x1F7D48u, 0x79ABB8u)) {
        return;
    }
label_79abb8:
    // 0x79abb8: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x79abbc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79abc0: 0xc0a5682  jal         func_295A08
    SET_GPR_U32(ctx, 31, 0x79ABC8u);
    // 0x79abc4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setPos_295A08_0x295a08, 0x295A08u, 0x79ABC8u)) {
        return;
    }
label_79abc8:
    // 0x79abc8: 0x26520001  addiu       $s2, $s2, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_79abcc:
    // 0x79abcc: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x79abccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x79abd0: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    {
        const bool branch_taken_0x79abd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79abd4: 0x26420002  addiu       $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        if (branch_taken_0x79abd0) {
            ctx->pc = 0x79AB08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79ab08;
        }
    }
    // 0x79abd8: 0x8fc22f84  lw          $v0, 0x2F84($fp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 12164), 0x79abd8u));
    // 0x79abdc: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79abe0: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79ABE8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79ABE0u;
    // 0x79abe4: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79abe4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79ABE8u)) {
        return;
    }
label_79abe8:
    // 0x79abe8: 0xfba00020  sqc2        $vf0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), 0x79abe8u);
    // 0x79abec: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x79ABF4u);
    // 0x79abf0: 0x26e464f0  addiu       $a0, $s7, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetSpeedRate_0x292f50, 0x292F50u, 0x79ABF4u)) {
        return;
    }
    ctx->pc = 0x79ABF4u;
label_79abf4:
    {
        uint64_t bb_r2 = 0;
        // 0x79abf4: 0x8ea2bb80  lw          $v0, -0x4480($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4294949760), ctx->pc = 0x79ABF4u)))));
        // 0x79abf8: 0x8c470000  lw          $a3, 0x0($v0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79ABF8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79abfc: 0x14e0ff5e  bnez        $a3, . + 4 + (-0xA2 << 2)
    {
        const bool branch_taken_0x79abfc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        // 0x79ac00: 0x4600b502  mul.s       $f20, $f22, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
        if (branch_taken_0x79abfc) {
            ctx->pc = 0x79A978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a978;
        }
    }
    // 0x79ac04: 0x8fc22f84  lw          $v0, 0x2F84($fp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 12164), 0x79ac04u));
label_79ac08:
    // 0x79ac08: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x79AC10u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AC08u;
    // 0x79ac0c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79ac0cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x79AC10u)) {
        return;
    }
    ctx->pc = 0x79AC10u;
label_79ac10:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79ac10: 0x7bb00110  lq          $s0, 0x110($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x79AC10u));
        // 0x79ac14: 0x7bb10100  lq          $s1, 0x100($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x79AC14u));
        // 0x79ac18: 0x7bb200f0  lq          $s2, 0xF0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x79AC18u));
        // 0x79ac1c: 0x7bb300e0  lq          $s3, 0xE0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x79AC1Cu));
        // 0x79ac20: 0x7bb400d0  lq          $s4, 0xD0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x79AC20u));
        // 0x79ac24: 0x7bb500c0  lq          $s5, 0xC0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x79AC24u));
        // 0x79ac28: 0x7bb600b0  lq          $s6, 0xB0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x79AC28u));
        // 0x79ac2c: 0x7bb700a0  lq          $s7, 0xA0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x79AC2Cu));
        // 0x79ac30: 0x7bbe0090  lq          $fp, 0x90($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x79AC30u));
        // 0x79ac34: 0xdfbf0080  ld          $ra, 0x80($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x79AC34u));
        // 0x79ac38: 0xc7b70138  lwc1        $f23, 0x138($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 312), ctx->pc = 0x79AC38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x79ac3c: 0xc7b60130  lwc1        $f22, 0x130($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x79AC3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x79ac40: 0xc7b50128  lwc1        $f21, 0x128($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 296), ctx->pc = 0x79AC40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x79ac44: 0xc7b40120  lwc1        $f20, 0x120($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x79AC44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x79ac48: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79ac4c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79AC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79AC50u;
}
} // namespace gh_r601

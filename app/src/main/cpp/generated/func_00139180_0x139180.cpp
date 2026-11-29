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

// Function: func_00139180
// Address: 0x139180 - 0x139820
void func_00139180_0x139180(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00139180_0x139180");
#endif

    if (__builtin_expect(ctx->pc != 0x139180u, 0)) {
        switch (ctx->pc) {
            case 0x1391fcu: goto label_1391fc;
            case 0x139228u: goto label_139228;
            case 0x139254u: goto label_139254;
            case 0x139280u: goto label_139280;
            case 0x1392acu: goto label_1392ac;
            case 0x1392d8u: goto label_1392d8;
            case 0x139304u: goto label_139304;
            case 0x13932cu: goto label_13932c;
            case 0x139344u: goto label_139344;
            case 0x1393c0u: goto label_1393c0;
            case 0x1393d0u: goto label_1393d0;
            case 0x139408u: goto label_139408;
            case 0x13941cu: goto label_13941c;
            case 0x139434u: goto label_139434;
            case 0x139444u: goto label_139444;
            case 0x13945cu: goto label_13945c;
            case 0x13946cu: goto label_13946c;
            case 0x139498u: goto label_139498;
            case 0x1394b4u: goto label_1394b4;
            case 0x1394c4u: goto label_1394c4;
            case 0x139638u: goto label_139638;
            case 0x139734u: goto label_139734;
            case 0x1397b4u: goto label_1397b4;
            default: break;
        }
    }

    ctx->pc = 0x139180u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x139180: 0x27bdfe70  addiu       $sp, $sp, -0x190
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966896)))));
        // 0x139184: 0x7fb20130  sq          $s2, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x139184u);
        // 0x139188: 0x7fb30120  sq          $s3, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x139188u);
        // 0x13918c: 0x7fb10140  sq          $s1, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13918Cu);
        // 0x139190: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x139194: 0x7fb40110  sq          $s4, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x139194u);
        // 0x139198: 0x7fb50100  sq          $s5, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x139198u);
        // 0x13919c: 0x7fb600f0  sq          $s6, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13919Cu);
        // 0x1391a0: 0xffbf00e0  sd          $ra, 0xE0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1391A0u);
        // 0x1391a4: 0xe7b80180  swc1        $f24, 0x180($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1391A4u); }
        // 0x1391a8: 0xe7b70178  swc1        $f23, 0x178($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 376), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1391A8u); }
        // 0x1391ac: 0xe7b60170  swc1        $f22, 0x170($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1391ACu); }
        // 0x1391b0: 0xe7b50168  swc1        $f21, 0x168($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1391B0u); }
        // 0x1391b4: 0xe7b40160  swc1        $f20, 0x160($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1391B4u); }
        // 0x1391b8: 0x7fb00150  sq          $s0, 0x150($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1391B8u);
        // 0x1391bc: 0x8e7003a4  lw          $s0, 0x3A4($s3)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 932), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1391BCu));
        // 0x1391c0: 0x26120008  addiu       $s2, $s0, 0x8
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        // 0x1391c4: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1391C4u);
        // 0x1391c8: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1391C8u);
        // 0x1391cc: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1391CCu)))));
        // 0x1391d0: 0x3c11003c  lui         $s1, 0x3C
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
        // 0x1391d4: 0x2631d910  addiu       $s1, $s1, -0x26F0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957328));
        // 0x1391d8: 0xc66c03a8  lwc1        $f12, 0x3A8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 936), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1391D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x1391dc: 0x21282  srl         $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 10)))));
        // 0x1391e0: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1391e4: 0x3042003c  andi        $v0, $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)60));
        // 0x1391e8: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1391ec: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x1391f0: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1391F0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1391f4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1391FCu);
        // 0x1391f8: 0x26120014  addiu       $s2, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1391F4u, 0x1391FCu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1391FCu;
label_1391fc:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x1391fc: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), bits, ctx->pc = 0x1391FCu); }
        // 0x139200: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x139204: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x139208: 0x26120020  addiu       $s2, $s0, 0x20
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 32)))));
        // 0x13920c: 0x8e020014  lw          $v0, 0x14($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x13920Cu)))));
        // 0x139210: 0x21282  srl         $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 10)))));
        // 0x139214: 0x3042003c  andi        $v0, $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)60));
        // 0x139218: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x13921c: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x13921Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x139220: 0x60f809  jalr        $v1
    ctx->pc = 0x139220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x139228u);
        ctx->pc = 0x139224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139220u;
        // 0x139224: 0xc66c03a8  lwc1        $f12, 0x3A8($s3) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 936), 0x139224u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x139220u, 0x139228u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139228u;
label_139228:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x139228: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), bits, ctx->pc = 0x139228u); }
        // 0x13922c: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x139230: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x139234: 0x2612002c  addiu       $s2, $s0, 0x2C
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 44)))));
        // 0x139238: 0x8e020020  lw          $v0, 0x20($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x139238u)))));
        // 0x13923c: 0x21282  srl         $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 10)))));
        // 0x139240: 0x3042003c  andi        $v0, $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)60));
        // 0x139244: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x139248: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x139248u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x13924c: 0x60f809  jalr        $v1
    ctx->pc = 0x13924cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x139254u);
        ctx->pc = 0x139250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13924Cu;
        // 0x139250: 0xc66c03a8  lwc1        $f12, 0x3A8($s3) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 936), 0x139250u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x13924Cu, 0x139254u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139254u;
label_139254:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x139254: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 8), bits, ctx->pc = 0x139254u); }
        // 0x139258: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x13925c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x139260: 0x26120038  addiu       $s2, $s0, 0x38
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 56)))));
        // 0x139264: 0x8e02002c  lw          $v0, 0x2C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x139264u)))));
        // 0x139268: 0x21282  srl         $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 10)))));
        // 0x13926c: 0x3042003c  andi        $v0, $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)60));
        // 0x139270: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x139274: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x139274u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x139278: 0x60f809  jalr        $v1
    ctx->pc = 0x139278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x139280u);
        ctx->pc = 0x13927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139278u;
        // 0x13927c: 0xc66c03a8  lwc1        $f12, 0x3A8($s3) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 936), 0x13927cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x139278u, 0x139280u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139280u;
label_139280:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x139280: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), bits, ctx->pc = 0x139280u); }
        // 0x139284: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x139288: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x13928c: 0x26120044  addiu       $s2, $s0, 0x44
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 68)))));
        // 0x139290: 0x8e020038  lw          $v0, 0x38($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 56), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x139290u)))));
        // 0x139294: 0x21282  srl         $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 10)))));
        // 0x139298: 0x3042003c  andi        $v0, $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)60));
        // 0x13929c: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x1392a0: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x1392A0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x1392a4: 0x60f809  jalr        $v1
    ctx->pc = 0x1392a4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1392ACu);
        ctx->pc = 0x1392A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1392A4u;
        // 0x1392a8: 0xc66c03a8  lwc1        $f12, 0x3A8($s3) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 936), 0x1392a8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1392A4u, 0x1392ACu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1392ACu;
label_1392ac:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x1392ac: 0xe7a00014  swc1        $f0, 0x14($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 20), bits, ctx->pc = 0x1392ACu); }
        // 0x1392b0: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1392b4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1392b8: 0x26120050  addiu       $s2, $s0, 0x50
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 80)))));
        // 0x1392bc: 0x8e020044  lw          $v0, 0x44($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 68), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x1392BCu)))));
        // 0x1392c0: 0x21282  srl         $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 10)))));
        // 0x1392c4: 0x3042003c  andi        $v0, $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)60));
        // 0x1392c8: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x1392cc: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x1392CCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x1392d0: 0x60f809  jalr        $v1
    ctx->pc = 0x1392d0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1392D8u);
        ctx->pc = 0x1392D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1392D0u;
        // 0x1392d4: 0xc66c03a8  lwc1        $f12, 0x3A8($s3) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 936), 0x1392d4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1392D0u, 0x1392D8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1392D8u;
label_1392d8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x1392d8: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 24), bits, ctx->pc = 0x1392D8u); }
        // 0x1392dc: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1392e0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1392e4: 0x2612005c  addiu       $s2, $s0, 0x5C
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 92)))));
        // 0x1392e8: 0x8e020050  lw          $v0, 0x50($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x1392E8u)))));
        // 0x1392ec: 0x21282  srl         $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 10)))));
        // 0x1392f0: 0x3042003c  andi        $v0, $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)60));
        // 0x1392f4: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x1392f8: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x1392F8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x1392fc: 0x60f809  jalr        $v1
    ctx->pc = 0x1392fcu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x139304u);
        ctx->pc = 0x139300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1392FCu;
        // 0x139300: 0xc66c03a8  lwc1        $f12, 0x3A8($s3) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 936), 0x139300u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1392FCu, 0x139304u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139304u;
label_139304:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x139304: 0x8e02005c  lw          $v0, 0x5C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 92), ctx->pc = 0x139304u)))));
        // 0x139308: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x13930c: 0xc66c03a8  lwc1        $f12, 0x3A8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 936), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x13930Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x139310: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x139314: 0x21282  srl         $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 10)))));
        // 0x139318: 0x3042003c  andi        $v0, $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)60));
        // 0x13931c: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x139320: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x139320u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x139324: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x13932Cu);
        // 0x139328: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x139324u, 0x13932Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13932Cu;
label_13932c:
    {
        uint64_t bb_r16 = 0;
        // 0x13932c: 0x27b00020  addiu       $s0, $sp, 0x20
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), 32)))));
        // 0x139330: 0x460005c6  mov.s       $f23, $f0
        ctx->f[23] = FPU_MOV_S(ctx->f[0]);
        // 0x139334: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x139338: 0x266503c0  addiu       $a1, $s3, 0x3C0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 960));
        // 0x13933c: 0xc051dca  jal         func_147728
        SET_GPR_U32(ctx, 31, 0x139344u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x139340: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotVec_0x147728, 0x147728u, 0x139344u)) {
        return;
    }
label_139344:
    // 0x139344: 0x8e6303ac  lw          $v1, 0x3AC($s3)
    ctx->pc = 0x139344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 940), 0x139344u));
    // 0x139348: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x139348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x13934c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x139348) {
            ctx->pc = 0x1393C8u;
            goto label_1393c8;
        }
    }
    ctx->pc = 0x139350u;
    {
        uint64_t bb_r2 = 0;
        // 0x139350: 0x8e6203e4  lw          $v0, 0x3E4($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 996), ctx->pc = 0x139350u)))));
        // 0x139354: 0x30420004  andi        $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x139358: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x139358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x13935c: 0x27a20070  addiu       $v0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        if (branch_taken_0x139358) {
            ctx->pc = 0x1393C8u;
            goto label_1393c8;
        }
    }
    ctx->pc = 0x139360u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x139360: 0xc46300b8  lwc1        $f3, 0xB8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 184), ctx->pc = 0x139360u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x139364: 0xc46200b0  lwc1        $f2, 0xB0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 176), ctx->f[3] = bb_f3; ctx->pc = 0x139364u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x139368: 0x27b10080  addiu       $s1, $sp, 0x80
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128)))));
        // 0x13936c: 0xc46000b4  lwc1        $f0, 0xB4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 180), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x13936Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x139370: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x139374: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x139378: 0x266303b0  addiu       $v1, $s3, 0x3B0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 944)))));
        // 0x13937c: 0xe7a20070  swc1        $f2, 0x70($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x13937Cu); }
        // 0x139380: 0xe7a00074  swc1        $f0, 0x74($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x139380u); }
        // 0x139384: 0xe7a30078  swc1        $f3, 0x78($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x139384u); }
        // 0x139388: 0xe441000c  swc1        $f1, 0xC($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x139388u); }
        // 0x13938c: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x13938Cu));
        // 0x139390: 0xfba40080  sqc2        $vf4, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x139390u);
        // 0x139394: 0xdba40080  lqc2        $vf4, 0x80($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x139394u));
        // 0x139398: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x139398u));
        // 0x13939c: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x1393a0: 0xfba40080  sqc2        $vf4, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1393A0u);
        // 0x1393a4: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1393A4u));
        // 0x1393a8: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1393A8u);
        // 0x1393ac: 0x27b00060  addiu       $s0, $sp, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x1393b0: 0x40a82d  daddu       $s5, $v0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1393b4: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1393b8: 0xc051f10  jal         func_147C40
        SET_GPR_U32(ctx, 31, 0x1393C0u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x1393bc: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_147C40_0x147c40, 0x147c40u, 0x1393c0u)) {
        return;
    }
    ctx->pc = 0x1393C0u;
label_1393c0:
    // 0x1393c0: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1393c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1393c4: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1393c0) {
            ctx->pc = 0x1393DCu;
            goto label_1393dc;
        }
    }
label_1393c8:
    // 0x1393c8: 0xc051f10  jal         func_147C40
    SET_GPR_U32(ctx, 31, 0x1393D0u);
    // 0x1393cc: 0x266503b0  addiu       $a1, $s3, 0x3B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 944));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_147C40_0x147c40, 0x147c40u, 0x1393d0u)) {
        return;
    }
    ctx->pc = 0x1393D0u;
label_1393d0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1393d0: 0x27b50070  addiu       $s5, $sp, 0x70
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112));
        // 0x1393d4: 0x27b40080  addiu       $s4, $sp, 0x80
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128));
        // 0x1393d8: 0x27b60060  addiu       $s6, $sp, 0x60
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96));
    }
label_1393dc:
    // 0x1393dc: 0x8e6503ac  lw          $a1, 0x3AC($s3)
    ctx->pc = 0x1393dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 940), 0x1393dcu));
    // 0x1393e0: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x1393e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1393e4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x1393e0) {
            ctx->pc = 0x139420u;
            goto label_139420;
        }
    }
    ctx->pc = 0x1393E8u;
    {
        uint64_t bb_r2 = 0;
        // 0x1393e8: 0x8e6203e4  lw          $v0, 0x3E4($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 996), ctx->pc = 0x1393E8u)))));
        // 0x1393ec: 0x30420004  andi        $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1393f0: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1393f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1393f0) {
            // 0x1393f4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
            ctx->pc = 0x139424u;
            goto label_139424;
        }
    }
    ctx->pc = 0x1393F8u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x1393f8: 0x27a40010  addiu       $a0, $sp, 0x10
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        // 0x1393fc: 0x24a50080  addiu       $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 128)))));
        // 0x139400: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x139408u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x139404: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x139408u)) {
        return;
    }
    ctx->pc = 0x139408u;
label_139408:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x139408: 0x8e6503ac  lw          $a1, 0x3AC($s3)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x139408u));
        // 0x13940c: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x139410: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x139414: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x13941Cu);
    }
    // 0x139418: 0x24a50080  addiu       $a1, $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x13941cu)) {
        return;
    }
label_13941c:
    // 0x13941c: 0x27a40010  addiu       $a0, $sp, 0x10
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_139420:
    // 0x139420: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x139420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_139424:
    {
        uint64_t bb_r1 = 0;
        // 0x139424: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x139428: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
        // 0x13942c: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x139434u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x139430: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x139434u)) {
        return;
    }
    ctx->pc = 0x139434u;
label_139434:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x139434: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x139438: 0x27a50020  addiu       $a1, $sp, 0x20
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x13943c: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x139444u);
    }
    // 0x139440: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x139444u)) {
        return;
    }
    ctx->pc = 0x139444u;
label_139444:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x139444: 0x27b20010  addiu       $s2, $sp, 0x10
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x139448: 0x2c0202d  daddu       $a0, $s6, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13944c: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x139450: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x139454: 0xc04e0d6  jal         func_138358
        SET_GPR_U32(ctx, 31, 0x13945Cu);
    }
    // 0x139458: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCamera__calcRotation_0x138358, 0x138358u, 0x13945cu)) {
        return;
    }
label_13945c:
    // 0x13945c: 0x27b10090  addiu       $s1, $sp, 0x90
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x139460: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x139464: 0xc051e72  jal         func_1479C8
    SET_GPR_U32(ctx, 31, 0x13946Cu);
    // 0x139468: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotZ_0x1479c8, 0x1479c8u, 0x13946cu)) {
        return;
    }
    ctx->pc = 0x13946Cu;
label_13946c:
    {
        uint64_t bb_r16 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f22 = ctx->f[22];
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x13946c: 0xafa00080  sw          $zero, 0x80($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U32(ctx, 0), ctx->pc = 0x13946Cu);
        // 0x139470: 0x27b000d0  addiu       $s0, $sp, 0xD0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 208)))));
        // 0x139474: 0xe6960004  swc1        $f22, 0x4($s4)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x139474u); }
        // 0x139478: 0xafa00088  sw          $zero, 0x88($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x139478u);
        // 0x13947c: 0xe696000c  swc1        $f22, 0xC($s4)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 12), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x13947Cu); }
        // 0x139480: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x139480u));
        // 0x139484: 0xfba400d0  sqc2        $vf4, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x139484u);
        // 0x139488: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13948c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x139490: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x139498u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x139494: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x139498u)) {
        return;
    }
    ctx->pc = 0x139498u;
label_139498:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x139498: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x139498u));
        // 0x13949c: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x13949Cu);
        // 0x1394a0: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r21 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1394a4: 0x2a0282d  daddu       $a1, $s5, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r21 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1394a8: 0x2c0302d  daddu       $a2, $s6, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1394ac: 0xc05420c  jal         func_150830
        SET_GPR_U32(ctx, 31, 0x1394B4u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x1394b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &VecRotVec_0x150830, 0x150830u, 0x1394b4u)) {
        return;
    }
label_1394b4:
    // 0x1394b4: 0xfba00080  sqc2        $vf0, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[0]), 0x1394b4u);
    // 0x1394b8: 0x4480c000  mtc1        $zero, $f24
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x1394bc: 0xc04078a  jal         func_101E28
    SET_GPR_U32(ctx, 31, 0x1394C4u);
    // 0x1394c0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x1394c4u)) {
        return;
    }
label_1394c4:
    // 0x1394c4: 0x4600c034  c.lt.s      $f24, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1394c8: 0x0  nop
    // NOP
    // 0x1394cc: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x1394ccu;
    {
        const bool branch_taken_0x1394cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1394D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1394CCu;
        // 0x1394d0: 0xc7a30070  lwc1        $f3, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 112), 0x1394d0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1394cc) {
            ctx->pc = 0x139508u;
            goto label_139508;
        }
    }
    ctx->pc = 0x1394D4u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        // 0x1394d4: 0x0  nop
        // NOP
        // 0x1394d8: 0x0  nop
        // NOP
        // 0x1394dc: 0x4600b083  div.s       $f2, $f22, $f0
        bb_f2 = ps2FpuDivide(ctx->fcr31, ctx->f[22], bb_f0);
        // 0x1394e0: 0xc7a40074  lwc1        $f4, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), ctx->f[2] = bb_f2; ctx->pc = 0x1394E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x1394e4: 0xc7a10078  lwc1        $f1, 0x78($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x1394E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1394e8: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 124), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x1394E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1394ec: 0xe7a0008c  swc1        $f0, 0x8C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 140), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x1394ECu); }
        // 0x1394f0: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x1394f4: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x1394f8: 0x46022102  mul.s       $f4, $f4, $f2
        bb_f4 = FPU_MUL_S(bb_f4, bb_f2);
        // 0x1394fc: 0xe7a10088  swc1        $f1, 0x88($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1394FCu); }
        // 0x139500: 0xe7a30080  swc1        $f3, 0x80($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x139500u); }
        // 0x139504: 0xe7a40084  swc1        $f4, 0x84($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x139504u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_139508:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f3 = 0.0f;
        float bb_f21 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x139508: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x139508u));
        // 0x13950c: 0xfba400d0  sqc2        $vf4, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x13950Cu);
        // 0x139510: 0xc7a300d0  lwc1        $f3, 0xD0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x139510u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x139514: 0xc7b500d4  lwc1        $f21, 0xD4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 212), ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x139514u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f21 = f; }
        // 0x139518: 0xc7a200d8  lwc1        $f2, 0xD8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 216), ctx->f[3] = bb_f3; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x139518u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x13951c: 0x8662027a  lh          $v0, 0x27A($s3)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 634), ctx->f[3] = bb_f3; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x13951Cu));
        // 0x139520: 0xe7a30070  swc1        $f3, 0x70($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, ctx->f[3] = bb_f3; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x139520u); }
        // 0x139524: 0xe7b50074  swc1        $f21, 0x74($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, ctx->f[3] = bb_f3; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x139524u); }
        ctx->f[3] = bb_f3;
        ctx->f[21] = bb_f21;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x139528: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x139528u;
    {
        const bool branch_taken_0x139528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139528u;
        // 0x13952c: 0xe7a20078  swc1        $f2, 0x78($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 120), bits, 0x13952cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x139528) {
            ctx->pc = 0x1396A8u;
            goto label_1396a8;
        }
    }
    ctx->pc = 0x139530u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = ctx->f[2];
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        float bb_f8 = 0.0f;
        float bb_f9 = 0.0f;
        float bb_f10 = 0.0f;
        float bb_f11 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        float bb_f14 = 0.0f;
        float bb_f15 = 0.0f;
        float bb_f16 = 0.0f;
        float bb_f17 = 0.0f;
        float bb_f18 = 0.0f;
        float bb_f19 = 0.0f;
        float bb_f20 = 0.0f;
        const float bb_f22 = ctx->f[22];
        float bb_f23 = ctx->f[23];
        // 0x139530: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x139534: 0xc6690210  lwc1        $f9, 0x210($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 528), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x139534u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f9 = f; }
        // 0x139538: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x13953c: 0x0  nop
        // NOP
        // 0x139540: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x139544: 0xc66a0214  lwc1        $f10, 0x214($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 532), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[9] = bb_f9; ctx->pc = 0x139544u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f10 = f; }
        // 0x139548: 0xc66b0218  lwc1        $f11, 0x218($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 536), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->pc = 0x139548u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f11 = f; }
        // 0x13954c: 0xc66c0200  lwc1        $f12, 0x200($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 512), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->pc = 0x13954Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x139550: 0x0  nop
        // NOP
        // 0x139554: 0x0  nop
        // NOP
        // 0x139558: 0x4600b003  div.s       $f0, $f22, $f0
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f22, bb_f0);
        // 0x13955c: 0xc66d0204  lwc1        $f13, 0x204($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 516), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->pc = 0x13955Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x139560: 0xc66f0208  lwc1        $f15, 0x208($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->pc = 0x139560u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f15 = f; }
        // 0x139564: 0xc67003d0  lwc1        $f16, 0x3D0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 976), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->pc = 0x139564u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f16 = f; }
        // 0x139568: 0xc67103d4  lwc1        $f17, 0x3D4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 980), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->pc = 0x139568u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f17 = f; }
        // 0x13956c: 0xc67203d8  lwc1        $f18, 0x3D8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 984), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->pc = 0x13956Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f18 = f; }
        // 0x139570: 0xc7a40000  lwc1        $f4, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->pc = 0x139570u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x139574: 0x4600b041  sub.s       $f1, $f22, $f0
        bb_f1 = FPU_SUB_S(bb_f22, bb_f0);
        // 0x139578: 0xc7a50004  lwc1        $f5, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[4] = bb_f4; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->pc = 0x139578u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x13957c: 0x460204c2  mul.s       $f19, $f0, $f2
        bb_f19 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x139580: 0xc7a60008  lwc1        $f6, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->pc = 0x139580u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x139584: 0xc7a70010  lwc1        $f7, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->pc = 0x139584u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x139588: 0x46030082  mul.s       $f2, $f0, $f3
        bb_f2 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x13958c: 0xc7a80014  lwc1        $f8, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->pc = 0x13958Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f8 = f; }
        // 0x139590: 0x46040102  mul.s       $f4, $f0, $f4
        bb_f4 = FPU_MUL_S(bb_f0, bb_f4);
        // 0x139594: 0xc7ae0018  lwc1        $f14, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->pc = 0x139594u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f14 = f; }
        // 0x139598: 0x46090a42  mul.s       $f9, $f1, $f9
        bb_f9 = FPU_MUL_S(bb_f1, bb_f9);
        // 0x13959c: 0x46050142  mul.s       $f5, $f0, $f5
        bb_f5 = FPU_MUL_S(bb_f0, bb_f5);
        // 0x1395a0: 0xc6740250  lwc1        $f20, 0x250($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->pc = 0x1395A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f20 = f; }
        // 0x1395a4: 0x460a0a82  mul.s       $f10, $f1, $f10
        bb_f10 = FPU_MUL_S(bb_f1, bb_f10);
        // 0x1395a8: 0x46120c82  mul.s       $f18, $f1, $f18
        bb_f18 = FPU_MUL_S(bb_f1, bb_f18);
        // 0x1395ac: 0x46060182  mul.s       $f6, $f0, $f6
        bb_f6 = FPU_MUL_S(bb_f0, bb_f6);
        // 0x1395b0: 0x460b0ac2  mul.s       $f11, $f1, $f11
        bb_f11 = FPU_MUL_S(bb_f1, bb_f11);
        // 0x1395b4: 0x460701c2  mul.s       $f7, $f0, $f7
        bb_f7 = FPU_MUL_S(bb_f0, bb_f7);
        // 0x1395b8: 0x460c0b02  mul.s       $f12, $f1, $f12
        bb_f12 = FPU_MUL_S(bb_f1, bb_f12);
        // 0x1395bc: 0x46080202  mul.s       $f8, $f0, $f8
        bb_f8 = FPU_MUL_S(bb_f0, bb_f8);
        // 0x1395c0: 0x460d0b42  mul.s       $f13, $f1, $f13
        bb_f13 = FPU_MUL_S(bb_f1, bb_f13);
        // 0x1395c4: 0x460e0382  mul.s       $f14, $f0, $f14
        bb_f14 = FPU_MUL_S(bb_f0, bb_f14);
        // 0x1395c8: 0x460f0bc2  mul.s       $f15, $f1, $f15
        bb_f15 = FPU_MUL_S(bb_f1, bb_f15);
        // 0x1395cc: 0x46100c02  mul.s       $f16, $f1, $f16
        bb_f16 = FPU_MUL_S(bb_f1, bb_f16);
        // 0x1395d0: 0x461500c2  mul.s       $f3, $f0, $f21
        bb_f3 = FPU_MUL_S(bb_f0, ctx->f[21]);
        // 0x1395d4: 0x46110c42  mul.s       $f17, $f1, $f17
        bb_f17 = FPU_MUL_S(bb_f1, bb_f17);
        // 0x1395d8: 0x46092100  add.s       $f4, $f4, $f9
        bb_f4 = FPU_ADD_S(bb_f4, bb_f9);
        // 0x1395dc: 0x460a2940  add.s       $f5, $f5, $f10
        bb_f5 = FPU_ADD_S(bb_f5, bb_f10);
        // 0x1395e0: 0x460b3180  add.s       $f6, $f6, $f11
        bb_f6 = FPU_ADD_S(bb_f6, bb_f11);
        // 0x1395e4: 0x460c39c0  add.s       $f7, $f7, $f12
        bb_f7 = FPU_ADD_S(bb_f7, bb_f12);
        // 0x1395e8: 0xe7a40000  swc1        $f4, 0x0($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->pc = 0x1395E8u); }
        // 0x1395ec: 0x460d4200  add.s       $f8, $f8, $f13
        bb_f8 = FPU_ADD_S(bb_f8, bb_f13);
        // 0x1395f0: 0xe7a50004  swc1        $f5, 0x4($sp)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->pc = 0x1395F0u); }
        // 0x1395f4: 0x460f7380  add.s       $f14, $f14, $f15
        bb_f14 = FPU_ADD_S(bb_f14, bb_f15);
        // 0x1395f8: 0xe7a60008  swc1        $f6, 0x8($sp)
        { float f = bb_f6; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->pc = 0x1395F8u); }
        // 0x1395fc: 0x46101080  add.s       $f2, $f2, $f16
        bb_f2 = FPU_ADD_S(bb_f2, bb_f16);
        // 0x139600: 0xe7a70010  swc1        $f7, 0x10($sp)
        { float f = bb_f7; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->pc = 0x139600u); }
        // 0x139604: 0x461118c0  add.s       $f3, $f3, $f17
        bb_f3 = FPU_ADD_S(bb_f3, bb_f17);
        // 0x139608: 0xe7a80014  swc1        $f8, 0x14($sp)
        { float f = bb_f8; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->pc = 0x139608u); }
        // 0x13960c: 0x46129cc0  add.s       $f19, $f19, $f18
        bb_f19 = FPU_ADD_S(bb_f19, bb_f18);
        // 0x139610: 0xe7ae0018  swc1        $f14, 0x18($sp)
        { float f = bb_f14; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->pc = 0x139610u); }
        // 0x139614: 0x46170002  mul.s       $f0, $f0, $f23
        bb_f0 = FPU_MUL_S(bb_f0, bb_f23);
        // 0x139618: 0xe7a20070  swc1        $f2, 0x70($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->pc = 0x139618u); }
        // 0x13961c: 0x46140842  mul.s       $f1, $f1, $f20
        bb_f1 = FPU_MUL_S(bb_f1, bb_f20);
        // 0x139620: 0xe7a30074  swc1        $f3, 0x74($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->pc = 0x139620u); }
        // 0x139624: 0xe7b30078  swc1        $f19, 0x78($sp)
        { float f = bb_f19; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->pc = 0x139624u); }
        // 0x139628: 0x460105c0  add.s       $f23, $f0, $f1
        bb_f23 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x13962c: 0xfba00080  sqc2        $vf0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->f[18] = bb_f18; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->f[23] = bb_f23; ctx->pc = 0x13962Cu);
        // 0x139630: 0xc04078a  jal         func_101E28
        SET_GPR_U32(ctx, 31, 0x139638u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[8] = bb_f8;
        ctx->f[9] = bb_f9;
        ctx->f[10] = bb_f10;
        ctx->f[11] = bb_f11;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
        ctx->f[14] = bb_f14;
        ctx->f[15] = bb_f15;
        ctx->f[16] = bb_f16;
        ctx->f[17] = bb_f17;
        ctx->f[18] = bb_f18;
        ctx->f[19] = bb_f19;
        ctx->f[20] = bb_f20;
        ctx->f[23] = bb_f23;
    }
    // 0x139634: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x139638u)) {
        return;
    }
label_139638:
    // 0x139638: 0x4600c034  c.lt.s      $f24, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13963c: 0x0  nop
    // NOP
    // 0x139640: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x139640u;
    {
        const bool branch_taken_0x139640 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x139644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139640u;
        // 0x139644: 0xc7a30070  lwc1        $f3, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 112), 0x139644u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x139640) {
            ctx->pc = 0x13967Cu;
            goto label_13967c;
        }
    }
    ctx->pc = 0x139648u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        // 0x139648: 0x0  nop
        // NOP
        // 0x13964c: 0x0  nop
        // NOP
        // 0x139650: 0x4600b083  div.s       $f2, $f22, $f0
        bb_f2 = ps2FpuDivide(ctx->fcr31, ctx->f[22], bb_f0);
        // 0x139654: 0xc7a40074  lwc1        $f4, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), ctx->f[2] = bb_f2; ctx->pc = 0x139654u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x139658: 0xc7a10078  lwc1        $f1, 0x78($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x139658u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13965c: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 124), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x13965Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x139660: 0xe7a0008c  swc1        $f0, 0x8C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 140), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x139660u); }
        // 0x139664: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x139668: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x13966c: 0x46022102  mul.s       $f4, $f4, $f2
        bb_f4 = FPU_MUL_S(bb_f4, bb_f2);
        // 0x139670: 0xe7a10088  swc1        $f1, 0x88($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x139670u); }
        // 0x139674: 0xe7a30080  swc1        $f3, 0x80($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x139674u); }
        // 0x139678: 0xe7a40084  swc1        $f4, 0x84($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x139678u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_13967c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x13967c: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x13967Cu));
        // 0x139680: 0xfba400d0  sqc2        $vf4, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x139680u);
        // 0x139684: 0x9662027a  lhu         $v0, 0x27A($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 634), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x139684u))));
        // 0x139688: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x139688u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13968c: 0xc7a200d4  lwc1        $f2, 0xD4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 212), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x13968Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x139690: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x139694: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 216), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x139694u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x139698: 0xe7a10070  swc1        $f1, 0x70($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x139698u); }
        // 0x13969c: 0xe7a20074  swc1        $f2, 0x74($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x13969Cu); }
        // 0x1396a0: 0xe7a00078  swc1        $f0, 0x78($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1396A0u); }
        // 0x1396a4: 0xa662027a  sh          $v0, 0x27A($s3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 634), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1396A4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
    }
label_1396a8:
    // 0x1396a8: 0x26620220  addiu       $v0, $s3, 0x220
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 544));
    // 0x1396ac: 0x10560006  beq         $v0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1396acu;
    {
        const bool branch_taken_0x1396ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x1396B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1396ACu;
        // 0x1396b0: 0xc7a00060  lwc1        $f0, 0x60($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 96), 0x1396b0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1396ac) {
            ctx->pc = 0x1396C8u;
            goto label_1396c8;
        }
    }
    ctx->pc = 0x1396B4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1396b4: 0xc7a10064  lwc1        $f1, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->pc = 0x1396B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1396b8: 0xe6600220  swc1        $f0, 0x220($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 544), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1396B8u); }
        // 0x1396bc: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1396BCu); }
        // 0x1396c0: 0xc7a00068  lwc1        $f0, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[1] = bb_f1; ctx->pc = 0x1396C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1396c4: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1396C4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1396c8:
    // 0x1396c8: 0x26620210  addiu       $v0, $s3, 0x210
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 528));
    // 0x1396cc: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x1396ccu;
    {
        const bool branch_taken_0x1396cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x1396D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1396CCu;
        // 0x1396d0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1396d0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1396cc) {
            ctx->pc = 0x1396E8u;
            goto label_1396e8;
        }
    }
    ctx->pc = 0x1396D4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1396d4: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x1396D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1396d8: 0xe6600210  swc1        $f0, 0x210($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 528), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1396D8u); }
        // 0x1396dc: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1396DCu); }
        // 0x1396e0: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x1396E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1396e4: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1396E4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1396e8:
    // 0x1396e8: 0x26620200  addiu       $v0, $s3, 0x200
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 512));
    // 0x1396ec: 0x10520006  beq         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1396ecu;
    {
        const bool branch_taken_0x1396ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1396F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1396ECu;
        // 0x1396f0: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1396f0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1396ec) {
            ctx->pc = 0x139708u;
            goto label_139708;
        }
    }
    ctx->pc = 0x1396F4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1396f4: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x1396F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1396f8: 0xe6600200  swc1        $f0, 0x200($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 512), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1396F8u); }
        // 0x1396fc: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1396FCu); }
        // 0x139700: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x139700u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x139704: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139704u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_139708:
    // 0x139708: 0x26620240  addiu       $v0, $s3, 0x240
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 576));
    // 0x13970c: 0x10550007  beq         $v0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x13970cu;
    {
        const bool branch_taken_0x13970c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x139710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13970Cu;
        // 0x139710: 0xe6770250  swc1        $f23, 0x250($s3) (Delay Slot)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 592), bits, 0x139710u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x13970c) {
            ctx->pc = 0x13972Cu;
            goto label_13972c;
        }
    }
    ctx->pc = 0x139714u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x139714: 0xc7a00070  lwc1        $f0, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x139714u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x139718: 0xc7a10074  lwc1        $f1, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), ctx->f[0] = bb_f0; ctx->pc = 0x139718u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13971c: 0xe6600240  swc1        $f0, 0x240($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 576), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x13971Cu); }
        // 0x139720: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139720u); }
        // 0x139724: 0xc7a00078  lwc1        $f0, 0x78($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139724u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x139728: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139728u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_13972c:
    // 0x13972c: 0xc04e1d0  jal         func_138740
    SET_GPR_U32(ctx, 31, 0x139734u);
    // 0x139730: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCamera_update_0x138740, 0x138740u, 0x139734u)) {
        return;
    }
    ctx->pc = 0x139734u;
label_139734:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x139734: 0x8e6403e4  lw          $a0, 0x3E4($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 996), ctx->pc = 0x139734u)))));
        // 0x139738: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x13973c: 0x244574a0  addiu       $a1, $v0, 0x74A0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856));
        // 0x139740: 0xc66202b4  lwc1        $f2, 0x2B4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x139740u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x139744: 0x34820008  ori         $v0, $a0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)8));
        // 0x139748: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x13974c: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x139750: 0xae6203e4  sw          $v0, 0x3E4($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 996), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x139750u);
        // 0x139754: 0xc66103a8  lwc1        $f1, 0x3A8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 936), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x139754u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x139758: 0x90a20569  lbu         $v0, 0x569($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x747A09u))));
        // 0x13975c: 0x8e6303a4  lw          $v1, 0x3A4($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 932), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x13975Cu)))));
        // 0x139760: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x139764: 0x0  nop
        // NOP
        // 0x139768: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x13976c: 0x46001002  mul.s       $f0, $f2, $f0
        bb_f0 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x139770: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x139774: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x139778: 0xe66103a8  swc1        $f1, 0x3A8($s3)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 936), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x139778u); }
        // 0x13977c: 0x94620004  lhu         $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x13977Cu))));
        // 0x139780: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x139784: 0x0  nop
        // NOP
        // 0x139788: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x13978c: 0x46010036  c.le.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x139790: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x139794: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x139794 = (!(ctx->fcr31 & 0x800000));
        // 0x139798: 0x3482000a  ori         $v0, $a0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)10);
        if (branch_taken_0x139794) {
            ctx->pc = 0x1397DCu;
            goto label_1397dc;
        }
    }
    // 0x13979c: 0x30430001  andi        $v1, $v0, 0x1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1397a0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1397a0u;
    {
        const bool branch_taken_0x1397a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1397A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397A0u;
        // 0x1397a4: 0xae6203e4  sw          $v0, 0x3E4($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 996), GPR_U32(ctx, 2), 0x1397a4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1397a0) {
            ctx->pc = 0x1397BCu;
            goto label_1397bc;
        }
    }
    // 0x1397a8: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1397ac: 0xc04e08e  jal         func_138238
    SET_GPR_U32(ctx, 31, 0x1397B4u);
    // 0x1397b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCamera_setMode_0x138238, 0x138238u, 0x1397b4u)) {
        return;
    }
label_1397b4:
    // 0x1397b4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1397b4u;
    {
        const bool branch_taken_0x1397b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1397B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397B4u;
        // 0x1397b8: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 336), 0x1397b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1397b4) {
            ctx->pc = 0x1397E0u;
            goto label_1397e0;
        }
    }
    ctx->pc = 0x1397BCu;
label_1397bc:
    {
        uint64_t bb_r2 = 0;
        float bb_f0 = 0.0f;
        // 0x1397bc: 0x90a20569  lbu         $v0, 0x569($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 1385), ctx->pc = 0x1397BCu))));
        // 0x1397c0: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1397c4: 0x0  nop
        // NOP
        // 0x1397c8: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x1397cc: 0x46001002  mul.s       $f0, $f2, $f0
        bb_f0 = FPU_MUL_S(ctx->f[2], bb_f0);
        // 0x1397d0: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[3]);
        // 0x1397d4: 0x46000801  sub.s       $f0, $f1, $f0
        bb_f0 = FPU_SUB_S(ctx->f[1], bb_f0);
        // 0x1397d8: 0xe66003a8  swc1        $f0, 0x3A8($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 936), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1397D8u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_1397dc:
    // 0x1397dc: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x1397dcu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 336), 0x1397dcu));
label_1397e0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1397e0: 0x7bb10140  lq          $s1, 0x140($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x1397E0u));
        // 0x1397e4: 0x7bb20130  lq          $s2, 0x130($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x1397E4u));
        // 0x1397e8: 0x7bb30120  lq          $s3, 0x120($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x1397E8u));
        // 0x1397ec: 0x7bb40110  lq          $s4, 0x110($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x1397ECu));
        // 0x1397f0: 0x7bb50100  lq          $s5, 0x100($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x1397F0u));
        // 0x1397f4: 0x7bb600f0  lq          $s6, 0xF0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x1397F4u));
        // 0x1397f8: 0xdfbf00e0  ld          $ra, 0xE0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x1397F8u));
        // 0x1397fc: 0xc7b80180  lwc1        $f24, 0x180($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), ctx->pc = 0x1397FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x139800: 0xc7b70178  lwc1        $f23, 0x178($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 376), ctx->pc = 0x139800u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x139804: 0xc7b60170  lwc1        $f22, 0x170($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), ctx->pc = 0x139804u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x139808: 0xc7b50168  lwc1        $f21, 0x168($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), ctx->pc = 0x139808u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x13980c: 0xc7b40160  lwc1        $f20, 0x160($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x13980Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x139810: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x139814: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139818u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x139818: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x13981c: 0x0  nop
        // NOP
        ctx->pc = 0x139820u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}
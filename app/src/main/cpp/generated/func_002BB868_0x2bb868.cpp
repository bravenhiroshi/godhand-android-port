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

// Function: func_002BB868
// Address: 0x2bb868 - 0x2bbba0
void func_002BB868_0x2bb868(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002BB868_0x2bb868");
#endif

    if (__builtin_expect(ctx->pc != 0x2bb868u, 0)) {
        switch (ctx->pc) {
            case 0x2bb8c8u: goto label_2bb8c8;
            case 0x2bb8f8u: goto label_2bb8f8;
            case 0x2bba74u: goto label_2bba74;
            default: break;
        }
    }

    ctx->pc = 0x2bb868u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f21 = ctx->f[21];
        // 0x2bb868: 0x27bdfeb0  addiu       $sp, $sp, -0x150
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966960)))));
        // 0x2bb86c: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x2bb870: 0x7fb30100  sq          $s3, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BB870u);
        // 0x2bb874: 0x3a0102d  daddu       $v0, $sp, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bb878: 0x7fb00130  sq          $s0, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BB878u);
        // 0x2bb87c: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bb880: 0x7fb20110  sq          $s2, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BB880u);
        // 0x2bb884: 0x27b00030  addiu       $s0, $sp, 0x30
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x2bb888: 0x7fb500e0  sq          $s5, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BB888u);
        // 0x2bb88c: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bb890: 0x7fb600d0  sq          $s6, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BB890u);
        // 0x2bb894: 0x27b50020  addiu       $s5, $sp, 0x20
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x2bb898: 0x7fb700c0  sq          $s7, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BB898u);
        // 0x2bb89c: 0x27b60010  addiu       $s6, $sp, 0x10
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x2bb8a0: 0x7fbe00b0  sq          $fp, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BB8A0u);
        // 0x2bb8a4: 0x27b70070  addiu       $s7, $sp, 0x70
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112));
        // 0x2bb8a8: 0xe7b50148  swc1        $f21, 0x148($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BB8A8u); }
        // 0x2bb8ac: 0x27be0060  addiu       $fp, $sp, 0x60
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96));
        // 0x2bb8b0: 0x7fb10120  sq          $s1, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BB8B0u);
        // 0x2bb8b4: 0x46006546  mov.s       $f21, $f12
        bb_f21 = FPU_MOV_S(ctx->f[12]);
        // 0x2bb8b8: 0x7fb400f0  sq          $s4, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x2BB8B8u);
        // 0x2bb8bc: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2bb8c0: 0xffbf00a0  sd          $ra, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x2BB8C0u);
        // 0x2bb8c4: 0xe7b40140  swc1        $f20, 0x140($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x2BB8C4u); }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[21] = bb_f21;
    }
label_2bb8c8:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2bb8c8: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2BB8C8u);
        // 0x2bb8cc: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x2bb8d0: 0x0  nop
        // NOP
        // 0x2bb8d4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2bb8d8: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2bb8d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x2bb8dc: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x2bb8d8) {
            ctx->pc = 0x2BB8C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb8c8;
        }
    }
    ctx->pc = 0x2BB8E0u;
    {
        uint64_t bb_r2 = 0;
        // 0x2bb8e0: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2bb8e4: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bb8e8: 0x24452600  addiu       $a1, $v0, 0x2600
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 9728));
        // 0x2bb8ec: 0x2e0a02d  daddu       $s4, $s7, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bb8f0: 0x3c0302d  daddu       $a2, $fp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bb8f4: 0x2402000c  addiu       $v0, $zero, 0xC
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2bb8f8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2bb8f8: 0x2222018  mult        $a0, $s1, $v0
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2bb8fc: 0x851821  addu        $v1, $a0, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 5))))));
        // 0x2bb900: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2BB900u)))));
        // 0x2bb904: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x2bb908: 0x521021  addu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2bb90c: 0x13a20007  beq         $sp, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2bb90c = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        // 0x2bb910: 0xa41821  addu        $v1, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        if (branch_taken_0x2bb90c) {
            ctx->pc = 0x2BB92Cu;
            goto label_2bb92c;
        }
    }
    ctx->pc = 0x2BB914u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2bb914: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x2BB914u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bb918: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2BB918u); }
        // 0x2bb91c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2BB91Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bb920: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BB920u); }
        // 0x2bb924: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BB924u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bb928: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BB928u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2bb92c:
    {
        uint64_t bb_r2 = 0;
        // 0x2bb92c: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 4), ctx->pc = 0x2BB92Cu)))));
        // 0x2bb930: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x2bb934: 0x521021  addu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2bb938: 0x52c20008  beql        $s6, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2bb938 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bb938) {
            // 0x2bb93c: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
            ctx->pc = 0x2BB95Cu;
            goto label_2bb95c;
        }
    }
    ctx->pc = 0x2BB940u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2bb940: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x2BB940u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bb944: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2BB944u); }
        // 0x2bb948: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2BB948u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bb94c: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BB94Cu); }
        // 0x2bb950: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BB950u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bb954: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BB954u); }
        // 0x2bb958: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2bb95c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2bb95c: 0x24422608  addiu       $v0, $v0, 0x2608
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 9736)))));
        // 0x2bb960: 0x821821  addu        $v1, $a0, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2))))));
        // 0x2bb964: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BB964u)))));
        // 0x2bb968: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x2bb96c: 0x521021  addu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2bb970: 0x12a20007  beq         $s5, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2bb970 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bb970) {
            ctx->pc = 0x2BB990u;
            goto label_2bb990;
        }
    }
    ctx->pc = 0x2BB978u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2bb978: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x2BB978u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bb97c: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2BB97Cu); }
        // 0x2bb980: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2BB980u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bb984: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BB984u); }
        // 0x2bb988: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BB988u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bb98c: 0xe7a00028  swc1        $f0, 0x28($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BB98Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2bb990:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        float bb_f8 = 0.0f;
        float bb_f20 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2bb990: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2BB990u);
        // 0x2bb994: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2BB994u);
        // 0x2bb998: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2BB998u);
        // 0x2bb99c: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2BB99Cu);
        // 0x2bb9a0: 0xdaa40000  lqc2        $vf4, 0x0($s5)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 21), 0), ctx->pc = 0x2BB9A0u));
        // 0x2bb9a4: 0xdba50000  lqc2        $vf5, 0x0($sp)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BB9A4u));
        // 0x2bb9a8: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2bb9ac: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9ACu);
        // 0x2bb9b0: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9B0u));
        // 0x2bb9b4: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9B4u);
        // 0x2bb9b8: 0xc7a00060  lwc1        $f0, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bb9bc: 0xc7a10064  lwc1        $f1, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bb9c0: 0xc7a20068  lwc1        $f2, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bb9c4: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9C4u); }
        // 0x2bb9c8: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9C8u); }
        // 0x2bb9cc: 0xe7a20048  swc1        $f2, 0x48($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9CCu); }
        // 0x2bb9d0: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9D0u);
        // 0x2bb9d4: 0xdac40000  lqc2        $vf4, 0x0($s6)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 22), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9D4u));
        // 0x2bb9d8: 0xdba50000  lqc2        $vf5, 0x0($sp)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9D8u));
        // 0x2bb9dc: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2bb9e0: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9E0u);
        // 0x2bb9e4: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9E4u));
        // 0x2bb9e8: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9E8u);
        // 0x2bb9ec: 0xc7a00060  lwc1        $f0, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bb9f0: 0xc7a60064  lwc1        $f6, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x2bb9f4: 0xc7a50044  lwc1        $f5, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x2bb9f8: 0xc7a40048  lwc1        $f4, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2bb9fc: 0xc7a10040  lwc1        $f1, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BB9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bba00: 0x46002a02  mul.s       $f8, $f5, $f0
        bb_f8 = FPU_MUL_S(bb_f5, bb_f0);
        // 0x2bba04: 0xc7a20068  lwc1        $f2, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BBA04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bba08: 0x460021c2  mul.s       $f7, $f4, $f0
        bb_f7 = FPU_MUL_S(bb_f4, bb_f0);
        // 0x2bba0c: 0x460608c2  mul.s       $f3, $f1, $f6
        bb_f3 = FPU_MUL_S(bb_f1, bb_f6);
        // 0x2bba10: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2bba14: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x2bba18: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x2bba1c: 0xe7a00050  swc1        $f0, 0x50($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BBA1Cu); }
        // 0x2bba20: 0x46022942  mul.s       $f5, $f5, $f2
        bb_f5 = FPU_MUL_S(bb_f5, bb_f2);
        // 0x2bba24: 0xe7a60054  swc1        $f6, 0x54($sp)
        { float f = bb_f6; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BBA24u); }
        // 0x2bba28: 0x46062102  mul.s       $f4, $f4, $f6
        bb_f4 = FPU_MUL_S(bb_f4, bb_f6);
        // 0x2bba2c: 0xe7a20058  swc1        $f2, 0x58($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BBA2Cu); }
        // 0x2bba30: 0x460139c1  sub.s       $f7, $f7, $f1
        bb_f7 = FPU_SUB_S(bb_f7, bb_f1);
        // 0x2bba34: 0xe4d4000c  swc1        $f20, 0xC($a2)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 6), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BBA34u); }
        // 0x2bba38: 0x460818c1  sub.s       $f3, $f3, $f8
        bb_f3 = FPU_SUB_S(bb_f3, bb_f8);
        // 0x2bba3c: 0x46042941  sub.s       $f5, $f5, $f4
        bb_f5 = FPU_SUB_S(bb_f5, bb_f4);
        // 0x2bba40: 0xe7a70064  swc1        $f7, 0x64($sp)
        { float f = bb_f7; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BBA40u); }
        // 0x2bba44: 0xe7a30068  swc1        $f3, 0x68($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BBA44u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[8] = bb_f8;
        ctx->f[20] = bb_f20;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2bba48: 0x12060005  beq         $s0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2bba48u;
    {
        const bool branch_taken_0x2bba48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 6));
        ctx->pc = 0x2BBA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBA48u;
        // 0x2bba4c: 0xe7a50060  swc1        $f5, 0x60($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 96), bits, 0x2bba4cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bba48) {
            ctx->pc = 0x2BBA60u;
            goto label_2bba60;
        }
    }
    ctx->pc = 0x2BBA50u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x2bba50: 0xe7a50030  swc1        $f5, 0x30($sp)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->pc = 0x2BBA50u); }
        // 0x2bba54: 0xe6070004  swc1        $f7, 0x4($s0)
        { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, ctx->pc = 0x2BBA54u); }
        // 0x2bba58: 0xc7a00068  lwc1        $f0, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x2BBA58u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bba5c: 0xe6000008  swc1        $f0, 0x8($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2BBA5Cu); }
        ctx->f[0] = bb_f0;
    }
label_2bba60:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bba60: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2BBA60u);
        // 0x2bba64: 0x7fa50080  sq          $a1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 5), ctx->pc = 0x2BBA64u);
        // 0x2bba68: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x2bba6c: 0xc04078a  jal         func_101E28
    SET_GPR_U32(ctx, 31, 0x2BBA74u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBA6Cu;
    // 0x2bba70: 0x7fa60090  sq          $a2, 0x90($sp) (Delay Slot)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 6), 0x2bba70u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x2bba74u)) {
        return;
    }
    ctx->pc = 0x2BBA74u;
label_2bba74:
    {
        float bb_f0 = ctx->f[0];
        float bb_f2 = 0.0f;
        // 0x2bba74: 0x46000086  mov.s       $f2, $f0
        bb_f2 = FPU_MOV_S(bb_f0);
        // 0x2bba78: 0x7ba50080  lq          $a1, 0x80($sp)
        SET_GPR_VEC(ctx, 5, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 128), ctx->f[2] = bb_f2; ctx->pc = 0x2BBA78u));
        // 0x2bba7c: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2bba80: 0x0  nop
        // NOP
        // 0x2bba84: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2bba88: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[2] = bb_f2;
    }
    // 0x2bba8c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x2bba8cu;
    {
        const bool branch_taken_0x2bba8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2BBA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBA8Cu;
        // 0x2bba90: 0x7ba60090  lq          $a2, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x2bba90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bba8c) {
            ctx->pc = 0x2BBACCu;
            goto label_2bbacc;
        }
    }
    ctx->pc = 0x2BBA94u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = ctx->f[2];
        // 0x2bba94: 0x0  nop
        // NOP
        // 0x2bba98: 0x0  nop
        // NOP
        // 0x2bba9c: 0x4602a083  div.s       $f2, $f20, $f2
        bb_f2 = ps2FpuDivide(ctx->fcr31, ctx->f[20], bb_f2);
        // 0x2bbaa0: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->f[2] = bb_f2; ctx->pc = 0x2BBAA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bbaa4: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x2bbaa8: 0xe7a00070  swc1        $f0, 0x70($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2BBAA8u); }
        // 0x2bbaac: 0xc6010004  lwc1        $f1, 0x4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2BBAACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bbab0: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x2bbab4: 0xe7a10074  swc1        $f1, 0x74($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BBAB4u); }
        // 0x2bbab8: 0xc6000008  lwc1        $f0, 0x8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BBAB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bbabc: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x2bbac0: 0xe7a00078  swc1        $f0, 0x78($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BBAC0u); }
        // 0x2bbac4: 0xc601000c  lwc1        $f1, 0xC($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BBAC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bbac8: 0xe7a1007c  swc1        $f1, 0x7C($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 124), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BBAC8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2bbacc:
    {
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2bbacc: 0xdae40000  lqc2        $vf4, 0x0($s7)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 23), 0), ctx->pc = 0x2BBACCu));
        // 0x2bbad0: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BBAD0u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2bbad4: 0x121e0006  beq         $s0, $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x2bbad4u;
    {
        const bool branch_taken_0x2bbad4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        ctx->pc = 0x2BBAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBAD4u;
        // 0x2bbad8: 0xc7a00060  lwc1        $f0, 0x60($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 96), 0x2bbad8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbad4) {
            ctx->pc = 0x2BBAF0u;
            goto label_2bbaf0;
        }
    }
    ctx->pc = 0x2BBADCu;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2bbadc: 0xc7a10064  lwc1        $f1, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->pc = 0x2BBADCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bbae0: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2BBAE0u); }
        // 0x2bbae4: 0xe6010004  swc1        $f1, 0x4($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2BBAE4u); }
        // 0x2bbae8: 0xc7a00068  lwc1        $f0, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[1] = bb_f1; ctx->pc = 0x2BBAE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bbaec: 0xe6000008  swc1        $f0, 0x8($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BBAECu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2bbaf0:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        // 0x2bbaf0: 0xc7a20030  lwc1        $f2, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2BBAF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bbaf4: 0xc6600000  lwc1        $f0, 0x0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), ctx->f[2] = bb_f2; ctx->pc = 0x2BBAF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bbaf8: 0xc7a50034  lwc1        $f5, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2BBAF8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x2bbafc: 0xc7a10000  lwc1        $f1, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->pc = 0x2BBAFCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bbb00: 0x46001002  mul.s       $f0, $f2, $f0
        bb_f0 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x2bbb04: 0xc6640004  lwc1        $f4, 0x4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->pc = 0x2BBB04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2bbb08: 0xc7a60004  lwc1        $f6, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2BBB08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x2bbb0c: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x2bbb10: 0x46042902  mul.s       $f4, $f5, $f4
        bb_f4 = FPU_MUL_S(bb_f5, bb_f4);
        // 0x2bbb14: 0xc7a30038  lwc1        $f3, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x2BBB14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2bbb18: 0x46062942  mul.s       $f5, $f5, $f6
        bb_f5 = FPU_MUL_S(bb_f5, bb_f6);
        // 0x2bbb1c: 0xc6610008  lwc1        $f1, 0x8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x2BBB1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bbb20: 0xc7a60008  lwc1        $f6, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x2BBB20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x2bbb24: 0x46011842  mul.s       $f1, $f3, $f1
        bb_f1 = FPU_MUL_S(bb_f3, bb_f1);
        // 0x2bbb28: 0x46040000  add.s       $f0, $f0, $f4
        bb_f0 = FPU_ADD_S(bb_f0, bb_f4);
        // 0x2bbb2c: 0x46051080  add.s       $f2, $f2, $f5
        bb_f2 = FPU_ADD_S(bb_f2, bb_f5);
        // 0x2bbb30: 0x460618c2  mul.s       $f3, $f3, $f6
        bb_f3 = FPU_MUL_S(bb_f3, bb_f6);
        // 0x2bbb34: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2bbb38: 0x46031080  add.s       $f2, $f2, $f3
        bb_f2 = FPU_ADD_S(bb_f2, bb_f3);
        // 0x2bbb3c: 0x46020001  sub.s       $f0, $f0, $f2
        bb_f0 = FPU_SUB_S(bb_f0, bb_f2);
        // 0x2bbb40: 0x4600a834  c.lt.s      $f21, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2bbb44: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
    }
    // 0x2bbb48: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2bbb48 = ((ctx->fcr31 & 0x800000));
        // 0x2bbb4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2bbb48) {
            ctx->pc = 0x2BBB64u;
            goto label_2bbb64;
        }
    }
    ctx->pc = 0x2BBB50u;
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2bbb50: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x2bbb54: 0x2a220006  slti        $v0, $s1, 0x6
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2bbb58: 0x1440ff67  bnez        $v0, . + 4 + (-0x99 << 2)
    {
        const bool branch_taken_0x2bbb58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2bbb5c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x2bbb58) {
            ctx->pc = 0x2BB8F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb8f8;
        }
    }
    // 0x2bbb60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bbb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2bbb64:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bbb64: 0x7bb00130  lq          $s0, 0x130($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x2BBB64u));
        // 0x2bbb68: 0x7bb10120  lq          $s1, 0x120($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x2BBB68u));
        // 0x2bbb6c: 0x7bb20110  lq          $s2, 0x110($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x2BBB6Cu));
        // 0x2bbb70: 0x7bb30100  lq          $s3, 0x100($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x2BBB70u));
        // 0x2bbb74: 0x7bb400f0  lq          $s4, 0xF0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x2BBB74u));
        // 0x2bbb78: 0x7bb500e0  lq          $s5, 0xE0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x2BBB78u));
        // 0x2bbb7c: 0x7bb600d0  lq          $s6, 0xD0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x2BBB7Cu));
        // 0x2bbb80: 0x7bb700c0  lq          $s7, 0xC0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x2BBB80u));
        // 0x2bbb84: 0x7bbe00b0  lq          $fp, 0xB0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x2BBB84u));
        // 0x2bbb88: 0xdfbf00a0  ld          $ra, 0xA0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x2BBB88u));
        // 0x2bbb8c: 0xc7b50148  lwc1        $f21, 0x148($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), ctx->pc = 0x2BBB8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2bbb90: 0xc7b40140  lwc1        $f20, 0x140($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x2BBB90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2bbb94: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2bbb98: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BBB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2bbb9c: 0x0  nop
    // NOP
    ctx->pc = 0x2bbba0u;
}
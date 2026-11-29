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

// Function: cWorldLight_Del_LightData
// Address: 0x2d9158 - 0x2d9360
void cWorldLight_Del_LightData_0x2d9158(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cWorldLight_Del_LightData_0x2d9158");
#endif

    if (__builtin_expect(ctx->pc != 0x2d9158u, 0)) {
        switch (ctx->pc) {
            case 0x2d9188u: goto label_2d9188;
            case 0x2d91e8u: goto label_2d91e8;
            case 0x2d92b0u: goto label_2d92b0;
            default: break;
        }
    }

    ctx->pc = 0x2d9158u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d9158: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2d915c: 0x30aeffff  andi        $t6, $a1, 0xFFFF
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        // 0x2d9160: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D9160u);
        // 0x2d9164: 0x7fb10000  sq          $s1, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D9164u);
        // 0x2d9168: 0xc0802d  daddu       $s0, $a2, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d916c: 0x11c00078  beqz        $t6, . + 4 + (0x78 << 2)
    {
        const bool branch_taken_0x2d916c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        // 0x2d9170: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d916c) {
            ctx->pc = 0x2D9350u;
            goto label_2d9350;
        }
    }
    ctx->pc = 0x2D9174u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x2d9174: 0x202d  daddu       $a0, $zero, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2d9178: 0x24060070  addiu       $a2, $zero, 0x70
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 112)))));
        // 0x2d917c: 0x240f00ff  addiu       $t7, $zero, 0xFF
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x2d9180: 0x861018  mult        $v0, $a0, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        // 0x2d9184: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_2d9188:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2d9188: 0x511821  addu        $v1, $v0, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x2d918c: 0x94620080  lhu         $v0, 0x80($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2D918Cu))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d9190: 0x104f006b  beq         $v0, $t7, . + 4 + (0x6B << 2)
    {
        const bool branch_taken_0x2d9190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        // 0x2d9194: 0x248d0001  addiu       $t5, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x2d9190) {
            ctx->pc = 0x2D9340u;
            goto label_2d9340;
        }
    }
    // 0x2d9198: 0x94620082  lhu         $v0, 0x82($v1)
    ctx->pc = 0x2d9198u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 130), 0x2d9198u));
    // 0x2d919c: 0x544e0069  bnel        $v0, $t6, . + 4 + (0x69 << 2)
    {
        const bool branch_taken_0x2d919c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        if (branch_taken_0x2d919c) {
            // 0x2d91a0: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2D9344u;
            goto label_2d9344;
        }
    }
    // 0x2d91a4: 0x8c6200d4  lw          $v0, 0xD4($v1)
    ctx->pc = 0x2d91a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 212), 0x2d91a4u));
    // 0x2d91a8: 0x54500066  bnel        $v0, $s0, . + 4 + (0x66 << 2)
    {
        const bool branch_taken_0x2d91a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2d91a8) {
            // 0x2d91ac: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2D9344u;
            goto label_2d9344;
        }
    }
    ctx->pc = 0x2D91B0u;
    {
        uint64_t bb_r10 = 0;
        // 0x2d91b0: 0x80502d  daddu       $t2, $a0, $zero
        static_cast<void>(bb_r10 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2d91b4: 0x294200ff  slti        $v0, $t2, 0xFF
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r10) < (int64_t)(int32_t)255) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x2d91b8: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x2d91b8u;
    {
        const bool branch_taken_0x2d91b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D91BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D91B8u;
        // 0x2d91bc: 0xa46f0080  sh          $t7, 0x80($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 128), (uint16_t)GPR_U32(ctx, 15), 0x2d91bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d91b8) {
            ctx->pc = 0x2D9334u;
            goto label_2d9334;
        }
    }
    ctx->pc = 0x2D91C0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2d91c0: 0x1a61818  mult        $v1, $t5, $a2
        { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2d91c4: 0x711021  addu        $v0, $v1, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 17))))));
        // 0x2d91c8: 0x94430080  lhu         $v1, 0x80($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2D91C8u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d91cc: 0x506f005a  beql        $v1, $t7, . + 4 + (0x5A << 2)
    ctx->pc = 0x2d91ccu;
    {
        const bool branch_taken_0x2d91cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 15));
        if (branch_taken_0x2d91cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D91CCu;
            // 0x2d91d0: 0x8e220078  lw          $v0, 0x78($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 120), 0x2d91d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9338u;
            goto label_2d9338;
        }
    }
    ctx->pc = 0x2D91D4u;
    {
        uint64_t bb_r12 = 0;
        // 0x2d91d4: 0x240c0070  addiu       $t4, $zero, 0x70
        static_cast<void>(bb_r12 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 112)))));
        // 0x2d91d8: 0x241900ff  addiu       $t9, $zero, 0xFF
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x2d91dc: 0x241800ff  addiu       $t8, $zero, 0xFF
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x2d91e0: 0x14c1018  mult        $v0, $t2, $t4
        { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r12)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        // 0x2d91e4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
    }
label_2d91e8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x2d91e8: 0x514021  addu        $t0, $v0, $s1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x2d91ec: 0x100382d  daddu       $a3, $t0, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)bb_r8 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2d91f0: 0x250800f0  addiu       $t0, $t0, 0xF0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 240)))));
        // 0x2d91f4: 0x24e70080  addiu       $a3, $a3, 0x80
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 128)))));
        // 0x2d91f8: 0x95020000  lhu         $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2D91F8u))));
        // 0x2d91fc: 0x25050010  addiu       $a1, $t0, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r8), 16));
        // 0x2d9200: 0x24e40010  addiu       $a0, $a3, 0x10
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r7), 16));
        // 0x2d9204: 0xa4e20000  sh          $v0, 0x0($a3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2D9204u);
        // 0x2d9208: 0x95030002  lhu         $v1, 0x2($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2D9208u))));
        // 0x2d920c: 0xa4e30002  sh          $v1, 0x2($a3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 2), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2D920Cu);
        // 0x2d9210: 0x8d020004  lw          $v0, 0x4($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2D9210u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2d9214: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2d9214u;
    {
        const bool branch_taken_0x2d9214 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2D9218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9214u;
        // 0x2d9218: 0xace20004  sw          $v0, 0x4($a3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2), 0x2d9218u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9214) {
            ctx->pc = 0x2D9234u;
            goto label_2d9234;
        }
    }
    ctx->pc = 0x2D921Cu;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2d921c: 0xc5000010  lwc1        $f0, 0x10($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 16), ctx->pc = 0x2D921Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2d9220: 0xe4e00010  swc1        $f0, 0x10($a3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 7), 16), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2D9220u); }
        // 0x2d9224: 0xc4a10004  lwc1        $f1, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2D9224u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2d9228: 0xe4810004  swc1        $f1, 0x4($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D9228u); }
        // 0x2d922c: 0xc4a00008  lwc1        $f0, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D922Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2d9230: 0xe4800008  swc1        $f0, 0x8($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D9230u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2d9234:
    // 0x2d9234: 0x24e30020  addiu       $v1, $a3, 0x20
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x2d9238: 0x25020020  addiu       $v0, $t0, 0x20
    ctx->pc = 0x2d9238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x2d923c: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2d923c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d923c) {
            // 0x2d9240: 0x24e30030  addiu       $v1, $a3, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
            ctx->pc = 0x2D9260u;
            goto label_2d9260;
        }
    }
    ctx->pc = 0x2D9244u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2d9244: 0xc5000020  lwc1        $f0, 0x20($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 32), ctx->pc = 0x2D9244u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2d9248: 0xe4e00020  swc1        $f0, 0x20($a3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 32), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2D9248u); }
        // 0x2d924c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2D924Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2d9250: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D9250u); }
        // 0x2d9254: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D9254u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2d9258: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D9258u); }
        // 0x2d925c: 0x24e30030  addiu       $v1, $a3, 0x30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 48)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2d9260:
    // 0x2d9260: 0x25020030  addiu       $v0, $t0, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x2d9264: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2d9264u;
    {
        const bool branch_taken_0x2d9264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d9264) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9264u;
            // 0x2d9268: 0xc5000040  lwc1        $f0, 0x40($t0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 8), 64), 0x2d9268u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9288u;
            goto label_2d9288;
        }
    }
    ctx->pc = 0x2D926Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2d926c: 0xc5000030  lwc1        $f0, 0x30($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 48), ctx->pc = 0x2D926Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2d9270: 0xe4e00030  swc1        $f0, 0x30($a3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 7), 48), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2D9270u); }
        // 0x2d9274: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2D9274u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2d9278: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D9278u); }
        // 0x2d927c: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D927Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2d9280: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D9280u); }
        // 0x2d9284: 0xc5000040  lwc1        $f0, 0x40($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D9284u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2d9288:
    {
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2d9288: 0x25490001  addiu       $t1, $t2, 0x1
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r10), 1));
        // 0x2d928c: 0x24e4004c  addiu       $a0, $a3, 0x4C
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r7), 76));
        // 0x2d9290: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2d9294: 0xe4e00040  swc1        $f0, 0x40($a3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 64), bits, ctx->pc = 0x2D9294u); }
        // 0x2d9298: 0x2503004c  addiu       $v1, $t0, 0x4C
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r8), 76));
        // 0x2d929c: 0x240affff  addiu       $t2, $zero, -0x1
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2d92a0: 0xc5000044  lwc1        $f0, 0x44($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 68), Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x2D92A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2d92a4: 0xe4e00044  swc1        $f0, 0x44($a3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 68), bits, Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->f[0] = bb_f0; ctx->pc = 0x2D92A4u); }
        // 0x2d92a8: 0xc5010048  lwc1        $f1, 0x48($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 72), Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->f[0] = bb_f0; ctx->pc = 0x2D92A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2d92ac: 0xe4e10048  swc1        $f1, 0x48($a3)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 72), bits, Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D92ACu); }
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2d92b0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2d92b0: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x2D92B0u)))));
        // 0x2d92b4: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x2d92b8: 0x24630004  addiu       $v1, $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x2d92bc: 0xac820000  sw          $v0, 0x0($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2D92BCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2d92c0: 0x14aafffb  bne         $a1, $t2, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2d92c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 10));
        // 0x2d92c4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x2d92c0) {
            ctx->pc = 0x2D92B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d92b0;
        }
    }
    ctx->pc = 0x2D92C8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r11 = 0;
        // 0x2d92c8: 0x8d020054  lw          $v0, 0x54($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 84), ctx->pc = 0x2D92C8u)))));
        // 0x2d92cc: 0x240b0070  addiu       $t3, $zero, 0x70
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 112)))));
        // 0x2d92d0: 0x12b1818  mult        $v1, $t1, $t3
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r9)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r11)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2d92d4: 0x120502d  daddu       $t2, $t1, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)bb_r9 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d92d8: 0xace20054  sw          $v0, 0x54($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 84), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D92D8u);
        // 0x2d92dc: 0x292400ff  slti        $a0, $t1, 0xFF
        SET_GPR_U64(ctx, 4, ((int64_t)static_cast<int64_t>(bb_r9) < (int64_t)(int32_t)255) ? 1 : 0);
        // 0x2d92e0: 0x8d020058  lw          $v0, 0x58($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 88), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D92E0u)))));
        // 0x2d92e4: 0x712821  addu        $a1, $v1, $s1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 17)));
        // 0x2d92e8: 0xace20058  sw          $v0, 0x58($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 88), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D92E8u);
        // 0x2d92ec: 0x9503005c  lhu         $v1, 0x5C($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D92ECu))));
        // 0x2d92f0: 0xa4e3005c  sh          $v1, 0x5C($a3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 92), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D92F0u);
        // 0x2d92f4: 0x9502005e  lhu         $v0, 0x5E($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 94), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D92F4u))));
        // 0x2d92f8: 0xa4e2005e  sh          $v0, 0x5E($a3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 94), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D92F8u);
        // 0x2d92fc: 0x91030060  lbu         $v1, 0x60($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D92FCu))));
        // 0x2d9300: 0xa0e30060  sb          $v1, 0x60($a3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 96), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D9300u);
        // 0x2d9304: 0x91020061  lbu         $v0, 0x61($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 97), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D9304u))));
        // 0x2d9308: 0xa0e20061  sb          $v0, 0x61($a3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 97), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D9308u);
        // 0x2d930c: 0x95030062  lhu         $v1, 0x62($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 98), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D930Cu))));
        // 0x2d9310: 0xa4e30062  sh          $v1, 0x62($a3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 98), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D9310u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x2d9314: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2d9314u;
    {
        const bool branch_taken_0x2d9314 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9314u;
        // 0x2d9318: 0xa4b90080  sh          $t9, 0x80($a1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 5), 128), (uint16_t)GPR_U32(ctx, 25), 0x2d9318u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9314) {
            ctx->pc = 0x2D9334u;
            goto label_2d9334;
        }
    }
    ctx->pc = 0x2D931Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        // 0x2d931c: 0x12b1818  mult        $v1, $t1, $t3
        { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r11)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2d9320: 0x6b1021  addu        $v0, $v1, $t3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r11))))));
        // 0x2d9324: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2))))));
        // 0x2d9328: 0x94430080  lhu         $v1, 0x80($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2D9328u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d932c: 0x1478ffae  bne         $v1, $t8, . + 4 + (-0x52 << 2)
    {
        const bool branch_taken_0x2d932c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 24));
        // 0x2d9330: 0x14c1018  mult        $v0, $t2, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        if (branch_taken_0x2d932c) {
            ctx->pc = 0x2D91E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d91e8;
        }
    }
label_2d9334:
    // 0x2d9334: 0x8e220078  lw          $v0, 0x78($s1)
    ctx->pc = 0x2d9334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 120), 0x2d9334u));
label_2d9338:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2d9338: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x2d933c: 0xae220078  sw          $v0, 0x78($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 120), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D933Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2d9340:
    // 0x2d9340: 0x1a0202d  daddu       $a0, $t5, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_2d9344:
    // 0x2d9344: 0x28820100  slti        $v0, $a0, 0x100
    ctx->pc = 0x2d9344u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x2d9348: 0x1440ff8f  bnez        $v0, . + 4 + (-0x71 << 2)
    {
        const bool branch_taken_0x2d9348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2d934c: 0x861018  mult        $v0, $a0, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        if (branch_taken_0x2d9348) {
            ctx->pc = 0x2D9188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9188;
        }
    }
    ctx->pc = 0x2D9350u;
label_2d9350:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d9350: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D9350u));
        // 0x2d9354: 0x7bb10000  lq          $s1, 0x0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D9354u));
    }
    // 0x2d9358: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d935c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D9360u;
}
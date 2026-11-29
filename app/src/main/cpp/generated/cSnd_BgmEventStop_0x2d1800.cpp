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

// Function: cSnd_BgmEventStop
// Address: 0x2d1800 - 0x2d1900
void cSnd_BgmEventStop_0x2d1800(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSnd_BgmEventStop_0x2d1800");
#endif

    if (__builtin_expect(ctx->pc != 0x2d1800u, 0)) {
        switch (ctx->pc) {
            case 0x2d1870u: goto label_2d1870;
            case 0x2d188cu: goto label_2d188c;
            case 0x2d18c8u: goto label_2d18c8;
            default: break;
        }
    }

    ctx->pc = 0x2d1800u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d1800: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x2d1804: 0x3c02efff  lui         $v0, 0xEFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61439 << 16)))));
        // 0x2d1808: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1808u);
        // 0x2d180c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x2d1810: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1810u);
        // 0x2d1814: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d1818: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1818u);
        // 0x2d181c: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D181Cu);
        // 0x2d1820: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1820u);
        // 0x2d1824: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1824u);
        // 0x2d1828: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1828u);
        // 0x2d182c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D182Cu);
        // 0x2d1830: 0x8c8600b0  lw          $a2, 0xB0($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 176), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1830u)))));
        // 0x2d1834: 0x8c8300ac  lw          $v1, 0xAC($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 172), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1834u)))));
        // 0x2d1838: 0xc23024  and         $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r2));
        // 0x2d183c: 0x8c900018  lw          $s0, 0x18($a0)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D183Cu));
        // 0x2d1840: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2d1844: 0xac8600b0  sw          $a2, 0xB0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 176), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1844u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d1848: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2d1848u;
    {
        const bool branch_taken_0x2d1848 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1848u;
        // 0x2d184c: 0xac8300ac  sw          $v1, 0xAC($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 172), GPR_U32(ctx, 3), 0x2d184cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1848) {
            ctx->pc = 0x2D18D4u;
            goto label_2d18d4;
        }
    }
    ctx->pc = 0x2D1850u;
    {
        uint64_t bb_r17 = 0;
        // 0x2d1850: 0x3c110001  lui         $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2d1854: 0x24160005  addiu       $s6, $zero, 0x5
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x2d1858: 0x24150001  addiu       $s5, $zero, 0x1
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2d185c: 0x2414efff  addiu       $s4, $zero, -0x1001
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        // 0x2d1860: 0x3631ff00  ori         $s1, $s1, 0xFF00
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r17 | (uint64_t)(uint16_t)65280));
        // 0x2d1864: 0x24130002  addiu       $s3, $zero, 0x2
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x2d1868: 0x8e020094  lw          $v0, 0x94($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 148), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2D1868u));
        // 0x2d186c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_2d1870:
    // 0x2d1870: 0x54560008  bnel        $v0, $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x2d1870u;
    {
        const bool branch_taken_0x2d1870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x2d1870) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1870u;
            // 0x2d1874: 0x8e030098  lw          $v1, 0x98($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 152), 0x2d1874u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1894u;
            goto label_2d1894;
        }
    }
    // 0x2d1878: 0x52550014  beql        $s2, $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x2d1878u;
    {
        const bool branch_taken_0x2d1878 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 21));
        if (branch_taken_0x2d1878) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1878u;
            // 0x2d187c: 0x8e100088  lw          $s0, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d187cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D18CCu;
            goto label_2d18cc;
        }
    }
    // 0x2d1880: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2d1884: 0xc0b352a  jal         func_2CD4A8
    SET_GPR_U32(ctx, 31, 0x2D188Cu);
    // 0x2d1888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_FadeOut_0x2cd4a8, 0x2cd4a8u, 0x2d188cu)) {
        return;
    }
label_2d188c:
    // 0x2d188c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2d188cu;
    {
        const bool branch_taken_0x2d188c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D188Cu;
        // 0x2d1890: 0x8e100088  lw          $s0, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d1890u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d188c) {
            ctx->pc = 0x2D18CCu;
            goto label_2d18cc;
        }
    }
label_2d1894:
    // 0x2d1894: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x2d1894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x2d1898: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2d1898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d189c: 0x741024  and         $v0, $v1, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 20));
        if (branch_taken_0x2d1898) {
            ctx->pc = 0x2D18C8u;
            goto label_2d18c8;
        }
    }
    // 0x2d18a0: 0x511824  and         $v1, $v0, $s1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x2d18a4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2d18a4u;
    {
        const bool branch_taken_0x2d18a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D18A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D18A4u;
        // 0x2d18a8: 0xae020098  sw          $v0, 0x98($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2), 0x2d18a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d18a4) {
            ctx->pc = 0x2D18C8u;
            goto label_2d18c8;
        }
    }
    // 0x2d18ac: 0x8e0200b0  lw          $v0, 0xB0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 176), 0x2d18acu));
    // 0x2d18b0: 0x50530006  beql        $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2d18b0u;
    {
        const bool branch_taken_0x2d18b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x2d18b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D18B0u;
            // 0x2d18b4: 0x8e100088  lw          $s0, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d18b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D18CCu;
            goto label_2d18cc;
        }
    }
    ctx->pc = 0x2D18B8u;
    {
        uint64_t bb_r1 = 0;
        // 0x2d18b8: 0x3c014170  lui         $at, 0x4170
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16752 << 16)))));
        // 0x2d18bc: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x2d18c0: 0xc0b351c  jal         func_2CD470
        SET_GPR_U32(ctx, 31, 0x2D18C8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2d18c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_FadeIn_0x2cd470, 0x2cd470u, 0x2d18c8u)) {
        return;
    }
label_2d18c8:
    // 0x2d18c8: 0x8e100088  lw          $s0, 0x88($s0)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d18c8u));
label_2d18cc:
    // 0x2d18cc: 0x5600ffe8  bnel        $s0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x2d18ccu;
    {
        const bool branch_taken_0x2d18cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d18cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D18CCu;
            // 0x2d18d0: 0x8e020094  lw          $v0, 0x94($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 148), 0x2d18d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1870;
        }
    }
    ctx->pc = 0x2D18D4u;
label_2d18d4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d18d4: 0x7bb00070  lq          $s0, 0x70($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2D18D4u));
        // 0x2d18d8: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2D18D8u));
        // 0x2d18dc: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2D18DCu));
        // 0x2d18e0: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2D18E0u));
        // 0x2d18e4: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2D18E4u));
        // 0x2d18e8: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2D18E8u));
        // 0x2d18ec: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D18ECu));
        // 0x2d18f0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D18F0u));
    }
    // 0x2d18f4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d18f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D18F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d18fc: 0x0  nop
    // NOP
    ctx->pc = 0x2d1900u;
}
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

// Function: DTR_Create
// Address: 0x3401f0 - 0x3402e0
void DTR_Create_0x3401f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("DTR_Create_0x3401f0");
#endif

    if (__builtin_expect(ctx->pc != 0x3401f0u, 0)) {
        switch (ctx->pc) {
            case 0x340214u: goto label_340214;
            case 0x340230u: goto label_340230;
            case 0x340274u: goto label_340274;
            case 0x340290u: goto label_340290;
            case 0x3402bcu: goto label_3402bc;
            default: break;
        }
    }

    ctx->pc = 0x3401f0u;

    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3401f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x3401f4: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3401F4u);
        // 0x3401f8: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3401F8u);
        // 0x3401fc: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x340200: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x340200u);
        // 0x340204: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x340204u);
        // 0x340208: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r31, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x340208u);
        // 0x34020c: 0xc0ce27e  jal         func_3389F8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x340214u))));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x340210: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B658_3389F8_0x3389f8, 0x3389f8u, 0x340214u)) {
        return;
    }
    ctx->pc = 0x340214u;
label_340214:
    {
        uint64_t bb_r2 = 0;
        // 0x340214: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x340218: 0x2451bc20  addiu       $s1, $v0, -0x43E0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949920));
        // 0x34021c: 0x82230000  lb          $v1, 0x0($s1)
        SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x3EBC20u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x340220: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x340220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x340224: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x340220) {
            ctx->pc = 0x340254u;
            goto label_340254;
        }
    }
    ctx->pc = 0x340228u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x340228: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x34022c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
    }
label_340230:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x340230: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x340234: 0x24840040  addiu       $a0, $a0, 0x40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 64)))));
        // 0x340238: 0x28a20020  slti        $v0, $a1, 0x20
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)32) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x34023c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x34023c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x340240: 0x51980  sll         $v1, $a1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
        if (branch_taken_0x34023c) {
            ctx->pc = 0x340254u;
            goto label_340254;
        }
    }
    // 0x340244: 0x80820000  lb          $v0, 0x0($a0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 0), 0x340244u));
    // 0x340248: 0x0  nop
    ctx->pc = 0x340248u;
    // NOP
    // 0x34024c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x34024c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x340250: 0x668821  addu        $s1, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        if (branch_taken_0x34024c) {
            ctx->pc = 0x340230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340230;
        }
    }
label_340254:
    // 0x340254: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x340254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x340258: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x340258 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        // 0x34025c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x340258) {
            ctx->pc = 0x340280u;
            goto label_340280;
        }
    }
    ctx->pc = 0x340260u;
    {
        uint64_t bb_r4 = 0;
        // 0x340260: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x340264: 0x24050020  addiu       $a1, $zero, 0x20
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x340268: 0x24846b00  addiu       $a0, $a0, 0x6B00
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27392)))));
        // 0x34026c: 0xc0c9832  jal         func_3260C8
        SET_GPR_U32(ctx, 31, 0x340274u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x340270: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003260C8_0x3260c8, 0x3260c8u, 0x340274u)) {
        return;
    }
    ctx->pc = 0x340274u;
label_340274:
    // 0x340274: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x340274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x340278: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x340274) {
            ctx->pc = 0x3402B4u;
            goto label_3402b4;
        }
    }
    // 0x34027c: 0x0  nop
    // NOP
label_340280:
    // 0x340280: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340284: 0x24060040  addiu       $a2, $zero, 0x40
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x340288: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x340290u);
    // 0x34028c: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x340290u)) {
        return;
    }
    ctx->pc = 0x340290u;
label_340290:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x340290: 0xa2200001  sb          $zero, 0x1($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x340290u);
        // 0x340294: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x340298: 0xae300038  sw          $s0, 0x38($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 56), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x340298u);
        // 0x34029c: 0xae320004  sw          $s2, 0x4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), GPR_U32(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x34029Cu);
        // 0x3402a0: 0xae330008  sw          $s3, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3402A0u);
        // 0x3402a4: 0xa2220000  sb          $v0, 0x0($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3402A4u);
        // 0x3402a8: 0xa2200002  sb          $zero, 0x2($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3402A8u);
        // 0x3402ac: 0xae220030  sw          $v0, 0x30($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3402ACu);
        // 0x3402b0: 0xae200034  sw          $zero, 0x34($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 52), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3402B0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3402b4:
    // 0x3402b4: 0xc0ce284  jal         func_338A10
    SET_GPR_U32(ctx, 31, 0x3402BCu);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B670_338A10_0x338a10, 0x338a10u, 0x3402bcu)) {
        return;
    }
    ctx->pc = 0x3402BCu;
label_3402bc:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3402bc: 0x220102d  daddu       $v0, $s1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3402c0: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3402C0u));
        // 0x3402c4: 0xdfb10008  ld          $s1, 0x8($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3402C4u)));
        // 0x3402c8: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3402C8u));
        // 0x3402cc: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3402CCu));
        // 0x3402d0: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3402D0u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3402d4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3402d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3402D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3402dc: 0x0  nop
    // NOP
    ctx->pc = 0x3402e0u;
}
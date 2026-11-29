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

// Function: func_0035E318
// Address: 0x35e318 - 0x35e388
void func_0035E318_0x35e318(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0035E318_0x35e318");
#endif

    if (__builtin_expect(ctx->pc != 0x35e318u, 0)) {
        switch (ctx->pc) {
            case 0x35e344u: goto label_35e344;
            case 0x35e358u: goto label_35e358;
            default: break;
        }
    }

    ctx->pc = 0x35e318u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x35e318: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x35e31c: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x35e320: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35E320u);
        // 0x35e324: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35e328: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35E328u);
        // 0x35e32c: 0x30b000ff  andi        $s0, $a1, 0xFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255));
        // 0x35e330: 0xae420000  sw          $v0, 0x0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35E330u);
        // 0x35e334: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35E334u);
        // 0x35e338: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r31, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35E338u);
        // 0x35e33c: 0xc0d783c  jal         func_35E0F0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x35E344u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x35e340: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getElemInfPtr_0x35e0f0, 0x35e0f0u, 0x35e344u)) {
        return;
    }
label_35e344:
    // 0x35e344: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35e344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35e348: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x35e348 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x35e34c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35e348) {
            ctx->pc = 0x35E370u;
            goto label_35e370;
        }
    }
    // 0x35e350: 0xc0d7a7a  jal         func_35E9E8
    SET_GPR_U32(ctx, 31, 0x35E358u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035E9E8_0x35e9e8, 0x35e9e8u, 0x35e358u)) {
        return;
    }
label_35e358:
    // 0x35e358: 0x240300e0  addiu       $v1, $zero, 0xE0
    ctx->pc = 0x35e358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x35e35c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x35e35c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x35e360: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35e35c) {
            ctx->pc = 0x35E370u;
            goto label_35e370;
        }
    }
    ctx->pc = 0x35E364u;
    {
        uint64_t bb_r3 = 0;
        // 0x35e364: 0x92230019  lbu         $v1, 0x19($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 25), ctx->pc = 0x35E364u))));
        // 0x35e368: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x35e36c: 0xae430000  sw          $v1, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35E36Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_35e370:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35e370: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x35E370u));
        // 0x35e374: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x35E374u));
        // 0x35e378: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x35E378u));
        // 0x35e37c: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x35E37Cu));
    }
    // 0x35e380: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35e384: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35E388u;
}
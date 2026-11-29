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

// Function: __ls__7ostreamP9streambuf
// Address: 0x388fb0 - 0x389090
void ps2___ls__7ostreamP9streambuf_0x388fb0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___ls__7ostreamP9streambuf_0x388fb0");
#endif

    if (__builtin_expect(ctx->pc != 0x388fb0u, 0)) {
        switch (ctx->pc) {
            case 0x388ff8u: goto label_388ff8;
            case 0x389010u: goto label_389010;
            case 0x38901cu: goto label_38901c;
            case 0x38903cu: goto label_38903c;
            case 0x389070u: goto label_389070;
            default: break;
        }
    }

    ctx->pc = 0x388fb0u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x388fb0: 0x27bdfbb0  addiu       $sp, $sp, -0x450
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966192)))));
        // 0x388fb4: 0xffb30430  sd          $s3, 0x430($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1072), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388FB4u);
        // 0x388fb8: 0xffb20420  sd          $s2, 0x420($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1056), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388FB8u);
        // 0x388fbc: 0xffbf0440  sd          $ra, 0x440($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1088), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388FBCu);
        // 0x388fc0: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x388fc4: 0xffb10410  sd          $s1, 0x410($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1040), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388FC4u);
        // 0x388fc8: 0xffb00400  sd          $s0, 0x400($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1024), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388FC8u);
        // 0x388fcc: 0x8e440000  lw          $a0, 0x0($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388FCCu)))));
        // 0x388fd0: 0x9082001a  lbu         $v0, 0x1A($a0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 26), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388FD0u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x388fd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x388fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x388fd8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388fd4) {
            ctx->pc = 0x388FE4u;
            goto label_388fe4;
        }
    }
    ctx->pc = 0x388FDCu;
    // 0x388fdc: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x388fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x388fe0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388fdc) {
            ctx->pc = 0x388FFCu;
            goto label_388ffc;
        }
    }
label_388fe4:
    // 0x388fe4: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x388fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x388fe4u));
    // 0x388fe8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x388fe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x388fec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x388fe8) {
            ctx->pc = 0x388FFCu;
            goto label_388ffc;
        }
    }
    // 0x388ff0: 0xc0e249a  jal         func_389268
    SET_GPR_U32(ctx, 31, 0x388FF8u);
    if (!runtime->callDirectStatic(rdram, ctx, &flush__7ostream_0x389268, 0x389268u, 0x388ff8u)) {
        return;
    }
label_388ff8:
    // 0x388ff8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x388ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_388ffc:
    // 0x388ffc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x388ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x389000: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388ffc) {
            ctx->pc = 0x389074u;
            goto label_389074;
        }
    }
    ctx->pc = 0x389004u;
    {
        uint64_t bb_r2 = 0;
        // 0x389004: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x389004u)))));
        // 0x389008: 0x8c510000  lw          $s1, 0x0($v0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x389008u));
        // 0x38900c: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_389010:
    // 0x389010: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x389014: 0xc0e327a  jal         func_38C9E8
    SET_GPR_U32(ctx, 31, 0x38901Cu);
    // 0x389018: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_sgetn_0x38c9e8, 0x38c9e8u, 0x38901cu)) {
        return;
    }
label_38901c:
    // 0x38901c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38901cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x389020: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x389020 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x389024: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x389020) {
            ctx->pc = 0x389054u;
            goto label_389054;
        }
    }
    ctx->pc = 0x389028u;
    {
        uint64_t bb_r3 = 0;
        // 0x389028: 0x8e230050  lw          $v1, 0x50($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 80), ctx->pc = 0x389028u)))));
        // 0x38902c: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x389030: 0x8c620034  lw          $v0, 0x34($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x389030u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x389034: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38903Cu);
        // 0x389038: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x389034u, 0x38903Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38903Cu;
label_38903c:
    // 0x38903c: 0x1050fff4  beq         $v0, $s0, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x38903c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        // 0x389040: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38903c) {
            ctx->pc = 0x389010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_389010;
        }
    }
    ctx->pc = 0x389044u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x389044: 0x8e430000  lw          $v1, 0x0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x389044u)))));
        // 0x389048: 0x9062001a  lbu         $v0, 0x1A($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 26), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x389048u))));
        // 0x38904c: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        // 0x389050: 0xa062001a  sb          $v0, 0x1A($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 26), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x389050u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_389054:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x389054: 0x8e430000  lw          $v1, 0x0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x389054u)))));
        // 0x389058: 0xdc620010  ld          $v0, 0x10($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x389058u)));
        // 0x38905c: 0x30426000  andi        $v0, $v0, 0x6000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)24576));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x389060: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x389060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x389064: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x389060) {
            ctx->pc = 0x389074u;
            goto label_389074;
        }
    }
    // 0x389068: 0xc0e2552  jal         func_389548
    SET_GPR_U32(ctx, 31, 0x389070u);
    // 0x38906c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &do_osfx__7ostream_0x389548, 0x389548u, 0x389070u)) {
        return;
    }
label_389070:
    // 0x389070: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x389070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_389074:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x389074: 0xdfbf0440  ld          $ra, 0x440($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1088), ctx->pc = 0x389074u));
        // 0x389078: 0xdfb30430  ld          $s3, 0x430($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1072), ctx->pc = 0x389078u));
        // 0x38907c: 0xdfb20420  ld          $s2, 0x420($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1056), ctx->pc = 0x38907Cu));
        // 0x389080: 0xdfb10410  ld          $s1, 0x410($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1040), ctx->pc = 0x389080u));
        // 0x389084: 0xdfb00400  ld          $s0, 0x400($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1024), ctx->pc = 0x389084u));
    }
    // 0x389088: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38908c: 0x27bd0450  addiu       $sp, $sp, 0x450 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1104));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x389090u;
}
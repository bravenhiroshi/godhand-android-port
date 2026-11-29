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

// Function: func_00323CF0
// Address: 0x323cf0 - 0x323e80
void func_00323CF0_0x323cf0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00323CF0_0x323cf0");
#endif

    if (__builtin_expect(ctx->pc != 0x323cf0u, 0)) {
        switch (ctx->pc) {
            case 0x323d30u: goto label_323d30;
            case 0x323d68u: goto label_323d68;
            case 0x323d90u: goto label_323d90;
            case 0x323dacu: goto label_323dac;
            case 0x323dc0u: goto label_323dc0;
            case 0x323de8u: goto label_323de8;
            case 0x323df0u: goto label_323df0;
            case 0x323e00u: goto label_323e00;
            case 0x323e14u: goto label_323e14;
            case 0x323e30u: goto label_323e30;
            case 0x323e3cu: goto label_323e3c;
            case 0x323e58u: goto label_323e58;
            default: break;
        }
    }

    ctx->pc = 0x323cf0u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x323cf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x323cf4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323CF4u);
        // 0x323cf8: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323cfc: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r19, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323CFCu);
        // 0x323d00: 0xc0982d  daddu       $s3, $a2, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323d04: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r20, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323D04u);
        // 0x323d08: 0xa0a02d  daddu       $s4, $a1, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323d0c: 0x24040004  addiu       $a0, $zero, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x323d10: 0x200302d  daddu       $a2, $s0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323d14: 0x282d  daddu       $a1, $zero, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323d18: 0x280382d  daddu       $a3, $s4, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x323d1c: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323D1Cu);
        // 0x323d20: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323D20u);
        // 0x323d24: 0xffbf0028  sd          $ra, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323D24u);
        // 0x323d28: 0xc0c8a30  jal         func_3228C0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x323D30u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x323d2c: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003228C0_0x3228c0, 0x3228c0u, 0x323d30u)) {
        return;
    }
    ctx->pc = 0x323D30u;
label_323d30:
    // 0x323d30: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x323d30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x323d34: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x323d30) {
            ctx->pc = 0x323D40u;
            goto label_323d40;
        }
    }
    ctx->pc = 0x323D38u;
    // 0x323d38: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x323d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x323d3c: 0x24841718  addiu       $a0, $a0, 0x1718 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5912));
        if (branch_taken_0x323d38) {
            ctx->pc = 0x323D60u;
            goto label_323d60;
        }
    }
    ctx->pc = 0x323D40u;
label_323d40:
    // 0x323d40: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x323d40 = (GPR_S64(ctx, 20) >= 0);
        // 0x323d44: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x323d40) {
            ctx->pc = 0x323D50u;
            goto label_323d50;
        }
    }
    ctx->pc = 0x323D48u;
    // 0x323d48: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x323d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x323d4c: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
        if (branch_taken_0x323d48) {
            ctx->pc = 0x323D60u;
            goto label_323d60;
        }
    }
label_323d50:
    // 0x323d50: 0x56600007  bnel        $s3, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x323d50u;
    {
        const bool branch_taken_0x323d50 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x323d50) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x323D50u;
            // 0x323d54: 0x82040001  lb          $a0, 0x1($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1), 0x323d54u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x323D70u;
            goto label_323d70;
        }
    }
    ctx->pc = 0x323D58u;
    {
        uint64_t bb_r4 = 0;
        // 0x323d58: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x323d5c: 0x24841770  addiu       $a0, $a0, 0x1770
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 6000)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_323d60:
    // 0x323d60: 0xc0cfc4c  jal         func_33F130
    SET_GPR_U32(ctx, 31, 0x323D68u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F130_0x33f130, 0x33f130u, 0x323d68u)) {
        return;
    }
    ctx->pc = 0x323D68u;
label_323d68:
    // 0x323d68: 0x1000003c  b           . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x323d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x323d6c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        if (branch_taken_0x323d68) {
            ctx->pc = 0x323E5Cu;
            goto label_323e5c;
        }
    }
label_323d70:
    // 0x323d70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x323d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x323d74: 0x10830039  beq         $a0, $v1, . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x323d74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        // 0x323d78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x323d74) {
            ctx->pc = 0x323E5Cu;
            goto label_323e5c;
        }
    }
    // 0x323d7c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x323d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x323d7cu));
    // 0x323d80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x323d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x323d84: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x323d80) {
            ctx->pc = 0x323D98u;
            goto label_323d98;
        }
    }
    // 0x323d88: 0xc0cfc4c  jal         func_33F130
    SET_GPR_U32(ctx, 31, 0x323D90u);
    // 0x323d8c: 0x24841798  addiu       $a0, $a0, 0x1798 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6040));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F130_0x33f130, 0x33f130u, 0x323d90u)) {
        return;
    }
    ctx->pc = 0x323D90u;
label_323d90:
    // 0x323d90: 0x10000032  b           . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x323d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x323d94: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x323d90) {
            ctx->pc = 0x323E5Cu;
            goto label_323e5c;
        }
    }
    ctx->pc = 0x323D98u;
label_323d98:
    {
        uint64_t bb_r18 = 0;
        // 0x323d98: 0x1492c0  sll         $s2, $s4, 11
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 20), 11)))));
        // 0x323d9c: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x323da0: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x323da4: 0xc0ce568  jal         func_3395A0
        SET_GPR_U32(ctx, 31, 0x323DACu);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x323da8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003395A0_0x3395a0, 0x3395a0u, 0x323dacu)) {
        return;
    }
label_323dac:
    // 0x323dac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x323dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323db0: 0x1220002a  beqz        $s1, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x323db0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x323db4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        if (branch_taken_0x323db0) {
            ctx->pc = 0x323E5Cu;
            goto label_323e5c;
        }
    }
    // 0x323db8: 0xc0cf99e  jal         func_33E678
    SET_GPR_U32(ctx, 31, 0x323DC0u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B658_33E678_0x33e678, 0x33e678u, 0x323dc0u)) {
        return;
    }
    ctx->pc = 0x323DC0u;
label_323dc0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x323dc0: 0xae130024  sw          $s3, 0x24($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 36), GPR_U32(ctx, 19), ctx->pc = 0x323DC0u);
        // 0x323dc4: 0xae110008  sw          $s1, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 17), ctx->pc = 0x323DC4u);
        // 0x323dc8: 0x3c04003f  lui         $a0, 0x3F
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
        // 0x323dcc: 0xae120028  sw          $s2, 0x28($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), GPR_U32(ctx, 18), ctx->pc = 0x323DCCu);
        // 0x323dd0: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x323dd4: 0x8c82b708  lw          $v0, -0x48F8($a0)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3EB708u));
    }
    // 0x323dd8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x323dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x323ddc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x323dd8) {
            ctx->pc = 0x323DE8u;
            goto label_323de8;
        }
    }
    // 0x323de0: 0xc0cfcf4  jal         func_33F3D0
    SET_GPR_U32(ctx, 31, 0x323DE8u);
    // 0x323de4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Forward3B0640_33F3D0_0x33f3d0, 0x33f3d0u, 0x323de8u)) {
        return;
    }
label_323de8:
    // 0x323de8: 0xc0cf9a4  jal         func_33E690
    SET_GPR_U32(ctx, 31, 0x323DF0u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B670_33E690_0x33e690, 0x33e690u, 0x323df0u)) {
        return;
    }
    ctx->pc = 0x323DF0u;
label_323df0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x323df0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x323df4: 0x8e060008  lw          $a2, 0x8($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x323DF4u));
        // 0x323df8: 0xc0c8ef8  jal         func_323BE0
        SET_GPR_U32(ctx, 31, 0x323E00u);
    }
    // 0x323dfc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00323BE0_0x323be0, 0x323be0u, 0x323e00u)) {
        return;
    }
label_323e00:
    // 0x323e00: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323e04: 0x5e20000e  bgtzl       $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x323e04u;
    {
        const bool branch_taken_0x323e04 = (GPR_S64(ctx, 17) > 0);
        if (branch_taken_0x323e04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x323E04u;
            // 0x323e08: 0xa2000002  sb          $zero, 0x2($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0), 0x323e08u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x323E40u;
            goto label_323e40;
        }
    }
    // 0x323e0c: 0xc0cf99e  jal         func_33E678
    SET_GPR_U32(ctx, 31, 0x323E14u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B658_33E678_0x33e678, 0x33e678u, 0x323e14u)) {
        return;
    }
label_323e14:
    // 0x323e14: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x323e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x323e14u));
    // 0x323e18: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x323e18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x323e18) {
            ctx->pc = 0x323E34u;
            goto label_323e34;
        }
    }
    ctx->pc = 0x323E20u;
    {
        uint64_t bb_r3 = 0;
        // 0x323e20: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x323E20u)))));
        // 0x323e24: 0x8c62000c  lw          $v0, 0xC($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x323E24u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x323e28: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x323E30u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x323E28u, 0x323E30u, "JALR")) {
            return;
        }
    }
label_323e30:
    // 0x323e30: 0xae000008  sw          $zero, 0x8($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0), 0x323e30u);
label_323e34:
    // 0x323e34: 0xc0cf9a4  jal         func_33E690
    SET_GPR_U32(ctx, 31, 0x323E3Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B670_33E690_0x33e690, 0x33e690u, 0x323e3cu)) {
        return;
    }
label_323e3c:
    // 0x323e3c: 0xa2000002  sb          $zero, 0x2($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0), 0x323e3cu);
label_323e40:
    // 0x323e40: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323e44: 0x280382d  daddu       $a3, $s4, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323e48: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323e4c: 0x24040004  addiu       $a0, $zero, 0x4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x323e50: 0xc0c8a30  jal         func_3228C0
    SET_GPR_U32(ctx, 31, 0x323E58u);
    // 0x323e54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003228C0_0x3228c0, 0x3228c0u, 0x323e58u)) {
        return;
    }
label_323e58:
    // 0x323e58: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x323e58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_323e5c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x323e5c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x323E5Cu));
        // 0x323e60: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x323E60u));
        // 0x323e64: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x323E64u));
        // 0x323e68: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x323E68u));
        // 0x323e6c: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x323E6Cu));
        // 0x323e70: 0xdfbf0028  ld          $ra, 0x28($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x323E70u));
    }
    // 0x323e74: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x323e78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x323E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x323e7c: 0x0  nop
    // NOP
    ctx->pc = 0x323e80u;
}
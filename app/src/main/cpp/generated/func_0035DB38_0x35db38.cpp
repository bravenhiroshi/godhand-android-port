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

// Function: func_0035DB38
// Address: 0x35db38 - 0x35dc10
void func_0035DB38_0x35db38(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0035DB38_0x35db38");
#endif

    if (__builtin_expect(ctx->pc != 0x35db38u, 0)) {
        switch (ctx->pc) {
            case 0x35db70u: goto label_35db70;
            case 0x35db8cu: goto label_35db8c;
            default: break;
        }
    }

    ctx->pc = 0x35db38u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x35db38: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x35db3c: 0xffb00040  sd          $s0, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35DB3Cu);
        // 0x35db40: 0xffb10048  sd          $s1, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35DB40u);
        // 0x35db44: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35db48: 0xffb20050  sd          $s2, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r18, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35DB48u);
        // 0x35db4c: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35db50: 0xffb30058  sd          $s3, 0x58($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35DB50u);
        // 0x35db54: 0x3a0282d  daddu       $a1, $sp, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35db58: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r31, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35DB58u);
        // 0x35db5c: 0xae200000  sw          $zero, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35DB5Cu);
        // 0x35db60: 0x8c820004  lw          $v0, 0x4($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35DB60u));
        // 0x35db64: 0xae400000  sw          $zero, 0x0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35DB64u);
        // 0x35db68: 0xc0d76a8  jal         func_35DAA0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x35DB70u))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x35db6c: 0x24500020  addiu       $s0, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035DAA0_0x35daa0, 0x35daa0u, 0x35db70u)) {
        return;
    }
    ctx->pc = 0x35DB70u;
label_35db70:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35db70: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x35db74: 0x27a50030  addiu       $a1, $sp, 0x30
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
    }
    // 0x35db78: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x35db78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x35db7c: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
        if (branch_taken_0x35db78) {
            ctx->pc = 0x35DBE8u;
            goto label_35dbe8;
        }
    }
    // 0x35db80: 0x92130019  lbu         $s3, 0x19($s0)
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 25), 0x35db80u));
    // 0x35db84: 0xc0d7754  jal         func_35DD50
    SET_GPR_U32(ctx, 31, 0x35DB8Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DB84u;
    // 0x35db88: 0x92100018  lbu         $s0, 0x18($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 24), 0x35db88u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &getToolVer_0x35dd50, 0x35dd50u, 0x35db8cu)) {
        return;
    }
label_35db8c:
    // 0x35db8c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x35db8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x35db90: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x35db90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x35db94: 0x701821  addu        $v1, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        if (branch_taken_0x35db90) {
            ctx->pc = 0x35DBE8u;
            goto label_35dbe8;
        }
    }
    ctx->pc = 0x35DB98u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35db98: 0x8fa40030  lw          $a0, 0x30($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x35DB98u)))));
        // 0x35db9c: 0x318c0  sll         $v1, $v1, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 3)))));
        // 0x35dba0: 0x8fa50034  lw          $a1, 0x34($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x35DBA0u)))));
        // 0x35dba4: 0x701821  addu        $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 16))))));
        // 0x35dba8: 0x41040  sll         $v0, $a0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x35dbac: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x35dbb0: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x35dbb4: 0x731821  addu        $v1, $v1, $s3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 19))))));
        // 0x35dbb8: 0x210c0  sll         $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3)))));
        // 0x35dbbc: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x35dbc0: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x35dbc4: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x35dbc8: 0x62182a  slt         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x35dbcc: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x35dbccu;
    {
        const bool branch_taken_0x35dbcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x35dbcc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35DBCCu;
            // 0x35dbd0: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4), 0x35dbd0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x35DBE0u;
            goto label_35dbe0;
        }
    }
    // 0x35dbd4: 0xae300000  sw          $s0, 0x0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16), 0x35dbd4u);
    // 0x35dbd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x35dbd8u;
    {
        const bool branch_taken_0x35dbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DBD8u;
        // 0x35dbdc: 0xae530000  sw          $s3, 0x0($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19), 0x35dbdcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35dbd8) {
            ctx->pc = 0x35DBE4u;
            goto label_35dbe4;
        }
    }
label_35dbe0:
    // 0x35dbe0: 0xae450000  sw          $a1, 0x0($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5), 0x35dbe0u);
label_35dbe4:
    // 0x35dbe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35dbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35dbe8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35dbe8: 0xdfb00040  ld          $s0, 0x40($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x35DBE8u));
        // 0x35dbec: 0xdfb10048  ld          $s1, 0x48($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x35DBECu));
        // 0x35dbf0: 0xdfb20050  ld          $s2, 0x50($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x35DBF0u));
        // 0x35dbf4: 0xdfb30058  ld          $s3, 0x58($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x35DBF4u));
        // 0x35dbf8: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x35DBF8u));
    }
    // 0x35dbfc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35dc00: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35DC04u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35dc04: 0x0  nop
        // NOP
        // 0x35dc08: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x35dc0c: 0x0  nop
        // NOP
        ctx->pc = 0x35dc10u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}
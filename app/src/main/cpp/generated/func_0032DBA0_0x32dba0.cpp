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

// Function: func_0032DBA0
// Address: 0x32dba0 - 0x32dc58
void func_0032DBA0_0x32dba0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0032DBA0_0x32dba0");
#endif

    if (__builtin_expect(ctx->pc != 0x32dba0u, 0)) {
        switch (ctx->pc) {
            case 0x32dbd8u: goto label_32dbd8;
            case 0x32dbecu: goto label_32dbec;
            case 0x32dbf4u: goto label_32dbf4;
            case 0x32dc08u: goto label_32dc08;
            case 0x32dc38u: goto label_32dc38;
            default: break;
        }
    }

    ctx->pc = 0x32dba0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32dba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x32dba4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32DBA4u);
        // 0x32dba8: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32dbac: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x32dbacu;
    {
        const bool branch_taken_0x32dbac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x32DBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DBACu;
        // 0x32dbb0: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31), 0x32dbb0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dbac) {
            ctx->pc = 0x32DBD0u;
            goto label_32dbd0;
        }
    }
    ctx->pc = 0x32DBB4u;
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32dbb4: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x32dbb8: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32DBB8u));
        // 0x32dbbc: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32DBBCu));
        // 0x32dbc0: 0x24842b20  addiu       $a0, $a0, 0x2B20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 11040)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x32dbc4: 0x80cff2c  j           func_33FCB0
    // 0x32dbc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33FCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33FCB0u, 0x32DBC4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x32dbcc: 0x0  nop
    // NOP
label_32dbd0:
    // 0x32dbd0: 0xc0cbbc0  jal         func_32EF00
    SET_GPR_U32(ctx, 31, 0x32DBD8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032EF00_0x32ef00, 0x32ef00u, 0x32dbd8u)) {
        return;
    }
label_32dbd8:
    // 0x32dbd8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x32dbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x32dbd8u));
    // 0x32dbdc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x32dbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x32dbe0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32dbdc) {
            ctx->pc = 0x32DBECu;
            goto label_32dbec;
        }
    }
    // 0x32dbe4: 0xc0ca0b4  jal         func_3282D0
    SET_GPR_U32(ctx, 31, 0x32DBECu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003282D0_0x3282d0, 0x3282d0u, 0x32dbecu)) {
        return;
    }
label_32dbec:
    // 0x32dbec: 0xc0cff1c  jal         func_33FC70
    SET_GPR_U32(ctx, 31, 0x32DBF4u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033B658_FC70_0x33fc70, 0x33fc70u, 0x32dbf4u)) {
        return;
    }
label_32dbf4:
    // 0x32dbf4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x32dbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x32dbf4u));
    // 0x32dbf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x32dbf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x32dbfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32dbf8) {
            ctx->pc = 0x32DC08u;
            goto label_32dc08;
        }
    }
    // 0x32dc00: 0xc0cbd2a  jal         func_32F4A8
    SET_GPR_U32(ctx, 31, 0x32DC08u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F4A8_0x32f4a8, 0x32f4a8u, 0x32dc08u)) {
        return;
    }
label_32dc08:
    // 0x32dc08: 0x8e0301e0  lw          $v1, 0x1E0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 480), 0x32dc08u));
    // 0x32dc0c: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32dc10: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x32dc10u;
    {
        const bool branch_taken_0x32dc10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32dc10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32DC10u;
            // 0x32dc14: 0xae0001ac  sw          $zero, 0x1AC($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 428), GPR_U32(ctx, 0), 0x32dc14u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32DC3Cu;
            goto label_32dc3c;
        }
    }
    ctx->pc = 0x32DC18u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x32dc18: 0x8e020090  lw          $v0, 0x90($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 144), ctx->pc = 0x32DC18u));
        // 0x32dc1c: 0xae000090  sw          $zero, 0x90($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 144), GPR_U32(ctx, 0), ctx->pc = 0x32DC1Cu);
    }
    // 0x32dc20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x32dc20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x32dc24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32dc20) {
            ctx->pc = 0x32DC38u;
            goto label_32dc38;
        }
    }
    ctx->pc = 0x32DC28u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x32dc28: 0x8c420000  lw          $v0, 0x0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x32DC28u)))));
        // 0x32dc2c: 0x8c43000c  lw          $v1, 0xC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32DC2Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32dc30: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32DC38u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x32DC30u, 0x32DC38u, "JALR")) {
            return;
        }
    }
label_32dc38:
    // 0x32dc38: 0xae0001ac  sw          $zero, 0x1AC($s0)
    ctx->pc = 0x32dc38u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 428), GPR_U32(ctx, 0), 0x32dc38u);
label_32dc3c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32dc3c: 0xae000090  sw          $zero, 0x90($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 144), GPR_U32(ctx, 0), ctx->pc = 0x32DC3Cu);
        // 0x32dc40: 0xa2000001  sb          $zero, 0x1($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x32DC40u);
        // 0x32dc44: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x32DC44u));
        // 0x32dc48: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x32DC48u)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x32dc4c: 0x80cff22  j           func_33FC88
    // 0x32dc50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33FC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33FC88u, 0x32DC4Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x32dc54: 0x0  nop
    // NOP
    ctx->pc = 0x32dc58u;
}
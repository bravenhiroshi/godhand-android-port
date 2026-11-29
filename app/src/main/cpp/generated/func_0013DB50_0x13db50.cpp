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

// Function: func_0013DB50
// Address: 0x13db50 - 0x13de90
void func_0013DB50_0x13db50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013DB50_0x13db50");
#endif

    if (__builtin_expect(ctx->pc != 0x13db50u, 0)) {
        switch (ctx->pc) {
            case 0x13dc04u: goto label_13dc04;
            case 0x13dc10u: goto label_13dc10;
            case 0x13dc2cu: goto label_13dc2c;
            case 0x13dc3cu: goto label_13dc3c;
            case 0x13dc54u: goto label_13dc54;
            case 0x13dcd8u: goto label_13dcd8;
            case 0x13dce8u: goto label_13dce8;
            case 0x13dd1cu: goto label_13dd1c;
            case 0x13ddacu: goto label_13ddac;
            case 0x13dde4u: goto label_13dde4;
            case 0x13de50u: goto label_13de50;
            default: break;
        }
    }

    ctx->pc = 0x13db50u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x13db50: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x13db54: 0x7fb70030  sq          $s7, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13DB54u);
        // 0x13db58: 0x7fb000a0  sq          $s0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13DB58u);
        // 0x13db5c: 0x80b82d  daddu       $s7, $a0, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13db60: 0x7fb10090  sq          $s1, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13DB60u);
        // 0x13db64: 0x7fb20080  sq          $s2, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13DB64u);
        // 0x13db68: 0x7fb30070  sq          $s3, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13DB68u);
        // 0x13db6c: 0x7fb40060  sq          $s4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13DB6Cu);
        // 0x13db70: 0x7fb50050  sq          $s5, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13DB70u);
        // 0x13db74: 0x7fb60040  sq          $s6, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13DB74u);
        // 0x13db78: 0x7fbe0020  sq          $fp, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13DB78u);
        // 0x13db7c: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13DB7Cu);
        // 0x13db80: 0x82e3038c  lb          $v1, 0x38C($s7)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 23), 908), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13DB80u)))));
        // 0x13db84: 0x2c620008  sltiu       $v0, $v1, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x13db88: 0x104000b4  beqz        $v0, . + 4 + (0xB4 << 2)
    {
        const bool branch_taken_0x13db88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x13db8c: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x13db88) {
            ctx->pc = 0x13DE5Cu;
            goto label_13de5c;
        }
    }
    ctx->pc = 0x13DB90u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x13db90: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x13db94: 0x2442df40  addiu       $v0, $v0, -0x20C0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294958912)))));
        // 0x13db98: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x13db9c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x13DB9Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x13dba0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13DBA8u: goto label_13dba8;
            case 0x13DBB8u: goto label_13dbb8;
            case 0x13DC18u: goto label_13dc18;
            case 0x13DC5Cu: goto label_13dc5c;
            case 0x13DD2Cu: goto label_13dd2c;
            case 0x13DDBCu: goto label_13ddbc;
            case 0x13DDD4u: goto label_13ddd4;
            case 0x13DE5Cu: goto label_13de5c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DBA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_13dba8:
    // 0x13dba8: 0x92e2038c  lbu         $v0, 0x38C($s7)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 23), 908), 0x13dba8u));
    // 0x13dbac: 0x24030008  addiu       $v1, $zero, 0x8
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13dbb0: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x13dbb0u;
    {
        const bool branch_taken_0x13dbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DBB0u;
        // 0x13dbb4: 0xaee30390  sw          $v1, 0x390($s7) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 23), 912), GPR_U32(ctx, 3), 0x13dbb4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dbb0) {
            ctx->pc = 0x13DE54u;
            goto label_13de54;
        }
    }
label_13dbb8:
    // 0x13dbb8: 0x8ee20390  lw          $v0, 0x390($s7)
    ctx->pc = 0x13dbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 23), 912), 0x13dbb8u));
    // 0x13dbbc: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
    {
        const bool branch_taken_0x13dbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x13dbc0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x13dbbc) {
            ctx->pc = 0x13DDB4u;
            goto label_13ddb4;
        }
    }
    ctx->pc = 0x13DBC4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = 0;
        // 0x13dbc4: 0x2405ff00  addiu       $a1, $zero, -0x100
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967040)))));
        // 0x13dbc8: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x13dbcc: 0xe52824  and         $a1, $a3, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 7) & bb_r5));
        // 0x13dbd0: 0x344200ff  ori         $v0, $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)255));
        // 0x13dbd4: 0x34a50080  ori         $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)128));
        // 0x13dbd8: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x13dbdc: 0xa22824  and         $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r2));
        // 0x13dbe0: 0x26f00310  addiu       $s0, $s7, 0x310
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), 784)))));
        // 0x13dbe4: 0x34a58000  ori         $a1, $a1, 0x8000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)32768));
        // 0x13dbe8: 0x3c028000  lui         $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x13dbec: 0x30a58080  andi        $a1, $a1, 0x8080
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)32896));
        // 0x13dbf0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x13dbf4: 0xa32825  or          $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r3));
        // 0x13dbf8: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x13dbfc: 0xc0b5a26  jal         func_2D6898
        SET_GPR_U32(ctx, 31, 0x13DC04u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x13dc00: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetColorAnimNormal_2D6898_0x2d6898, 0x2d6898u, 0x13dc04u)) {
        return;
    }
label_13dc04:
    // 0x13dc04: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dc08: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x13DC10u);
    // 0x13dc0c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetDisp_0x2d6490, 0x2d6490u, 0x13dc10u)) {
        return;
    }
label_13dc10:
    // 0x13dc10: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x13dc10u;
    {
        const bool branch_taken_0x13dc10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DC10u;
        // 0x13dc14: 0x92e2038c  lbu         $v0, 0x38C($s7) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 23), 908), 0x13dc14u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dc10) {
            ctx->pc = 0x13DE54u;
            goto label_13de54;
        }
    }
    ctx->pc = 0x13DC18u;
label_13dc18:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x13dc18: 0x24020014  addiu       $v0, $zero, 0x14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x13dc1c: 0x26e40120  addiu       $a0, $s7, 0x120
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r23), 288));
        // 0x13dc20: 0xaee20390  sw          $v0, 0x390($s7)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 912), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x13DC20u);
        // 0x13dc24: 0xc0b5924  jal         func_2D6490
        SET_GPR_U32(ctx, 31, 0x13DC2Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x13dc28: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetDisp_0x2d6490, 0x2d6490u, 0x13dc2cu)) {
        return;
    }
    ctx->pc = 0x13DC2Cu;
label_13dc2c:
    {
        uint64_t bb_r16 = 0;
        // 0x13dc2c: 0x26f00218  addiu       $s0, $s7, 0x218
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), 536)))));
        // 0x13dc30: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x13dc34: 0xc0b5924  jal         func_2D6490
        SET_GPR_U32(ctx, 31, 0x13DC3Cu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x13dc38: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetDisp_0x2d6490, 0x2d6490u, 0x13dc3cu)) {
        return;
    }
    ctx->pc = 0x13DC3Cu;
label_13dc3c:
    {
        uint64_t bb_r1 = 0;
        // 0x13dc3c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x13dc40: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x13dc44: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13dc48: 0x44806800  mtc1        $zero, $f13
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x13dc4c: 0xc0b5a6a  jal         func_2D69A8
    SET_GPR_U32(ctx, 31, 0x13DC54u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DC4Cu;
    // 0x13dc50: 0x96e50390  lhu         $a1, 0x390($s7) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 23), 912), 0x13dc50u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D69A8_0x2d69a8, 0x2d69a8u, 0x13dc54u)) {
        return;
    }
label_13dc54:
    // 0x13dc54: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x13dc54u;
    {
        const bool branch_taken_0x13dc54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DC54u;
        // 0x13dc58: 0x92e2038c  lbu         $v0, 0x38C($s7) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 23), 908), 0x13dc58u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dc54) {
            ctx->pc = 0x13DE54u;
            goto label_13de54;
        }
    }
label_13dc5c:
    // 0x13dc5c: 0x8ee20390  lw          $v0, 0x390($s7)
    ctx->pc = 0x13dc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 23), 912), 0x13dc5cu));
    // 0x13dc60: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    {
        const bool branch_taken_0x13dc60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x13dc64: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x13dc60) {
            ctx->pc = 0x13DDB4u;
            goto label_13ddb4;
        }
    }
    ctx->pc = 0x13DC68u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r16 = 0;
        uint64_t bb_r18 = 0;
        uint64_t bb_r19 = 0;
        uint64_t bb_r20 = 0;
        uint64_t bb_r21 = 0;
        uint64_t bb_r22 = 0;
        // 0x13dc68: 0x2410ff00  addiu       $s0, $zero, -0x100
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967040)))));
        // 0x13dc6c: 0x3c14ffff  lui         $s4, 0xFFFF
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x13dc70: 0xb02824  and         $a1, $a1, $s0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r16));
        // 0x13dc74: 0xd03024  and         $a2, $a2, $s0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r16));
        // 0x13dc78: 0x369400ff  ori         $s4, $s4, 0xFF
        static_cast<void>(bb_r20 = static_cast<uint64_t>(bb_r20 | (uint64_t)(uint16_t)255));
        // 0x13dc7c: 0x34a50080  ori         $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)128));
        // 0x13dc80: 0xb42824  and         $a1, $a1, $s4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r20));
        // 0x13dc84: 0x34c600d0  ori         $a2, $a2, 0xD0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)208));
        // 0x13dc88: 0x3c13ff00  lui         $s3, 0xFF00
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65280 << 16)))));
        // 0x13dc8c: 0x34a58000  ori         $a1, $a1, 0x8000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)32768));
        // 0x13dc90: 0x3673ffff  ori         $s3, $s3, 0xFFFF
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | (uint64_t)(uint16_t)65535));
        // 0x13dc94: 0xd43024  and         $a2, $a2, $s4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r20));
        // 0x13dc98: 0xb32824  and         $a1, $a1, $s3
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r19));
        // 0x13dc9c: 0x34c6d000  ori         $a2, $a2, 0xD000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)53248));
        // 0x13dca0: 0x3c160080  lui         $s6, 0x80
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x13dca4: 0x3c1200ff  lui         $s2, 0xFF
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)255 << 16)))));
        // 0x13dca8: 0x3c0200d0  lui         $v0, 0xD0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)208 << 16)))));
        // 0x13dcac: 0x3652ffff  ori         $s2, $s2, 0xFFFF
        static_cast<void>(bb_r18 = static_cast<uint64_t>(bb_r18 | (uint64_t)(uint16_t)65535));
        // 0x13dcb0: 0xb62825  or          $a1, $a1, $s6
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r22));
        // 0x13dcb4: 0xd33024  and         $a2, $a2, $s3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r19));
        // 0x13dcb8: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r2));
        // 0x13dcbc: 0xb22824  and         $a1, $a1, $s2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r18));
        // 0x13dcc0: 0x3c158000  lui         $s5, 0x8000
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x13dcc4: 0xd23024  and         $a2, $a2, $s2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r18));
        // 0x13dcc8: 0x2407000f  addiu       $a3, $zero, 0xF
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        // 0x13dccc: 0xb52825  or          $a1, $a1, $s5
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r21));
        // 0x13dcd0: 0xc0b5a36  jal         func_2D68D8
        SET_GPR_U32(ctx, 31, 0x13DCD8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x13dcd4: 0x26e40310  addiu       $a0, $s7, 0x310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 784));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetColorAnimNormal_2D68D8_0x2d68d8, 0x2d68d8u, 0x13dcd8u)) {
        return;
    }
    ctx->pc = 0x13DCD8u;
label_13dcd8:
    {
        uint64_t bb_r17 = 0;
        // 0x13dcd8: 0x26f1019c  addiu       $s1, $s7, 0x19C
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), 412)))));
        // 0x13dcdc: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x13dce0: 0xc0b5924  jal         func_2D6490
        SET_GPR_U32(ctx, 31, 0x13DCE8u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x13dce4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetDisp_0x2d6490, 0x2d6490u, 0x13dce8u)) {
        return;
    }
    ctx->pc = 0x13DCE8u;
label_13dce8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x13dce8: 0x8fa20000  lw          $v0, 0x0($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x13DCE8u)))));
        // 0x13dcec: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13dcf0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13dcf4: 0x24070006  addiu       $a3, $zero, 0x6
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x13dcf8: 0x508024  and         $s0, $v0, $s0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r2 & bb_r16));
        // 0x13dcfc: 0x36100080  ori         $s0, $s0, 0x80
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)128));
        // 0x13dd00: 0x2148024  and         $s0, $s0, $s4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 & GPR_U64(ctx, 20)));
        // 0x13dd04: 0x36108000  ori         $s0, $s0, 0x8000
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)32768));
        // 0x13dd08: 0x2138024  and         $s0, $s0, $s3
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 & GPR_U64(ctx, 19)));
        // 0x13dd0c: 0x2168025  or          $s0, $s0, $s6
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | GPR_U64(ctx, 22)));
        // 0x13dd10: 0x2128024  and         $s0, $s0, $s2
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 & GPR_U64(ctx, 18)));
        // 0x13dd14: 0xc0b5a36  jal         func_2D68D8
        SET_GPR_U32(ctx, 31, 0x13DD1Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x13dd18: 0x2153025  or          $a2, $s0, $s5 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 21));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetColorAnimNormal_2D68D8_0x2d68d8, 0x2d68d8u, 0x13dd1cu)) {
        return;
    }
label_13dd1c:
    // 0x13dd1c: 0x92e2038c  lbu         $v0, 0x38C($s7)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 23), 908), 0x13dd1cu));
    // 0x13dd20: 0x24030006  addiu       $v1, $zero, 0x6
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13dd24: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x13dd24u;
    {
        const bool branch_taken_0x13dd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DD24u;
        // 0x13dd28: 0xaee30390  sw          $v1, 0x390($s7) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 23), 912), GPR_U32(ctx, 3), 0x13dd28u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dd24) {
            ctx->pc = 0x13DE54u;
            goto label_13de54;
        }
    }
label_13dd2c:
    // 0x13dd2c: 0x8ee20390  lw          $v0, 0x390($s7)
    ctx->pc = 0x13dd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 23), 912), 0x13dd2cu));
    // 0x13dd30: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x13dd30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x13dd34: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x13dd30) {
            ctx->pc = 0x13DDB4u;
            goto label_13ddb4;
        }
    }
    ctx->pc = 0x13DD38u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x13dd38: 0x2405ff00  addiu       $a1, $zero, -0x100
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967040)))));
        // 0x13dd3c: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x13dd40: 0x1253024  and         $a2, $t1, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 9) & bb_r5));
        // 0x13dd44: 0x344200ff  ori         $v0, $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)255));
        // 0x13dd48: 0x1052824  and         $a1, $t0, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 8) & bb_r5));
        // 0x13dd4c: 0x34c600d0  ori         $a2, $a2, 0xD0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)208));
        // 0x13dd50: 0x34a50080  ori         $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)128));
        // 0x13dd54: 0xc23024  and         $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r2));
        // 0x13dd58: 0xa22824  and         $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r2));
        // 0x13dd5c: 0x3c03ff00  lui         $v1, 0xFF00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65280 << 16)))));
        // 0x13dd60: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x13dd64: 0x34a58000  ori         $a1, $a1, 0x8000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)32768));
        // 0x13dd68: 0x34c6d000  ori         $a2, $a2, 0xD000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)53248));
        // 0x13dd6c: 0xa32824  and         $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r3));
        // 0x13dd70: 0xc33024  and         $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r3));
        // 0x13dd74: 0x3c040080  lui         $a0, 0x80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x13dd78: 0x3c0300d0  lui         $v1, 0xD0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)208 << 16)))));
        // 0x13dd7c: 0x3c0200ff  lui         $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)255 << 16)))));
        // 0x13dd80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x13dd84: 0xa42825  or          $a1, $a1, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r4));
        // 0x13dd88: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x13dd8c: 0xa22824  and         $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r2));
        // 0x13dd90: 0x3c038000  lui         $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x13dd94: 0xc23024  and         $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r2));
        // 0x13dd98: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x13dd9c: 0xa32825  or          $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r3));
        // 0x13dda0: 0x26e4019c  addiu       $a0, $s7, 0x19C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), 412)))));
        // 0x13dda4: 0xc0b5a44  jal         func_2D6910
        SET_GPR_U32(ctx, 31, 0x13DDACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x13dda8: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetColorAnimSin_0x2d6910, 0x2d6910u, 0x13ddacu)) {
        return;
    }
label_13ddac:
    // 0x13ddac: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x13ddacu;
    {
        const bool branch_taken_0x13ddac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DDACu;
        // 0x13ddb0: 0x92e2038c  lbu         $v0, 0x38C($s7) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 23), 908), 0x13ddb0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ddac) {
            ctx->pc = 0x13DE54u;
            goto label_13de54;
        }
    }
label_13ddb4:
    // 0x13ddb4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x13ddb4u;
    {
        const bool branch_taken_0x13ddb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DDB4u;
        // 0x13ddb8: 0xaee20390  sw          $v0, 0x390($s7) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 23), 912), GPR_U32(ctx, 2), 0x13ddb8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ddb4) {
            ctx->pc = 0x13DE5Cu;
            goto label_13de5c;
        }
    }
label_13ddbc:
    // 0x13ddbc: 0x96e30092  lhu         $v1, 0x92($s7)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 23), 146), 0x13ddbcu));
    // 0x13ddc0: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13ddc4: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x13ddc4u;
    {
        const bool branch_taken_0x13ddc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x13DDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DDC4u;
        // 0x13ddc8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x13ddc8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ddc4) {
            ctx->pc = 0x13DE60u;
            goto label_13de60;
        }
    }
    // 0x13ddcc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x13ddccu;
    {
        const bool branch_taken_0x13ddcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DDCCu;
        // 0x13ddd0: 0x92e2038c  lbu         $v0, 0x38C($s7) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 23), 908), 0x13ddd0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ddcc) {
            ctx->pc = 0x13DE54u;
            goto label_13de54;
        }
    }
label_13ddd4:
    // 0x13ddd4: 0x26f00294  addiu       $s0, $s7, 0x294
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 660));
    // 0x13ddd8: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13dddc: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x13DDE4u);
    // 0x13dde0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetDisp_0x2d6490, 0x2d6490u, 0x13dde4u)) {
        return;
    }
    ctx->pc = 0x13DDE4u;
label_13dde4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x13dde4: 0x2405ff00  addiu       $a1, $zero, -0x100
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967040)))));
        // 0x13dde8: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x13ddec: 0x2453024  and         $a2, $s2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 18) & bb_r5));
        // 0x13ddf0: 0x344200ff  ori         $v0, $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)255));
        // 0x13ddf4: 0x2252824  and         $a1, $s1, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 17) & bb_r5));
        // 0x13ddf8: 0x34c60080  ori         $a2, $a2, 0x80
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)128));
        // 0x13ddfc: 0xc23024  and         $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r2));
        // 0x13de00: 0x34a50080  ori         $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)128));
        // 0x13de04: 0x3c03ff00  lui         $v1, 0xFF00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65280 << 16)))));
        // 0x13de08: 0xa22824  and         $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r2));
        // 0x13de0c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x13de10: 0x34c68000  ori         $a2, $a2, 0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)32768));
        // 0x13de14: 0xc33024  and         $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r3));
        // 0x13de18: 0x3c040080  lui         $a0, 0x80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x13de1c: 0x34a58000  ori         $a1, $a1, 0x8000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)32768));
        // 0x13de20: 0x3c0200ff  lui         $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)255 << 16)))));
        // 0x13de24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x13de28: 0xc43025  or          $a2, $a2, $a0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r4));
        // 0x13de2c: 0xa32824  and         $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r3));
        // 0x13de30: 0xc23024  and         $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r2));
        // 0x13de34: 0xa42825  or          $a1, $a1, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r4));
        // 0x13de38: 0x3c038000  lui         $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x13de3c: 0xa22824  and         $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r2));
        // 0x13de40: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x13de44: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x13de48: 0xc0b5a36  jal         func_2D68D8
        SET_GPR_U32(ctx, 31, 0x13DE50u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x13de4c: 0x2407001e  addiu       $a3, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetColorAnimNormal_2D68D8_0x2d68d8, 0x2d68d8u, 0x13de50u)) {
        return;
    }
label_13de50:
    // 0x13de50: 0x92e2038c  lbu         $v0, 0x38C($s7)
    ctx->pc = 0x13de50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 23), 908), 0x13de50u));
label_13de54:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x13de54: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x13de58: 0xa2e2038c  sb          $v0, 0x38C($s7)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 23), 908), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x13DE58u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_13de5c:
    // 0x13de5c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x13de5cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x13de5cu));
label_13de60:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x13de60: 0x7bb10090  lq          $s1, 0x90($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x13DE60u));
        // 0x13de64: 0x7bb20080  lq          $s2, 0x80($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x13DE64u));
        // 0x13de68: 0x7bb30070  lq          $s3, 0x70($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x13DE68u));
        // 0x13de6c: 0x7bb40060  lq          $s4, 0x60($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x13DE6Cu));
        // 0x13de70: 0x7bb50050  lq          $s5, 0x50($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x13DE70u));
        // 0x13de74: 0x7bb60040  lq          $s6, 0x40($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x13DE74u));
        // 0x13de78: 0x7bb70030  lq          $s7, 0x30($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x13DE78u));
        // 0x13de7c: 0x7bbe0020  lq          $fp, 0x20($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x13DE7Cu));
        // 0x13de80: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x13DE80u));
    }
    // 0x13de84: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x13de88: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x13de8c: 0x0  nop
    // NOP
    ctx->pc = 0x13de90u;
}
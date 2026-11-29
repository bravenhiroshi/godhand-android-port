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

// Function: func_00110B20
// Address: 0x110b20 - 0x110e98
void func_00110B20_0x110b20(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00110B20_0x110b20");
#endif

    if (__builtin_expect(ctx->pc != 0x110b20u, 0)) {
        switch (ctx->pc) {
            case 0x110b7cu: goto label_110b7c;
            case 0x110ba0u: goto label_110ba0;
            case 0x110c1cu: goto label_110c1c;
            case 0x110c70u: goto label_110c70;
            case 0x110ca8u: goto label_110ca8;
            case 0x110cb0u: goto label_110cb0;
            case 0x110cc0u: goto label_110cc0;
            case 0x110ce4u: goto label_110ce4;
            case 0x110cf0u: goto label_110cf0;
            case 0x110d18u: goto label_110d18;
            case 0x110d3cu: goto label_110d3c;
            case 0x110d64u: goto label_110d64;
            case 0x110df4u: goto label_110df4;
            case 0x110e00u: goto label_110e00;
            case 0x110e10u: goto label_110e10;
            case 0x110e18u: goto label_110e18;
            case 0x110e38u: goto label_110e38;
            case 0x110e48u: goto label_110e48;
            case 0x110e6cu: goto label_110e6c;
            case 0x110e7cu: goto label_110e7c;
            default: break;
        }
    }

    ctx->pc = 0x110b20u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x110b20: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x110b24: 0x3c030010  lui         $v1, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16 << 16)))));
        // 0x110b28: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x110B28u);
        // 0x110b2c: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x110B2Cu);
        // 0x110b30: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x110b34: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x110B34u);
        // 0x110b38: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x110B38u);
        // 0x110b3c: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x110B3Cu); }
        // 0x110b40: 0x8e0215f4  lw          $v0, 0x15F4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5620), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x110B40u)))));
        // 0x110b44: 0x920402f6  lbu         $a0, 0x2F6($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x110B44u))));
        // 0x110b48: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x110b4c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110b4cu;
    {
        const bool branch_taken_0x110b4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x110B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B4Cu;
        // 0x110b50: 0xae0215f4  sw          $v0, 0x15F4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5620), GPR_U32(ctx, 2), 0x110b50u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b4c) {
            ctx->pc = 0x110B68u;
            goto label_110b68;
        }
    }
    // 0x110b54: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x110b58: 0x5082004b  beql        $a0, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x110b58u;
    {
        const bool branch_taken_0x110b58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x110b58) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110B58u;
            // 0x110b5c: 0x8e020640  lw          $v0, 0x640($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1600), 0x110b5cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110C88u;
            goto label_110c88;
        }
    }
    // 0x110b60: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x110b60u;
    {
        const bool branch_taken_0x110b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B60u;
        // 0x110b64: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x110b64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b60) {
            ctx->pc = 0x110CF4u;
            goto label_110cf4;
        }
    }
    ctx->pc = 0x110B68u;
label_110b68:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x110b68: 0xa60005e0  sh          $zero, 0x5E0($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1504), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x110B68u);
        // 0x110b6c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x110b70: 0xa60005e2  sh          $zero, 0x5E2($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1506), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x110B70u);
        // 0x110b74: 0xc049150  jal         func_124540
        SET_GPR_U32(ctx, 31, 0x110B7Cu);
    }
    // 0x110b78: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124540_0x124540, 0x124540u, 0x110b7cu)) {
        return;
    }
label_110b7c:
    // 0x110b7c: 0x8e020698  lw          $v0, 0x698($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1688), 0x110b7cu));
    // 0x110b80: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x110b80u;
    {
        const bool branch_taken_0x110b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110b80) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110B80u;
            // 0x110b84: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x110b84u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110BA4u;
            goto label_110ba4;
        }
    }
    ctx->pc = 0x110B88u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x110b88: 0x944302fe  lhu         $v1, 0x2FE($v0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 766), ctx->pc = 0x110B88u));
        // 0x110b8c: 0x240203af  addiu       $v0, $zero, 0x3AF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 943)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x110b90: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x110b90u;
    {
        const bool branch_taken_0x110b90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x110b90) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110B90u;
            // 0x110b94: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x110b94u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110BA4u;
            goto label_110ba4;
        }
    }
    // 0x110b98: 0xc049396  jal         func_124E58
    SET_GPR_U32(ctx, 31, 0x110BA0u);
    // 0x110b9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Fields_640_648_124E58_0x124e58, 0x124e58u, 0x110ba0u)) {
        return;
    }
label_110ba0:
    // 0x110ba0: 0x8e020304  lw          $v0, 0x304($s0)
    ctx->pc = 0x110ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x110ba0u));
label_110ba4:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x110ba4: 0x8e080698  lw          $t0, 0x698($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1688), ctx->pc = 0x110BA4u));
        // 0x110ba8: 0x8c4303cc  lw          $v1, 0x3CC($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 972), ctx->pc = 0x110BA8u)))));
        // 0x110bac: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x110bb0: 0x8c4403d0  lw          $a0, 0x3D0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 976), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110BB0u));
        // 0x110bb4: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x110bb8: 0x11000025  beqz        $t0, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x110bb8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        // 0x110bbc: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x110bb8) {
            ctx->pc = 0x110C50u;
            goto label_110c50;
        }
    }
    ctx->pc = 0x110BC0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x110bc0: 0x950202fe  lhu         $v0, 0x2FE($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 8), 766), ctx->pc = 0x110BC0u))));
        // 0x110bc4: 0x2444fc93  addiu       $a0, $v0, -0x36D
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966419)))));
        // 0x110bc8: 0x2c830043  sltiu       $v1, $a0, 0x43
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)67) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x110bcc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x110bcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x110bd0: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x110bcc) {
            ctx->pc = 0x110BECu;
            goto label_110bec;
        }
    }
    ctx->pc = 0x110BD4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x110bd4: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x110bd8: 0x2442c0a0  addiu       $v0, $v0, -0x3F60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294951072)))));
        // 0x110bdc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x110be0: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110BE0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x110be4: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x110BECu: goto label_110bec;
            case 0x110BF8u: goto label_110bf8;
            case 0x110C04u: goto label_110c04;
            case 0x110C40u: goto label_110c40;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110BE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_110bec:
    // 0x110bec: 0x8ce203cc  lw          $v0, 0x3CC($a3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 972), 0x110becu));
    // 0x110bf0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x110bf0u;
    {
        const bool branch_taken_0x110bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110BF0u;
        // 0x110bf4: 0x8ce303d0  lw          $v1, 0x3D0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 976), 0x110bf4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110bf0) {
            ctx->pc = 0x110C48u;
            goto label_110c48;
        }
    }
label_110bf8:
    // 0x110bf8: 0x8ce2091c  lw          $v0, 0x91C($a3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 2332), 0x110bf8u));
    // 0x110bfc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x110bfcu;
    {
        const bool branch_taken_0x110bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110BFCu;
        // 0x110c00: 0x8ce30920  lw          $v1, 0x920($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 2336), 0x110c00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110bfc) {
            ctx->pc = 0x110C48u;
            goto label_110c48;
        }
    }
    ctx->pc = 0x110C04u;
label_110c04:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x110c04: 0x8ce203cc  lw          $v0, 0x3CC($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 972), ctx->pc = 0x110C04u)))));
        // 0x110c08: 0x8ce303d0  lw          $v1, 0x3D0($a3)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 976), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x110C08u));
        // 0x110c0c: 0x8e040698  lw          $a0, 0x698($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1688), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x110C0Cu));
        // 0x110c10: 0x479021  addu        $s2, $v0, $a3
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7)));
        // 0x110c14: 0xc074304  jal         func_1D0C10
        SET_GPR_U32(ctx, 31, 0x110C1Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x110c18: 0x678821  addu        $s1, $v1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_68C_1D0C10_0x1d0c10, 0x1d0c10u, 0x110c1cu)) {
        return;
    }
    ctx->pc = 0x110C1Cu;
label_110c1c:
    // 0x110c1c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x110c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x110c20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x110c1c) {
            ctx->pc = 0x110C50u;
            goto label_110c50;
        }
    }
    ctx->pc = 0x110C24u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x110c24: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x110C24u)))));
        // 0x110c28: 0x8c430934  lw          $v1, 0x934($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2356), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x110C28u)))));
        // 0x110c2c: 0x8c440938  lw          $a0, 0x938($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2360), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110C2Cu));
        // 0x110c30: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        // 0x110c34: 0xa20502f7  sb          $a1, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110C34u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x110c38: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x110c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x110c3c: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x110c38) {
            ctx->pc = 0x110C50u;
            goto label_110c50;
        }
    }
    ctx->pc = 0x110C40u;
label_110c40:
    {
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x110c40: 0x8ce208c0  lw          $v0, 0x8C0($a3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 2240), ctx->pc = 0x110C40u));
        // 0x110c44: 0x8ce308c4  lw          $v1, 0x8C4($a3)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 2244), ctx->pc = 0x110C44u));
    }
label_110c48:
    {
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x110c48: 0x479021  addu        $s2, $v0, $a3
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r7)));
        // 0x110c4c: 0x678821  addu        $s1, $v1, $a3
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r7)));
    }
label_110c50:
    // 0x110c50: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x110c54: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110c58: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110c5c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110c60: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x110c64: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110c68: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x110C70u);
    // 0x110c6c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x110c70u)) {
        return;
    }
    ctx->pc = 0x110C70u;
label_110c70:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x110c70: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x110C70u))));
        // 0x110c74: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x110c78: 0xae0315b0  sw          $v1, 0x15B0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5552), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110C78u);
        // 0x110c7c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x110c80: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110C80u);
        // 0x110c84: 0x8e020640  lw          $v0, 0x640($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1600), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110C84u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_110c88:
    // 0x110c88: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x110c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x110c8c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x110c88) {
            ctx->pc = 0x110C94u;
            goto label_110c94;
        }
    }
    // 0x110c90: 0xa2020648  sb          $v0, 0x648($s0)
    ctx->pc = 0x110c90u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1608), (uint8_t)GPR_U32(ctx, 2), 0x110c90u);
label_110c94:
    {
        uint64_t bb_r1 = 0;
        // 0x110c94: 0x3c013e49  lui         $at, 0x3E49
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15945 << 16)))));
        // 0x110c98: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x110c9c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x110ca0: 0xc04939a  jal         func_124E68
        SET_GPR_U32(ctx, 31, 0x110CA8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x110ca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InvokeVirtualAtField214AndForward_124E68_0x124e68, 0x124e68u, 0x110ca8u)) {
        return;
    }
label_110ca8:
    // 0x110ca8: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x110CB0u);
    // 0x110cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x110CA8u, 0x110CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110CB0u;
label_110cb0:
    // 0x110cb0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x110cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110cb0) {
            ctx->pc = 0x110CD0u;
            goto label_110cd0;
        }
    }
    // 0x110cb8: 0xc049396  jal         func_124E58
    SET_GPR_U32(ctx, 31, 0x110CC0u);
    // 0x110cbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Fields_640_648_124E58_0x124e58, 0x124e58u, 0x110cc0u)) {
        return;
    }
    ctx->pc = 0x110CC0u;
label_110cc0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x110cc0: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x110CC0u);
        // 0x110cc4: 0xa20002f5  sb          $zero, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x110CC4u);
        // 0x110cc8: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x110CC8u);
        // 0x110ccc: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x110CCCu);
    }
label_110cd0:
    {
        uint64_t bb_r1 = 0;
        // 0x110cd0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x110cd4: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x110cd8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x110cdc: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x110CE4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x110ce0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x110CDCu, 0x110CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_110ce4:
    // 0x110ce4: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x110ce8: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x110CF0u);
    // 0x110cec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x110CE8u, 0x110CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_110cf0:
    // 0x110cf0: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x110cf0u));
label_110cf4:
    // 0x110cf4: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x110cf8: 0x50400054  beql        $v0, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x110cf8u;
    {
        const bool branch_taken_0x110cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110cf8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110CF8u;
            // 0x110cfc: 0x920202f7  lbu         $v0, 0x2F7($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x110cfcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110E4Cu;
            goto label_110e4c;
        }
    }
    // 0x110d00: 0x8e0215b0  lw          $v0, 0x15B0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5552), 0x110d00u));
    // 0x110d04: 0x50400051  beql        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x110d04u;
    {
        const bool branch_taken_0x110d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110d04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110D04u;
            // 0x110d08: 0x920202f7  lbu         $v0, 0x2F7($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x110d08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110E4Cu;
            goto label_110e4c;
        }
    }
    // 0x110d0c: 0xae0015b0  sw          $zero, 0x15B0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5552), GPR_U32(ctx, 0), 0x110d0cu);
    // 0x110d10: 0xc074304  jal         func_1D0C10
    SET_GPR_U32(ctx, 31, 0x110D18u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110D10u;
    // 0x110d14: 0x8e040698  lw          $a0, 0x698($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1688), 0x110d14u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_68C_1D0C10_0x1d0c10, 0x1d0c10u, 0x110d18u)) {
        return;
    }
label_110d18:
    // 0x110d18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x110d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110d1c: 0x10a00048  beqz        $a1, . + 4 + (0x48 << 2)
    {
        const bool branch_taken_0x110d1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x110d20: 0x24040390  addiu       $a0, $zero, 0x390 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 912));
        if (branch_taken_0x110d1c) {
            ctx->pc = 0x110E40u;
            goto label_110e40;
        }
    }
    ctx->pc = 0x110D24u;
    {
        uint64_t bb_r2 = 0;
        // 0x110d24: 0x8e020698  lw          $v0, 0x698($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1688), ctx->pc = 0x110D24u)))));
        // 0x110d28: 0x944302fe  lhu         $v1, 0x2FE($v0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 766), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x110D28u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x110d2c: 0x14640036  bne         $v1, $a0, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x110d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x110d30: 0x2404037c  addiu       $a0, $zero, 0x37C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 892));
        if (branch_taken_0x110d2c) {
            ctx->pc = 0x110E08u;
            goto label_110e08;
        }
    }
    // 0x110d34: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x110D3Cu);
    // 0x110d38: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x110d3cu)) {
        return;
    }
label_110d3c:
    // 0x110d3c: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110d40: 0x52200042  beql        $s1, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x110d40u;
    {
        const bool branch_taken_0x110d40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x110d40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110D40u;
            // 0x110d44: 0x920202f7  lbu         $v0, 0x2F7($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x110d44u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110E4Cu;
            goto label_110e4c;
        }
    }
    ctx->pc = 0x110D48u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x110d48: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x110D48u);
        // 0x110d4c: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x110D4Cu);
        // 0x110d50: 0x8e230214  lw          $v1, 0x214($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 532), ctx->pc = 0x110D50u)))));
        // 0x110d54: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110D54u));
        // 0x110d58: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x110D58u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x110d5c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x110D64u);
        // 0x110d60: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x110D5Cu, 0x110D64u, "JALR")) {
            return;
        }
    }
label_110d64:
    // 0x110d64: 0x8e2300f0  lw          $v1, 0xF0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x110d64u));
    // 0x110d68: 0x8e0200f0  lw          $v0, 0xF0($s0)
    ctx->pc = 0x110d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x110d68u));
    // 0x110d6c: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x110d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x110d6c) {
            // 0x110d70: 0x26230490  addiu       $v1, $s1, 0x490 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1168));
            ctx->pc = 0x110D94u;
            goto label_110d94;
        }
    }
    ctx->pc = 0x110D74u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x110d74: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x110D74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x110d78: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x110D78u); }
        // 0x110d7c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x110D7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x110d80: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x110D80u); }
        // 0x110d84: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x110D84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x110d88: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x110D88u); }
        // 0x110d8c: 0x8e0200f0  lw          $v0, 0xF0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x110D8Cu)))));
        // 0x110d90: 0x26230490  addiu       $v1, $s1, 0x490
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 1168)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_110d94:
    // 0x110d94: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x110d94u;
    {
        const bool branch_taken_0x110d94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x110d94) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110D94u;
            // 0x110d98: 0xae200100  sw          $zero, 0x100($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 0), 0x110d98u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110DB8u;
            goto label_110db8;
        }
    }
    ctx->pc = 0x110D9Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x110d9c: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x110D9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x110da0: 0xe6200490  swc1        $f0, 0x490($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1168), bits, ctx->f[0] = bb_f0; ctx->pc = 0x110DA0u); }
        // 0x110da4: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x110DA4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x110da8: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x110DA8u); }
        // 0x110dac: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x110DACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x110db0: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x110DB0u); }
        // 0x110db4: 0xae200100  sw          $zero, 0x100($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 256), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x110DB4u);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_110db8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x110db8: 0x26220100  addiu       $v0, $s1, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 256)))));
        // 0x110dbc: 0xac400008  sw          $zero, 0x8($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x110DBCu);
        // 0x110dc0: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x110dc4: 0xac400004  sw          $zero, 0x4($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x110DC4u);
        // 0x110dc8: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x110dcc: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x110DCCu);
        // 0x110dd0: 0x27a80010  addiu       $t0, $sp, 0x10
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x110dd4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x110dd8: 0x8e050698  lw          $a1, 0x698($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1688), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x110DD8u));
        // 0x110ddc: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x110DDCu);
        // 0x110de0: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x110DE0u);
        // 0x110de4: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x110DE4u);
        // 0x110de8: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x110DE8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x110dec: 0xc073c58  jal         func_1CF160
    SET_GPR_U32(ctx, 31, 0x110DF4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110DECu;
    // 0x110df0: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0), 0x110df0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cOmWeapon_setParent_0x1cf160, 0x1cf160u, 0x110df4u)) {
        return;
    }
label_110df4:
    // 0x110df4: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110df8: 0xc04abfa  jal         func_12AFE8
    SET_GPR_U32(ctx, 31, 0x110E00u);
    // 0x110dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012AFE8_0x12afe8, 0x12afe8u, 0x110e00u)) {
        return;
    }
    ctx->pc = 0x110E00u;
label_110e00:
    // 0x110e00: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x110e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x110e00) {
            ctx->pc = 0x110E18u;
            goto label_110e18;
        }
    }
label_110e08:
    // 0x110e08: 0xc04abfa  jal         func_12AFE8
    SET_GPR_U32(ctx, 31, 0x110E10u);
    // 0x110e0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012AFE8_0x12afe8, 0x12afe8u, 0x110e10u)) {
        return;
    }
label_110e10:
    // 0x110e10: 0xc074306  jal         func_1D0C18
    SET_GPR_U32(ctx, 31, 0x110E18u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110E10u;
    // 0x110e14: 0x8e040698  lw          $a0, 0x698($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1688), 0x110e14u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Field_68C_Zero_1D0C18_0x1d0c18, 0x1d0c18u, 0x110e18u)) {
        return;
    }
label_110e18:
    // 0x110e18: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x110e1c: 0x8e060698  lw          $a2, 0x698($s0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1688), 0x110e1cu));
    // 0x110e20: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110e24: 0x24050067  addiu       $a1, $zero, 0x67
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x110e28: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110e2c: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110e30: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x110E38u);
    // 0x110e34: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x110e38u)) {
        return;
    }
label_110e38:
    // 0x110e38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x110e38u;
    {
        const bool branch_taken_0x110e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110E38u;
        // 0x110e3c: 0x920202f7  lbu         $v0, 0x2F7($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x110e3cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110e38) {
            ctx->pc = 0x110E4Cu;
            goto label_110e4c;
        }
    }
label_110e40:
    // 0x110e40: 0xc04ab26  jal         func_12AC98
    SET_GPR_U32(ctx, 31, 0x110E48u);
    // 0x110e44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012AC98_0x12ac98, 0x12ac98u, 0x110e48u)) {
        return;
    }
label_110e48:
    // 0x110e48: 0x920202f7  lbu         $v0, 0x2F7($s0)
    ctx->pc = 0x110e48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x110e48u));
label_110e4c:
    // 0x110e4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x110e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x110e50: 0x3c030100  lui         $v1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
        if (branch_taken_0x110e4c) {
            ctx->pc = 0x110E60u;
            goto label_110e60;
        }
    }
    ctx->pc = 0x110E54u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x110e54: 0x8e0215f4  lw          $v0, 0x15F4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5620), ctx->pc = 0x110E54u)))));
        // 0x110e58: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x110e5c: 0xae0215f4  sw          $v0, 0x15F4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5620), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x110E5Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_110e60:
    // 0x110e60: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110e64: 0xc048e4e  jal         func_123938
    SET_GPR_U32(ctx, 31, 0x110E6Cu);
    // 0x110e68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123938_0x123938, 0x123938u, 0x110e6cu)) {
        return;
    }
label_110e6c:
    // 0x110e6c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x110e6cu;
    {
        const bool branch_taken_0x110e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110e6c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110E6Cu;
            // 0x110e70: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x110e70u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110E80u;
            goto label_110e80;
        }
    }
    // 0x110e74: 0xc049396  jal         func_124E58
    SET_GPR_U32(ctx, 31, 0x110E7Cu);
    // 0x110e78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Fields_640_648_124E58_0x124e58, 0x124e58u, 0x110e7cu)) {
        return;
    }
label_110e7c:
    // 0x110e7c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x110e7cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x110e7cu));
label_110e80:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x110e80: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x110E80u));
        // 0x110e84: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x110E84u));
        // 0x110e88: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x110E88u));
        // 0x110e8c: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x110E8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x110e90: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x110e94: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110E98u;
}
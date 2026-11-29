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

// Function: func_002B6768
// Address: 0x2b6768 - 0x2b6918
void func_002B6768_0x2b6768(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B6768_0x2b6768");
#endif

    if (__builtin_expect(ctx->pc != 0x2b6768u, 0)) {
        switch (ctx->pc) {
            case 0x2b679cu: goto label_2b679c;
            case 0x2b67b4u: goto label_2b67b4;
            case 0x2b67e0u: goto label_2b67e0;
            case 0x2b67f8u: goto label_2b67f8;
            case 0x2b6818u: goto label_2b6818;
            case 0x2b6824u: goto label_2b6824;
            case 0x2b6864u: goto label_2b6864;
            case 0x2b6880u: goto label_2b6880;
            case 0x2b68a0u: goto label_2b68a0;
            case 0x2b68c8u: goto label_2b68c8;
            case 0x2b68f4u: goto label_2b68f4;
            default: break;
        }
    }

    ctx->pc = 0x2b6768u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b6768: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2b676c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B676Cu);
        // 0x2b6770: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B6770u);
        // 0x2b6774: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b6778: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B6778u);
        // 0x2b677c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B677Cu);
        // 0x2b6780: 0x920204d0  lbu         $v0, 0x4D0($s0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 1232), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B6780u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b6784: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2b6784u;
    {
        const bool branch_taken_0x2b6784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6784u;
        // 0x2b6788: 0x8e040304  lw          $a0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x2b6788u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6784) {
            ctx->pc = 0x2B67D0u;
            goto label_2b67d0;
        }
    }
    ctx->pc = 0x2B678Cu;
    {
        uint64_t bb_r5 = 0;
        // 0x2b678c: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2b6790: 0x24a5b4b8  addiu       $a1, $a1, -0x4B48
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948024)))));
        // 0x2b6794: 0xc0c733c  jal         func_31CCF0
        SET_GPR_U32(ctx, 31, 0x2B679Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2b6798: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x2b679cu)) {
        return;
    }
    ctx->pc = 0x2B679Cu;
label_2b679c:
    {
        uint64_t bb_r5 = 0;
        // 0x2b679c: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2b67a0: 0x8e040304  lw          $a0, 0x304($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B67A0u));
        // 0x2b67a4: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b67a8: 0x24a5b4a8  addiu       $a1, $a1, -0x4B58
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948008)))));
        // 0x2b67ac: 0xc0c733c  jal         func_31CCF0
        SET_GPR_U32(ctx, 31, 0x2B67B4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2b67b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x2b67b4u)) {
        return;
    }
label_2b67b4:
    // 0x2b67b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b67b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b67b8: 0x16200018  bnez        $s1, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x2b67b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x2b67bc: 0x3c050045  lui         $a1, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2b67b8) {
            ctx->pc = 0x2B681Cu;
            goto label_2b681c;
        }
    }
    ctx->pc = 0x2B67C0u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2b67c0: 0x8e040304  lw          $a0, 0x304($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2B67C0u));
        // 0x2b67c4: 0x24a5b4b0  addiu       $a1, $a1, -0x4B50
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948016)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2b67c8: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x2b67c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b67cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b67c8) {
            ctx->pc = 0x2B6810u;
            goto label_2b6810;
        }
    }
label_2b67d0:
    // 0x2b67d0: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x2b67d4: 0x8e0604d4  lw          $a2, 0x4D4($s0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1236), 0x2b67d4u));
    // 0x2b67d8: 0xc0c733c  jal         func_31CCF0
    SET_GPR_U32(ctx, 31, 0x2B67E0u);
    // 0x2b67dc: 0x24a5b4b8  addiu       $a1, $a1, -0x4B48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948024));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x2b67e0u)) {
        return;
    }
    ctx->pc = 0x2B67E0u;
label_2b67e0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b67e0: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x2b67e4: 0x8e040304  lw          $a0, 0x304($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x2B67E4u));
        // 0x2b67e8: 0x8e0604d4  lw          $a2, 0x4D4($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1236), ctx->pc = 0x2B67E8u));
        // 0x2b67ec: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b67f0: 0xc0c733c  jal         func_31CCF0
        SET_GPR_U32(ctx, 31, 0x2B67F8u);
    }
    // 0x2b67f4: 0x24a5b4a8  addiu       $a1, $a1, -0x4B58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948008));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x2b67f8u)) {
        return;
    }
label_2b67f8:
    // 0x2b67f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b67f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b67fc: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2b67fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x2b6800: 0x3c050045  lui         $a1, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2b67fc) {
            ctx->pc = 0x2B681Cu;
            goto label_2b681c;
        }
    }
    ctx->pc = 0x2B6804u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b6804: 0x8e040304  lw          $a0, 0x304($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x2B6804u));
        // 0x2b6808: 0x8e0604d4  lw          $a2, 0x4D4($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1236), ctx->pc = 0x2B6808u));
        // 0x2b680c: 0x24a5b4b0  addiu       $a1, $a1, -0x4B50
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948016)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_2b6810:
    // 0x2b6810: 0xc0c733c  jal         func_31CCF0
    SET_GPR_U32(ctx, 31, 0x2B6818u);
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x2b6818u)) {
        return;
    }
label_2b6818:
    // 0x2b6818: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b681c:
    // 0x2b681c: 0xc0ad9a2  jal         func_2B6688
    SET_GPR_U32(ctx, 31, 0x2B6824u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B681Cu;
    // 0x2b6820: 0x960402fe  lhu         $a0, 0x2FE($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 766), 0x2b6820u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B6688_0x2b6688, 0x2b6688u, 0x2b6824u)) {
        return;
    }
    ctx->pc = 0x2B6824u;
label_2b6824:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2b6824: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2b6828: 0x2c620005  sltiu       $v0, $v1, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b682c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2b682cu;
    {
        const bool branch_taken_0x2b682c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B682Cu;
        // 0x2b6830: 0xae0304dc  sw          $v1, 0x4DC($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1244), GPR_U32(ctx, 3), 0x2b6830u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b682c) {
            ctx->pc = 0x2B68C8u;
            goto label_2b68c8;
        }
    }
    ctx->pc = 0x2B6834u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2b6834: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2b6838: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x2b683c: 0x2442b4c0  addiu       $v0, $v0, -0x4B40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294948032)))));
        // 0x2b6840: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2b6844: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B6844u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b6848: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B6850u: goto label_2b6850;
            case 0x2B686Cu: goto label_2b686c;
            case 0x2B688Cu: goto label_2b688c;
            case 0x2B68B4u: goto label_2b68b4;
            case 0x2B68C8u: goto label_2b68c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6848u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B6850u;
label_2b6850:
    {
        uint64_t bb_r6 = 0;
        // 0x2b6850: 0x3c06003c  lui         $a2, 0x3C
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2b6854: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b6858: 0x24c63f68  addiu       $a2, $a2, 0x3F68
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16232)))));
        // 0x2b685c: 0xc053bd4  jal         func_14EF50
        SET_GPR_U32(ctx, 31, 0x2B6864u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2b6860: 0x260504f0  addiu       $a1, $s0, 0x4F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1264));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_KageInit_0x14ef50, 0x14ef50u, 0x2b6864u)) {
        return;
    }
label_2b6864:
    // 0x2b6864: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2b6864u;
    {
        const bool branch_taken_0x2b6864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6864u;
        // 0x2b6868: 0x8e020254  lw          $v0, 0x254($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 596), 0x2b6868u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6864) {
            ctx->pc = 0x2B68CCu;
            goto label_2b68cc;
        }
    }
    ctx->pc = 0x2B686Cu;
label_2b686c:
    {
        uint64_t bb_r6 = 0;
        // 0x2b686c: 0x3c06003c  lui         $a2, 0x3C
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2b6870: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b6874: 0x24c63f58  addiu       $a2, $a2, 0x3F58
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16216)))));
        // 0x2b6878: 0xc053bd4  jal         func_14EF50
        SET_GPR_U32(ctx, 31, 0x2B6880u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2b687c: 0x260504f0  addiu       $a1, $s0, 0x4F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1264));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_KageInit_0x14ef50, 0x14ef50u, 0x2b6880u)) {
        return;
    }
label_2b6880:
    // 0x2b6880: 0x8e0204a8  lw          $v0, 0x4A8($s0)
    ctx->pc = 0x2b6880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1192), 0x2b6880u));
    // 0x2b6884: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2b6884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b6888: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x2b6884) {
            ctx->pc = 0x2B68A8u;
            goto label_2b68a8;
        }
    }
    ctx->pc = 0x2B688Cu;
label_2b688c:
    {
        uint64_t bb_r6 = 0;
        // 0x2b688c: 0x3c06003c  lui         $a2, 0x3C
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2b6890: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b6894: 0x24c63f68  addiu       $a2, $a2, 0x3F68
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16232)))));
        // 0x2b6898: 0xc053bd4  jal         func_14EF50
        SET_GPR_U32(ctx, 31, 0x2B68A0u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2b689c: 0x260504f0  addiu       $a1, $s0, 0x4F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1264));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_KageInit_0x14ef50, 0x14ef50u, 0x2b68a0u)) {
        return;
    }
label_2b68a0:
    // 0x2b68a0: 0x8e0204a8  lw          $v0, 0x4A8($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1192), 0x2b68a0u));
    // 0x2b68a4: 0x3c032000  lui         $v1, 0x2000
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
label_2b68a8:
    // 0x2b68a8: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2b68ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2b68acu;
    {
        const bool branch_taken_0x2b68ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B68B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B68ACu;
        // 0x2b68b0: 0xae0204a8  sw          $v0, 0x4A8($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1192), GPR_U32(ctx, 2), 0x2b68b0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b68ac) {
            ctx->pc = 0x2B68C8u;
            goto label_2b68c8;
        }
    }
    ctx->pc = 0x2B68B4u;
label_2b68b4:
    {
        uint64_t bb_r6 = 0;
        // 0x2b68b4: 0x3c06003c  lui         $a2, 0x3C
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2b68b8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b68bc: 0x24c63fb0  addiu       $a2, $a2, 0x3FB0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16304)))));
        // 0x2b68c0: 0xc053bd4  jal         func_14EF50
        SET_GPR_U32(ctx, 31, 0x2B68C8u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2b68c4: 0x260504f0  addiu       $a1, $s0, 0x4F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1264));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_KageInit_0x14ef50, 0x14ef50u, 0x2b68c8u)) {
        return;
    }
label_2b68c8:
    // 0x2b68c8: 0x8e020254  lw          $v0, 0x254($s0)
    ctx->pc = 0x2b68c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 596), 0x2b68c8u));
label_2b68cc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2b68cc: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x2b68d0: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b68d4: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x2b68d4u;
    {
        const bool branch_taken_0x2b68d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B68D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B68D4u;
        // 0x2b68d8: 0xae020254  sw          $v0, 0x254($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 596), GPR_U32(ctx, 2), 0x2b68d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b68d4) {
            ctx->pc = 0x2B68FCu;
            goto label_2b68fc;
        }
    }
    // 0x2b68dc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b68e0: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b68e4: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b68e8: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b68ec: 0xc0525ce  jal         func_149738
    SET_GPR_U32(ctx, 31, 0x2B68F4u);
    // 0x2b68f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setupModel_0x149738, 0x149738u, 0x2b68f4u)) {
        return;
    }
label_2b68f4:
    // 0x2b68f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2b68f4u;
    {
        const bool branch_taken_0x2b68f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B68F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B68F4u;
        // 0x2b68f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2b68f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b68f4) {
            ctx->pc = 0x2B6904u;
            goto label_2b6904;
        }
    }
label_2b68fc:
    // 0x2b68fc: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6900: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b6900u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2b6900u));
label_2b6904:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b6904: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2B6904u));
        // 0x2b6908: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2B6908u));
        // 0x2b690c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B690Cu));
    }
    // 0x2b6910: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b6914: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6918u;
}
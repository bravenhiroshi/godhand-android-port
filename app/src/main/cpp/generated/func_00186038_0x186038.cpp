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

// Function: func_00186038
// Address: 0x186038 - 0x186398
void func_00186038_0x186038(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00186038_0x186038");
#endif

    if (__builtin_expect(ctx->pc != 0x186038u, 0)) {
        switch (ctx->pc) {
            case 0x186214u: goto label_186214;
            case 0x186234u: goto label_186234;
            case 0x186258u: goto label_186258;
            case 0x18626cu: goto label_18626c;
            case 0x186280u: goto label_186280;
            case 0x186294u: goto label_186294;
            case 0x186304u: goto label_186304;
            case 0x186310u: goto label_186310;
            case 0x18631cu: goto label_18631c;
            case 0x18632cu: goto label_18632c;
            case 0x186338u: goto label_186338;
            case 0x186344u: goto label_186344;
            case 0x18636cu: goto label_18636c;
            default: break;
        }
    }

    ctx->pc = 0x186038u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x186038: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x18603c: 0x7fb30050  sq          $s3, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x18603Cu);
        // 0x186040: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x186040u);
        // 0x186044: 0xa0982d  daddu       $s3, $a1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x186048: 0x7fb20060  sq          $s2, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x186048u);
        // 0x18604c: 0x2410ffff  addiu       $s0, $zero, -0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x186050: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x186050u);
        // 0x186054: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x186058: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x186058u);
        // 0x18605c: 0x2e620015  sltiu       $v0, $s3, 0x15
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
        // 0x186060: 0xe7b50098  swc1        $f21, 0x98($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x186060u); }
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x186064: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x186064u;
    {
        const bool branch_taken_0x186064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x186068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186064u;
        // 0x186068: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 144), bits, 0x186068u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186064) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x18606Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x18606c: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x186070: 0x131880  sll         $v1, $s3, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 19), 2)))));
        // 0x186074: 0x24422e60  addiu       $v0, $v0, 0x2E60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 11872)))));
        // 0x186078: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x18607c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x18607Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x186080: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x186088u: goto label_186088;
            case 0x186090u: goto label_186090;
            case 0x186098u: goto label_186098;
            case 0x1860A0u: goto label_1860a0;
            case 0x1860A8u: goto label_1860a8;
            case 0x1860B0u: goto label_1860b0;
            case 0x1860B8u: goto label_1860b8;
            case 0x1860C0u: goto label_1860c0;
            case 0x1860C8u: goto label_1860c8;
            case 0x1860D0u: goto label_1860d0;
            case 0x1860D8u: goto label_1860d8;
            case 0x1860E0u: goto label_1860e0;
            case 0x1860E8u: goto label_1860e8;
            case 0x1860F0u: goto label_1860f0;
            case 0x1860F8u: goto label_1860f8;
            case 0x186100u: goto label_186100;
            case 0x186108u: goto label_186108;
            case 0x186110u: goto label_186110;
            case 0x186118u: goto label_186118;
            case 0x186120u: goto label_186120;
            case 0x186124u: goto label_186124;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186080u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x186088u;
label_186088:
    // 0x186088: 0x10000026  b           . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x186088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x18608c: 0x2410001e  addiu       $s0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        if (branch_taken_0x186088) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x186090u;
label_186090:
    // 0x186090: 0x10000024  b           . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x186090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x186094: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x186090) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x186098u;
label_186098:
    // 0x186098: 0x10000022  b           . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x186098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x18609c: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x186098) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x1860A0u;
label_1860a0:
    // 0x1860a0: 0x10000020  b           . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x1860a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1860a4: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x1860a0) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x1860A8u;
label_1860a8:
    // 0x1860a8: 0x1000001e  b           . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x1860a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1860ac: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x1860a8) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x1860B0u;
label_1860b0:
    // 0x1860b0: 0x1000001c  b           . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x1860b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1860b4: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        if (branch_taken_0x1860b0) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x1860B8u;
label_1860b8:
    // 0x1860b8: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x1860b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1860bc: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x1860b8) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x1860C0u;
label_1860c0:
    // 0x1860c0: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x1860c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1860c4: 0x24100023  addiu       $s0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        if (branch_taken_0x1860c0) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x1860C8u;
label_1860c8:
    // 0x1860c8: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x1860c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1860cc: 0x24100017  addiu       $s0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        if (branch_taken_0x1860c8) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x1860D0u;
label_1860d0:
    // 0x1860d0: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x1860d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1860d4: 0x24100018  addiu       $s0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        if (branch_taken_0x1860d0) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x1860D8u;
label_1860d8:
    // 0x1860d8: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x1860d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1860dc: 0x24100019  addiu       $s0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        if (branch_taken_0x1860d8) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x1860E0u;
label_1860e0:
    // 0x1860e0: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x1860e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1860e4: 0x2410001a  addiu       $s0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        if (branch_taken_0x1860e0) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x1860E8u;
label_1860e8:
    // 0x1860e8: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1860e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1860ec: 0x2410001f  addiu       $s0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        if (branch_taken_0x1860e8) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x1860F0u;
label_1860f0:
    // 0x1860f0: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1860f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1860f4: 0x24100021  addiu       $s0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        if (branch_taken_0x1860f0) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x1860F8u;
label_1860f8:
    // 0x1860f8: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1860f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1860fc: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        if (branch_taken_0x1860f8) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x186100u;
label_186100:
    // 0x186100: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x186100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x186104: 0x24100022  addiu       $s0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        if (branch_taken_0x186100) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x186108u;
label_186108:
    // 0x186108: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x186108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x18610c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x186108) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x186110u;
label_186110:
    // 0x186110: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x186110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x186114: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x186110) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x186118u;
label_186118:
    // 0x186118: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x186118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x18611c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x186118) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
label_186120:
    // 0x186120: 0x24100004  addiu       $s0, $zero, 0x4
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_186124:
    // 0x186124: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x186124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x186128: 0x12020091  beq         $s0, $v0, . + 4 + (0x91 << 2)
    {
        const bool branch_taken_0x186128 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x18612c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x186128) {
            ctx->pc = 0x186370u;
            goto label_186370;
        }
    }
    // 0x186130: 0x924302b4  lbu         $v1, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x186130u));
    // 0x186134: 0x6000002  bltz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x186134u;
    {
        const bool branch_taken_0x186134 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x186138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186134u;
        // 0x186138: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x186138u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186134) {
            ctx->pc = 0x186140u;
            goto label_186140;
        }
    }
    // 0x18613c: 0x203102a  slt         $v0, $s0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_186140:
    // 0x186140: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186144: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x186144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x186148: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        if (branch_taken_0x186144) {
            ctx->pc = 0x18615Cu;
            goto label_18615c;
        }
    }
    ctx->pc = 0x18614Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x18614c: 0x8e430278  lw          $v1, 0x278($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 632), ctx->pc = 0x18614Cu)))));
        // 0x186150: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x186154: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x186154u;
    {
        const bool branch_taken_0x186154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186154u;
        // 0x186158: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x186158u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186154) {
            ctx->pc = 0x186160u;
            goto label_186160;
        }
    }
label_18615c:
    // 0x18615c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18615cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_186160:
    // 0x186160: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    {
        const bool branch_taken_0x186160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x186164: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x186160) {
            ctx->pc = 0x186370u;
            goto label_186370;
        }
    }
    // 0x186168: 0x924302b4  lbu         $v1, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x186168u));
    // 0x18616c: 0x6000002  bltz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18616cu;
    {
        const bool branch_taken_0x18616c = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x186170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18616Cu;
        // 0x186170: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x186170u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18616c) {
            ctx->pc = 0x186178u;
            goto label_186178;
        }
    }
    // 0x186174: 0x203102a  slt         $v0, $s0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_186178:
    // 0x186178: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18617c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x18617c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x186180: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        if (branch_taken_0x18617c) {
            ctx->pc = 0x186194u;
            goto label_186194;
        }
    }
    ctx->pc = 0x186184u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x186184: 0x8e430278  lw          $v1, 0x278($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 632), ctx->pc = 0x186184u)))));
        // 0x186188: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x18618c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18618cu;
    {
        const bool branch_taken_0x18618c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18618Cu;
        // 0x186190: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x186190u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18618c) {
            ctx->pc = 0x186198u;
            goto label_186198;
        }
    }
label_186194:
    // 0x186194: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x186194u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_186198:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x186198: 0x8c620154  lw          $v0, 0x154($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 340), ctx->pc = 0x186198u)))));
        // 0x18619c: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1861a0: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        // 0x1861a4: 0xac620154  sw          $v0, 0x154($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1861A4u);
        // 0x1861a8: 0x924202b4  lbu         $v0, 0x2B4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1861A8u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1861ac: 0x6000003  bltz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1861acu;
    {
        const bool branch_taken_0x1861ac = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1861B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1861ACu;
        // 0x1861b0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x1861b0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1861ac) {
            ctx->pc = 0x1861BCu;
            goto label_1861bc;
        }
    }
    ctx->pc = 0x1861B4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1861b4: 0x202102a  slt         $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x1861b8: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1861bc:
    // 0x1861bc: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1861bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1861c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1861c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1861c4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        if (branch_taken_0x1861c0) {
            ctx->pc = 0x1861D8u;
            goto label_1861d8;
        }
    }
    ctx->pc = 0x1861C8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1861c8: 0x8e430278  lw          $v1, 0x278($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 632), ctx->pc = 0x1861C8u)))));
        // 0x1861cc: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1861d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1861d0u;
    {
        const bool branch_taken_0x1861d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1861D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1861D0u;
        // 0x1861d4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1861d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1861d0) {
            ctx->pc = 0x1861DCu;
            goto label_1861dc;
        }
    }
label_1861d8:
    // 0x1861d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1861d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1861dc:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1861dc: 0x8c820154  lw          $v0, 0x154($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 340), ctx->pc = 0x1861DCu)))));
        // 0x1861e0: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1861e4: 0x24637b00  addiu       $v1, $v1, 0x7B00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 31488)))));
        // 0x1861e8: 0x34420010  ori         $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16));
        // 0x1861ec: 0xac820154  sw          $v0, 0x154($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1861ECu);
        // 0x1861f0: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x747B00u));
        // 0x1861f4: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1861F4u);
        // 0x1861f8: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x747B00u));
        // 0x1861fc: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1861FCu);
        // 0x186200: 0x3c013d4c  lui         $at, 0x3D4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15692 << 16)))));
        // 0x186204: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x186208: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x18620c: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x186214u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x186214u)) {
        return;
    }
    ctx->pc = 0x186214u;
label_186214:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x186214: 0xc7a10010  lwc1        $f1, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->pc = 0x186214u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x186218: 0x46150002  mul.s       $f0, $f0, $f21
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[21]);
        // 0x18621c: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x186220: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x186224: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x186228: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x18622c: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x186234u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18622Cu;
    // 0x186230: 0xe7a10010  swc1        $f1, 0x10($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x186230u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x186234u)) {
        return;
    }
    ctx->pc = 0x186234u;
label_186234:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x186234: 0x3c013e19  lui         $at, 0x3E19
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15897 << 16)))));
        // 0x186238: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x18623c: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x186240: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 20), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[2] = bb_f2; ctx->pc = 0x186240u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x186244: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x186248: 0x46140000  add.s       $f0, $f0, $f20
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[20]);
        // 0x18624c: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x186250: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x186258u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186250u;
    // 0x186254: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x186254u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x186258u)) {
        return;
    }
    ctx->pc = 0x186258u;
label_186258:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x186258: 0x46150002  mul.s       $f0, $f0, $f21
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[21]);
        // 0x18625c: 0xc7a10018  lwc1        $f1, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 24), ctx->f[0] = bb_f0; ctx->pc = 0x18625Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x186260: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x186264: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x18626Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186264u;
    // 0x186268: 0xe7a10018  swc1        $f1, 0x18($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x186268u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x18626cu)) {
        return;
    }
    ctx->pc = 0x18626Cu;
label_18626c:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x18626c: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x186270: 0xc7a10020  lwc1        $f1, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), ctx->f[0] = bb_f0; ctx->pc = 0x186270u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x186274: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x186278: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x186280u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186278u;
    // 0x18627c: 0xe7a10020  swc1        $f1, 0x20($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), bits, 0x18627cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x186280u)) {
        return;
    }
    ctx->pc = 0x186280u;
label_186280:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x186280: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x186284: 0xc7a10024  lwc1        $f1, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 36), ctx->f[0] = bb_f0; ctx->pc = 0x186284u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x186288: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x18628c: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x186294u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18628Cu;
    // 0x186290: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x186290u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x186294u)) {
        return;
    }
    ctx->pc = 0x186294u;
label_186294:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x186294: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x186298: 0xc7a10028  lwc1        $f1, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[0] = bb_f0; ctx->pc = 0x186298u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x18629c: 0x924302b4  lbu         $v1, 0x2B4($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 692), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x18629Cu))));
        // 0x1862a0: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1862a4: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x1862a8: 0xafa30000  sw          $v1, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1862A8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1862ac: 0x6000002  bltz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1862acu;
    {
        const bool branch_taken_0x1862ac = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1862B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1862ACu;
        // 0x1862b0: 0xe7a10028  swc1        $f1, 0x28($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), bits, 0x1862b0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1862ac) {
            ctx->pc = 0x1862B8u;
            goto label_1862b8;
        }
    }
    // 0x1862b4: 0x203102a  slt         $v0, $s0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1862b8:
    // 0x1862b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1862b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1862bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1862bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1862c0: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        if (branch_taken_0x1862bc) {
            ctx->pc = 0x1862D4u;
            goto label_1862d4;
        }
    }
    ctx->pc = 0x1862C4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1862c4: 0x8e430278  lw          $v1, 0x278($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 632), ctx->pc = 0x1862C4u)))));
        // 0x1862c8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1862cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1862ccu;
    {
        const bool branch_taken_0x1862cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1862D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1862CCu;
        // 0x1862d0: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1862d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1862cc) {
            ctx->pc = 0x1862D8u;
            goto label_1862d8;
        }
    }
label_1862d4:
    // 0x1862d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1862d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1862d8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = 0;
        // 0x1862d8: 0x24510080  addiu       $s1, $v0, 0x80
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 128));
        // 0x1862dc: 0x24100060  addiu       $s0, $zero, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 96)))));
        // 0x1862e0: 0x2701018  mult        $v0, $s3, $s0
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r16)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x1862e4: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1862e8: 0x3c01bc83  lui         $at, 0xBC83
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48259 << 16)))));
        // 0x1862ec: 0x3421126f  ori         $at, $at, 0x126F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4719));
        // 0x1862f0: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x1862f4: 0x528021  addu        $s0, $v0, $s2
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        // 0x1862f8: 0x26100670  addiu       $s0, $s0, 0x670
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1648)))));
        // 0x1862fc: 0xc05bd90  jal         func_16F640
        SET_GPR_U32(ctx, 31, 0x186304u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x186300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x186304u)) {
        return;
    }
label_186304:
    // 0x186304: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186308: 0xc05ce66  jal         func_173998
    SET_GPR_U32(ctx, 31, 0x186310u);
    // 0x18630c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Field_50_173998_0x173998, 0x173998u, 0x186310u)) {
        return;
    }
label_186310:
    // 0x186310: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186314: 0xc051f18  jal         func_147C60
    SET_GPR_U32(ctx, 31, 0x18631Cu);
    // 0x186318: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardVec3At30_147C60_0x147c60, 0x147c60u, 0x18631cu)) {
        return;
    }
label_18631c:
    // 0x18631c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186320: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186324: 0xc051f22  jal         func_147C88
    SET_GPR_U32(ctx, 31, 0x18632Cu);
    // 0x186328: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00147C88_0x147c88, 0x147c88u, 0x18632cu)) {
        return;
    }
label_18632c:
    // 0x18632c: 0x27a50010  addiu       $a1, $sp, 0x10
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x186330: 0xc05ce42  jal         func_173908
    SET_GPR_U32(ctx, 31, 0x186338u);
    // 0x186334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField20_173908_0x173908, 0x173908u, 0x186338u)) {
        return;
    }
label_186338:
    // 0x186338: 0x27a50020  addiu       $a1, $sp, 0x20
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18633c: 0xc05ce4e  jal         func_173938
    SET_GPR_U32(ctx, 31, 0x186344u);
    // 0x186340: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_173938_0x173938, 0x173938u, 0x186344u)) {
        return;
    }
    ctx->pc = 0x186344u;
label_186344:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x186344: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x186348: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x18634c: 0x27a20030  addiu       $v0, $sp, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x186350: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x186354: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x186358: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x186358u); }
        // 0x18635c: 0xe440000c  swc1        $f0, 0xC($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x18635Cu); }
        // 0x186360: 0xe4400004  swc1        $f0, 0x4($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x186360u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
    // 0x186364: 0xc05ce5a  jal         func_173968
    SET_GPR_U32(ctx, 31, 0x18636Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186364u;
    // 0x186368: 0xe4400008  swc1        $f0, 0x8($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x186368u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField40_173968_0x173968, 0x173968u, 0x18636cu)) {
        return;
    }
label_18636c:
    // 0x18636c: 0xe6140058  swc1        $f20, 0x58($s0)
    ctx->pc = 0x18636cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 88), bits, 0x18636cu); }
label_186370:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x186370: 0x7bb00080  lq          $s0, 0x80($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x186370u));
        // 0x186374: 0x7bb10070  lq          $s1, 0x70($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x186374u));
        // 0x186378: 0x7bb20060  lq          $s2, 0x60($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x186378u));
        // 0x18637c: 0x7bb30050  lq          $s3, 0x50($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x18637Cu));
        // 0x186380: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x186380u));
        // 0x186384: 0xc7b50098  lwc1        $f21, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->pc = 0x186384u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x186388: 0xc7b40090  lwc1        $f20, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x186388u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x18638c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x186390: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18638Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x186394: 0x0  nop
    // NOP
    ctx->pc = 0x186398u;
}
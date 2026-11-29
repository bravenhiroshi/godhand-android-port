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

// Function: _sb_readline__FP9streambufRlc
// Address: 0x38ab70 - 0x38acb0
void _sb_readline__FP9streambufRlc_0x38ab70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_sb_readline__FP9streambufRlc_0x38ab70");
#endif

    if (__builtin_expect(ctx->pc != 0x38ab70u, 0)) {
        switch (ctx->pc) {
            case 0x38abb8u: goto label_38abb8;
            case 0x38abd0u: goto label_38abd0;
            case 0x38ac0cu: goto label_38ac0c;
            case 0x38ac2cu: goto label_38ac2c;
            case 0x38ac58u: goto label_38ac58;
            case 0x38ac84u: goto label_38ac84;
            default: break;
        }
    }

    ctx->pc = 0x38ab70u;

label_38ab70:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x38ab70: 0x27bdfd80  addiu       $sp, $sp, -0x280
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966656)))));
        // 0x38ab74: 0x63600  sll         $a2, $a2, 24
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 24)))));
        // 0x38ab78: 0xffb30240  sd          $s3, 0x240($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), bb_r19, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38AB78u);
        // 0x38ab7c: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x38ab80: 0xffb10220  sd          $s1, 0x220($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), bb_r17, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38AB80u);
        // 0x38ab84: 0x69e03  sra         $s3, $a2, 24
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 24)))));
        // 0x38ab88: 0xffb00210  sd          $s0, 0x210($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), bb_r16, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38AB88u);
        // 0x38ab8c: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38ab90: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38ab94: 0xffb50260  sd          $s5, 0x260($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38AB94u);
        // 0x38ab98: 0xffb20230  sd          $s2, 0x230($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38AB98u);
        // 0x38ab9c: 0xffbf0270  sd          $ra, 0x270($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), bb_r31, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38AB9Cu);
        // 0x38aba0: 0x3a0282d  daddu       $a1, $sp, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38aba4: 0xffb40250  sd          $s4, 0x250($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38ABA4u);
        // 0x38aba8: 0x24060200  addiu       $a2, $zero, 0x200
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 512)))));
        // 0x38abac: 0x260382d  daddu       $a3, $s3, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38abb0: 0xc0e3896  jal         func_38E258
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x38ABB8u))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x38abb4: 0x27a90200  addiu       $t1, $sp, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_getline_info_0x38e258, 0x38e258u, 0x38abb8u)) {
        return;
    }
label_38abb8:
    // 0x38abb8: 0x2415ffff  addiu       $s5, $zero, -0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38abbc: 0x8fa30200  lw          $v1, 0x200($sp)
    ctx->pc = 0x38abbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 512), 0x38abbcu));
    // 0x38abc0: 0x10750005  beq         $v1, $s5, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38abc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        // 0x38abc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38abc0) {
            ctx->pc = 0x38ABD8u;
            goto label_38abd8;
        }
    }
    // 0x38abc8: 0xc0e3ab8  jal         func_38EAE0
    SET_GPR_U32(ctx, 31, 0x38ABD0u);
    // 0x38abcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_getc_0x38eae0, 0x38eae0u, 0x38abd0u)) {
        return;
    }
    ctx->pc = 0x38ABD0u;
label_38abd0:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x38abd0: 0xafa20200  sw          $v0, 0x200($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 512), static_cast<uint32_t>(bb_r2), ctx->pc = 0x38ABD0u);
        // 0x38abd4: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
    }
label_38abd8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r20 = 0;
        // 0x38abd8: 0xde140000  ld          $s4, 0x0($s0)
        static_cast<void>(bb_r20 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x38ABD8u)));
        // 0x38abdc: 0x12103c  dsll32      $v0, $s2, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 18) << (32 + 0)));
        // 0x38abe0: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x38abe4: 0x282102d  daddu       $v0, $s4, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r20 + (uint64_t)bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x38abe8: 0x10750015  beq         $v1, $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x38abe8u;
    {
        const bool branch_taken_0x38abe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x38ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ABE8u;
        // 0x38abec: 0xfe020000  sd          $v0, 0x0($s0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2), 0x38abecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38abe8) {
            ctx->pc = 0x38AC40u;
            goto label_38ac40;
        }
    }
    ctx->pc = 0x38ABF0u;
    // 0x38abf0: 0x10730013  beq         $v1, $s3, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x38abf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        // 0x38abf4: 0x64420001  daddiu      $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
        if (branch_taken_0x38abf0) {
            ctx->pc = 0x38AC40u;
            goto label_38ac40;
        }
    }
    ctx->pc = 0x38ABF8u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38abf8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38abfc: 0xfe020000  sd          $v0, 0x0($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), GPR_U64(ctx, 2), ctx->pc = 0x38ABFCu);
        // 0x38ac00: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38ac04: 0xc0e2adc  jal         func_38AB70
        SET_GPR_U32(ctx, 31, 0x38AC0Cu);
    }
    // 0x38ac08: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x38AB70u;
    goto label_38ab70;
label_38ac0c:
    // 0x38ac0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38ac0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38ac10: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x38ac10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x38ac14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38ac10) {
            ctx->pc = 0x38AC84u;
            goto label_38ac84;
        }
    }
    ctx->pc = 0x38AC18u;
    {
        uint64_t bb_r16 = 0;
        // 0x38ac18: 0x14803c  dsll32      $s0, $s4, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 20) << (32 + 0)));
        // 0x38ac1c: 0x10803f  dsra32      $s0, $s0, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(bb_r16) >> (32 + 0)));
        // 0x38ac20: 0x2302021  addu        $a0, $s1, $s0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r16)));
        // 0x38ac24: 0xc0e9452  jal         func_3A5148
        SET_GPR_U32(ctx, 31, 0x38AC2Cu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x38ac28: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x38ac2cu)) {
        return;
    }
    ctx->pc = 0x38AC2Cu;
label_38ac2c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38ac2c: 0x2128021  addu        $s0, $s0, $s2
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), GPR_U32(ctx, 18))))));
        // 0x38ac30: 0x93a20200  lbu         $v0, 0x200($sp)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 29), 512), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x38AC30u));
        // 0x38ac34: 0x2308021  addu        $s0, $s1, $s0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r16))))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x38ac38: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x38ac38u;
    {
        const bool branch_taken_0x38ac38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AC38u;
        // 0x38ac3c: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2), 0x38ac3cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ac38) {
            ctx->pc = 0x38AC84u;
            goto label_38ac84;
        }
    }
    ctx->pc = 0x38AC40u;
label_38ac40:
    {
        uint64_t bb_r4 = 0;
        // 0x38ac40: 0xde040000  ld          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x38AC40u)));
        // 0x38ac44: 0x64840001  daddiu      $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r4) + (int64_t)(int32_t)1));
        // 0x38ac48: 0x4203c  dsll32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 0)));
        // 0x38ac4c: 0x4203f  dsra32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(bb_r4) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38ac50: 0xc0c3d5e  jal         func_30F578
    SET_GPR_U32(ctx, 31, 0x38AC58u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___builtin_vec_new_0x30f578, 0x30f578u, 0x38ac58u)) {
        return;
    }
label_38ac58:
    // 0x38ac58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38ac58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38ac5c: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x38ac5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x38ac60: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38ac5c) {
            ctx->pc = 0x38AC84u;
            goto label_38ac84;
        }
    }
    ctx->pc = 0x38AC64u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x38ac64: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x38AC64u)))));
        // 0x38ac68: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38ac6c: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r2))))));
        // 0x38ac70: 0xa0400000  sb          $zero, 0x0($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38AC70u);
        // 0x38ac74: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38AC74u)))));
        // 0x38ac78: 0x2242021  addu        $a0, $s1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r4))))));
        // 0x38ac7c: 0xc0e9452  jal         func_3A5148
        SET_GPR_U32(ctx, 31, 0x38AC84u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38ac80: 0x922023  subu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x38ac84u)) {
        return;
    }
    ctx->pc = 0x38AC84u;
label_38ac84:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38ac84: 0x220102d  daddu       $v0, $s1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38ac88: 0xdfbf0270  ld          $ra, 0x270($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), ctx->pc = 0x38AC88u));
        // 0x38ac8c: 0xdfb50260  ld          $s5, 0x260($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), ctx->pc = 0x38AC8Cu));
        // 0x38ac90: 0xdfb40250  ld          $s4, 0x250($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), ctx->pc = 0x38AC90u));
        // 0x38ac94: 0xdfb30240  ld          $s3, 0x240($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), ctx->pc = 0x38AC94u));
        // 0x38ac98: 0xdfb20230  ld          $s2, 0x230($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), ctx->pc = 0x38AC98u));
        // 0x38ac9c: 0xdfb10220  ld          $s1, 0x220($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), ctx->pc = 0x38AC9Cu)));
        // 0x38aca0: 0xdfb00210  ld          $s0, 0x210($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x38ACA0u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x38aca4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38aca8: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38ACA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x38acac: 0x0  nop
    // NOP
    ctx->pc = 0x38acb0u;
}
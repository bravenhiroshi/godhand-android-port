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

// Function: func_0017FB48
// Address: 0x17fb48 - 0x17fc30
void func_0017FB48_0x17fb48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017FB48_0x17fb48");
#endif

    if (__builtin_expect(ctx->pc != 0x17fb48u, 0)) {
        switch (ctx->pc) {
            case 0x17fb5cu: goto label_17fb5c;
            case 0x17fb78u: goto label_17fb78;
            case 0x17fbf8u: goto label_17fbf8;
            default: break;
        }
    }

    ctx->pc = 0x17fb48u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x17fb48: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x17fb4c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17FB4Cu);
        // 0x17fb50: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17FB50u);
        // 0x17fb54: 0xc06dba4  jal         func_1B6E90
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x17FB5Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x17fb58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InitFields_1B6E90_0x1b6e90, 0x1b6e90u, 0x17fb5cu)) {
        return;
    }
    ctx->pc = 0x17FB5Cu;
label_17fb5c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x17fb5c: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x17fb60: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x17fb64: 0x24422560  addiu       $v0, $v0, 0x2560
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 9568)))));
        // 0x17fb68: 0x26030600  addiu       $v1, $s0, 0x600
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1536));
        // 0x17fb6c: 0xae020214  sw          $v0, 0x214($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 532), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x17FB6Cu);
        // 0x17fb70: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x17fb74: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_17fb78:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x17fb78: 0xf8600050  sqc2        $vf0, 0x50($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 80), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17FB78u);
        // 0x17fb7c: 0xf8600060  sqc2        $vf0, 0x60($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 96), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17FB7Cu);
        // 0x17fb80: 0xf8600070  sqc2        $vf0, 0x70($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 112), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17FB80u);
        // 0x17fb84: 0xf8600080  sqc2        $vf0, 0x80($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17FB84u);
        // 0x17fb88: 0xf8600090  sqc2        $vf0, 0x90($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17FB88u);
        // 0x17fb8c: 0xf86000a0  sqc2        $vf0, 0xA0($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 160), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17FB8Cu);
        // 0x17fb90: 0xf86000b0  sqc2        $vf0, 0xB0($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 176), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17FB90u);
        // 0x17fb94: 0xf86000c0  sqc2        $vf0, 0xC0($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 192), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17FB94u);
        // 0x17fb98: 0xf86000d0  sqc2        $vf0, 0xD0($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 208), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17FB98u);
        // 0x17fb9c: 0xf86000e0  sqc2        $vf0, 0xE0($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 224), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17FB9Cu);
        // 0x17fba0: 0xf86000f0  sqc2        $vf0, 0xF0($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 240), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17FBA0u);
        // 0x17fba4: 0xf8600100  sqc2        $vf0, 0x100($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 256), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17FBA4u);
        // 0x17fba8: 0xf8600110  sqc2        $vf0, 0x110($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 272), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17FBA8u);
        // 0x17fbac: 0xf8600120  sqc2        $vf0, 0x120($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 288), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17FBACu);
        // 0x17fbb0: 0xa0600000  sb          $zero, 0x0($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x17FBB0u);
        // 0x17fbb4: 0x2447ffff  addiu       $a3, $v0, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        // 0x17fbb8: 0xa0600001  sb          $zero, 0x1($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x17FBB8u);
        // 0x17fbbc: 0x24660160  addiu       $a2, $v1, 0x160
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 352));
        // 0x17fbc0: 0xa0600002  sb          $zero, 0x2($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 2), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x17FBC0u);
        // 0x17fbc4: 0x2464000c  addiu       $a0, $v1, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 12));
        // 0x17fbc8: 0xac600004  sw          $zero, 0x4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), GPR_U32(ctx, 0), ctx->pc = 0x17FBC8u);
        // 0x17fbcc: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17fbd0: 0xac600008  sw          $zero, 0x8($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), GPR_U32(ctx, 0), ctx->pc = 0x17FBD0u);
        // 0x17fbd4: 0xac600030  sw          $zero, 0x30($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 48), GPR_U32(ctx, 0), ctx->pc = 0x17FBD4u);
        // 0x17fbd8: 0xac600034  sw          $zero, 0x34($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 52), GPR_U32(ctx, 0), ctx->pc = 0x17FBD8u);
        // 0x17fbdc: 0xac600038  sw          $zero, 0x38($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 56), GPR_U32(ctx, 0), ctx->pc = 0x17FBDCu);
        // 0x17fbe0: 0xac60003c  sw          $zero, 0x3C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 60), GPR_U32(ctx, 0), ctx->pc = 0x17FBE0u);
        // 0x17fbe4: 0xac600130  sw          $zero, 0x130($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 304), GPR_U32(ctx, 0), ctx->pc = 0x17FBE4u);
        // 0x17fbe8: 0xac600134  sw          $zero, 0x134($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 308), GPR_U32(ctx, 0), ctx->pc = 0x17FBE8u);
        // 0x17fbec: 0xac600138  sw          $zero, 0x138($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 312), GPR_U32(ctx, 0), ctx->pc = 0x17FBECu);
        // 0x17fbf0: 0xac60013c  sw          $zero, 0x13C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 316), GPR_U32(ctx, 0), ctx->pc = 0x17FBF0u);
        // 0x17fbf4: 0x0  nop
        // NOP
    }
label_17fbf8:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x17fbf8: 0xac800000  sw          $zero, 0x0($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0), ctx->pc = 0x17FBF8u);
        // 0x17fbfc: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x17fc00: 0x2ca20008  sltiu       $v0, $a1, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r5 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        // 0x17fc04: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x17fc08: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x17fc08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x17fc0c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x17fc08) {
            ctx->pc = 0x17FBF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fbf8;
        }
    }
    // 0x17fc10: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x17fc10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fc14: 0x1448ffd8  bne         $v0, $t0, . + 4 + (-0x28 << 2)
    {
        const bool branch_taken_0x17fc14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        // 0x17fc18: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x17fc14) {
            ctx->pc = 0x17FB78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fb78;
        }
    }
    ctx->pc = 0x17FC1Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x17fc1c: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17fc20: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x17FC20u));
        // 0x17fc24: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x17FC24u));
    }
    // 0x17fc28: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x17fc2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FC28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FC30u;
}
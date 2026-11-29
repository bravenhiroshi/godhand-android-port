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

// Function: func_002D6D80
// Address: 0x2d6d80 - 0x2d6f40
void func_002D6D80_0x2d6d80(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002D6D80_0x2d6d80");
#endif

    if (__builtin_expect(ctx->pc != 0x2d6d80u, 0)) {
        switch (ctx->pc) {
            case 0x2d6da0u: goto label_2d6da0;
            case 0x2d6dd0u: goto label_2d6dd0;
            case 0x2d6e08u: goto label_2d6e08;
            case 0x2d6e38u: goto label_2d6e38;
            case 0x2d6e68u: goto label_2d6e68;
            case 0x2d6e98u: goto label_2d6e98;
            case 0x2d6f18u: goto label_2d6f18;
            default: break;
        }
    }

    ctx->pc = 0x2d6d80u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        // 0x2d6d80: 0x80282d  daddu       $a1, $a0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2d6d84: 0xf8a00030  sqc2        $vf0, 0x30($a1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2D6D84u);
        // 0x2d6d88: 0xf8a00040  sqc2        $vf0, 0x40($a1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 64), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2D6D88u);
        // 0x2d6d8c: 0xf8a00050  sqc2        $vf0, 0x50($a1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 80), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2D6D8Cu);
        // 0x2d6d90: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2d6d94: 0x24a20080  addiu       $v0, $a1, 0x80
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 128));
        // 0x2d6d98: 0x240300ff  addiu       $v1, $zero, 0xFF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x2d6d9c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_2d6da0:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2d6da0: 0xf8400010  sqc2        $vf0, 0x10($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6DA0u);
        // 0x2d6da4: 0xf8400020  sqc2        $vf0, 0x20($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6DA4u);
        // 0x2d6da8: 0xf8400030  sqc2        $vf0, 0x30($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6DA8u);
        // 0x2d6dac: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d6db0: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2d6db0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x2d6db4: 0x24420070  addiu       $v0, $v0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
        if (branch_taken_0x2d6db0) {
            ctx->pc = 0x2D6DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6da0;
        }
    }
    ctx->pc = 0x2D6DB8u;
    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2d6db8: 0xf8a07480  sqc2        $vf0, 0x7480($a1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 29824), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6DB8u);
        // 0x2d6dbc: 0xf8a07490  sqc2        $vf0, 0x7490($a1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 29840), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6DBCu);
        // 0x2d6dc0: 0xf8a074a0  sqc2        $vf0, 0x74A0($a1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 29856), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6DC0u);
        // 0x2d6dc4: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x2d6dc8: 0x24a274d0  addiu       $v0, $a1, 0x74D0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 29904));
        // 0x2d6dcc: 0x240300ff  addiu       $v1, $zero, 0xFF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    }
label_2d6dd0:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2d6dd0: 0xf8400010  sqc2        $vf0, 0x10($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6DD0u);
        // 0x2d6dd4: 0xf8400020  sqc2        $vf0, 0x20($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6DD4u);
        // 0x2d6dd8: 0xf8400030  sqc2        $vf0, 0x30($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6DD8u);
        // 0x2d6ddc: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d6de0: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2d6de0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x2d6de4: 0x24420070  addiu       $v0, $v0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
        if (branch_taken_0x2d6de0) {
            ctx->pc = 0x2D6DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6dd0;
        }
    }
    ctx->pc = 0x2D6DE8u;
    {
        uint64_t bb_r2 = 0;
        // 0x2d6de8: 0x3402e8a0  ori         $v0, $zero, 0xE8A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59552));
        // 0x2d6dec: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r2))))));
        // 0x2d6df0: 0xf8400030  sqc2        $vf0, 0x30($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D6DF0u);
        // 0x2d6df4: 0xf8400040  sqc2        $vf0, 0x40($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 64), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D6DF4u);
        // 0x2d6df8: 0xf8400050  sqc2        $vf0, 0x50($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 80), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D6DF8u);
        // 0x2d6dfc: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x2d6e00: 0x24420080  addiu       $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 128)))));
        // 0x2d6e04: 0x240300ff  addiu       $v1, $zero, 0xFF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2d6e08:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2d6e08: 0xf8400010  sqc2        $vf0, 0x10($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6E08u);
        // 0x2d6e0c: 0xf8400020  sqc2        $vf0, 0x20($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6E0Cu);
        // 0x2d6e10: 0xf8400030  sqc2        $vf0, 0x30($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6E10u);
        // 0x2d6e14: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d6e18: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2d6e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x2d6e1c: 0x24420070  addiu       $v0, $v0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
        if (branch_taken_0x2d6e18) {
            ctx->pc = 0x2D6E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6e08;
        }
    }
    ctx->pc = 0x2D6E20u;
    {
        uint64_t bb_r2 = 0;
        // 0x2d6e20: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2d6e24: 0x24030007  addiu       $v1, $zero, 0x7
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x2d6e28: 0x34425d00  ori         $v0, $v0, 0x5D00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)23808));
        // 0x2d6e2c: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x2d6e30: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r2))))));
        // 0x2d6e34: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2d6e38:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2d6e38: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6E38u);
        // 0x2d6e3c: 0xf8400010  sqc2        $vf0, 0x10($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6E3Cu);
        // 0x2d6e40: 0xf8400020  sqc2        $vf0, 0x20($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6E40u);
        // 0x2d6e44: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d6e48: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2d6e48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x2d6e4c: 0x24420080  addiu       $v0, $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
        if (branch_taken_0x2d6e48) {
            ctx->pc = 0x2D6E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6e38;
        }
    }
    ctx->pc = 0x2D6E50u;
    {
        uint64_t bb_r2 = 0;
        // 0x2d6e50: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2d6e54: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x2d6e58: 0x344261a0  ori         $v0, $v0, 0x61A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)24992));
        // 0x2d6e5c: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x2d6e60: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r2))))));
        // 0x2d6e64: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2d6e68:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2d6e68: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6E68u);
        // 0x2d6e6c: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x2d6e70: 0x0  nop
        // NOP
        // 0x2d6e74: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d6e78: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2d6e78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x2d6e7c: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x2d6e78) {
            ctx->pc = 0x2D6E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6e68;
        }
    }
    ctx->pc = 0x2D6E80u;
    {
        uint64_t bb_r2 = 0;
        // 0x2d6e80: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2d6e84: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x2d6e88: 0x344261d0  ori         $v0, $v0, 0x61D0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)25040));
        // 0x2d6e8c: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x2d6e90: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r2))))));
        // 0x2d6e94: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2d6e98:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2d6e98: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2D6E98u);
        // 0x2d6e9c: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x2d6ea0: 0x0  nop
        // NOP
        // 0x2d6ea4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d6ea8: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2d6ea8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x2d6eac: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x2d6ea8) {
            ctx->pc = 0x2D6E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6e98;
        }
    }
    ctx->pc = 0x2D6EB0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2d6eb0: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2d6eb4: 0x34426200  ori         $v0, $v0, 0x6200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)25088));
        // 0x2d6eb8: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x2d6ebc: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D6EBCu);
        // 0x2d6ec0: 0x3c030001  lui         $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2d6ec4: 0x34636210  ori         $v1, $v1, 0x6210
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)25104));
        // 0x2d6ec8: 0xa31821  addu        $v1, $a1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x2d6ecc: 0xf8600000  sqc2        $vf0, 0x0($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2D6ECCu);
        // 0x2d6ed0: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2d6ed4: 0x34426220  ori         $v0, $v0, 0x6220
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)25120));
        // 0x2d6ed8: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x2d6edc: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2D6EDCu);
        // 0x2d6ee0: 0x3c030001  lui         $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2d6ee4: 0x34636230  ori         $v1, $v1, 0x6230
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)25136));
        // 0x2d6ee8: 0xa31821  addu        $v1, $a1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x2d6eec: 0xf8600000  sqc2        $vf0, 0x0($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2D6EECu);
        // 0x2d6ef0: 0x3c040001  lui         $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2d6ef4: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2d6ef8: 0xa42021  addu        $a0, $a1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r4))))));
        // 0x2d6efc: 0x3442611c  ori         $v0, $v0, 0x611C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)24860));
        // 0x2d6f00: 0xac806130  sw          $zero, 0x6130($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24880), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2D6F00u);
        // 0x2d6f04: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x2d6f08: 0xac806284  sw          $zero, 0x6284($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 25220), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2D6F08u);
        // 0x2d6f0c: 0x24030007  addiu       $v1, $zero, 0x7
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 7)))));
        // 0x2d6f10: 0xac806120  sw          $zero, 0x6120($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24864), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2D6F10u);
        // 0x2d6f14: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_2d6f18:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2d6f18: 0xac400000  sw          $zero, 0x0($v0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0), ctx->pc = 0x2D6F18u);
        // 0x2d6f1c: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x2d6f20: 0x0  nop
        // NOP
        // 0x2d6f24: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d6f28: 0x461fffb  bgez        $v1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2d6f28 = (GPR_S64(ctx, 3) >= 0);
        // 0x2d6f2c: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        if (branch_taken_0x2d6f28) {
            ctx->pc = 0x2D6F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6f18;
        }
    }
    ctx->pc = 0x2D6F30u;
    // 0x2d6f30: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d6f34: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6F38u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d6f38: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x2d6f3c: 0x0  nop
        // NOP
        ctx->pc = 0x2d6f40u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}
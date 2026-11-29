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

// Function: func_00150AA8
// Address: 0x150aa8 - 0x150c10
void func_00150AA8_0x150aa8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00150AA8_0x150aa8");
#endif

    if (__builtin_expect(ctx->pc != 0x150aa8u, 0)) {
        switch (ctx->pc) {
            case 0x150aecu: goto label_150aec;
            case 0x150b1cu: goto label_150b1c;
            case 0x150b40u: goto label_150b40;
            case 0x150b64u: goto label_150b64;
            case 0x150b88u: goto label_150b88;
            case 0x150bd0u: goto label_150bd0;
            default: break;
        }
    }

    ctx->pc = 0x150aa8u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r8 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x150aa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x150aac: 0x3c080042  lui         $t0, 0x42
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x150ab0: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x150AB0u);
        // 0x150ab4: 0x2508ecc0  addiu       $t0, $t0, -0x1340
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294962368)))));
        // 0x150ab8: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x150AB8u);
        // 0x150abc: 0x3c100003  lui         $s0, 0x3
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)3 << 16));
        // 0x150ac0: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x150AC0u);
        // 0x150ac4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x150ac8: 0x36108000  ori         $s0, $s0, 0x8000
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32768);
        // 0x150acc: 0x24040050  addiu       $a0, $zero, 0x50
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 80)))));
        // 0x150ad0: 0x2308021  addu        $s0, $s1, $s0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        // 0x150ad4: 0x24050058  addiu       $a1, $zero, 0x58
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        // 0x150ad8: 0x960978a8  lhu         $t1, 0x78A8($s0)
        SET_GPR_ZE32(ctx, 9, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 30888), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x150AD8u));
        // 0x150adc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x150ae0: 0x24070005  addiu       $a3, $zero, 0x5
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x150ae4: 0xc0b836a  jal         func_2E0DA8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x150AECu))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x150ae8: 0x240a01c2  addiu       $t2, $zero, 0x1C2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    if (!runtime->callDirectStatic(rdram, ctx, &DebugPrintfWrapper_0x2e0da8, 0x2e0da8u, 0x150aecu)) {
        return;
    }
    ctx->pc = 0x150AECu;
label_150aec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r10 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x150aec: 0x920978aa  lbu         $t1, 0x78AA($s0)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 30890), ctx->pc = 0x150AECu))));
        // 0x150af0: 0x24020140  addiu       $v0, $zero, 0x140
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 320)))));
        // 0x150af4: 0x920a78ab  lbu         $t2, 0x78AB($s0)
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 30891), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x150AF4u))));
        // 0x150af8: 0x3c080042  lui         $t0, 0x42
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x150afc: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x150AFCu);
        // 0x150b00: 0x2508ecd8  addiu       $t0, $t0, -0x1328
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294962392)))));
        // 0x150b04: 0x12a5821  addu        $t3, $t1, $t2
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(static_cast<uint32_t>(bb_r9), static_cast<uint32_t>(bb_r10)));
        // 0x150b08: 0x24040050  addiu       $a0, $zero, 0x50
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        // 0x150b0c: 0x24050060  addiu       $a1, $zero, 0x60
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        // 0x150b10: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x150b14: 0xc0b836a  jal         func_2E0DA8
        SET_GPR_U32(ctx, 31, 0x150B1Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x150b18: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &DebugPrintfWrapper_0x2e0da8, 0x2e0da8u, 0x150b1cu)) {
        return;
    }
    ctx->pc = 0x150B1Cu;
label_150b1c:
    {
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x150b1c: 0x8e095c60  lw          $t1, 0x5C60($s0)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 23648), ctx->pc = 0x150B1Cu));
        // 0x150b20: 0x3c080042  lui         $t0, 0x42
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x150b24: 0x8e0a5c64  lw          $t2, 0x5C64($s0)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 23652), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x150B24u));
        // 0x150b28: 0x2508ed08  addiu       $t0, $t0, -0x12F8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294962440)))));
        // 0x150b2c: 0x24040050  addiu       $a0, $zero, 0x50
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        // 0x150b30: 0x24050070  addiu       $a1, $zero, 0x70
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        // 0x150b34: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x150b38: 0xc0b836a  jal         func_2E0DA8
        SET_GPR_U32(ctx, 31, 0x150B40u);
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x150b3c: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &DebugPrintfWrapper_0x2e0da8, 0x2e0da8u, 0x150b40u)) {
        return;
    }
    ctx->pc = 0x150B40u;
label_150b40:
    {
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x150b40: 0x8e095c78  lw          $t1, 0x5C78($s0)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 23672), ctx->pc = 0x150B40u));
        // 0x150b44: 0x3c080042  lui         $t0, 0x42
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x150b48: 0x8e0a5c7c  lw          $t2, 0x5C7C($s0)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 23676), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x150B48u));
        // 0x150b4c: 0x2508ed28  addiu       $t0, $t0, -0x12D8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294962472)))));
        // 0x150b50: 0x24040050  addiu       $a0, $zero, 0x50
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        // 0x150b54: 0x24050078  addiu       $a1, $zero, 0x78
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        // 0x150b58: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x150b5c: 0xc0b836a  jal         func_2E0DA8
        SET_GPR_U32(ctx, 31, 0x150B64u);
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x150b60: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &DebugPrintfWrapper_0x2e0da8, 0x2e0da8u, 0x150b64u)) {
        return;
    }
    ctx->pc = 0x150B64u;
label_150b64:
    {
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x150b64: 0x3c080042  lui         $t0, 0x42
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x150b68: 0x8e095c6c  lw          $t1, 0x5C6C($s0)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 23660), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x150B68u));
        // 0x150b6c: 0x8e0a5c70  lw          $t2, 0x5C70($s0)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 23664), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x150B6Cu));
        // 0x150b70: 0x24040050  addiu       $a0, $zero, 0x50
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        // 0x150b74: 0x24050080  addiu       $a1, $zero, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        // 0x150b78: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x150b7c: 0x2508ed48  addiu       $t0, $t0, -0x12B8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294962504)))));
        // 0x150b80: 0xc0b836a  jal         func_2E0DA8
        SET_GPR_U32(ctx, 31, 0x150B88u);
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x150b84: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &DebugPrintfWrapper_0x2e0da8, 0x2e0da8u, 0x150b88u)) {
        return;
    }
    ctx->pc = 0x150B88u;
label_150b88:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x150b88: 0x24032800  addiu       $v1, $zero, 0x2800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10240)))));
        // 0x150b8c: 0x24041c20  addiu       $a0, $zero, 0x1C20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 7200)))));
        // 0x150b90: 0xae230034  sw          $v1, 0x34($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 52), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x150B90u);
        // 0x150b94: 0x3c020003  lui         $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3 << 16)))));
        // 0x150b98: 0xae240038  sw          $a0, 0x38($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 56), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x150B98u);
        // 0x150b9c: 0x3c05ffff  lui         $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x150ba0: 0xae045c7c  sw          $a0, 0x5C7C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 23676), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x150BA0u);
        // 0x150ba4: 0x3442dc50  ori         $v0, $v0, 0xDC50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)56400));
        // 0x150ba8: 0xae035c78  sw          $v1, 0x5C78($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 23672), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x150BA8u);
        // 0x150bac: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r2))))));
        // 0x150bb0: 0xa60078a8  sh          $zero, 0x78A8($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 30888), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x150BB0u);
        // 0x150bb4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)65535));
        // 0x150bb8: 0xae035c60  sw          $v1, 0x5C60($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 23648), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x150BB8u);
        // 0x150bbc: 0x24060096  addiu       $a2, $zero, 0x96
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        // 0x150bc0: 0xae045c64  sw          $a0, 0x5C64($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 23652), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x150BC0u);
        // 0x150bc4: 0xae035c6c  sw          $v1, 0x5C6C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 23660), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x150BC4u);
        // 0x150bc8: 0xae045c70  sw          $a0, 0x5C70($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 23664), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x150BC8u);
        // 0x150bcc: 0xae20003c  sw          $zero, 0x3C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 60), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x150BCCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_150bd0:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x150bd0: 0xac45ed40  sw          $a1, -0x12C0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294962496), static_cast<uint32_t>(bb_r5), ctx->pc = 0x150BD0u);
        // 0x150bd4: 0x24c6ffff  addiu       $a2, $a2, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x150bd8: 0xac45f6a0  sw          $a1, -0x960($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294964896), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x150BD8u);
        // 0x150bdc: 0xac450000  sw          $a1, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x150BDCu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x150be0: 0x14c0fffb  bnez        $a2, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x150be0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        // 0x150be4: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        if (branch_taken_0x150be0) {
            ctx->pc = 0x150BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150bd0;
        }
    }
    ctx->pc = 0x150BE8u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x150be8: 0x3c020003  lui         $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3 << 16)))));
        // 0x150bec: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x150BECu));
        // 0x150bf0: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x150bf4: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x150BF4u));
        // 0x150bf8: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2))))));
        // 0x150bfc: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x150BFCu));
        // 0x150c00: 0xa04078ab  sb          $zero, 0x78AB($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 30891), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x150C00u);
        // 0x150c04: 0xa04078aa  sb          $zero, 0x78AA($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 30890), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x150C04u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x150c08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x150c0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150C10u;
}
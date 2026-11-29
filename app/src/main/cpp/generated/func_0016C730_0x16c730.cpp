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

// Function: func_0016C730
// Address: 0x16c730 - 0x16dc18
void func_0016C730_0x16c730(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016C730_0x16c730");
#endif

    if (__builtin_expect(ctx->pc != 0x16c730u, 0)) {
        switch (ctx->pc) {
            case 0x16c7b0u: goto label_16c7b0;
            case 0x16cac0u: goto label_16cac0;
            case 0x16cba8u: goto label_16cba8;
            case 0x16cbc0u: goto label_16cbc0;
            case 0x16cbd0u: goto label_16cbd0;
            case 0x16cc90u: goto label_16cc90;
            case 0x16cc9cu: goto label_16cc9c;
            case 0x16cce0u: goto label_16cce0;
            case 0x16ce38u: goto label_16ce38;
            case 0x16ce44u: goto label_16ce44;
            case 0x16ce88u: goto label_16ce88;
            case 0x16ce94u: goto label_16ce94;
            case 0x16cfa4u: goto label_16cfa4;
            case 0x16cfb0u: goto label_16cfb0;
            case 0x16d034u: goto label_16d034;
            case 0x16d040u: goto label_16d040;
            case 0x16d114u: goto label_16d114;
            case 0x16d138u: goto label_16d138;
            case 0x16d158u: goto label_16d158;
            case 0x16d164u: goto label_16d164;
            case 0x16d190u: goto label_16d190;
            case 0x16d1a8u: goto label_16d1a8;
            case 0x16d1b4u: goto label_16d1b4;
            case 0x16d1c4u: goto label_16d1c4;
            case 0x16d1ecu: goto label_16d1ec;
            case 0x16d1fcu: goto label_16d1fc;
            case 0x16d22cu: goto label_16d22c;
            case 0x16d248u: goto label_16d248;
            case 0x16d254u: goto label_16d254;
            case 0x16d268u: goto label_16d268;
            case 0x16d294u: goto label_16d294;
            case 0x16d2d0u: goto label_16d2d0;
            case 0x16d2ecu: goto label_16d2ec;
            case 0x16d314u: goto label_16d314;
            case 0x16d3c8u: goto label_16d3c8;
            case 0x16d428u: goto label_16d428;
            case 0x16d430u: goto label_16d430;
            case 0x16d45cu: goto label_16d45c;
            case 0x16d4fcu: goto label_16d4fc;
            case 0x16d524u: goto label_16d524;
            case 0x16d560u: goto label_16d560;
            case 0x16d5b0u: goto label_16d5b0;
            case 0x16d674u: goto label_16d674;
            case 0x16d6b0u: goto label_16d6b0;
            case 0x16d6c4u: goto label_16d6c4;
            case 0x16d6dcu: goto label_16d6dc;
            case 0x16d6f8u: goto label_16d6f8;
            case 0x16d714u: goto label_16d714;
            case 0x16d76cu: goto label_16d76c;
            case 0x16d7a4u: goto label_16d7a4;
            case 0x16d848u: goto label_16d848;
            case 0x16d85cu: goto label_16d85c;
            case 0x16d874u: goto label_16d874;
            case 0x16d964u: goto label_16d964;
            case 0x16d980u: goto label_16d980;
            case 0x16d994u: goto label_16d994;
            case 0x16d9b0u: goto label_16d9b0;
            case 0x16db58u: goto label_16db58;
            case 0x16db88u: goto label_16db88;
            case 0x16db94u: goto label_16db94;
            case 0x16dbb0u: goto label_16dbb0;
            case 0x16dbc8u: goto label_16dbc8;
            case 0x16dbd0u: goto label_16dbd0;
            case 0x16dbd8u: goto label_16dbd8;
            case 0x16dbe0u: goto label_16dbe0;
            default: break;
        }
    }

    ctx->pc = 0x16c730u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x16c730: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x16c734: 0x240330d0  addiu       $v1, $zero, 0x30D0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12496)))));
        // 0x16c738: 0x7fb30080  sq          $s3, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C738u);
        // 0x16c73c: 0x3c050800  lui         $a1, 0x800
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x16c740: 0x7fb50060  sq          $s5, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C740u);
        // 0x16c744: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16c748: 0x7fb70040  sq          $s7, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C748u);
        // 0x16c74c: 0x26660080  addiu       $a2, $s3, 0x80
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 128)))));
        // 0x16c750: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C750u);
        // 0x16c754: 0xc0b82d  daddu       $s7, $a2, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16c758: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C758u);
        // 0x16c75c: 0x2415002d  addiu       $s5, $zero, 0x2D
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        // 0x16c760: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C760u);
        // 0x16c764: 0x3c070800  lui         $a3, 0x800
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2048 << 16));
        // 0x16c768: 0x7fb40070  sq          $s4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C768u);
        // 0x16c76c: 0x7fb60050  sq          $s6, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C76Cu);
        // 0x16c770: 0x7fbe0030  sq          $fp, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C770u);
        // 0x16c774: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C774u);
        // 0x16c778: 0xe7b400c0  swc1        $f20, 0xC0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C778u); }
        // 0x16c77c: 0x8e62012c  lw          $v0, 0x12C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 300), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C77Cu)))));
        // 0x16c780: 0xa4430090  sh          $v1, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C780u);
        // 0x16c784: 0x8e620130  lw          $v0, 0x130($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 304), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C784u)))));
        // 0x16c788: 0xa4430090  sh          $v1, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C788u);
        // 0x16c78c: 0x8e640124  lw          $a0, 0x124($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 292), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C78Cu)))));
        // 0x16c790: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C790u)))));
        // 0x16c794: 0x451025  or          $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r5));
        // 0x16c798: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C798u);
        // 0x16c79c: 0x8e630128  lw          $v1, 0x128($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 296), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C79Cu)))));
        // 0x16c7a0: 0x8c62002c  lw          $v0, 0x2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C7A0u)))));
        // 0x16c7a4: 0x451025  or          $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r5));
        // 0x16c7a8: 0xac62002c  sw          $v0, 0x2C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16C7A8u);
        // 0x16c7ac: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_16c7b0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x16c7b0: 0x151080  sll         $v0, $s5, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r21), 2)))));
        // 0x16c7b4: 0x26a30001  addiu       $v1, $s5, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 1)))));
        // 0x16c7b8: 0xc21021  addu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), static_cast<uint32_t>(bb_r2))))));
        // 0x16c7bc: 0x3075ffff  andi        $s5, $v1, 0xFFFF
        static_cast<void>(bb_r21 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65535));
        // 0x16c7c0: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x16C7C0u)))));
        // 0x16c7c4: 0x2ea30038  sltiu       $v1, $s5, 0x38
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r21 < (uint64_t)(int64_t)(int32_t)56) ? 1 : 0));
        // 0x16c7c8: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x16C7C8u)))));
        // 0x16c7cc: 0x471025  or          $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 7)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x16c7d0: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x16c7d0u;
    {
        const bool branch_taken_0x16c7d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7D0u;
        // 0x16c7d4: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2), 0x16c7d4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c7d0) {
            ctx->pc = 0x16C7B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c7b0;
        }
    }
    ctx->pc = 0x16C7D8u;
    {
        uint64_t bb_r2 = 0;
        // 0x16c7d8: 0x8e620308  lw          $v0, 0x308($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 776), ctx->pc = 0x16C7D8u)))));
        // 0x16c7dc: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16c7e0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x16c7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16c7e4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x16c7e0) {
            ctx->pc = 0x16C7ECu;
            goto label_16c7ec;
        }
    }
    // 0x16c7e8: 0xa262025c  sb          $v0, 0x25C($s3)
    WRITE8_PC(ADD32(GPR_U32(ctx, 19), 604), (uint8_t)GPR_U32(ctx, 2), 0x16c7e8u);
label_16c7ec:
    // 0x16c7ec: 0x8264025c  lb          $a0, 0x25C($s3)
    SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 604), 0x16c7ecu));
    // 0x16c7f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x16c7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16c7f4: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x16c7f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x16c7f8: 0x24070030  addiu       $a3, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        if (branch_taken_0x16c7f4) {
            ctx->pc = 0x16C874u;
            goto label_16c874;
        }
    }
    ctx->pc = 0x16C7FCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        // 0x16c7fc: 0x82630284  lb          $v1, 0x284($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 644), ctx->pc = 0x16C7FCu)))));
        // 0x16c800: 0x410c0  sll         $v0, $a0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 3)))));
        // 0x16c804: 0x8e660084  lw          $a2, 0x84($s3)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 132), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16C804u)))));
        // 0x16c808: 0x671818  mult        $v1, $v1, $a3
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r7)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16c80c: 0x3c040042  lui         $a0, 0x42
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x16c810: 0x24840000  addiu       $a0, $a0, 0x0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 0)))));
        // 0x16c814: 0x3c05f7ff  lui         $a1, 0xF7FF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x16c818: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)65535));
        // 0x16c81c: 0x3c080800  lui         $t0, 0x800
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2048 << 16));
        // 0x16c820: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x16c824: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x16c828: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16C828u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16c82c: 0xe4c00038  swc1        $f0, 0x38($a2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 56), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16C82Cu); }
        // 0x16c830: 0x82630284  lb          $v1, 0x284($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 644), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16C830u)))));
        // 0x16c834: 0x8262025c  lb          $v0, 0x25C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 604), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16C834u)))));
        // 0x16c838: 0x671818  mult        $v1, $v1, $a3
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r7)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16c83c: 0x8e660084  lw          $a2, 0x84($s3)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 132), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16C83Cu)))));
        // 0x16c840: 0x210c0  sll         $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3)))));
        // 0x16c844: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x16c848: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x16c84c: 0xc4800004  lwc1        $f0, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16C84Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16c850: 0xe4c0003c  swc1        $f0, 0x3C($a2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 60), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16C850u); }
        // 0x16c854: 0x8e630084  lw          $v1, 0x84($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 132), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16C854u)))));
        // 0x16c858: 0x8c62002c  lw          $v0, 0x2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16C858u)))));
        // 0x16c85c: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        // 0x16c860: 0xac62002c  sw          $v0, 0x2C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16C860u);
        // 0x16c864: 0x8e6400e0  lw          $a0, 0xE0($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 224), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16C864u)))));
        // 0x16c868: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16C868u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
    }
    // 0x16c86c: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x16c86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16c870: 0x481025  or          $v0, $v0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
        if (branch_taken_0x16c86c) {
            ctx->pc = 0x16C89Cu;
            goto label_16c89c;
        }
    }
    ctx->pc = 0x16C874u;
label_16c874:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x16c874: 0x8e650084  lw          $a1, 0x84($s3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 132), ctx->pc = 0x16C874u)))));
        // 0x16c878: 0x3c040800  lui         $a0, 0x800
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x16c87c: 0x3c03f7ff  lui         $v1, 0xF7FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x16c880: 0x8ca2002c  lw          $v0, 0x2C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16C880u)))));
        // 0x16c884: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x16c888: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x16c88c: 0xaca2002c  sw          $v0, 0x2C($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16C88Cu);
        // 0x16c890: 0x8e6400e0  lw          $a0, 0xE0($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 224), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16C890u)))));
        // 0x16c894: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16C894u)))));
        // 0x16c898: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_16c89c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x16c89c: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 44), static_cast<uint32_t>(bb_r2), ctx->pc = 0x16C89Cu);
        // 0x16c8a0: 0x3c030060  lui         $v1, 0x60
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16c8a4: 0x2462ec58  addiu       $v0, $v1, -0x13A8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294962264)))));
        // 0x16c8a8: 0x8c420010  lw          $v0, 0x10($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5FEC68u)))));
        // 0x16c8ac: 0x2c430009  sltiu       $v1, $v0, 0x9
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16c8b0: 0x5460003c  bnel        $v1, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x16c8b0u;
    {
        const bool branch_taken_0x16c8b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c8b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C8B0u;
            // 0x16c8b4: 0x8e62020c  lw          $v0, 0x20C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 524), 0x16c8b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C9A4u;
            goto label_16c9a4;
        }
    }
    // 0x16c8b8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16c8b8u;
    {
        const bool branch_taken_0x16c8b8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x16C8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C8B8u;
        // 0x16c8bc: 0x8e64020c  lw          $a0, 0x20C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 524), 0x16c8bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c8b8) {
            ctx->pc = 0x16C8D4u;
            goto label_16c8d4;
        }
    }
    ctx->pc = 0x16C8C0u;
    {
        float bb_f2 = 0.0f;
        // 0x16c8c0: 0x44821000  mtc1        $v0, $f2
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x16c8c4: 0x0  nop
        // NOP
        // 0x16c8c8: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        ctx->f[2] = bb_f2;
    }
    // 0x16c8cc: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x16c8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c8cc) {
            ctx->pc = 0x16C8F0u;
            goto label_16c8f0;
        }
    }
    ctx->pc = 0x16C8D4u;
label_16c8d4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        float bb_f2 = 0.0f;
        // 0x16c8d4: 0x21842  srl         $v1, $v0, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x16c8d8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x16c8dc: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x16c8e0: 0x44821000  mtc1        $v0, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x16c8e4: 0x0  nop
        // NOP
        // 0x16c8e8: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x16c8ec: 0x46021080  add.s       $f2, $f2, $f2
        bb_f2 = FPU_ADD_S(bb_f2, bb_f2);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[2] = bb_f2;
    }
label_16c8f0:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x16c8f0: 0x3c014100  lui         $at, 0x4100
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16640 << 16)))));
        // 0x16c8f4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x16c8f8: 0x3c050060  lui         $a1, 0x60
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16c8fc: 0x24a2ec58  addiu       $v0, $a1, -0x13A8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294962264)))));
        // 0x16c900: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x16c904: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x16c908: 0x0  nop
        // NOP
        // 0x16c90c: 0x0  nop
        // NOP
        // 0x16c910: 0x46020003  div.s       $f0, $f0, $f2
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, ctx->f[2]);
        // 0x16c914: 0xe4800044  swc1        $f0, 0x44($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 68), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16C914u); }
        // 0x16c918: 0x8c440010  lw          $a0, 0x10($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5FEC68u)))));
        // 0x16c91c: 0x8e62020c  lw          $v0, 0x20C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 524), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16C91Cu)))));
        // 0x16c920: 0x8e650208  lw          $a1, 0x208($s3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 520), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16C920u)))));
        // 0x16c924: 0xc4400044  lwc1        $f0, 0x44($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 68), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16C924u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16c928: 0x8c43001c  lw          $v1, 0x1C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16C928u)))));
        // 0x16c92c: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x16c930: 0x86620260  lh          $v0, 0x260($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 608), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16C930u)))));
        // 0x16c934: 0xc4600018  lwc1        $f0, 0x18($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16C934u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16c938: 0x8ca6001c  lw          $a2, 0x1C($a1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 28), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16C938u));
        // 0x16c93c: 0x44822000  mtc1        $v0, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x16c940: 0x0  nop
        // NOP
        // 0x16c944: 0x46802120  cvt.s.w     $f4, $f4
        { int32_t tmp; std::memcpy(&tmp, &bb_f4, sizeof(tmp)); bb_f4 = FPU_CVT_S_W(tmp); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[4] = bb_f4;
    }
    // 0x16c948: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x16c948 = (GPR_S64(ctx, 4) < 0);
        // 0x16c94c: 0x460100c2  mul.s       $f3, $f0, $f1 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        if (branch_taken_0x16c948) {
            ctx->pc = 0x16C964u;
            goto label_16c964;
        }
    }
    ctx->pc = 0x16C950u;
    {
        float bb_f2 = 0.0f;
        // 0x16c950: 0x44841000  mtc1        $a0, $f2
        { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x16c954: 0x0  nop
        // NOP
        // 0x16c958: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        ctx->f[2] = bb_f2;
    }
    // 0x16c95c: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x16c95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c95c) {
            ctx->pc = 0x16C980u;
            goto label_16c980;
        }
    }
    ctx->pc = 0x16C964u;
label_16c964:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f2 = 0.0f;
        // 0x16c964: 0x41842  srl         $v1, $a0, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x16c968: 0x30820001  andi        $v0, $a0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)1));
        // 0x16c96c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x16c970: 0x44821000  mtc1        $v0, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x16c974: 0x0  nop
        // NOP
        // 0x16c978: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x16c97c: 0x46021080  add.s       $f2, $f2, $f2
        bb_f2 = FPU_ADD_S(bb_f2, bb_f2);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[2] = bb_f2;
    }
label_16c980:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x16c980: 0x3c014100  lui         $at, 0x4100
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16640 << 16)))));
        // 0x16c984: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x16c988: 0xc4c1000c  lwc1        $f1, 0xC($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 12), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x16C988u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x16c98c: 0x46001001  sub.s       $f0, $f2, $f0
        bb_f0 = FPU_SUB_S(ctx->f[2], bb_f0);
        // 0x16c990: 0x46002003  div.s       $f0, $f4, $f0
        bb_f0 = ps2FpuDivide(ctx->fcr31, ctx->f[4], bb_f0);
        // 0x16c994: 0x46001802  mul.s       $f0, $f3, $f0
        bb_f0 = FPU_MUL_S(ctx->f[3], bb_f0);
        // 0x16c998: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x16c99c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x16c99cu;
    {
        const bool branch_taken_0x16c99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C99Cu;
        // 0x16c9a0: 0xe4a1003c  swc1        $f1, 0x3C($a1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 5), 60), bits, 0x16c9a0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c99c) {
            ctx->pc = 0x16C9C4u;
            goto label_16c9c4;
        }
    }
    ctx->pc = 0x16C9A4u;
label_16c9a4:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        // 0x16c9a4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x16c9a8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x16c9ac: 0x0  nop
        // NOP
        // 0x16c9b0: 0xe4400044  swc1        $f0, 0x44($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 68), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x16C9B0u); }
        // 0x16c9b4: 0x8e630208  lw          $v1, 0x208($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 520), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x16C9B4u)))));
        // 0x16c9b8: 0x8c62001c  lw          $v0, 0x1C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x16C9B8u)))));
        // 0x16c9bc: 0xc440000c  lwc1        $f0, 0xC($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x16C9BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16c9c0: 0xe460003c  swc1        $f0, 0x3C($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 60), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x16C9C0u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
label_16c9c4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x16c9c4: 0x8e620164  lw          $v0, 0x164($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 356), ctx->pc = 0x16C9C4u)))));
        // 0x16c9c8: 0x240430d0  addiu       $a0, $zero, 0x30D0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12496)))));
        // 0x16c9cc: 0xa4440090  sh          $a0, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16C9CCu);
        // 0x16c9d0: 0x8e630168  lw          $v1, 0x168($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 360), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16C9D0u)))));
        // 0x16c9d4: 0xa4640090  sh          $a0, 0x90($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16C9D4u);
        // 0x16c9d8: 0x8263005a  lb          $v1, 0x5A($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 90), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16C9D8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16c9dc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x16c9dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x16c9e0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x16c9dc) {
            ctx->pc = 0x16C9ECu;
            goto label_16c9ec;
        }
    }
    // 0x16c9e4: 0x54620018  bnel        $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x16c9e4u;
    {
        const bool branch_taken_0x16c9e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16c9e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C9E4u;
            // 0x16c9e8: 0x8e6300fc  lw          $v1, 0xFC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 252), 0x16c9e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16CA48u;
            goto label_16ca48;
        }
    }
    ctx->pc = 0x16C9ECu;
label_16c9ec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x16c9ec: 0x8e6300fc  lw          $v1, 0xFC($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 252), ctx->pc = 0x16C9ECu)))));
        // 0x16c9f0: 0x240430f3  addiu       $a0, $zero, 0x30F3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12531)))));
        // 0x16c9f4: 0x240530f5  addiu       $a1, $zero, 0x30F5
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12533)))));
        // 0x16c9f8: 0xa4640090  sh          $a0, 0x90($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16C9F8u);
        // 0x16c9fc: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16C9FCu)))));
        // 0x16ca00: 0xa4440090  sh          $a0, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CA00u);
        // 0x16ca04: 0x8e630104  lw          $v1, 0x104($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 260), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CA04u)))));
        // 0x16ca08: 0xa4650090  sh          $a1, 0x90($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), (uint16_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CA08u);
        // 0x16ca0c: 0x8e640108  lw          $a0, 0x108($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 264), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CA0Cu)))));
        // 0x16ca10: 0xa4850090  sh          $a1, 0x90($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 144), (uint16_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CA10u);
        // 0x16ca14: 0x8262025c  lb          $v0, 0x25C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 604), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CA14u)))));
        // 0x16ca18: 0x28420004  slti        $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)4) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x16ca1c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x16ca1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16ca20: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x16ca1c) {
            ctx->pc = 0x16CA70u;
            goto label_16ca70;
        }
    }
    // 0x16ca24: 0x82620284  lb          $v0, 0x284($s3)
    ctx->pc = 0x16ca24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 644), 0x16ca24u));
    // 0x16ca28: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x16ca28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16ca2c: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x16ca28) {
            ctx->pc = 0x16CA70u;
            goto label_16ca70;
        }
    }
    ctx->pc = 0x16CA30u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x16ca30: 0x8e620164  lw          $v0, 0x164($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 356), ctx->pc = 0x16CA30u)))));
        // 0x16ca34: 0x240430f4  addiu       $a0, $zero, 0x30F4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12532)))));
        // 0x16ca38: 0xa4440090  sh          $a0, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CA38u);
        // 0x16ca3c: 0x8e630168  lw          $v1, 0x168($s3)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 360), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CA3Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16ca40: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x16ca40u;
    {
        const bool branch_taken_0x16ca40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA40u;
        // 0x16ca44: 0xa4640090  sh          $a0, 0x90($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 144), (uint16_t)GPR_U32(ctx, 4), 0x16ca44u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ca40) {
            ctx->pc = 0x16CA6Cu;
            goto label_16ca6c;
        }
    }
    ctx->pc = 0x16CA48u;
label_16ca48:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x16ca48: 0x240430f6  addiu       $a0, $zero, 0x30F6
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12534)))));
        // 0x16ca4c: 0x240530f5  addiu       $a1, $zero, 0x30F5
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12533)))));
        // 0x16ca50: 0xa4640090  sh          $a0, 0x90($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CA50u);
        // 0x16ca54: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CA54u)))));
        // 0x16ca58: 0xa4440090  sh          $a0, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CA58u);
        // 0x16ca5c: 0x8e630104  lw          $v1, 0x104($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 260), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CA5Cu)))));
        // 0x16ca60: 0xa4650090  sh          $a1, 0x90($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), (uint16_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CA60u);
        // 0x16ca64: 0x8e620108  lw          $v0, 0x108($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 264), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CA64u)))));
        // 0x16ca68: 0xa4450090  sh          $a1, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CA68u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_16ca6c:
    // 0x16ca6c: 0x3c020042  lui         $v0, 0x42
    ctx->pc = 0x16ca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
label_16ca70:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x16ca70: 0x266302ec  addiu       $v1, $s3, 0x2EC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 748)))));
        // 0x16ca74: 0xc454ffa0  lwc1        $f20, -0x60($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294967200), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16CA74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        // 0x16ca78: 0x2452ffa0  addiu       $s2, $v0, -0x60
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967200));
        // 0x16ca7c: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x16ca80: 0x266401c0  addiu       $a0, $s3, 0x1C0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 448)))));
        // 0x16ca84: 0x245e9b70  addiu       $fp, $v0, -0x6490
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941552));
        // 0x16ca88: 0x26650170  addiu       $a1, $s3, 0x170
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 368)))));
        // 0x16ca8c: 0x266202e0  addiu       $v0, $s3, 0x2E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 736)))));
        // 0x16ca90: 0x3c14f7ff  lui         $s4, 0xF7FF
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x16ca94: 0xafa20014  sw          $v0, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x16CA94u);
        // 0x16ca98: 0xa82d  daddu       $s5, $zero, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16ca9c: 0x26620290  addiu       $v0, $s3, 0x290
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 656)))));
        // 0x16caa0: 0xafa30018  sw          $v1, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x16CAA0u);
        // 0x16caa4: 0xafa4000c  sw          $a0, 0xC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x16CAA4u);
        // 0x16caa8: 0x24160002  addiu       $s6, $zero, 0x2
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x16caac: 0xafa50008  sw          $a1, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x16CAACu);
        // 0x16cab0: 0x3694ffff  ori         $s4, $s4, 0xFFFF
        static_cast<void>(bb_r20 = static_cast<uint64_t>(bb_r20 | (uint64_t)(uint16_t)65535));
        // 0x16cab4: 0xafa20010  sw          $v0, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x16CAB4u);
        // 0x16cab8: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x16cabc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
label_16cac0:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x16cac0: 0x246374a0  addiu       $v1, $v1, 0x74A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29856)))));
        // 0x16cac4: 0x8c62056c  lw          $v0, 0x56C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1388), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16CAC4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16cac8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x16cac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16cacc: 0x26a4000d  addiu       $a0, $s5, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 13));
        if (branch_taken_0x16cac8) {
            ctx->pc = 0x16CB1Cu;
            goto label_16cb1c;
        }
    }
    ctx->pc = 0x16CAD0u;
    {
        uint64_t bb_r2 = 0;
        // 0x16cad0: 0x8c620594  lw          $v0, 0x594($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 1428), ctx->pc = 0x16CAD0u)))));
        // 0x16cad4: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16cad8: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x16cad8u;
    {
        const bool branch_taken_0x16cad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16cad8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16CAD8u;
            // 0x16cadc: 0xc6400030  lwc1        $f0, 0x30($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 48), 0x16cadcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x16CB20u;
            goto label_16cb20;
        }
    }
    ctx->pc = 0x16CAE0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x16cae0: 0x26a4000d  addiu       $a0, $s5, 0xD
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 13)))));
        // 0x16cae4: 0xc6400004  lwc1        $f0, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CAE4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16cae8: 0x42080  sll         $a0, $a0, 2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x16caec: 0xc6410008  lwc1        $f1, 0x8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x16CAECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x16caf0: 0x2e42021  addu        $a0, $s7, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r4))))));
        // 0x16caf4: 0xc642000c  lwc1        $f2, 0xC($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 12), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16CAF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x16caf8: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16CAF8u)))));
        // 0x16cafc: 0xe4540070  swc1        $f20, 0x70($v0)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 112), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16CAFCu); }
        // 0x16cb00: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16CB00u)))));
        // 0x16cb04: 0xe4600074  swc1        $f0, 0x74($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 116), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16CB04u); }
        // 0x16cb08: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16CB08u)))));
        // 0x16cb0c: 0xe4410078  swc1        $f1, 0x78($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 120), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16CB0Cu); }
        // 0x16cb10: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16CB10u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x16cb14: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16cb14u;
    {
        const bool branch_taken_0x16cb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB14u;
        // 0x16cb18: 0xe462007c  swc1        $f2, 0x7C($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 124), bits, 0x16cb18u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cb14) {
            ctx->pc = 0x16CB54u;
            goto label_16cb54;
        }
    }
label_16cb1c:
    // 0x16cb1c: 0xc6400030  lwc1        $f0, 0x30($s2)
    ctx->pc = 0x16cb1cu;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 48), 0x16cb1cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16cb20:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x16cb20: 0x42080  sll         $a0, $a0, 2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x16cb24: 0xc6410034  lwc1        $f1, 0x34($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 52), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CB24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x16cb28: 0x2e42021  addu        $a0, $s7, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r4))))));
        // 0x16cb2c: 0xc6420038  lwc1        $f2, 0x38($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->pc = 0x16CB2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x16cb30: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x16CB30u)))));
        // 0x16cb34: 0xc643003c  lwc1        $f3, 0x3C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 60), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x16CB34u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x16cb38: 0xe4600070  swc1        $f0, 0x70($v1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 112), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x16CB38u); }
        // 0x16cb3c: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x16CB3Cu)))));
        // 0x16cb40: 0xe4410074  swc1        $f1, 0x74($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 116), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x16CB40u); }
        // 0x16cb44: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x16CB44u)))));
        // 0x16cb48: 0xe4620078  swc1        $f2, 0x78($v1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 120), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x16CB48u); }
        // 0x16cb4c: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x16CB4Cu)))));
        // 0x16cb50: 0xe443007c  swc1        $f3, 0x7C($v0)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 124), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x16CB50u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
label_16cb54:
    // 0x16cb54: 0x82620284  lb          $v0, 0x284($s3)
    ctx->pc = 0x16cb54u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 644), 0x16cb54u));
    // 0x16cb58: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x16cb58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16cb5c: 0x26a30002  addiu       $v1, $s5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
        if (branch_taken_0x16cb58) {
            ctx->pc = 0x16CB7Cu;
            goto label_16cb7c;
        }
    }
    ctx->pc = 0x16CB60u;
    {
        uint64_t bb_r2 = 0;
        // 0x16cb60: 0x8262025c  lb          $v0, 0x25C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 604), ctx->pc = 0x16CB60u)))));
        // 0x16cb64: 0x55102a  slt         $v0, $v0, $s5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16cb68: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x16cb68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16cb68) {
            // 0x16cb6c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->pc = 0x16CB80u;
            goto label_16cb80;
        }
    }
    // 0x16cb70: 0x26a30002  addiu       $v1, $s5, 0x2
    ctx->pc = 0x16cb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
    // 0x16cb74: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x16cb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16cb78: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x16cb74) {
            ctx->pc = 0x16CB80u;
            goto label_16cb80;
        }
    }
label_16cb7c:
    // 0x16cb7c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x16cb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_16cb80:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16cb80: 0x31080  sll         $v0, $v1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16cb84: 0x60802d  daddu       $s0, $v1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16cb88: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        // 0x16cb8c: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16CB8Cu)))));
        // 0x16cb90: 0xa064008b  sb          $a0, 0x8B($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 139), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16CB90u);
        // 0x16cb94: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x16cb98: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16cb9c: 0x24919b70  addiu       $s1, $a0, -0x6490
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552));
        // 0x16cba0: 0xc07ee0c  jal         func_1FB830
        SET_GPR_U32(ctx, 31, 0x16CBA8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16cba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getComboMax_0x1fb830, 0x1fb830u, 0x16cba8u)) {
        return;
    }
label_16cba8:
    // 0x16cba8: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x16cba8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x16cbac: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x16cbac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16cbb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16cbac) {
            ctx->pc = 0x16CBF4u;
            goto label_16cbf4;
        }
    }
    // 0x16cbb4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cbb8: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16CBC0u);
    // 0x16cbbc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16cbc0u)) {
        return;
    }
    ctx->pc = 0x16CBC0u;
label_16cbc0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x16cbc0: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16cbc4: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16cbc8: 0xc0b2418  jal         func_2C9060
        SET_GPR_U32(ctx, 31, 0x16CBD0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16cbcc: 0x2444ec58  addiu       $a0, $v0, -0x13A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962264));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9060_0x2c9060, 0x2c9060u, 0x16cbd0u)) {
        return;
    }
label_16cbd0:
    // 0x16cbd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16cbd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cbd4: 0x1220003a  beqz        $s1, . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x16cbd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x16cbd8: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        if (branch_taken_0x16cbd4) {
            ctx->pc = 0x16CCC0u;
            goto label_16ccc0;
        }
    }
    ctx->pc = 0x16CBDCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x16cbdc: 0x96230010  lhu         $v1, 0x10($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 16), ctx->pc = 0x16CBDCu))));
        // 0x16cbe0: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        // 0x16cbe4: 0x8c440000  lw          $a0, 0x0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16CBE4u));
        // 0x16cbe8: 0x2463304e  addiu       $v1, $v1, 0x304E
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 12366)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16cbec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16cbecu;
    {
        const bool branch_taken_0x16cbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CBECu;
        // 0x16cbf0: 0xa4830090  sh          $v1, 0x90($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 144), (uint16_t)GPR_U32(ctx, 3), 0x16cbf0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cbec) {
            ctx->pc = 0x16CC08u;
            goto label_16cc08;
        }
    }
    ctx->pc = 0x16CBF4u;
label_16cbf4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x16cbf4: 0x101080  sll         $v0, $s0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 16), 2)))));
        // 0x16cbf8: 0x240430c1  addiu       $a0, $zero, 0x30C1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12481)))));
        // 0x16cbfc: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        // 0x16cc00: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CC00u)))));
        // 0x16cc04: 0xa4640090  sh          $a0, 0x90($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CC04u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_16cc08:
    // 0x16cc08: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x16cc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16cc0c: 0x12a2001d  beq         $s5, $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x16cc0c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        // 0x16cc10: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16cc0c) {
            ctx->pc = 0x16CC84u;
            goto label_16cc84;
        }
    }
    ctx->pc = 0x16CC14u;
    {
        uint64_t bb_r2 = 0;
        // 0x16cc14: 0x8262025d  lb          $v0, 0x25D($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 605), ctx->pc = 0x16CC14u)))));
        // 0x16cc18: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x16cc1c: 0x2a2102a  slt         $v0, $s5, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 21) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16cc20: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x16cc20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16cc24: 0x26a20008  addiu       $v0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        if (branch_taken_0x16cc20) {
            ctx->pc = 0x16CC64u;
            goto label_16cc64;
        }
    }
    // 0x16cc28: 0x8263005a  lb          $v1, 0x5A($s3)
    ctx->pc = 0x16cc28u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 90), 0x16cc28u));
    // 0x16cc2c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x16cc2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x16cc30: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        if (branch_taken_0x16cc2c) {
            ctx->pc = 0x16CC50u;
            goto label_16cc50;
        }
    }
    // 0x16cc34: 0x82620284  lb          $v0, 0x284($s3)
    ctx->pc = 0x16cc34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 644), 0x16cc34u));
    // 0x16cc38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x16cc38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16cc3c: 0x26a20008  addiu       $v0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        if (branch_taken_0x16cc38) {
            ctx->pc = 0x16CC4Cu;
            goto label_16cc4c;
        }
    }
    ctx->pc = 0x16CC40u;
    // 0x16cc40: 0x14760009  bne         $v1, $s6, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x16cc40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        // 0x16cc44: 0x3c050800  lui         $a1, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2048 << 16));
        if (branch_taken_0x16cc40) {
            ctx->pc = 0x16CC68u;
            goto label_16cc68;
        }
    }
    // 0x16cc48: 0x26a20008  addiu       $v0, $s5, 0x8
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_16cc4c:
    // 0x16cc4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16cc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_16cc50:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x16cc50: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        // 0x16cc54: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16CC54u)))));
        // 0x16cc58: 0x8c83002c  lw          $v1, 0x2C($a0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CC58u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16cc5c: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x16cc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16cc60: 0x741824  and         $v1, $v1, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 20));
        if (branch_taken_0x16cc5c) {
            ctx->pc = 0x16CC7Cu;
            goto label_16cc7c;
        }
    }
label_16cc64:
    // 0x16cc64: 0x3c050800  lui         $a1, 0x800
    ctx->pc = 0x16cc64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2048 << 16));
label_16cc68:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x16cc68: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16cc6c: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        // 0x16cc70: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16CC70u)))));
        // 0x16cc74: 0x8c83002c  lw          $v1, 0x2C($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CC74u)))));
        // 0x16cc78: 0x651825  or          $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 5)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_16cc7c:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16cc7c: 0xac83002c  sw          $v1, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), GPR_U32(ctx, 3), ctx->pc = 0x16CC7Cu);
        // 0x16cc80: 0x3c0202d  daddu       $a0, $fp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_16cc84:
    // 0x16cc84: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cc88: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16CC90u);
    // 0x16cc8c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16cc90u)) {
        return;
    }
label_16cc90:
    // 0x16cc90: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cc94: 0xc07ebd6  jal         func_1FAF58
    SET_GPR_U32(ctx, 31, 0x16CC9Cu);
    // 0x16cc98: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1FAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAF58u, 0x16CC94u, 0x16CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC9Cu;
label_16cc9c:
    // 0x16cc9c: 0x14560009  bne         $v0, $s6, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x16cc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        // 0x16cca0: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x16cc9c) {
            ctx->pc = 0x16CCC4u;
            goto label_16ccc4;
        }
    }
    ctx->pc = 0x16CCA4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x16cca4: 0x26a2002d  addiu       $v0, $s5, 0x2D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 45)))));
        // 0x16cca8: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16ccac: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        // 0x16ccb0: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16CCB0u)))));
        // 0x16ccb4: 0x8c83002c  lw          $v1, 0x2C($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CCB4u)))));
        // 0x16ccb8: 0x741824  and         $v1, $v1, $s4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 20)));
        // 0x16ccbc: 0xac83002c  sw          $v1, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CCBCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_16ccc0:
    // 0x16ccc0: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x16ccc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_16ccc4:
    {
        uint64_t bb_r21 = 0;
        // 0x16ccc4: 0x3055ffff  andi        $s5, $v0, 0xFFFF
        static_cast<void>(bb_r21 = static_cast<uint64_t>(GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535));
        // 0x16ccc8: 0x2ea30006  sltiu       $v1, $s5, 0x6
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r21 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x16cccc: 0x1460ff7c  bnez        $v1, . + 4 + (-0x84 << 2)
    {
        const bool branch_taken_0x16cccc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x16ccd0: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x16cccc) {
            ctx->pc = 0x16CAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16cac0;
        }
    }
    ctx->pc = 0x16CCD4u;
    {
        uint64_t bb_r21 = 0;
        // 0x16ccd4: 0xa82d  daddu       $s5, $zero, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16ccd8: 0x2ea20005  sltiu       $v0, $s5, 0x5
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r21 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        // 0x16ccdc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_16cce0:
    // 0x16cce0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x16cce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16cce4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16cce0) {
            ctx->pc = 0x16CD18u;
            goto label_16cd18;
        }
    }
    ctx->pc = 0x16CCE8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x16cce8: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x16ccec: 0x151880  sll         $v1, $s5, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 21), 2)))));
        // 0x16ccf0: 0x2442fec0  addiu       $v0, $v0, -0x140
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966976)))));
        // 0x16ccf4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x16ccf8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16CCF8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16ccfc: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x16CD04u: goto label_16cd04;
            case 0x16CD0Cu: goto label_16cd0c;
            case 0x16CD14u: goto label_16cd14;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CCFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x16CD04u;
label_16cd04:
    // 0x16cd04: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x16cd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16cd08: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16cd04) {
            ctx->pc = 0x16CD18u;
            goto label_16cd18;
        }
    }
    ctx->pc = 0x16CD0Cu;
label_16cd0c:
    // 0x16cd0c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x16cd0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16cd10: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x16cd0c) {
            ctx->pc = 0x16CD18u;
            goto label_16cd18;
        }
    }
label_16cd14:
    // 0x16cd14: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16cd14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_16cd18:
    {
        uint64_t bb_r2 = 0;
        // 0x16cd18: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x16cd1c: 0x244474a0  addiu       $a0, $v0, 0x74A0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856));
        // 0x16cd20: 0x8c82056c  lw          $v0, 0x56C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A0Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16cd24: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x16cd24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16cd28: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x16cd24) {
            ctx->pc = 0x16CD80u;
            goto label_16cd80;
        }
    }
    ctx->pc = 0x16CD2Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x16cd2c: 0x8c820594  lw          $v0, 0x594($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 1428), ctx->pc = 0x16CD2Cu)))));
        // 0x16cd30: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16cd34: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x16cd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16cd38: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x16cd34) {
            ctx->pc = 0x16CD80u;
            goto label_16cd80;
        }
    }
    ctx->pc = 0x16CD3Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        float bb_f1 = 0.0f;
        // 0x16cd3c: 0x31900  sll         $v1, $v1, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x16cd40: 0x2445ffa0  addiu       $a1, $v0, -0x60
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967200)))));
        // 0x16cd44: 0x26a4001a  addiu       $a0, $s5, 0x1A
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 26)))));
        // 0x16cd48: 0x651021  addu        $v0, $v1, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r5))))));
        // 0x16cd4c: 0x42080  sll         $a0, $a0, 2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x16cd50: 0x2e42021  addu        $a0, $s7, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r4))))));
        // 0x16cd54: 0xc4410000  lwc1        $f1, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CD54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x16cd58: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[1] = bb_f1; ctx->pc = 0x16CD58u)))));
        // 0x16cd5c: 0xa33021  addu        $a2, $a1, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x16cd60: 0xc4c20004  lwc1        $f2, 0x4($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[1] = bb_f1; ctx->pc = 0x16CD60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x16cd64: 0xc0382d  daddu       $a3, $a2, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16cd68: 0xe4410070  swc1        $f1, 0x70($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 112), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x16CD68u); }
        // 0x16cd6c: 0xc0282d  daddu       $a1, $a2, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16cd70: 0xc4e00008  lwc1        $f0, 0x8($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x16CD70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x16cd74: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x16CD74u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        ctx->f[1] = bb_f1;
    }
    // 0x16cd78: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x16cd78u;
    {
        const bool branch_taken_0x16cd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CD78u;
        // 0x16cd7c: 0xc4a1000c  lwc1        $f1, 0xC($a1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 5), 12), 0x16cd7cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cd78) {
            ctx->pc = 0x16CDC0u;
            goto label_16cdc0;
        }
    }
    ctx->pc = 0x16CD80u;
label_16cd80:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        float bb_f1 = 0.0f;
        // 0x16cd80: 0x31900  sll         $v1, $v1, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x16cd84: 0x2445ffa0  addiu       $a1, $v0, -0x60
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967200)))));
        // 0x16cd88: 0x26a4001a  addiu       $a0, $s5, 0x1A
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 26)))));
        // 0x16cd8c: 0xa31021  addu        $v0, $a1, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x16cd90: 0x42080  sll         $a0, $a0, 2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x16cd94: 0x2e42021  addu        $a0, $s7, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r4))))));
        // 0x16cd98: 0x40302d  daddu       $a2, $v0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16cd9c: 0xc4410030  lwc1        $f1, 0x30($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16CD9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x16cda0: 0xc0382d  daddu       $a3, $a2, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16cda4: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x16CDA4u)))));
        // 0x16cda8: 0xc0282d  daddu       $a1, $a2, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16cdac: 0xc4c20034  lwc1        $f2, 0x34($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x16CDACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x16cdb0: 0xe4410070  swc1        $f1, 0x70($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 112), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x16CDB0u); }
        // 0x16cdb4: 0xc4e00038  lwc1        $f0, 0x38($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x16CDB4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x16cdb8: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x16CDB8u)))));
        // 0x16cdbc: 0xc4a1003c  lwc1        $f1, 0x3C($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 60), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x16CDBCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        ctx->f[1] = bb_f1;
    }
label_16cdc0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16cdc0: 0xe4620074  swc1        $f2, 0x74($v1)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 116), bits, ctx->pc = 0x16CDC0u); }
        // 0x16cdc4: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x16CDC4u)))));
        // 0x16cdc8: 0xe4400078  swc1        $f0, 0x78($v0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 120), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16CDC8u); }
        // 0x16cdcc: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16CDCCu)))));
        // 0x16cdd0: 0xe461007c  swc1        $f1, 0x7C($v1)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 124), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16CDD0u); }
        // 0x16cdd4: 0x82630284  lb          $v1, 0x284($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 644), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16CDD4u)))));
        // 0x16cdd8: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16cddc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x16cddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x16cde0: 0x26a30013  addiu       $v1, $s5, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 19));
        if (branch_taken_0x16cddc) {
            ctx->pc = 0x16CDFCu;
            goto label_16cdfc;
        }
    }
    // 0x16cde4: 0x8262025c  lb          $v0, 0x25C($s3)
    ctx->pc = 0x16cde4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 604), 0x16cde4u));
    // 0x16cde8: 0x14550005  bne         $v0, $s5, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x16cde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        // 0x16cdec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x16cde8) {
            ctx->pc = 0x16CE00u;
            goto label_16ce00;
        }
    }
    // 0x16cdf0: 0x26a30013  addiu       $v1, $s5, 0x13
    ctx->pc = 0x16cdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 19));
    // 0x16cdf4: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x16cdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16cdf8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x16cdf4) {
            ctx->pc = 0x16CE00u;
            goto label_16ce00;
        }
    }
label_16cdfc:
    // 0x16cdfc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x16cdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_16ce00:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r20 = 0;
        uint64_t bb_r22 = 0;
        // 0x16ce00: 0x31080  sll         $v0, $v1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16ce04: 0x60902d  daddu       $s2, $v1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16ce08: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        // 0x16ce0c: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16CE0Cu)))));
        // 0x16ce10: 0xa064008b  sb          $a0, 0x8B($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 139), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16CE10u);
        // 0x16ce14: 0x3c030057  lui         $v1, 0x57
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x16ce18: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16ce1c: 0x24769b70  addiu       $s6, $v1, -0x6490
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294941552)))));
        // 0x16ce20: 0x26b40001  addiu       $s4, $s5, 0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 1)))));
        // 0x16ce24: 0x2c0202d  daddu       $a0, $s6, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r22 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16ce28: 0x280282d  daddu       $a1, $s4, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16ce2c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16ce30: 0xc07edb2  jal         func_1FB6C8
        SET_GPR_U32(ctx, 31, 0x16CE38u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x16ce34: 0x2450ec58  addiu       $s0, $v0, -0x13A8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962264));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16ce38u)) {
        return;
    }
label_16ce38:
    // 0x16ce38: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ce3c: 0xc0b2418  jal         func_2C9060
    SET_GPR_U32(ctx, 31, 0x16CE44u);
    // 0x16ce40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9060_0x2c9060, 0x2c9060u, 0x16ce44u)) {
        return;
    }
label_16ce44:
    // 0x16ce44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16ce44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ce48: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x16ce48 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x16ce4c: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        if (branch_taken_0x16ce48) {
            ctx->pc = 0x16CE64u;
            goto label_16ce64;
        }
    }
    ctx->pc = 0x16CE50u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x16ce50: 0x240430c1  addiu       $a0, $zero, 0x30C1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12481));
        // 0x16ce54: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        // 0x16ce58: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16CE58u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16ce5c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x16ce5cu;
    {
        const bool branch_taken_0x16ce5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CE5Cu;
        // 0x16ce60: 0xa4640090  sh          $a0, 0x90($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 144), (uint16_t)GPR_U32(ctx, 4), 0x16ce60u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ce5c) {
            ctx->pc = 0x16CEC4u;
            goto label_16cec4;
        }
    }
    ctx->pc = 0x16CE64u;
label_16ce64:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x16ce64: 0x96230010  lhu         $v1, 0x10($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 16), ctx->pc = 0x16CE64u))));
        // 0x16ce68: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        // 0x16ce6c: 0x280282d  daddu       $a1, $s4, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16ce70: 0x8c470000  lw          $a3, 0x0($v0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16CE70u));
        // 0x16ce74: 0x2463304e  addiu       $v1, $v1, 0x304E
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 12366)))));
        // 0x16ce78: 0x2c0202d  daddu       $a0, $s6, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16ce7c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16ce80: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16CE88u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CE80u;
    // 0x16ce84: 0xa4e30090  sh          $v1, 0x90($a3) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 7), 144), (uint16_t)GPR_U32(ctx, 3), 0x16ce84u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16ce88u)) {
        return;
    }
label_16ce88:
    // 0x16ce88: 0x2c0202d  daddu       $a0, $s6, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ce8c: 0xc07ebd6  jal         func_1FAF58
    SET_GPR_U32(ctx, 31, 0x16CE94u);
    // 0x16ce90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1FAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAF58u, 0x16CE8Cu, 0x16CE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_16ce94:
    // 0x16ce94: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16ce94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16ce98: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x16ce98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x16ce9c: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x16ce98) {
            ctx->pc = 0x16CEC8u;
            goto label_16cec8;
        }
    }
    ctx->pc = 0x16CEA0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x16cea0: 0x26a30033  addiu       $v1, $s5, 0x33
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 51)))));
        // 0x16cea4: 0x3c04f7ff  lui         $a0, 0xF7FF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x16cea8: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16ceac: 0x3484ffff  ori         $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65535));
        // 0x16ceb0: 0x2e31821  addu        $v1, $s7, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r3))))));
        // 0x16ceb4: 0x8c650000  lw          $a1, 0x0($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CEB4u)))));
        // 0x16ceb8: 0x8ca2002c  lw          $v0, 0x2C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CEB8u)))));
        // 0x16cebc: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        // 0x16cec0: 0xaca2002c  sw          $v0, 0x2C($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CEC0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_16cec4:
    // 0x16cec4: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x16cec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_16cec8:
    {
        uint64_t bb_r21 = 0;
        // 0x16cec8: 0x3055ffff  andi        $s5, $v0, 0xFFFF
        static_cast<void>(bb_r21 = static_cast<uint64_t>(GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535));
        // 0x16cecc: 0x2ea30005  sltiu       $v1, $s5, 0x5
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r21 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x16ced0: 0x1460ff83  bnez        $v1, . + 4 + (-0x7D << 2)
    {
        const bool branch_taken_0x16ced0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x16ced4: 0x2ea20005  sltiu       $v0, $s5, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        if (branch_taken_0x16ced0) {
            ctx->pc = 0x16CCE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16cce0;
        }
    }
    // 0x16ced8: 0x8263005a  lb          $v1, 0x5A($s3)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 90), 0x16ced8u));
    // 0x16cedc: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16cee0: 0x54620013  bnel        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x16cee0u;
    {
        const bool branch_taken_0x16cee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16cee0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16CEE0u;
            // 0x16cee4: 0x8e640120  lw          $a0, 0x120($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 288), 0x16cee4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16CF30u;
            goto label_16cf30;
        }
    }
    // 0x16cee8: 0x82620284  lb          $v0, 0x284($s3)
    ctx->pc = 0x16cee8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 644), 0x16cee8u));
    // 0x16ceec: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x16ceec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ceec) {
            ctx->pc = 0x16CF18u;
            goto label_16cf18;
        }
    }
    ctx->pc = 0x16CEF4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x16cef4: 0x8e640120  lw          $a0, 0x120($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 288), ctx->pc = 0x16CEF4u)))));
        // 0x16cef8: 0x2403fff7  addiu       $v1, $zero, -0x9
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967287)))));
        // 0x16cefc: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CEFCu)))));
        // 0x16cf00: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x16cf04: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CF04u);
        // 0x16cf08: 0x8e6300e4  lw          $v1, 0xE4($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 228), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CF08u)))));
        // 0x16cf0c: 0x8c62002c  lw          $v0, 0x2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16CF0Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16cf10: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x16cf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16cf14: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        if (branch_taken_0x16cf10) {
            ctx->pc = 0x16CF4Cu;
            goto label_16cf4c;
        }
    }
label_16cf18:
    // 0x16cf18: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x16cf18u;
    {
        const bool branch_taken_0x16cf18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x16CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CF18u;
        // 0x16cf1c: 0x8e640120  lw          $a0, 0x120($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 288), 0x16cf1cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cf18) {
            ctx->pc = 0x16CF30u;
            goto label_16cf30;
        }
    }
    // 0x16cf20: 0x2405fff7  addiu       $a1, $zero, -0x9
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x16cf24: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x16cf24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 44), 0x16cf24u));
    // 0x16cf28: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x16cf28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16cf2c: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        if (branch_taken_0x16cf28) {
            ctx->pc = 0x16CF3Cu;
            goto label_16cf3c;
        }
    }
    ctx->pc = 0x16CF30u;
label_16cf30:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x16cf30: 0x2405fff7  addiu       $a1, $zero, -0x9
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967287)))));
        // 0x16cf34: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 44), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16CF34u)))));
        // 0x16cf38: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_16cf3c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x16cf3c: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 44), static_cast<uint32_t>(bb_r2), ctx->pc = 0x16CF3Cu);
        // 0x16cf40: 0x8e6300e4  lw          $v1, 0xE4($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 228), ctx->pc = 0x16CF40u)))));
        // 0x16cf44: 0x8c62002c  lw          $v0, 0x2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16CF44u)))));
        // 0x16cf48: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 5)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_16cf4c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x16cf4c: 0xac62002c  sw          $v0, 0x2C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), static_cast<uint32_t>(bb_r2), ctx->pc = 0x16CF4Cu);
        // 0x16cf50: 0x8263025c  lb          $v1, 0x25C($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 604), ctx->pc = 0x16CF50u)))));
        // 0x16cf54: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16cf58: 0x10620052  beq         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x16cf58u;
    {
        const bool branch_taken_0x16cf58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CF58u;
        // 0x16cf5c: 0x8e640160  lw          $a0, 0x160($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 352), 0x16cf5cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cf58) {
            ctx->pc = 0x16D0A4u;
            goto label_16d0a4;
        }
    }
    ctx->pc = 0x16CF60u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16cf60: 0x3c03f7ff  lui         $v1, 0xF7FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x16cf64: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x16cf68: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16CF68u)))));
        // 0x16cf6c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x16cf70: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16CF70u);
        // 0x16cf74: 0x8263005a  lb          $v1, 0x5A($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 90), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16CF74u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16cf78: 0x5460004a  bnel        $v1, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x16cf78u;
    {
        const bool branch_taken_0x16cf78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16cf78) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16CF78u;
            // 0x16cf7c: 0x8e640160  lw          $a0, 0x160($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 352), 0x16cf7cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D0A4u;
            goto label_16d0a4;
        }
    }
    // 0x16cf80: 0x82620284  lb          $v0, 0x284($s3)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 644), 0x16cf80u));
    // 0x16cf84: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x16cf84u;
    {
        const bool branch_taken_0x16cf84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16cf84) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16CF84u;
            // 0x16cf88: 0x8262005a  lb          $v0, 0x5A($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 90), 0x16cf88u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D000u;
            goto label_16d000;
        }
    }
    ctx->pc = 0x16CF8Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x16cf8c: 0x3c030057  lui         $v1, 0x57
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x16cf90: 0x8266025c  lb          $a2, 0x25C($s3)
        SET_GPR_S32(ctx, 6, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 604), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16CF90u));
        // 0x16cf94: 0x24709b70  addiu       $s0, $v1, -0x6490
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294941552));
        // 0x16cf98: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16cf9c: 0xc07edb2  jal         func_1FB6C8
        SET_GPR_U32(ctx, 31, 0x16CFA4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16cfa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16cfa4u)) {
        return;
    }
label_16cfa4:
    // 0x16cfa4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cfa8: 0xc07ebd6  jal         func_1FAF58
    SET_GPR_U32(ctx, 31, 0x16CFB0u);
    // 0x16cfac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1FAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAF58u, 0x16CFA8u, 0x16CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_16cfb0:
    // 0x16cfb0: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16cfb4: 0x54430012  bnel        $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x16cfb4u;
    {
        const bool branch_taken_0x16cfb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16cfb4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16CFB4u;
            // 0x16cfb8: 0x8262005a  lb          $v0, 0x5A($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 90), 0x16cfb8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D000u;
            goto label_16d000;
        }
    }
    ctx->pc = 0x16CFBCu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x16cfbc: 0x8262025c  lb          $v0, 0x25C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 604), ctx->pc = 0x16CFBCu)))));
        // 0x16cfc0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x16cfc4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x16cfc8: 0x2442002d  addiu       $v0, $v0, 0x2D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 45)))));
        // 0x16cfcc: 0x8e640160  lw          $a0, 0x160($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 352), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x16CFCCu)))));
        // 0x16cfd0: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16cfd4: 0x3c0141b0  lui         $at, 0x41B0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16816 << 16)))));
        // 0x16cfd8: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x16cfdc: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        // 0x16cfe0: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->pc = 0x16CFE0u)))));
        // 0x16cfe4: 0xc4600050  lwc1        $f0, 0x50($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 80), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->pc = 0x16CFE4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16cfe8: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x16cfec: 0xe4800038  swc1        $f0, 0x38($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 56), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16CFECu); }
        // 0x16cff0: 0x8262025c  lb          $v0, 0x25C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 604), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16CFF0u)))));
        // 0x16cff4: 0x8e640160  lw          $a0, 0x160($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 352), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16CFF4u)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x16cff8: 0x10000023  b           . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x16cff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16cffc: 0x2442002d  addiu       $v0, $v0, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 45));
        if (branch_taken_0x16cff8) {
            ctx->pc = 0x16D088u;
            goto label_16d088;
        }
    }
label_16d000:
    // 0x16d000: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x16d000u;
    {
        const bool branch_taken_0x16d000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d000) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D000u;
            // 0x16d004: 0x8e640160  lw          $a0, 0x160($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 352), 0x16d004u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D0A4u;
            goto label_16d0a4;
        }
    }
    // 0x16d008: 0x82630284  lb          $v1, 0x284($s3)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 644), 0x16d008u));
    // 0x16d00c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d010: 0x54620024  bnel        $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x16d010u;
    {
        const bool branch_taken_0x16d010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16d010) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D010u;
            // 0x16d014: 0x8e640160  lw          $a0, 0x160($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 352), 0x16d014u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D0A4u;
            goto label_16d0a4;
        }
    }
    ctx->pc = 0x16D018u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = 0;
        // 0x16d018: 0x8265025c  lb          $a1, 0x25C($s3)
        SET_GPR_S32(ctx, 5, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 604), ctx->pc = 0x16D018u));
        // 0x16d01c: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x16d020: 0x24909b70  addiu       $s0, $a0, -0x6490
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x16d024: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16d028: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16d02c: 0xc07edb2  jal         func_1FB6C8
        SET_GPR_U32(ctx, 31, 0x16D034u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x16d030: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16d034u)) {
        return;
    }
label_16d034:
    // 0x16d034: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d038: 0xc07ebd6  jal         func_1FAF58
    SET_GPR_U32(ctx, 31, 0x16D040u);
    // 0x16d03c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1FAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAF58u, 0x16D038u, 0x16D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_16d040:
    // 0x16d040: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16d044: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x16d044u;
    {
        const bool branch_taken_0x16d044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x16D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D044u;
        // 0x16d048: 0x8e640160  lw          $a0, 0x160($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 352), 0x16d048u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d044) {
            ctx->pc = 0x16D0A4u;
            goto label_16d0a4;
        }
    }
    ctx->pc = 0x16D04Cu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x16d04c: 0x8262025c  lb          $v0, 0x25C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 604), ctx->pc = 0x16D04Cu)))));
        // 0x16d050: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x16d054: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x16d058: 0x24420033  addiu       $v0, $v0, 0x33
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 51)))));
        // 0x16d05c: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16d060: 0x3c0141b0  lui         $at, 0x41B0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16816 << 16)))));
        // 0x16d064: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x16d068: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        // 0x16d06c: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x16D06Cu)))));
        // 0x16d070: 0xc4600050  lwc1        $f0, 0x50($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 80), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x16D070u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16d074: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x16d078: 0xe4800038  swc1        $f0, 0x38($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 56), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16D078u); }
        // 0x16d07c: 0x8262025c  lb          $v0, 0x25C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 604), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16D07Cu)))));
        // 0x16d080: 0x8e640160  lw          $a0, 0x160($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 352), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16D080u)))));
        // 0x16d084: 0x24420033  addiu       $v0, $v0, 0x33
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 51)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_16d088:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        // 0x16d088: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16d08c: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        // 0x16d090: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16D090u)))));
        // 0x16d094: 0xc4600054  lwc1        $f0, 0x54($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D094u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16d098: 0x46020001  sub.s       $f0, $f0, $f2
        bb_f0 = FPU_SUB_S(bb_f0, ctx->f[2]);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x16d09c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x16d09cu;
    {
        const bool branch_taken_0x16d09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D09Cu;
        // 0x16d0a0: 0xe480003c  swc1        $f0, 0x3C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 60), bits, 0x16d0a0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d09c) {
            ctx->pc = 0x16D0B4u;
            goto label_16d0b4;
        }
    }
    ctx->pc = 0x16D0A4u;
label_16d0a4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16d0a4: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x16d0a8: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D0A8u)))));
        // 0x16d0ac: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x16d0b0: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D0B0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_16d0b4:
    // 0x16d0b4: 0x8263005a  lb          $v1, 0x5A($s3)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 90), 0x16d0b4u));
    // 0x16d0b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16d0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d0bc: 0x1062006f  beq         $v1, $v0, . + 4 + (0x6F << 2)
    {
        const bool branch_taken_0x16d0bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x16d0c0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x16d0bc) {
            ctx->pc = 0x16D27Cu;
            goto label_16d27c;
        }
    }
    ctx->pc = 0x16D0C4u;
    // 0x16d0c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x16d0c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16d0c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x16d0c4) {
            ctx->pc = 0x16D0DCu;
            goto label_16d0dc;
        }
    }
    // 0x16d0cc: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x16d0ccu;
    {
        const bool branch_taken_0x16d0cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d0cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D0CCu;
            // 0x16d0d0: 0x8265025c  lb          $a1, 0x25C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 604), 0x16d0d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D0ECu;
            goto label_16d0ec;
        }
    }
    // 0x16d0d4: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x16d0d4u;
    {
        const bool branch_taken_0x16d0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D0D4u;
        // 0x16d0d8: 0x8e640264  lw          $a0, 0x264($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 612), 0x16d0d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d0d4) {
            ctx->pc = 0x16D318u;
            goto label_16d318;
        }
    }
label_16d0dc:
    // 0x16d0dc: 0x10620088  beq         $v1, $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x16d0dcu;
    {
        const bool branch_taken_0x16d0dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D0DCu;
        // 0x16d0e0: 0x8e640264  lw          $a0, 0x264($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 612), 0x16d0e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d0dc) {
            ctx->pc = 0x16D300u;
            goto label_16d300;
        }
    }
    // 0x16d0e4: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x16d0e4u;
    {
        const bool branch_taken_0x16d0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D0E4u;
        // 0x16d0e8: 0x96630302  lhu         $v1, 0x302($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 770), 0x16d0e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d0e4) {
            ctx->pc = 0x16D31Cu;
            goto label_16d31c;
        }
    }
label_16d0ec:
    // 0x16d0ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16d0f0: 0x54a2000a  bnel        $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16d0f0u;
    {
        const bool branch_taken_0x16d0f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x16d0f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D0F0u;
            // 0x16d0f4: 0x82620284  lb          $v0, 0x284($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 644), 0x16d0f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D11Cu;
            goto label_16d11c;
        }
    }
    ctx->pc = 0x16D0F8u;
    {
        uint64_t bb_r4 = 0;
        // 0x16d0f8: 0x8e640264  lw          $a0, 0x264($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 612), ctx->pc = 0x16D0F8u)))));
        // 0x16d0fc: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x16d100: 0x908202f6  lbu         $v0, 0x2F6($a0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 758), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16D100u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16d104: 0x54430085  bnel        $v0, $v1, . + 4 + (0x85 << 2)
    ctx->pc = 0x16d104u;
    {
        const bool branch_taken_0x16d104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16d104) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D104u;
            // 0x16d108: 0x96630302  lhu         $v1, 0x302($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 770), 0x16d108u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D31Cu;
            goto label_16d31c;
        }
    }
    // 0x16d10c: 0xc042e22  jal         func_10B888
    SET_GPR_U32(ctx, 31, 0x16D114u);
    // 0x16d110: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_SubscreenMode_0x10b888, 0x10b888u, 0x16d114u)) {
        return;
    }
label_16d114:
    // 0x16d114: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x16d114u;
    {
        const bool branch_taken_0x16d114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D114u;
        // 0x16d118: 0x8e640264  lw          $a0, 0x264($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 612), 0x16d118u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d114) {
            ctx->pc = 0x16D318u;
            goto label_16d318;
        }
    }
    ctx->pc = 0x16D11Cu;
label_16d11c:
    // 0x16d11c: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x16d11c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16d120: 0x3c030057  lui         $v1, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x16d11c) {
            ctx->pc = 0x16D1D8u;
            goto label_16d1d8;
        }
    }
    ctx->pc = 0x16D124u;
    {
        uint64_t bb_r5 = 0;
        // 0x16d124: 0x3c050057  lui         $a1, 0x57
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x16d128: 0x24b19b70  addiu       $s1, $a1, -0x6490
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294941552));
        // 0x16d12c: 0x282d  daddu       $a1, $zero, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16d130: 0xc07ee0c  jal         func_1FB830
        SET_GPR_U32(ctx, 31, 0x16D138u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x16d134: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getComboMax_0x1fb830, 0x1fb830u, 0x16d138u)) {
        return;
    }
    ctx->pc = 0x16D138u;
label_16d138:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r6 = 0;
        // 0x16d138: 0x8266025c  lb          $a2, 0x25C($s3)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 604), ctx->pc = 0x16D138u)))));
        // 0x16d13c: 0xc2102a  slt         $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x16d140: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    {
        const bool branch_taken_0x16d140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16d144: 0x3c020060  lui         $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x16d140) {
            ctx->pc = 0x16D314u;
            goto label_16d314;
        }
    }
    // 0x16d148: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d14c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d150: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16D158u);
    // 0x16d154: 0x2450ec58  addiu       $s0, $v0, -0x13A8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962264));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16d158u)) {
        return;
    }
label_16d158:
    // 0x16d158: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d15c: 0xc0b2418  jal         func_2C9060
    SET_GPR_U32(ctx, 31, 0x16D164u);
    // 0x16d160: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9060_0x2c9060, 0x2c9060u, 0x16d164u)) {
        return;
    }
label_16d164:
    // 0x16d164: 0x5040006c  beql        $v0, $zero, . + 4 + (0x6C << 2)
    ctx->pc = 0x16d164u;
    {
        const bool branch_taken_0x16d164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d164) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D164u;
            // 0x16d168: 0x8e640264  lw          $a0, 0x264($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 612), 0x16d168u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D318u;
            goto label_16d318;
        }
    }
    ctx->pc = 0x16D16Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x16d16c: 0x8e630264  lw          $v1, 0x264($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 612), ctx->pc = 0x16D16Cu)))));
        // 0x16d170: 0x906202f6  lbu         $v0, 0x2F6($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 758), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D170u))));
        // 0x16d174: 0x2c420003  sltiu       $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16d178: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16d178u;
    {
        const bool branch_taken_0x16d178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D178u;
        // 0x16d17c: 0x8266025c  lb          $a2, 0x25C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 604), 0x16d17cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d178) {
            ctx->pc = 0x16D19Cu;
            goto label_16d19c;
        }
    }
    // 0x16d180: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d184: 0x86700300  lh          $s0, 0x300($s3)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 768), 0x16d184u));
    // 0x16d188: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16D190u);
    // 0x16d18c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16d190u)) {
        return;
    }
label_16d190:
    // 0x16d190: 0x52020061  beql        $s0, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x16d190u;
    {
        const bool branch_taken_0x16d190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x16d190) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D190u;
            // 0x16d194: 0x8e640264  lw          $a0, 0x264($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 612), 0x16d194u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D318u;
            goto label_16d318;
        }
    }
    // 0x16d198: 0x8266025c  lb          $a2, 0x25C($s3)
    SET_GPR_S32(ctx, 6, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 604), 0x16d198u));
label_16d19c:
    // 0x16d19c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d1a0: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16D1A8u);
    // 0x16d1a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16d1a8u)) {
        return;
    }
label_16d1a8:
    // 0x16d1a8: 0x8e640264  lw          $a0, 0x264($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 612), 0x16d1a8u));
    // 0x16d1ac: 0xc042e60  jal         func_10B980
    SET_GPR_U32(ctx, 31, 0x16D1B4u);
    // 0x16d1b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_SubscreenMotSet_0x10b980, 0x10b980u, 0x16d1b4u)) {
        return;
    }
label_16d1b4:
    // 0x16d1b4: 0x8266025c  lb          $a2, 0x25C($s3)
    SET_GPR_S32(ctx, 6, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 604), 0x16d1b4u));
    // 0x16d1b8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d1bc: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16D1C4u);
    // 0x16d1c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16d1c4u)) {
        return;
    }
label_16d1c4:
    // 0x16d1c4: 0xa6620300  sh          $v0, 0x300($s3)
    WRITE16_PC(ADD32(GPR_U32(ctx, 19), 768), (uint16_t)GPR_U32(ctx, 2), 0x16d1c4u);
    // 0x16d1c8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d1cc: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16d1d0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x16d1d0u;
    {
        const bool branch_taken_0x16d1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1D0u;
        // 0x16d1d4: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x16d1d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d1d0) {
            ctx->pc = 0x16D2E4u;
            goto label_16d2e4;
        }
    }
    ctx->pc = 0x16D1D8u;
label_16d1d8:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x16d1d8: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x16d1dc: 0x24719b70  addiu       $s1, $v1, -0x6490
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941552));
        // 0x16d1e0: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16d1e4: 0xc07edb2  jal         func_1FB6C8
        SET_GPR_U32(ctx, 31, 0x16D1ECu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x16d1e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16d1ecu)) {
        return;
    }
    ctx->pc = 0x16D1ECu;
label_16d1ec:
    {
        uint64_t bb_r5 = 0;
        // 0x16d1ec: 0x3c050060  lui         $a1, 0x60
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16d1f0: 0x24a4ec58  addiu       $a0, $a1, -0x13A8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294962264));
        // 0x16d1f4: 0xc0b2418  jal         func_2C9060
        SET_GPR_U32(ctx, 31, 0x16D1FCu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x16d1f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9060_0x2c9060, 0x2c9060u, 0x16d1fcu)) {
        return;
    }
label_16d1fc:
    // 0x16d1fc: 0x50400046  beql        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x16d1fcu;
    {
        const bool branch_taken_0x16d1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d1fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D1FCu;
            // 0x16d200: 0x8e640264  lw          $a0, 0x264($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 612), 0x16d200u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D318u;
            goto label_16d318;
        }
    }
    ctx->pc = 0x16D204u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x16d204: 0x8e630264  lw          $v1, 0x264($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 612), ctx->pc = 0x16D204u)))));
        // 0x16d208: 0x906202f6  lbu         $v0, 0x2F6($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 758), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D208u))));
        // 0x16d20c: 0x2c420003  sltiu       $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16d210: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16d210u;
    {
        const bool branch_taken_0x16d210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D210u;
        // 0x16d214: 0x8265025c  lb          $a1, 0x25C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 604), 0x16d214u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d210) {
            ctx->pc = 0x16D238u;
            goto label_16d238;
        }
    }
    // 0x16d218: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d21c: 0x86700300  lh          $s0, 0x300($s3)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 768), 0x16d21cu));
    // 0x16d220: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d224: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16D22Cu);
    // 0x16d228: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16d22cu)) {
        return;
    }
label_16d22c:
    // 0x16d22c: 0x5202003a  beql        $s0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x16d22cu;
    {
        const bool branch_taken_0x16d22c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x16d22c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D22Cu;
            // 0x16d230: 0x8e640264  lw          $a0, 0x264($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 612), 0x16d230u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D318u;
            goto label_16d318;
        }
    }
    // 0x16d234: 0x8265025c  lb          $a1, 0x25C($s3)
    SET_GPR_S32(ctx, 5, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 604), 0x16d234u));
label_16d238:
    // 0x16d238: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d23c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d240: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16D248u);
    // 0x16d244: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16d248u)) {
        return;
    }
label_16d248:
    // 0x16d248: 0x8e640264  lw          $a0, 0x264($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 612), 0x16d248u));
    // 0x16d24c: 0xc042e60  jal         func_10B980
    SET_GPR_U32(ctx, 31, 0x16D254u);
    // 0x16d250: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_SubscreenMotSet_0x10b980, 0x10b980u, 0x16d254u)) {
        return;
    }
label_16d254:
    // 0x16d254: 0x8265025c  lb          $a1, 0x25C($s3)
    SET_GPR_S32(ctx, 5, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 604), 0x16d254u));
    // 0x16d258: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d25c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d260: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16D268u);
    // 0x16d264: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16d268u)) {
        return;
    }
label_16d268:
    // 0x16d268: 0xa6620300  sh          $v0, 0x300($s3)
    WRITE16_PC(ADD32(GPR_U32(ctx, 19), 768), (uint16_t)GPR_U32(ctx, 2), 0x16d268u);
    // 0x16d26c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d270: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16d274: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x16d274u;
    {
        const bool branch_taken_0x16d274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D274u;
        // 0x16d278: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x16d278u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d274) {
            ctx->pc = 0x16D2E4u;
            goto label_16d2e4;
        }
    }
    ctx->pc = 0x16D27Cu;
label_16d27c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x16d27c: 0x86620260  lh          $v0, 0x260($s3)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 608), ctx->pc = 0x16D27Cu));
        // 0x16d280: 0x3c030060  lui         $v1, 0x60
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16d284: 0x8665025e  lh          $a1, 0x25E($s3)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 606), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D284u));
        // 0x16d288: 0x2464ec58  addiu       $a0, $v1, -0x13A8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294962264));
        // 0x16d28c: 0xc0b2402  jal         func_2C9008
        SET_GPR_U32(ctx, 31, 0x16D294u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16d290: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9008_0x2c9008, 0x2c9008u, 0x16d294u)) {
        return;
    }
label_16d294:
    // 0x16d294: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d298: 0x1220001f  beqz        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x16d298u;
    {
        const bool branch_taken_0x16d298 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D298u;
        // 0x16d29c: 0x8e640264  lw          $a0, 0x264($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 612), 0x16d29cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d298) {
            ctx->pc = 0x16D318u;
            goto label_16d318;
        }
    }
    ctx->pc = 0x16D2A0u;
    {
        uint64_t bb_r2 = 0;
        // 0x16d2a0: 0x908202f6  lbu         $v0, 0x2F6($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 758), ctx->pc = 0x16D2A0u))));
        // 0x16d2a4: 0x2c420003  sltiu       $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16d2a8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16d2a8u;
    {
        const bool branch_taken_0x16d2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2A8u;
        // 0x16d2ac: 0x96250018  lhu         $a1, 0x18($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 24), 0x16d2acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d2a8) {
            ctx->pc = 0x16D2C4u;
            goto label_16d2c4;
        }
    }
    ctx->pc = 0x16D2B0u;
    {
        uint64_t bb_r2 = 0;
        // 0x16d2b0: 0x51400  sll         $v0, $a1, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 16)))));
        // 0x16d2b4: 0x86630300  lh          $v1, 0x300($s3)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 768), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16D2B4u));
        // 0x16d2b8: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16d2bc: 0x50620017  beql        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x16d2bcu;
    {
        const bool branch_taken_0x16d2bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16d2bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D2BCu;
            // 0x16d2c0: 0x96630302  lhu         $v1, 0x302($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 770), 0x16d2c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D31Cu;
            goto label_16d31c;
        }
    }
    ctx->pc = 0x16D2C4u;
label_16d2c4:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x16d2c4: 0x52c00  sll         $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 16)))));
        // 0x16d2c8: 0xc042e60  jal         func_10B980
        SET_GPR_U32(ctx, 31, 0x16D2D0u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x16d2cc: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_SubscreenMotSet_0x10b980, 0x10b980u, 0x16d2d0u)) {
        return;
    }
    ctx->pc = 0x16D2D0u;
label_16d2d0:
    {
        uint64_t bb_r2 = 0;
        // 0x16d2d0: 0x96220018  lhu         $v0, 0x18($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 24), ctx->pc = 0x16D2D0u))));
        // 0x16d2d4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16d2d8: 0x8fa40014  lw          $a0, 0x14($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16D2D8u));
        // 0x16d2dc: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x16d2e0: 0xa6620300  sh          $v0, 0x300($s3)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 19), 768), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16D2E0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_16d2e4:
    // 0x16d2e4: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x16D2ECu);
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x16d2ecu)) {
        return;
    }
    ctx->pc = 0x16D2ECu;
label_16d2ec:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x16d2ec: 0x8e630264  lw          $v1, 0x264($s3)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 612), ctx->pc = 0x16D2ECu));
        // 0x16d2f0: 0xa6600304  sh          $zero, 0x304($s3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 772), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x16D2F0u);
        // 0x16d2f4: 0xa6600302  sh          $zero, 0x302($s3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 770), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x16D2F4u);
    }
    // 0x16d2f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16d2f8u;
    {
        const bool branch_taken_0x16d2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2F8u;
        // 0x16d2fc: 0xa46003ac  sh          $zero, 0x3AC($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 940), (uint16_t)GPR_U32(ctx, 0), 0x16d2fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d2f8) {
            ctx->pc = 0x16D314u;
            goto label_16d314;
        }
    }
label_16d300:
    // 0x16d300: 0x908202f6  lbu         $v0, 0x2F6($a0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 758), 0x16d300u));
    // 0x16d304: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16d304u;
    {
        const bool branch_taken_0x16d304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16d304) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D304u;
            // 0x16d308: 0x8e640264  lw          $a0, 0x264($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 612), 0x16d308u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D318u;
            goto label_16d318;
        }
    }
    // 0x16d30c: 0xc042e22  jal         func_10B888
    SET_GPR_U32(ctx, 31, 0x16D314u);
    // 0x16d310: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_SubscreenMode_0x10b888, 0x10b888u, 0x16d314u)) {
        return;
    }
label_16d314:
    // 0x16d314: 0x8e640264  lw          $a0, 0x264($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 612), 0x16d314u));
label_16d318:
    // 0x16d318: 0x96630302  lhu         $v1, 0x302($s3)
    ctx->pc = 0x16d318u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 770), 0x16d318u));
label_16d31c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x16d31c: 0x948203ac  lhu         $v0, 0x3AC($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 4), 940), ctx->pc = 0x16D31Cu))));
        // 0x16d320: 0x31827  nor         $v1, $zero, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | bb_r3)));
        // 0x16d324: 0x30420003  andi        $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3));
        // 0x16d328: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16d32c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x16d32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16d330: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x16d32c) {
            ctx->pc = 0x16D3ACu;
            goto label_16d3ac;
        }
    }
    ctx->pc = 0x16D334u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x16d334: 0x96620304  lhu         $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 772), ctx->pc = 0x16D334u))));
        // 0x16d338: 0x8fa30014  lw          $v1, 0x14($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16D338u)))));
        // 0x16d33c: 0x24060014  addiu       $a2, $zero, 0x14
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x16d340: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x16d344: 0x3c05003c  lui         $a1, 0x3C
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x16d348: 0x621021  addu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x16d34c: 0x24a5c7d0  addiu       $a1, $a1, -0x3830
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294952912)))));
        // 0x16d350: 0xa4440000  sh          $a0, 0x0($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D350u);
        // 0x16d354: 0x86620300  lh          $v0, 0x300($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 768), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D354u)))));
        // 0x16d358: 0x96630304  lhu         $v1, 0x304($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D358u))));
        // 0x16d35c: 0x462018  mult        $a0, $v0, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16d360: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16d364: 0x831021  addu        $v0, $a0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x16d368: 0x8fa40018  lw          $a0, 0x18($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D368u)))));
        // 0x16d36c: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x16d370: 0x831821  addu        $v1, $a0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x16d374: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D374u)))));
        // 0x16d378: 0xac640000  sw          $a0, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D378u);
        // 0x16d37c: 0x96620304  lhu         $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D37Cu))));
        // 0x16d380: 0x86630300  lh          $v1, 0x300($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 768), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D380u)))));
        // 0x16d384: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x16d388: 0xa6620304  sh          $v0, 0x304($s3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 772), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D388u);
        // 0x16d38c: 0x661818  mult        $v1, $v1, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16d390: 0x3042ffff  andi        $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x16d394: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16d398: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x16d39c: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x16d3a0: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D3A0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x16d3a4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x16d3a4u;
    {
        const bool branch_taken_0x16d3a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d3a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D3A4u;
            // 0x16d3a8: 0xa6600304  sh          $zero, 0x304($s3) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 19), 772), (uint16_t)GPR_U32(ctx, 0), 0x16d3a8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D3ACu;
            goto label_16d3ac;
        }
    }
    ctx->pc = 0x16D3ACu;
label_16d3ac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r21 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x16d3ac: 0x8e630264  lw          $v1, 0x264($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 612), ctx->pc = 0x16D3ACu)))));
        // 0x16d3b0: 0xa82d  daddu       $s5, $zero, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16d3b4: 0x8fa40014  lw          $a0, 0x14($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x16D3B4u));
        // 0x16d3b8: 0x946203ac  lhu         $v0, 0x3AC($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 940), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x16D3B8u))));
        // 0x16d3bc: 0x8fa60018  lw          $a2, 0x18($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x16D3BCu));
        // 0x16d3c0: 0xa6620302  sh          $v0, 0x302($s3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 770), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x16D3C0u);
        // 0x16d3c4: 0x151040  sll         $v0, $s5, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r21), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_16d3c8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x16d3c8: 0x822821  addu        $a1, $a0, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2))))));
        // 0x16d3cc: 0x94a30000  lhu         $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16D3CCu))));
        // 0x16d3d0: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x16d3d4: 0x31400  sll         $v0, $v1, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x16d3d8: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16d3d8u;
    {
        const bool branch_taken_0x16d3d8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x16D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D3D8u;
        // 0x16d3dc: 0xa4a30000  sh          $v1, 0x0($a1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3), 0x16d3dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d3d8) {
            ctx->pc = 0x16D3F0u;
            goto label_16d3f0;
        }
    }
    ctx->pc = 0x16D3E0u;
    {
        uint64_t bb_r2 = 0;
        // 0x16d3e0: 0x151080  sll         $v0, $s5, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 21), 2)))));
        // 0x16d3e4: 0xa4a00000  sh          $zero, 0x0($a1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16D3E4u);
        // 0x16d3e8: 0xc21021  addu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), static_cast<uint32_t>(bb_r2))))));
        // 0x16d3ec: 0xac400000  sw          $zero, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16D3ECu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_16d3f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x16d3f0: 0x26a20001  addiu       $v0, $s5, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 1)))));
        // 0x16d3f4: 0x3055ffff  andi        $s5, $v0, 0xFFFF
        static_cast<void>(bb_r21 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x16d3f8: 0x2ea30005  sltiu       $v1, $s5, 0x5
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r21 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x16d3fc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    {
        const bool branch_taken_0x16d3fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x16d400: 0x151040  sll         $v0, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x16d3fc) {
            ctx->pc = 0x16D3C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d3c8;
        }
    }
    ctx->pc = 0x16D404u;
    {
        uint64_t bb_r8 = 0;
        // 0x16d404: 0x96690304  lhu         $t1, 0x304($s3)
        SET_GPR_ZE32(ctx, 9, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x16D404u));
        // 0x16d408: 0x3c080042  lui         $t0, 0x42
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x16d40c: 0x2508feb0  addiu       $t0, $t0, -0x150
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294966960)))));
        // 0x16d410: 0x24040040  addiu       $a0, $zero, 0x40
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        // 0x16d414: 0x2405003c  addiu       $a1, $zero, 0x3C
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        // 0x16d418: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16d41c: 0x2407000d  addiu       $a3, $zero, 0xD
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        // 0x16d420: 0xc0b836a  jal         func_2E0DA8
        SET_GPR_U32(ctx, 31, 0x16D428u);
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x16d424: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DebugPrintfWrapper_0x2e0da8, 0x2e0da8u, 0x16d428u)) {
        return;
    }
label_16d428:
    // 0x16d428: 0x24100014  addiu       $s0, $zero, 0x14
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x16d42c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x16d42cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x16d42cu));
label_16d430:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x16d430: 0x2b02818  mult        $a1, $s5, $s0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r21)) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16d434: 0x151080  sll         $v0, $s5, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r21), 2)))));
        // 0x16d438: 0x24040040  addiu       $a0, $zero, 0x40
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        // 0x16d43c: 0x621021  addu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2))))));
        // 0x16d440: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16d444: 0x8c490000  lw          $t1, 0x0($v0)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16D444u));
        // 0x16d448: 0x2407000d  addiu       $a3, $zero, 0xD
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        // 0x16d44c: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x16d450: 0x24a50050  addiu       $a1, $a1, 0x50
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 80)))));
        // 0x16d454: 0xc0b836a  jal         func_2E0DA8
        SET_GPR_U32(ctx, 31, 0x16D45Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x16d458: 0x2448feb8  addiu       $t0, $v0, -0x148 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966968));
    if (!runtime->callDirectStatic(rdram, ctx, &DebugPrintfWrapper_0x2e0da8, 0x2e0da8u, 0x16d45cu)) {
        return;
    }
    ctx->pc = 0x16D45Cu;
label_16d45c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x16d45c: 0x26a20001  addiu       $v0, $s5, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 1)))));
        // 0x16d460: 0x3055ffff  andi        $s5, $v0, 0xFFFF
        static_cast<void>(bb_r21 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x16d464: 0x2ea30005  sltiu       $v1, $s5, 0x5
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r21 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x16d468: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x16d468u;
    {
        const bool branch_taken_0x16d468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D468u;
        // 0x16d46c: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x16d46cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d468) {
            ctx->pc = 0x16D430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d430;
        }
    }
    // 0x16d470: 0x82620284  lb          $v0, 0x284($s3)
    ctx->pc = 0x16d470u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 644), 0x16d470u));
    // 0x16d474: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x16d474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16d478: 0x3c040042  lui         $a0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x16d474) {
            ctx->pc = 0x16D490u;
            goto label_16d490;
        }
    }
    // 0x16d47c: 0x3c030042  lui         $v1, 0x42
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)66 << 16));
    // 0x16d480: 0x8e6201c0  lw          $v0, 0x1C0($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 448), 0x16d480u));
    // 0x16d484: 0xc460ff98  lwc1        $f0, -0x68($v1)
    { uint32_t bits = FAST_READ32(0x41FF98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16d488: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x16d488u;
    {
        const bool branch_taken_0x16d488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D488u;
        // 0x16d48c: 0xe4400038  swc1        $f0, 0x38($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 56), bits, 0x16d48cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d488) {
            ctx->pc = 0x16D4A0u;
            goto label_16d4a0;
        }
    }
    ctx->pc = 0x16D490u;
label_16d490:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        // 0x16d490: 0x8e6301c0  lw          $v1, 0x1C0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 448), ctx->pc = 0x16D490u)))));
        // 0x16d494: 0x2482ff98  addiu       $v0, $a0, -0x68
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), 4294967192)))));
        // 0x16d498: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D498u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16d49c: 0xe4600038  swc1        $f0, 0x38($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 56), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x16D49Cu); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
label_16d4a0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        // 0x16d4a0: 0x8663025e  lh          $v1, 0x25E($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 606), ctx->pc = 0x16D4A0u)))));
        // 0x16d4a4: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x16d4a8: 0x2442ff80  addiu       $v0, $v0, -0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967168)))));
        // 0x16d4ac: 0x8e660204  lw          $a2, 0x204($s3)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 516), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D4ACu)))));
        // 0x16d4b0: 0x31840  sll         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x16d4b4: 0x3c05f7ff  lui         $a1, 0xF7FF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x16d4b8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x16d4bc: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)65535));
        // 0x16d4c0: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16d4c4: 0x2444ec58  addiu       $a0, $v0, -0x13A8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294962264));
        // 0x16d4c8: 0x84620000  lh          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D4C8u)))));
        // 0x16d4cc: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x16d4d0: 0x0  nop
        // NOP
        // 0x16d4d4: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x16d4d8: 0xe4c0003c  swc1        $f0, 0x3C($a2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 60), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16D4D8u); }
        // 0x16d4dc: 0x8e630258  lw          $v1, 0x258($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 600), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16D4DCu)))));
        // 0x16d4e0: 0x8c62002c  lw          $v0, 0x2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16D4E0u)))));
        // 0x16d4e4: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        // 0x16d4e8: 0xac62002c  sw          $v0, 0x2C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16D4E8u);
        // 0x16d4ec: 0x86660260  lh          $a2, 0x260($s3)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 608), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16D4ECu)))));
        // 0x16d4f0: 0x8665025e  lh          $a1, 0x25E($s3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 606), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16D4F0u)))));
        // 0x16d4f4: 0xc0b2402  jal         func_2C9008
        SET_GPR_U32(ctx, 31, 0x16D4FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
    }
    // 0x16d4f8: 0xc52821  addu        $a1, $a2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9008_0x2c9008, 0x2c9008u, 0x16d4fcu)) {
        return;
    }
label_16d4fc:
    // 0x16d4fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16d4fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d500: 0x1220001e  beqz        $s1, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x16d500 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x16d504: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x16d500) {
            ctx->pc = 0x16D57Cu;
            goto label_16d57c;
        }
    }
    // 0x16d508: 0x8263005a  lb          $v1, 0x5A($s3)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 90), 0x16d508u));
    // 0x16d50c: 0x5462001c  bnel        $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x16d50cu;
    {
        const bool branch_taken_0x16d50c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16d50c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D50Cu;
            // 0x16d510: 0x8e640258  lw          $a0, 0x258($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 600), 0x16d510u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D580u;
            goto label_16d580;
        }
    }
    // 0x16d514: 0x3c030057  lui         $v1, 0x57
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x16d518: 0x86250018  lh          $a1, 0x18($s1)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 24), 0x16d518u));
    // 0x16d51c: 0xc07ebd6  jal         func_1FAF58
    SET_GPR_U32(ctx, 31, 0x16D524u);
    // 0x16d520: 0x24649b70  addiu       $a0, $v1, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941552));
    ctx->pc = 0x1FAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAF58u, 0x16D51Cu, 0x16D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_16d524:
    // 0x16d524: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16d528: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x16d528u;
    {
        const bool branch_taken_0x16d528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x16D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D528u;
        // 0x16d52c: 0x8e640258  lw          $a0, 0x258($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 600), 0x16d52cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d528) {
            ctx->pc = 0x16D580u;
            goto label_16d580;
        }
    }
    ctx->pc = 0x16D530u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x16d530: 0x8662025e  lh          $v0, 0x25E($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 606), ctx->pc = 0x16D530u)))));
        // 0x16d534: 0x8fa5000c  lw          $a1, 0xC($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16D534u)))));
        // 0x16d538: 0x2442001e  addiu       $v0, $v0, 0x1E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 30)))));
        // 0x16d53c: 0x3c0141b8  lui         $at, 0x41B8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16824 << 16)))));
        // 0x16d540: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x16d544: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16d548: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x16d54c: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[1] = bb_f1; ctx->pc = 0x16D54Cu)))));
        // 0x16d550: 0xc460003c  lwc1        $f0, 0x3C($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 60), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[1] = bb_f1; ctx->pc = 0x16D550u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16d554: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x16d558: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x16d558u;
    {
        const bool branch_taken_0x16d558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D558u;
        // 0x16d55c: 0xe480003c  swc1        $f0, 0x3C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 60), bits, 0x16d55cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d558) {
            ctx->pc = 0x16D590u;
            goto label_16d590;
        }
    }
    ctx->pc = 0x16D560u;
label_16d560:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x16d560: 0x8e640118  lw          $a0, 0x118($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 280), ctx->pc = 0x16D560u)))));
        // 0x16d564: 0x3c03f7ff  lui         $v1, 0xF7FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x16d568: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x16d56c: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16D56Cu)))));
        // 0x16d570: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16d574: 0x10000169  b           . + 4 + (0x169 << 2)
    ctx->pc = 0x16d574u;
    {
        const bool branch_taken_0x16d574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D574u;
        // 0x16d578: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2), 0x16d578u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d574) {
            ctx->pc = 0x16DB1Cu;
            goto label_16db1c;
        }
    }
label_16d57c:
    // 0x16d57c: 0x8e640258  lw          $a0, 0x258($s3)
    ctx->pc = 0x16d57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 600), 0x16d57cu));
label_16d580:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16d580: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x16d584: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D584u)))));
        // 0x16d588: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x16d58c: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D58Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_16d590:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r21 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x16d590: 0x3c03f7ff  lui         $v1, 0xF7FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x16d594: 0x8fa4000c  lw          $a0, 0xC($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D594u)))));
        // 0x16d598: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x16d59c: 0xa82d  daddu       $s5, $zero, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16d5a0: 0xafa40000  sw          $a0, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x16D5A0u);
        // 0x16d5a4: 0xafa30004  sw          $v1, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x16D5A4u);
        // 0x16d5a8: 0x26a20009  addiu       $v0, $s5, 0x9
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r21), 9));
        // 0x16d5ac: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_16d5b0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x16d5b0: 0x8fa50000  lw          $a1, 0x0($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x16D5B0u)))));
        // 0x16d5b4: 0x40b82d  daddu       $s7, $v0, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16d5b8: 0x240330c1  addiu       $v1, $zero, 0x30C1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12481)))));
        // 0x16d5bc: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16d5c0: 0x24040003  addiu       $a0, $zero, 0x3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x16d5c4: 0xa28021  addu        $s0, $a1, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x16d5c8: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16D5C8u)))));
        // 0x16d5cc: 0x26a5001e  addiu       $a1, $s5, 0x1E
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 30)))));
        // 0x16d5d0: 0xa0f02d  daddu       $fp, $a1, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16d5d4: 0xa4430090  sh          $v1, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16D5D4u);
        // 0x16d5d8: 0x52880  sll         $a1, $a1, 2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 2)))));
        // 0x16d5dc: 0x8fa20000  lw          $v0, 0x0($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16D5DCu)))));
        // 0x16d5e0: 0x26a30016  addiu       $v1, $s5, 0x16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 22)))));
        // 0x16d5e4: 0x452821  addu        $a1, $v0, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x16d5e8: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16D5E8u)))));
        // 0x16d5ec: 0xafa3001c  sw          $v1, 0x1C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 28), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16D5ECu);
        // 0x16d5f0: 0xa044008b  sb          $a0, 0x8B($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 139), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16D5F0u);
        // 0x16d5f4: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16d5f8: 0x8fa40000  lw          $a0, 0x0($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16D5F8u)))));
        // 0x16d5fc: 0x831821  addu        $v1, $a0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x16d600: 0x8ca40000  lw          $a0, 0x0($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16D600u)))));
        // 0x16d604: 0x3c050800  lui         $a1, 0x800
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x16d608: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16D608u)))));
        // 0x16d60c: 0x451025  or          $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r5));
        // 0x16d610: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16D610u);
        // 0x16d614: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16d618: 0x8c650000  lw          $a1, 0x0($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16D618u)))));
        // 0x16d61c: 0x2484ec58  addiu       $a0, $a0, -0x13A8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962264)))));
        // 0x16d620: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x16d624: 0x8ca2002c  lw          $v0, 0x2C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16D624u)))));
        // 0x16d628: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x16d62c: 0xaca2002c  sw          $v0, 0x2C($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16D62Cu);
        // 0x16d630: 0x8c830010  lw          $v1, 0x10($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5FEC68u)))));
        // 0x16d634: 0x2a3182b  sltu        $v1, $s5, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r21 < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x16d638: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x16d638u;
    {
        const bool branch_taken_0x16d638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d638) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D638u;
            // 0x16d63c: 0x86650260  lh          $a1, 0x260($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 608), 0x16d63cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D660u;
            goto label_16d660;
        }
    }
    ctx->pc = 0x16D640u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x16d640: 0x26a20001  addiu       $v0, $s5, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 1)))));
        // 0x16d644: 0x8fa5000c  lw          $a1, 0xC($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16D644u)))));
        // 0x16d648: 0x21880  sll         $v1, $v0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16d64c: 0x40b02d  daddu       $s6, $v0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16d650: 0xa31821  addu        $v1, $a1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x16d654: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16D654u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x16d658: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x16d658u;
    {
        const bool branch_taken_0x16d658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D658u;
        // 0x16d65c: 0xac400084  sw          $zero, 0x84($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 0), 0x16d65cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d658) {
            ctx->pc = 0x16D7E8u;
            goto label_16d7e8;
        }
    }
    ctx->pc = 0x16D660u;
label_16d660:
    {
        uint64_t bb_r4 = 0;
        // 0x16d660: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16d664: 0x2484ec58  addiu       $a0, $a0, -0x13A8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962264)))));
        // 0x16d668: 0x26b60001  addiu       $s6, $s5, 0x1
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        // 0x16d66c: 0xc0b2402  jal         func_2C9008
        SET_GPR_U32(ctx, 31, 0x16D674u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16d670: 0xb52821  addu        $a1, $a1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9008_0x2c9008, 0x2c9008u, 0x16d674u)) {
        return;
    }
label_16d674:
    // 0x16d674: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d678: 0x1220005b  beqz        $s1, . + 4 + (0x5B << 2)
    ctx->pc = 0x16d678u;
    {
        const bool branch_taken_0x16d678 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D678u;
        // 0x16d67c: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 12), 0x16d67cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d678) {
            ctx->pc = 0x16D7E8u;
            goto label_16d7e8;
        }
    }
    ctx->pc = 0x16D680u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r20 = 0;
        // 0x16d680: 0x161080  sll         $v0, $s6, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 22), 2)))));
        // 0x16d684: 0x86230014  lh          $v1, 0x14($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16D684u)))));
        // 0x16d688: 0xa02d  daddu       $s4, $zero, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16d68c: 0x821021  addu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x16d690: 0x280902d  daddu       $s2, $s4, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16d694: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x16D694u)))));
        // 0x16d698: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x16d69c: 0xac830084  sw          $v1, 0x84($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 132), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x16D69Cu);
        // 0x16d6a0: 0x96220010  lhu         $v0, 0x10($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x16D6A0u))));
        // 0x16d6a4: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x16D6A4u)))));
        // 0x16d6a8: 0x2442304e  addiu       $v0, $v0, 0x304E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 12366)))));
        // 0x16d6ac: 0xa4620090  sh          $v0, 0x90($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x16D6ACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
label_16d6b0:
    {
        uint64_t bb_r5 = 0;
        // 0x16d6b0: 0x3c050057  lui         $a1, 0x57
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x16d6b4: 0x24b09b70  addiu       $s0, $a1, -0x6490
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294941552));
        // 0x16d6b8: 0x282d  daddu       $a1, $zero, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16d6bc: 0xc07ee0c  jal         func_1FB830
        SET_GPR_U32(ctx, 31, 0x16D6C4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x16d6c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getComboMax_0x1fb830, 0x1fb830u, 0x16d6c4u)) {
        return;
    }
label_16d6c4:
    // 0x16d6c4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x16d6c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x16d6c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x16d6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16d6cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16d6c8) {
            ctx->pc = 0x16D6ECu;
            goto label_16d6ec;
        }
    }
    // 0x16d6d0: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d6d4: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16D6DCu);
    // 0x16d6d8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16d6dcu)) {
        return;
    }
label_16d6dc:
    // 0x16d6dc: 0x86230018  lh          $v1, 0x18($s1)
    ctx->pc = 0x16d6dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 24), 0x16d6dcu));
    // 0x16d6e0: 0x5443fff3  bnel        $v0, $v1, . + 4 + (-0xD << 2)
    {
        const bool branch_taken_0x16d6e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16d6e0) {
            // 0x16d6e4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x16D6B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d6b0;
        }
    }
    // 0x16d6e8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x16d6e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16d6ec:
    // 0x16d6ec: 0x1680000e  bnez        $s4, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x16d6ec = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        // 0x16d6f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x16d6ec) {
            ctx->pc = 0x16D728u;
            goto label_16d728;
        }
    }
    // 0x16d6f4: 0x24120001  addiu       $s2, $zero, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16d6f8:
    // 0x16d6f8: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x16d6f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x16d6fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x16d6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16d700: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x16d6fc) {
            ctx->pc = 0x16D724u;
            goto label_16d724;
        }
    }
    // 0x16d704: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d708: 0x24449b70  addiu       $a0, $v0, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941552));
    // 0x16d70c: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16D714u);
    // 0x16d710: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16d714u)) {
        return;
    }
label_16d714:
    // 0x16d714: 0x86230018  lh          $v1, 0x18($s1)
    ctx->pc = 0x16d714u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 24), 0x16d714u));
    // 0x16d718: 0x5443fff7  bnel        $v0, $v1, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x16d718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16d718) {
            // 0x16d71c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x16D6F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d6f8;
        }
    }
    // 0x16d720: 0x24140001  addiu       $s4, $zero, 0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16d724:
    // 0x16d724: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16d728:
    // 0x16d728: 0x56820006  bnel        $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16d728u;
    {
        const bool branch_taken_0x16d728 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x16d728) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D728u;
            // 0x16d72c: 0x8fa5000c  lw          $a1, 0xC($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 12), 0x16d72cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D744u;
            goto label_16d744;
        }
    }
    // 0x16d730: 0x8fa3000c  lw          $v1, 0xC($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 12), 0x16d730u));
    // 0x16d734: 0x171080  sll         $v0, $s7, 2
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x16d738: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x16d738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16d73c: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x16d73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16d740: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        if (branch_taken_0x16d73c) {
            ctx->pc = 0x16D750u;
            goto label_16d750;
        }
    }
    ctx->pc = 0x16D744u;
label_16d744:
    {
        uint64_t bb_r2 = 0;
        // 0x16d744: 0x171080  sll         $v0, $s7, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 23), 2)))));
        // 0x16d748: 0x24040002  addiu       $a0, $zero, 0x2
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x16d74c: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_16d750:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x16d750: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x16D750u)))));
        // 0x16d754: 0xa064008b  sb          $a0, 0x8B($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 139), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D754u);
        // 0x16d758: 0x86650260  lh          $a1, 0x260($s3)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 608), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D758u));
        // 0x16d75c: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16d760: 0x2444ec58  addiu       $a0, $v0, -0x13A8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294962264)))));
        // 0x16d764: 0xc0b26b4  jal         func_2C9AD0
        SET_GPR_U32(ctx, 31, 0x16D76Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16d768: 0xb52821  addu        $a1, $a1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9AD0_0x2c9ad0, 0x2c9ad0u, 0x16d76cu)) {
        return;
    }
label_16d76c:
    // 0x16d76c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16d76cu;
    {
        const bool branch_taken_0x16d76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D76Cu;
        // 0x16d770: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 28), 0x16d770u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d76c) {
            ctx->pc = 0x16D794u;
            goto label_16d794;
        }
    }
    ctx->pc = 0x16D774u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x16d774: 0x8fa4000c  lw          $a0, 0xC($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), ctx->pc = 0x16D774u)))));
        // 0x16d778: 0x31080  sll         $v0, $v1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16d77c: 0x8fa50004  lw          $a1, 0x4($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16D77Cu)))));
        // 0x16d780: 0x821021  addu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x16d784: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16D784u)))));
        // 0x16d788: 0x8c83002c  lw          $v1, 0x2C($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16D788u)))));
        // 0x16d78c: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        // 0x16d790: 0xac83002c  sw          $v1, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16D790u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_16d794:
    // 0x16d794: 0x3c020057  lui         $v0, 0x57
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x16d798: 0x86250018  lh          $a1, 0x18($s1)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 24), 0x16d798u));
    // 0x16d79c: 0xc07ebd6  jal         func_1FAF58
    SET_GPR_U32(ctx, 31, 0x16D7A4u);
    // 0x16d7a0: 0x24449b70  addiu       $a0, $v0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941552));
    ctx->pc = 0x1FAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAF58u, 0x16D79Cu, 0x16D7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_16d7a4:
    // 0x16d7a4: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16d7a8: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16d7a8u;
    {
        const bool branch_taken_0x16d7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x16D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7A8u;
        // 0x16d7ac: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 12), 0x16d7acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d7a8) {
            ctx->pc = 0x16D7CCu;
            goto label_16d7cc;
        }
    }
    ctx->pc = 0x16D7B0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x16d7b0: 0x1e1080  sll         $v0, $fp, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 30), 2)))));
        // 0x16d7b4: 0x8fa50004  lw          $a1, 0x4($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16D7B4u));
        // 0x16d7b8: 0x621021  addu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x16d7bc: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16D7BCu)))));
        // 0x16d7c0: 0x8c83002c  lw          $v1, 0x2C($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16D7C0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16d7c4: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x16d7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16d7c8: 0x651824  and         $v1, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
        if (branch_taken_0x16d7c4) {
            ctx->pc = 0x16D7E4u;
            goto label_16d7e4;
        }
    }
    ctx->pc = 0x16D7CCu;
label_16d7cc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x16d7cc: 0x1e1080  sll         $v0, $fp, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 30), 2)))));
        // 0x16d7d0: 0x3c050800  lui         $a1, 0x800
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x16d7d4: 0x621021  addu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x16d7d8: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16D7D8u)))));
        // 0x16d7dc: 0x8c83002c  lw          $v1, 0x2C($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16D7DCu)))));
        // 0x16d7e0: 0x651825  or          $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_16d7e4:
    // 0x16d7e4: 0xac83002c  sw          $v1, 0x2C($a0)
    ctx->pc = 0x16d7e4u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3), 0x16d7e4u);
label_16d7e8:
    {
        uint64_t bb_r21 = 0;
        // 0x16d7e8: 0x32d5ffff  andi        $s5, $s6, 0xFFFF
        static_cast<void>(bb_r21 = static_cast<uint64_t>(GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535));
        // 0x16d7ec: 0x2ea20008  sltiu       $v0, $s5, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r21 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x16d7f0: 0x1440ff6f  bnez        $v0, . + 4 + (-0x91 << 2)
    {
        const bool branch_taken_0x16d7f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16d7f4: 0x26a20009  addiu       $v0, $s5, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 9));
        if (branch_taken_0x16d7f0) {
            ctx->pc = 0x16D5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d5b0;
        }
    }
    ctx->pc = 0x16D7F8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x16d7f8: 0x8e64010c  lw          $a0, 0x10C($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 268), ctx->pc = 0x16D7F8u)))));
        // 0x16d7fc: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x16d800: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x16d804: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16D804u)))));
        // 0x16d808: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x16d80c: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16D80Cu);
        // 0x16d810: 0x8263005a  lb          $v1, 0x5A($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 90), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16D810u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16d814: 0x146500c2  bne         $v1, $a1, . + 4 + (0xC2 << 2)
    {
        const bool branch_taken_0x16d814 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        // 0x16d818: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x16d814) {
            ctx->pc = 0x16DB20u;
            goto label_16db20;
        }
    }
    ctx->pc = 0x16D81Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r20 = 0;
        // 0x16d81c: 0x3c030057  lui         $v1, 0x57
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x16d820: 0x3c14f7ff  lui         $s4, 0xF7FF
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x16d824: 0xc454ffa0  lwc1        $f20, -0x60($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294967200), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x16D824u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        // 0x16d828: 0x2452ffa0  addiu       $s2, $v0, -0x60
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967200));
        // 0x16d82c: 0x24759b70  addiu       $s5, $v1, -0x6490
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294941552));
        // 0x16d830: 0xb82d  daddu       $s7, $zero, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16d834: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16d838: 0x3694ffff  ori         $s4, $s4, 0xFFFF
        static_cast<void>(bb_r20 = static_cast<uint64_t>(bb_r20 | (uint64_t)(uint16_t)65535));
        // 0x16d83c: 0x241630c3  addiu       $s6, $zero, 0x30C3
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 12483));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x16d840: 0x10000045  b           . + 4 + (0x45 << 2)
    {
        const bool branch_taken_0x16d840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16d844: 0x3c1e0800  lui         $fp, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)2048 << 16));
        if (branch_taken_0x16d840) {
            ctx->pc = 0x16D958u;
            goto label_16d958;
        }
    }
    ctx->pc = 0x16D848u;
label_16d848:
    {
        uint64_t bb_r3 = 0;
        // 0x16d848: 0x3c030060  lui         $v1, 0x60
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16d84c: 0x8665025e  lh          $a1, 0x25E($s3)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 606), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D84Cu));
        // 0x16d850: 0x2464ec58  addiu       $a0, $v1, -0x13A8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294962264));
        // 0x16d854: 0xc0b2402  jal         func_2C9008
        SET_GPR_U32(ctx, 31, 0x16D85Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16d858: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9008_0x2c9008, 0x2c9008u, 0x16d85cu)) {
        return;
    }
label_16d85c:
    // 0x16d85c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16d85cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d860: 0x1220003c  beqz        $s1, . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x16d860 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x16d864: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16d860) {
            ctx->pc = 0x16D954u;
            goto label_16d954;
        }
    }
    // 0x16d868: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d86c: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16D874u);
    // 0x16d870: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16d874u)) {
        return;
    }
label_16d874:
    // 0x16d874: 0x86230018  lh          $v1, 0x18($s1)
    ctx->pc = 0x16d874u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 24), 0x16d874u));
    // 0x16d878: 0x54430037  bnel        $v0, $v1, . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x16d878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16d878) {
            // 0x16d87c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->pc = 0x16D958u;
            goto label_16d958;
        }
    }
    ctx->pc = 0x16D880u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x16d880: 0x8e64010c  lw          $a0, 0x10C($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 268), ctx->pc = 0x16D880u)))));
        // 0x16d884: 0x3c050074  lui         $a1, 0x74
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x16d888: 0x24a674a0  addiu       $a2, $a1, 0x74A0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 29856)))));
        // 0x16d88c: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D88Cu)))));
        // 0x16d890: 0x541024  and         $v0, $v0, $s4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r20));
        // 0x16d894: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D894u);
        // 0x16d898: 0x8e63010c  lw          $v1, 0x10C($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 268), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D898u)))));
        // 0x16d89c: 0xa4760090  sh          $s6, 0x90($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), (uint16_t)static_cast<uint32_t>(bb_r22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D89Cu);
        // 0x16d8a0: 0x8e620110  lw          $v0, 0x110($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 272), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D8A0u)))));
        // 0x16d8a4: 0xa4560090  sh          $s6, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D8A4u);
        // 0x16d8a8: 0x96230010  lhu         $v1, 0x10($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D8A8u))));
        // 0x16d8ac: 0x8e620114  lw          $v0, 0x114($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 276), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D8ACu)))));
        // 0x16d8b0: 0x2463304e  addiu       $v1, $v1, 0x304E
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 12366)))));
        // 0x16d8b4: 0xa4430090  sh          $v1, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D8B4u);
        // 0x16d8b8: 0x8e64011c  lw          $a0, 0x11C($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 284), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D8B8u)))));
        // 0x16d8bc: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D8BCu)))));
        // 0x16d8c0: 0x541024  and         $v0, $v0, $s4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r20));
        // 0x16d8c4: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D8C4u);
        // 0x16d8c8: 0x8e650118  lw          $a1, 0x118($s3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 280), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D8C8u)))));
        // 0x16d8cc: 0x8ca2002c  lw          $v0, 0x2C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D8CCu)))));
        // 0x16d8d0: 0x5e1025  or          $v0, $v0, $fp
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 30)));
        // 0x16d8d4: 0xaca2002c  sw          $v0, 0x2C($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D8D4u);
        // 0x16d8d8: 0x8cc3056c  lw          $v1, 0x56C($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 1388), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D8D8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x16d8dc: 0x54600010  bnel        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x16d8dcu;
    {
        const bool branch_taken_0x16d8dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d8dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D8DCu;
            // 0x16d8e0: 0x8e62011c  lw          $v0, 0x11C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 284), 0x16d8e0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D920u;
            goto label_16d920;
        }
    }
    ctx->pc = 0x16D8E4u;
    {
        uint64_t bb_r2 = 0;
        // 0x16d8e4: 0x8cc20594  lw          $v0, 0x594($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 1428), ctx->pc = 0x16D8E4u)))));
        // 0x16d8e8: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16d8ec: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x16d8ecu;
    {
        const bool branch_taken_0x16d8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8ECu;
        // 0x16d8f0: 0x8e62011c  lw          $v0, 0x11C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 284), 0x16d8f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d8ec) {
            ctx->pc = 0x16D920u;
            goto label_16d920;
        }
    }
    ctx->pc = 0x16D8F4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x16d8f4: 0xc6400004  lwc1        $f0, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->pc = 0x16D8F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16d8f8: 0xe4540070  swc1        $f20, 0x70($v0)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 112), bits, ctx->f[0] = bb_f0; ctx->pc = 0x16D8F8u); }
        // 0x16d8fc: 0xc6410008  lwc1        $f1, 0x8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), ctx->f[0] = bb_f0; ctx->pc = 0x16D8FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x16d900: 0x8e63011c  lw          $v1, 0x11C($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 284), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16D900u)))));
        // 0x16d904: 0xc642000c  lwc1        $f2, 0xC($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16D904u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x16d908: 0xe4600074  swc1        $f0, 0x74($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 116), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16D908u); }
        // 0x16d90c: 0x8e62011c  lw          $v0, 0x11C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 284), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16D90Cu)))));
        // 0x16d910: 0xe4410078  swc1        $f1, 0x78($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 120), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16D910u); }
        // 0x16d914: 0x8e63011c  lw          $v1, 0x11C($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 284), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16D914u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x16d918: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x16d918u;
    {
        const bool branch_taken_0x16d918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D918u;
        // 0x16d91c: 0xe462007c  swc1        $f2, 0x7C($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 124), bits, 0x16d91cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d918) {
            ctx->pc = 0x16D94Cu;
            goto label_16d94c;
        }
    }
    ctx->pc = 0x16D920u;
label_16d920:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x16d920: 0xc6400030  lwc1        $f0, 0x30($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 48), ctx->pc = 0x16D920u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16d924: 0xc6410034  lwc1        $f1, 0x34($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 52), ctx->f[0] = bb_f0; ctx->pc = 0x16D924u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x16d928: 0xe4400070  swc1        $f0, 0x70($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 112), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16D928u); }
        // 0x16d92c: 0xc6420038  lwc1        $f2, 0x38($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x16D92Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x16d930: 0x8e63011c  lw          $v1, 0x11C($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 284), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x16D930u)))));
        // 0x16d934: 0xc640003c  lwc1        $f0, 0x3C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 60), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x16D934u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16d938: 0xe4610074  swc1        $f1, 0x74($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 116), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x16D938u); }
        // 0x16d93c: 0x8e62011c  lw          $v0, 0x11C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 284), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x16D93Cu)))));
        // 0x16d940: 0xe4420078  swc1        $f2, 0x78($v0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 120), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x16D940u); }
        // 0x16d944: 0x8e63011c  lw          $v1, 0x11C($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 284), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x16D944u)))));
        // 0x16d948: 0xe460007c  swc1        $f0, 0x7C($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 124), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x16D948u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_16d94c:
    // 0x16d94c: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x16d94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16d950: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x16d94c) {
            ctx->pc = 0x16D970u;
            goto label_16d970;
        }
    }
label_16d954:
    // 0x16d954: 0x26100001  addiu       $s0, $s0, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_16d958:
    // 0x16d958: 0x2a0202d  daddu       $a0, $s5, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d95c: 0xc07ee0c  jal         func_1FB830
    SET_GPR_U32(ctx, 31, 0x16D964u);
    // 0x16d960: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getComboMax_0x1fb830, 0x1fb830u, 0x16d964u)) {
        return;
    }
label_16d964:
    // 0x16d964: 0x202102b  sltu        $v0, $s0, $v0
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x16d968: 0x5440ffb7  bnel        $v0, $zero, . + 4 + (-0x49 << 2)
    ctx->pc = 0x16d968u;
    {
        const bool branch_taken_0x16d968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d968) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D968u;
            // 0x16d96c: 0x86620260  lh          $v0, 0x260($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 608), 0x16d96cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d848;
        }
    }
label_16d970:
    // 0x16d970: 0x56e0006b  bnel        $s7, $zero, . + 4 + (0x6B << 2)
    ctx->pc = 0x16d970u;
    {
        const bool branch_taken_0x16d970 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d970) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D970u;
            // 0x16d974: 0x8263005a  lb          $v1, 0x5A($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 90), 0x16d974u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DB20u;
            goto label_16db20;
        }
    }
    // 0x16d978: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d97c: 0x86620260  lh          $v0, 0x260($s3)
    ctx->pc = 0x16d97cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 608), 0x16d97cu));
label_16d980:
    {
        uint64_t bb_r3 = 0;
        // 0x16d980: 0x3c030060  lui         $v1, 0x60
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16d984: 0x8665025e  lh          $a1, 0x25E($s3)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 606), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16D984u));
        // 0x16d988: 0x2464ec58  addiu       $a0, $v1, -0x13A8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294962264));
        // 0x16d98c: 0xc0b2402  jal         func_2C9008
        SET_GPR_U32(ctx, 31, 0x16D994u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16d990: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9008_0x2c9008, 0x2c9008u, 0x16d994u)) {
        return;
    }
label_16d994:
    // 0x16d994: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16d994u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d998: 0x1220005c  beqz        $s1, . + 4 + (0x5C << 2)
    {
        const bool branch_taken_0x16d998 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x16d99c: 0x3c050057  lui         $a1, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x16d998) {
            ctx->pc = 0x16DB0Cu;
            goto label_16db0c;
        }
    }
    // 0x16d9a0: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d9a4: 0x24a49b70  addiu       $a0, $a1, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941552));
    // 0x16d9a8: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16D9B0u);
    // 0x16d9ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16d9b0u)) {
        return;
    }
label_16d9b0:
    // 0x16d9b0: 0x86230018  lh          $v1, 0x18($s1)
    ctx->pc = 0x16d9b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 24), 0x16d9b0u));
    // 0x16d9b4: 0x54430056  bnel        $v0, $v1, . + 4 + (0x56 << 2)
    {
        const bool branch_taken_0x16d9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16d9b4) {
            // 0x16d9b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->pc = 0x16DB10u;
            goto label_16db10;
        }
    }
    ctx->pc = 0x16D9BCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r9 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x16d9bc: 0x8e64010c  lw          $a0, 0x10C($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 268), ctx->pc = 0x16D9BCu)))));
        // 0x16d9c0: 0x3c05f7ff  lui         $a1, 0xF7FF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x16d9c4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)65535));
        // 0x16d9c8: 0x240630c3  addiu       $a2, $zero, 0x30C3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12483)))));
        // 0x16d9cc: 0x8c83002c  lw          $v1, 0x2C($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16D9CCu)))));
        // 0x16d9d0: 0x2609ffff  addiu       $t1, $s0, -0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 4294967295)))));
        // 0x16d9d4: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16d9d8: 0x2d270005  sltiu       $a3, $t1, 0x5
        SET_GPR_U64(ctx, 7, ((uint64_t)bb_r9 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        // 0x16d9dc: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        // 0x16d9e0: 0xac83002c  sw          $v1, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x16D9E0u);
        // 0x16d9e4: 0x8e62010c  lw          $v0, 0x10C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 268), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x16D9E4u)))));
        // 0x16d9e8: 0xa4460090  sh          $a2, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x16D9E8u);
        // 0x16d9ec: 0x8e630110  lw          $v1, 0x110($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 272), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x16D9ECu)))));
        // 0x16d9f0: 0xa4660090  sh          $a2, 0x90($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), (uint16_t)static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x16D9F0u);
        // 0x16d9f4: 0x96220010  lhu         $v0, 0x10($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x16D9F4u))));
        // 0x16d9f8: 0x8e630114  lw          $v1, 0x114($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 276), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x16D9F8u)))));
        // 0x16d9fc: 0x2442304e  addiu       $v0, $v0, 0x304E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 12366)))));
        // 0x16da00: 0xa4620090  sh          $v0, 0x90($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x16DA00u);
        // 0x16da04: 0x8e64011c  lw          $a0, 0x11C($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 284), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x16DA04u)))));
        // 0x16da08: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x16DA08u)))));
        // 0x16da0c: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x16da10: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x16da10u;
    {
        const bool branch_taken_0x16da10 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA10u;
        // 0x16da14: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2), 0x16da14u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da10) {
            ctx->pc = 0x16DA48u;
            goto label_16da48;
        }
    }
    ctx->pc = 0x16DA18u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x16da18: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x16da1c: 0x91880  sll         $v1, $t1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 9), 2)))));
        // 0x16da20: 0x2442fee0  addiu       $v0, $v0, -0x120
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967008)))));
        // 0x16da24: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x16da28: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16DA28u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16da2c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x16DA34u: goto label_16da34;
            case 0x16DA3Cu: goto label_16da3c;
            case 0x16DA44u: goto label_16da44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DA2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x16DA34u;
label_16da34:
    // 0x16da34: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x16da34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16da38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16da34) {
            ctx->pc = 0x16DA48u;
            goto label_16da48;
        }
    }
    ctx->pc = 0x16DA3Cu;
label_16da3c:
    // 0x16da3c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x16da3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16da40: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x16da3c) {
            ctx->pc = 0x16DA48u;
            goto label_16da48;
        }
    }
label_16da44:
    // 0x16da44: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x16da44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_16da48:
    {
        uint64_t bb_r2 = 0;
        // 0x16da48: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x16da4c: 0x244374a0  addiu       $v1, $v0, 0x74A0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856));
        // 0x16da50: 0x8c62056c  lw          $v0, 0x56C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A0Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16da54: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x16da54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16da58: 0x3c040042  lui         $a0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x16da54) {
            ctx->pc = 0x16DAA4u;
            goto label_16daa4;
        }
    }
    ctx->pc = 0x16DA5Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x16da5c: 0x8c620594  lw          $v0, 0x594($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 1428), ctx->pc = 0x16DA5Cu)))));
        // 0x16da60: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16da64: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16da64u;
    {
        const bool branch_taken_0x16da64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA64u;
        // 0x16da68: 0x8e67011c  lw          $a3, 0x11C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 284), 0x16da68u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da64) {
            ctx->pc = 0x16DAA8u;
            goto label_16daa8;
        }
    }
    ctx->pc = 0x16DA6Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        float bb_f0 = 0.0f;
        // 0x16da6c: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x16da70: 0x82100  sll         $a0, $t0, 4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 8), 4)))));
        // 0x16da74: 0x2465ffa0  addiu       $a1, $v1, -0x60
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967200)))));
        // 0x16da78: 0x851821  addu        $v1, $a0, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r5))))));
        // 0x16da7c: 0xa41021  addu        $v0, $a1, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r4))))));
        // 0x16da80: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16DA80u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16da84: 0x40302d  daddu       $a2, $v0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16da88: 0xc4420004  lwc1        $f2, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16DA88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x16da8c: 0x40282d  daddu       $a1, $v0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16da90: 0xe4e00070  swc1        $f0, 0x70($a3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 7), 112), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16DA90u); }
        // 0x16da94: 0xc4c00008  lwc1        $f0, 0x8($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16DA94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16da98: 0x8e63011c  lw          $v1, 0x11C($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 284), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16DA98u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
    }
    // 0x16da9c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16da9cu;
    {
        const bool branch_taken_0x16da9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA9Cu;
        // 0x16daa0: 0xc4a1000c  lwc1        $f1, 0xC($a1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 5), 12), 0x16daa0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da9c) {
            ctx->pc = 0x16DAD8u;
            goto label_16dad8;
        }
    }
label_16daa4:
    // 0x16daa4: 0x8e67011c  lw          $a3, 0x11C($s3)
    ctx->pc = 0x16daa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 284), 0x16daa4u));
label_16daa8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        float bb_f0 = 0.0f;
        // 0x16daa8: 0x2485ffa0  addiu       $a1, $a0, -0x60
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967200)))));
        // 0x16daac: 0x82100  sll         $a0, $t0, 4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 8), 4)))));
        // 0x16dab0: 0xa41821  addu        $v1, $a1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r4))))));
        // 0x16dab4: 0xc4600030  lwc1        $f0, 0x30($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16DAB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16dab8: 0x60102d  daddu       $v0, $v1, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16dabc: 0xc4420034  lwc1        $f2, 0x34($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x16DABCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x16dac0: 0x40302d  daddu       $a2, $v0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16dac4: 0xe4e00070  swc1        $f0, 0x70($a3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 7), 112), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16DAC4u); }
        // 0x16dac8: 0x40282d  daddu       $a1, $v0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16dacc: 0xc4c00038  lwc1        $f0, 0x38($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16DACCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16dad0: 0x8e63011c  lw          $v1, 0x11C($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 284), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16DAD0u)))));
        // 0x16dad4: 0xc4a1003c  lwc1        $f1, 0x3C($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 60), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x16DAD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
    }
label_16dad8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x16dad8: 0xe4620074  swc1        $f2, 0x74($v1)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 116), bits, ctx->pc = 0x16DAD8u); }
        // 0x16dadc: 0x8e62011c  lw          $v0, 0x11C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 284), ctx->pc = 0x16DADCu)))));
        // 0x16dae0: 0xe4400078  swc1        $f0, 0x78($v0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 120), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16DAE0u); }
        // 0x16dae4: 0x8e63011c  lw          $v1, 0x11C($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 284), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16DAE4u)))));
        // 0x16dae8: 0x2e020003  sltiu       $v0, $s0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16daec: 0x1040fe9c  beqz        $v0, . + 4 + (-0x164 << 2)
    ctx->pc = 0x16daecu;
    {
        const bool branch_taken_0x16daec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DAECu;
        // 0x16daf0: 0xe461007c  swc1        $f1, 0x7C($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 124), bits, 0x16daf0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16daec) {
            ctx->pc = 0x16D560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d560;
        }
    }
    ctx->pc = 0x16DAF4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x16daf4: 0x8e640118  lw          $a0, 0x118($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 280), ctx->pc = 0x16DAF4u)))));
        // 0x16daf8: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x16dafc: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16DAFCu)))));
        // 0x16db00: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16db04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x16db04u;
    {
        const bool branch_taken_0x16db04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB04u;
        // 0x16db08: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2), 0x16db08u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16db04) {
            ctx->pc = 0x16DB1Cu;
            goto label_16db1c;
        }
    }
label_16db0c:
    // 0x16db0c: 0x26100001  addiu       $s0, $s0, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_16db10:
    // 0x16db10: 0x2e020006  sltiu       $v0, $s0, 0x6
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x16db14: 0x5440ff9a  bnel        $v0, $zero, . + 4 + (-0x66 << 2)
    ctx->pc = 0x16db14u;
    {
        const bool branch_taken_0x16db14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16db14) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DB14u;
            // 0x16db18: 0x86620260  lh          $v0, 0x260($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 608), 0x16db18u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d980;
        }
    }
label_16db1c:
    // 0x16db1c: 0x8263005a  lb          $v1, 0x5A($s3)
    ctx->pc = 0x16db1cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 90), 0x16db1cu));
label_16db20:
    // 0x16db20: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x16db20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x16db24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x16db20) {
            ctx->pc = 0x16DB38u;
            goto label_16db38;
        }
    }
    // 0x16db28: 0x5062001c  beql        $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x16db28u;
    {
        const bool branch_taken_0x16db28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16db28) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DB28u;
            // 0x16db2c: 0x86620260  lh          $v0, 0x260($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 608), 0x16db2cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DB9Cu;
            goto label_16db9c;
        }
    }
    ctx->pc = 0x16DB30u;
    // 0x16db30: 0x10000025  b           . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x16db30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16db30) {
            ctx->pc = 0x16DBC8u;
            goto label_16dbc8;
        }
    }
label_16db38:
    // 0x16db38: 0x82620284  lb          $v0, 0x284($s3)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 644), 0x16db38u));
    // 0x16db3c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x16db3cu;
    {
        const bool branch_taken_0x16db3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16db3c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DB3Cu;
            // 0x16db40: 0x8265025c  lb          $a1, 0x25C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 604), 0x16db40u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DB70u;
            goto label_16db70;
        }
    }
    ctx->pc = 0x16DB44u;
    {
        uint64_t bb_r5 = 0;
        // 0x16db44: 0x3c050057  lui         $a1, 0x57
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x16db48: 0x24b09b70  addiu       $s0, $a1, -0x6490
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294941552));
        // 0x16db4c: 0x282d  daddu       $a1, $zero, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16db50: 0xc07ee0c  jal         func_1FB830
        SET_GPR_U32(ctx, 31, 0x16DB58u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x16db54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getComboMax_0x1fb830, 0x1fb830u, 0x16db58u)) {
        return;
    }
    ctx->pc = 0x16DB58u;
label_16db58:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r6 = 0;
        // 0x16db58: 0x8266025c  lb          $a2, 0x25C($s3)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 604), ctx->pc = 0x16DB58u)))));
        // 0x16db5c: 0xc2102a  slt         $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x16db60: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x16db60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16db64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16db60) {
            ctx->pc = 0x16DBC8u;
            goto label_16dbc8;
        }
    }
    ctx->pc = 0x16DB68u;
    // 0x16db68: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x16db68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16db6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16db68) {
            ctx->pc = 0x16DB80u;
            goto label_16db80;
        }
    }
    ctx->pc = 0x16DB70u;
label_16db70:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x16db70: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x16db74: 0x24449b70  addiu       $a0, $v0, -0x6490
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941552));
        // 0x16db78: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16db7c: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_16db80:
    // 0x16db80: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x16DB88u);
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x16db88u)) {
        return;
    }
label_16db88:
    // 0x16db88: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16db8c: 0xc05bb84  jal         func_16EE10
    SET_GPR_U32(ctx, 31, 0x16DB94u);
    // 0x16db90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0016EE10_0x16ee10, 0x16ee10u, 0x16db94u)) {
        return;
    }
    ctx->pc = 0x16DB94u;
label_16db94:
    // 0x16db94: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x16db94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16db94) {
            ctx->pc = 0x16DBC8u;
            goto label_16dbc8;
        }
    }
    ctx->pc = 0x16DB9Cu;
label_16db9c:
    {
        uint64_t bb_r3 = 0;
        // 0x16db9c: 0x3c030060  lui         $v1, 0x60
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16dba0: 0x8665025e  lh          $a1, 0x25E($s3)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 606), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16DBA0u));
        // 0x16dba4: 0x2464ec58  addiu       $a0, $v1, -0x13A8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294962264));
        // 0x16dba8: 0xc0b2402  jal         func_2C9008
        SET_GPR_U32(ctx, 31, 0x16DBB0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16dbac: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9008_0x2c9008, 0x2c9008u, 0x16dbb0u)) {
        return;
    }
label_16dbb0:
    // 0x16dbb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16dbb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dbb4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x16dbb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x16dbb4) {
            ctx->pc = 0x16DBC8u;
            goto label_16dbc8;
        }
    }
    // 0x16dbbc: 0x96250018  lhu         $a1, 0x18($s1)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 24), 0x16dbbcu));
    // 0x16dbc0: 0xc05bb84  jal         func_16EE10
    SET_GPR_U32(ctx, 31, 0x16DBC8u);
    // 0x16dbc4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0016EE10_0x16ee10, 0x16ee10u, 0x16dbc8u)) {
        return;
    }
label_16dbc8:
    // 0x16dbc8: 0xc0aaa90  jal         func_2AAA40
    SET_GPR_U32(ctx, 31, 0x16DBD0u);
    // 0x16dbcc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_move_0x2aaa40, 0x2aaa40u, 0x16dbd0u)) {
        return;
    }
label_16dbd0:
    // 0x16dbd0: 0xc0aaa90  jal         func_2AAA40
    SET_GPR_U32(ctx, 31, 0x16DBD8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DBD0u;
    // 0x16dbd4: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x16dbd4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_move_0x2aaa40, 0x2aaa40u, 0x16dbd8u)) {
        return;
    }
label_16dbd8:
    // 0x16dbd8: 0xc0aaa90  jal         func_2AAA40
    SET_GPR_U32(ctx, 31, 0x16DBE0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DBD8u;
    // 0x16dbdc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x16dbdcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_move_0x2aaa40, 0x2aaa40u, 0x16dbe0u)) {
        return;
    }
    ctx->pc = 0x16DBE0u;
label_16dbe0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x16dbe0: 0x7bb000b0  lq          $s0, 0xB0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x16DBE0u));
        // 0x16dbe4: 0x7bb100a0  lq          $s1, 0xA0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x16DBE4u));
        // 0x16dbe8: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x16DBE8u));
        // 0x16dbec: 0x7bb30080  lq          $s3, 0x80($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x16DBECu));
        // 0x16dbf0: 0x7bb40070  lq          $s4, 0x70($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x16DBF0u));
        // 0x16dbf4: 0x7bb50060  lq          $s5, 0x60($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x16DBF4u));
        // 0x16dbf8: 0x7bb60050  lq          $s6, 0x50($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x16DBF8u));
        // 0x16dbfc: 0x7bb70040  lq          $s7, 0x40($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x16DBFCu));
        // 0x16dc00: 0x7bbe0030  lq          $fp, 0x30($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x16DC00u));
        // 0x16dc04: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x16DC04u));
        // 0x16dc08: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x16DC08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x16dc0c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x16dc10: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x16dc14: 0x0  nop
    // NOP
    ctx->pc = 0x16dc18u;
}
#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r409_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r409
{
// Function: checkFence0__5cR409
// Address: 0x799d58 - 0x79ade0
void checkFence0__5cR409_0x799d58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("checkFence0__5cR409_0x799d58");
#endif

    if (__builtin_expect(ctx->pc != 0x799d58u, 0)) {
        switch (ctx->pc) {
            case 0x799dd0u: goto label_799dd0;
            case 0x799ddcu: goto label_799ddc;
            case 0x799df0u: goto label_799df0;
            case 0x799e2cu: goto label_799e2c;
            case 0x799e3cu: goto label_799e3c;
            case 0x799e48u: goto label_799e48;
            case 0x799e54u: goto label_799e54;
            case 0x799e5cu: goto label_799e5c;
            case 0x799e94u: goto label_799e94;
            case 0x799ea4u: goto label_799ea4;
            case 0x799eb0u: goto label_799eb0;
            case 0x799ebcu: goto label_799ebc;
            case 0x799ec8u: goto label_799ec8;
            case 0x799ed4u: goto label_799ed4;
            case 0x799edcu: goto label_799edc;
            case 0x799f08u: goto label_799f08;
            case 0x799f18u: goto label_799f18;
            case 0x799f20u: goto label_799f20;
            case 0x799f2cu: goto label_799f2c;
            case 0x799f34u: goto label_799f34;
            case 0x799f6cu: goto label_799f6c;
            case 0x799f7cu: goto label_799f7c;
            case 0x799f84u: goto label_799f84;
            case 0x799f90u: goto label_799f90;
            case 0x799f98u: goto label_799f98;
            case 0x799fd4u: goto label_799fd4;
            case 0x799fe4u: goto label_799fe4;
            case 0x799fecu: goto label_799fec;
            case 0x799ff8u: goto label_799ff8;
            case 0x79a000u: goto label_79a000;
            case 0x79a018u: goto label_79a018;
            case 0x79a02cu: goto label_79a02c;
            case 0x79a03cu: goto label_79a03c;
            case 0x79a044u: goto label_79a044;
            case 0x79a050u: goto label_79a050;
            case 0x79a058u: goto label_79a058;
            case 0x79a070u: goto label_79a070;
            case 0x79a078u: goto label_79a078;
            case 0x79a088u: goto label_79a088;
            case 0x79a098u: goto label_79a098;
            case 0x79a0a8u: goto label_79a0a8;
            case 0x79a0f4u: goto label_79a0f4;
            case 0x79a100u: goto label_79a100;
            case 0x79a10cu: goto label_79a10c;
            case 0x79a118u: goto label_79a118;
            case 0x79a124u: goto label_79a124;
            case 0x79a14cu: goto label_79a14c;
            case 0x79a17cu: goto label_79a17c;
            case 0x79a1a4u: goto label_79a1a4;
            case 0x79a1d4u: goto label_79a1d4;
            case 0x79a1fcu: goto label_79a1fc;
            case 0x79a22cu: goto label_79a22c;
            case 0x79a254u: goto label_79a254;
            case 0x79a2a0u: goto label_79a2a0;
            case 0x79a2a8u: goto label_79a2a8;
            case 0x79a2b8u: goto label_79a2b8;
            case 0x79a2c4u: goto label_79a2c4;
            case 0x79a2d4u: goto label_79a2d4;
            case 0x79a2fcu: goto label_79a2fc;
            case 0x79a32cu: goto label_79a32c;
            case 0x79a354u: goto label_79a354;
            case 0x79a384u: goto label_79a384;
            case 0x79a3acu: goto label_79a3ac;
            case 0x79a3dcu: goto label_79a3dc;
            case 0x79a404u: goto label_79a404;
            case 0x79a454u: goto label_79a454;
            case 0x79a470u: goto label_79a470;
            case 0x79a488u: goto label_79a488;
            case 0x79a4a0u: goto label_79a4a0;
            case 0x79a4b8u: goto label_79a4b8;
            case 0x79a4c4u: goto label_79a4c4;
            case 0x79a4d0u: goto label_79a4d0;
            case 0x79a4dcu: goto label_79a4dc;
            case 0x79a4e8u: goto label_79a4e8;
            case 0x79a4f8u: goto label_79a4f8;
            case 0x79a500u: goto label_79a500;
            case 0x79a508u: goto label_79a508;
            case 0x79a510u: goto label_79a510;
            case 0x79a524u: goto label_79a524;
            case 0x79a53cu: goto label_79a53c;
            case 0x79a544u: goto label_79a544;
            case 0x79a558u: goto label_79a558;
            case 0x79a570u: goto label_79a570;
            case 0x79a578u: goto label_79a578;
            case 0x79a58cu: goto label_79a58c;
            case 0x79a5a4u: goto label_79a5a4;
            case 0x79a5acu: goto label_79a5ac;
            case 0x79a5c0u: goto label_79a5c0;
            case 0x79a5d8u: goto label_79a5d8;
            case 0x79a5e0u: goto label_79a5e0;
            case 0x79a5ecu: goto label_79a5ec;
            case 0x79a5f4u: goto label_79a5f4;
            case 0x79a604u: goto label_79a604;
            case 0x79a61cu: goto label_79a61c;
            case 0x79a628u: goto label_79a628;
            case 0x79a634u: goto label_79a634;
            case 0x79a63cu: goto label_79a63c;
            case 0x79a64cu: goto label_79a64c;
            case 0x79a680u: goto label_79a680;
            case 0x79a690u: goto label_79a690;
            case 0x79a69cu: goto label_79a69c;
            case 0x79a6d4u: goto label_79a6d4;
            case 0x79a6e4u: goto label_79a6e4;
            case 0x79a6fcu: goto label_79a6fc;
            case 0x79a708u: goto label_79a708;
            case 0x79a714u: goto label_79a714;
            case 0x79a724u: goto label_79a724;
            case 0x79a74cu: goto label_79a74c;
            case 0x79a780u: goto label_79a780;
            case 0x79a790u: goto label_79a790;
            case 0x79a7bcu: goto label_79a7bc;
            case 0x79a7f0u: goto label_79a7f0;
            case 0x79a800u: goto label_79a800;
            case 0x79a82cu: goto label_79a82c;
            case 0x79a860u: goto label_79a860;
            case 0x79a870u: goto label_79a870;
            case 0x79a89cu: goto label_79a89c;
            case 0x79a8d4u: goto label_79a8d4;
            case 0x79a8e0u: goto label_79a8e0;
            case 0x79a8ecu: goto label_79a8ec;
            case 0x79a8f8u: goto label_79a8f8;
            case 0x79a904u: goto label_79a904;
            case 0x79a928u: goto label_79a928;
            case 0x79a930u: goto label_79a930;
            case 0x79a93cu: goto label_79a93c;
            case 0x79a948u: goto label_79a948;
            case 0x79a960u: goto label_79a960;
            case 0x79a96cu: goto label_79a96c;
            case 0x79a978u: goto label_79a978;
            case 0x79a984u: goto label_79a984;
            case 0x79a990u: goto label_79a990;
            case 0x79a9a0u: goto label_79a9a0;
            case 0x79a9c4u: goto label_79a9c4;
            case 0x79a9d0u: goto label_79a9d0;
            case 0x79a9e0u: goto label_79a9e0;
            case 0x79a9ecu: goto label_79a9ec;
            case 0x79aa00u: goto label_79aa00;
            case 0x79aa10u: goto label_79aa10;
            case 0x79aa3cu: goto label_79aa3c;
            case 0x79aa70u: goto label_79aa70;
            case 0x79aa80u: goto label_79aa80;
            case 0x79aaacu: goto label_79aaac;
            case 0x79aae0u: goto label_79aae0;
            case 0x79aaf0u: goto label_79aaf0;
            case 0x79ab1cu: goto label_79ab1c;
            case 0x79ab50u: goto label_79ab50;
            case 0x79ab60u: goto label_79ab60;
            case 0x79ab8cu: goto label_79ab8c;
            case 0x79abdcu: goto label_79abdc;
            case 0x79abf4u: goto label_79abf4;
            case 0x79ac0cu: goto label_79ac0c;
            case 0x79ac24u: goto label_79ac24;
            case 0x79ac3cu: goto label_79ac3c;
            case 0x79ac48u: goto label_79ac48;
            case 0x79ac54u: goto label_79ac54;
            case 0x79ac60u: goto label_79ac60;
            case 0x79ac6cu: goto label_79ac6c;
            case 0x79ac7cu: goto label_79ac7c;
            case 0x79ac84u: goto label_79ac84;
            case 0x79ac8cu: goto label_79ac8c;
            case 0x79ac94u: goto label_79ac94;
            case 0x79aca8u: goto label_79aca8;
            case 0x79acc0u: goto label_79acc0;
            case 0x79acc8u: goto label_79acc8;
            case 0x79acdcu: goto label_79acdc;
            case 0x79acf4u: goto label_79acf4;
            case 0x79acfcu: goto label_79acfc;
            case 0x79ad10u: goto label_79ad10;
            case 0x79ad28u: goto label_79ad28;
            case 0x79ad30u: goto label_79ad30;
            case 0x79ad44u: goto label_79ad44;
            case 0x79ad5cu: goto label_79ad5c;
            case 0x79ad68u: goto label_79ad68;
            case 0x79ad74u: goto label_79ad74;
            case 0x79ad7cu: goto label_79ad7c;
            case 0x79ad9cu: goto label_79ad9c;
            case 0x79ada8u: goto label_79ada8;
            default: break;
        }
    }


    ctx->pc = 0x799d58u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799d58: 0x27bdfec0  addiu       $sp, $sp, -0x140
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966976)))));
        // 0x799d5c: 0x27a20050  addiu       $v0, $sp, 0x50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x799d60: 0x7fb00120  sq          $s0, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799D60u);
        // 0x799d64: 0xafa20080  sw          $v0, 0x80($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799D64u);
        // 0x799d68: 0x3c10005f  lui         $s0, 0x5F
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)95 << 16));
        // 0x799d6c: 0x27a20060  addiu       $v0, $sp, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x799d70: 0x7fb10110  sq          $s1, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799D70u);
        // 0x799d74: 0xafa20084  sw          $v0, 0x84($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799D74u);
        // 0x799d78: 0x3c11007a  lui         $s1, 0x7A
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)122 << 16));
        // 0x799d7c: 0x7fb20100  sq          $s2, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799D7Cu);
        // 0x799d80: 0x27a20070  addiu       $v0, $sp, 0x70
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x799d84: 0x7fb300f0  sq          $s3, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799D84u);
        // 0x799d88: 0x3c12003c  lui         $s2, 0x3C
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
        // 0x799d8c: 0x7fb400e0  sq          $s4, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799D8Cu);
        // 0x799d90: 0x3c13007a  lui         $s3, 0x7A
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)122 << 16));
        // 0x799d94: 0x7fb500d0  sq          $s5, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799D94u);
        // 0x799d98: 0x3c140058  lui         $s4, 0x58
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)88 << 16));
        // 0x799d9c: 0x7fb600c0  sq          $s6, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799D9Cu);
        // 0x799da0: 0x27b50040  addiu       $s5, $sp, 0x40
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64));
        // 0x799da4: 0x7fb700b0  sq          $s7, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799DA4u);
        // 0x799da8: 0x27b60010  addiu       $s6, $sp, 0x10
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x799dac: 0x7fbe00a0  sq          $fp, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799DACu);
        // 0x799db0: 0x27b70020  addiu       $s7, $sp, 0x20
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x799db4: 0xffbf0090  sd          $ra, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799DB4u);
        // 0x799db8: 0x27be0030  addiu       $fp, $sp, 0x30
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x799dbc: 0xe7b50138  swc1        $f21, 0x138($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 312), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799DBCu); }
        // 0x799dc0: 0xe7b40130  swc1        $f20, 0x130($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799DC0u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x799dc4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x799dc4u;
    {
        const bool branch_taken_0x799dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799DC4u;
        // 0x799dc8: 0xafa20088  sw          $v0, 0x88($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2), 0x799dc8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x799dc4) {
            ctx->pc = 0x799DDCu;
            goto label_799ddc;
        }
    }
    // 0x799dcc: 0x0  nop
    // NOP
label_799dd0:
    // 0x799dd0: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799dd4: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799DDCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799DD4u;
    // 0x799dd8: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799dd8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799DDCu)) {
        return;
    }
    ctx->pc = 0x799DDCu;
label_799ddc:
    {
        uint64_t bb_r2 = 0;
        // 0x799ddc: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x799de0: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x799de4: 0x2444ea60  addiu       $a0, $v0, -0x15A0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294961760));
        // 0x799de8: 0xc0b0aa6  jal         func_2C2A98
        SET_GPR_U32(ctx, 31, 0x799DF0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799dec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_isHit_0x2c2a98, 0x2C2A98u, 0x799DF0u)) {
        return;
    }
label_799df0:
    // 0x799df0: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799df4: 0x1443fff6  bne         $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x799df4u;
    {
        const bool branch_taken_0x799df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x799DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799DF4u;
        // 0x799df8: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799df8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799df4) {
            ctx->pc = 0x799DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799dd0;
        }
    }
    ctx->pc = 0x799DFCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x799dfc: 0x8e038658  lw          $v1, -0x79A8($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4294936152), ctx->pc = 0x799DFCu)))));
        // 0x799e00: 0x3c048000  lui         $a0, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x799e04: 0x26259620  addiu       $a1, $s1, -0x69E0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294940192));
        // 0x799e08: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799e0c: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x799E0Cu)))));
        // 0x799e10: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x799e14: 0x240882d  daddu       $s1, $s2, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799e18: 0x24100001  addiu       $s0, $zero, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x799e1c: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x799e20: 0xac620004  sw          $v0, 0x4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x799E20u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x799e24: 0xc0b0e48  jal         func_2C3920
    SET_GPR_U32(ctx, 31, 0x799E2Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799E24u;
    // 0x799e28: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799e28u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_0x2c3920, 0x2C3920u, 0x799E2Cu)) {
        return;
    }
label_799e2c:
    // 0x799e2c: 0x8e432f84  lw          $v1, 0x2F84($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799e2cu));
    // 0x799e30: 0x24050028  addiu       $a1, $zero, 0x28
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x799e34: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799E3Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799E34u;
    // 0x799e38: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x799e38u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799E3Cu)) {
        return;
    }
    ctx->pc = 0x799E3Cu;
label_799e3c:
    // 0x799e3c: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x799e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x799e3c) {
            ctx->pc = 0x799E54u;
            goto label_799e54;
        }
    }
    // 0x799e44: 0x0  nop
    // NOP
label_799e48:
    // 0x799e48: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799e4c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799E54u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799E4Cu;
    // 0x799e50: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799e50u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799E54u)) {
        return;
    }
label_799e54:
    // 0x799e54: 0xc0b0f90  jal         func_2C3E40
    SET_GPR_U32(ctx, 31, 0x799E5Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799E54u;
    // 0x799e58: 0x8e242f84  lw          $a0, 0x2F84($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799e58u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_isEventStartOk_0x2c3e40, 0x2C3E40u, 0x799E5Cu)) {
        return;
    }
label_799e5c:
    // 0x799e5c: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x799e5cu;
    {
        const bool branch_taken_0x799e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x799E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799E5Cu;
        // 0x799e60: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799e60u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799e5c) {
            ctx->pc = 0x799E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799e48;
        }
    }
    ctx->pc = 0x799E64u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799e64: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x799e68: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x799e6c: 0xa3a20010  sb          $v0, 0x10($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799E6Cu);
        // 0x799e70: 0x24060003  addiu       $a2, $zero, 0x3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x799e74: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x799e78: 0x8e442f84  lw          $a0, 0x2F84($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 12164), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799E78u));
        // 0x799e7c: 0xa3a30020  sb          $v1, 0x20($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799E7Cu);
        // 0x799e80: 0x24506ab0  addiu       $s0, $v0, 0x6AB0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 27312));
        // 0x799e84: 0xa3a60030  sb          $a2, 0x30($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), (uint8_t)static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799E84u);
        // 0x799e88: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x799e8c: 0xc0b0e6c  jal         func_2C39B0
    SET_GPR_U32(ctx, 31, 0x799E94u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799E8Cu;
    // 0x799e90: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0), 0x799e90u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_startSoftEvent_0x2c39b0, 0x2C39B0u, 0x799E94u)) {
        return;
    }
label_799e94:
    // 0x799e94: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799e94u));
    // 0x799e98: 0x3c02007a  lui         $v0, 0x7A
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x799e9c: 0xc0b0fb6  jal         func_2C3ED8
    SET_GPR_U32(ctx, 31, 0x799EA4u);
    // 0x799ea0: 0x2445c060  addiu       $a1, $v0, -0x3FA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951008));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setCam_0x2c3ed8, 0x2C3ED8u, 0x799EA4u)) {
        return;
    }
label_799ea4:
    // 0x799ea4: 0x93a50000  lbu         $a1, 0x0($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x799ea4u));
    // 0x799ea8: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x799EB0u);
    // 0x799eac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799EB0u)) {
        return;
    }
label_799eb0:
    // 0x799eb0: 0x93a50010  lbu         $a1, 0x10($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x799eb0u));
    // 0x799eb4: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x799EBCu);
    // 0x799eb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799EBCu)) {
        return;
    }
label_799ebc:
    // 0x799ebc: 0x93a50020  lbu         $a1, 0x20($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x799ebcu));
    // 0x799ec0: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x799EC8u);
    // 0x799ec4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799EC8u)) {
        return;
    }
label_799ec8:
    // 0x799ec8: 0x93a50030  lbu         $a1, 0x30($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 48), 0x799ec8u));
    // 0x799ecc: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x799ED4u);
    // 0x799ed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799ED4u)) {
        return;
    }
label_799ed4:
    // 0x799ed4: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x799EDCu);
    if (!runtime->callDirectStatic(rdram, ctx, &::fRand0_1_0x31d000, 0x31D000u, 0x799EDCu)) {
        return;
    }
    ctx->pc = 0x799EDCu;
label_799edc:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x799edc: 0x46000046  mov.s       $f1, $f0
        bb_f1 = FPU_MOV_S(bb_f0);
        // 0x799ee0: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x799ee4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799ee8: 0x0  nop
        // NOP
        // 0x799eec: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x799ef0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x799ef4: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x799ef4 = (!(ctx->fcr31 & 0x800000));
        // 0x799ef8: 0x269064f0  addiu       $s0, $s4, 0x64F0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
        if (branch_taken_0x799ef4) {
            ctx->pc = 0x799F48u;
            goto label_799f48;
        }
    }
    // 0x799efc: 0x93a50000  lbu         $a1, 0x0($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x799efcu));
    // 0x799f00: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x799F08u);
    // 0x799f04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x799F08u)) {
        return;
    }
label_799f08:
    // 0x799f08: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x799f08u;
    {
        const bool branch_taken_0x799f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x799F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799F08u;
        // 0x799f0c: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x799f0cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799f08) {
            ctx->pc = 0x79A070u;
            goto label_79a070;
        }
    }
    // 0x799f10: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x799F18u);
    // 0x799f14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x799F18u)) {
        return;
    }
label_799f18:
    // 0x799f18: 0xc09d578  jal         func_2755E0
    SET_GPR_U32(ctx, 31, 0x799F20u);
    // 0x799f1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEm00_setDevilFlag_0x2755e0, 0x2755E0u, 0x799F20u)) {
        return;
    }
label_799f20:
    // 0x799f20: 0x93a50000  lbu         $a1, 0x0($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x799f20u));
    // 0x799f24: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x799F2Cu);
    // 0x799f28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x799F2Cu)) {
        return;
    }
label_799f2c:
    // 0x799f2c: 0xc09d58e  jal         func_275638
    SET_GPR_U32(ctx, 31, 0x799F34u);
    // 0x799f30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEm00_setDevilEventFlag_0x275638, 0x275638u, 0x799F34u)) {
        return;
    }
    ctx->pc = 0x799F34u;
label_799f34:
    {
        uint64_t bb_r5 = 0;
        // 0x799f34: 0x3c05007a  lui         $a1, 0x7A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799f38: 0x8e442f84  lw          $a0, 0x2F84($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 12164), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x799F38u));
        // 0x799f3c: 0x24a59500  addiu       $a1, $a1, -0x6B00
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294939904)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799f40: 0x10000033  b           . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x799f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799f44: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799f40) {
            ctx->pc = 0x79A010u;
            goto label_79a010;
        }
    }
    ctx->pc = 0x799F48u;
label_799f48:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x799f48: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x799f4c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799f50: 0x0  nop
        // NOP
        // 0x799f54: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x799f58: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x799f5c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x799f5cu;
    {
        const bool branch_taken_0x799f5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x799F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799F5Cu;
        // 0x799f60: 0x93a50010  lbu         $a1, 0x10($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x799f60u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799f5c) {
            ctx->pc = 0x799FACu;
            goto label_799fac;
        }
    }
    // 0x799f64: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x799F6Cu);
    // 0x799f68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x799F6Cu)) {
        return;
    }
label_799f6c:
    // 0x799f6c: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x799f6cu;
    {
        const bool branch_taken_0x799f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x799F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799F6Cu;
        // 0x799f70: 0x93a50010  lbu         $a1, 0x10($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x799f70u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799f6c) {
            ctx->pc = 0x79A070u;
            goto label_79a070;
        }
    }
    // 0x799f74: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x799F7Cu);
    // 0x799f78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x799F7Cu)) {
        return;
    }
label_799f7c:
    // 0x799f7c: 0xc09d578  jal         func_2755E0
    SET_GPR_U32(ctx, 31, 0x799F84u);
    // 0x799f80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEm00_setDevilFlag_0x2755e0, 0x2755E0u, 0x799F84u)) {
        return;
    }
label_799f84:
    // 0x799f84: 0x93a50010  lbu         $a1, 0x10($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x799f84u));
    // 0x799f88: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x799F90u);
    // 0x799f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x799F90u)) {
        return;
    }
label_799f90:
    // 0x799f90: 0xc09d58e  jal         func_275638
    SET_GPR_U32(ctx, 31, 0x799F98u);
    // 0x799f94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEm00_setDevilEventFlag_0x275638, 0x275638u, 0x799F98u)) {
        return;
    }
    ctx->pc = 0x799F98u;
label_799f98:
    {
        uint64_t bb_r5 = 0;
        // 0x799f98: 0x3c05007a  lui         $a1, 0x7A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799f9c: 0x8e442f84  lw          $a0, 0x2F84($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 12164), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x799F9Cu));
        // 0x799fa0: 0x24a59500  addiu       $a1, $a1, -0x6B00
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294939904)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799fa4: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x799fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799fa8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799fa4) {
            ctx->pc = 0x79A010u;
            goto label_79a010;
        }
    }
    ctx->pc = 0x799FACu;
label_799fac:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x799fac: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x799fb0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799fb4: 0x0  nop
        // NOP
        // 0x799fb8: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x799fbc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x799fc0: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x799fc0 = (!(ctx->fcr31 & 0x800000));
        // 0x799fc4: 0x269064f0  addiu       $s0, $s4, 0x64F0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
        if (branch_taken_0x799fc0) {
            ctx->pc = 0x79A020u;
            goto label_79a020;
        }
    }
    // 0x799fc8: 0x93a50020  lbu         $a1, 0x20($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x799fc8u));
    // 0x799fcc: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x799FD4u);
    // 0x799fd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x799FD4u)) {
        return;
    }
label_799fd4:
    // 0x799fd4: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x799fd4u;
    {
        const bool branch_taken_0x799fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x799FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799FD4u;
        // 0x799fd8: 0x93a50020  lbu         $a1, 0x20($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x799fd8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799fd4) {
            ctx->pc = 0x79A070u;
            goto label_79a070;
        }
    }
    // 0x799fdc: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x799FE4u);
    // 0x799fe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x799FE4u)) {
        return;
    }
label_799fe4:
    // 0x799fe4: 0xc09d578  jal         func_2755E0
    SET_GPR_U32(ctx, 31, 0x799FECu);
    // 0x799fe8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEm00_setDevilFlag_0x2755e0, 0x2755E0u, 0x799FECu)) {
        return;
    }
label_799fec:
    // 0x799fec: 0x93a50020  lbu         $a1, 0x20($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x799fecu));
    // 0x799ff0: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x799FF8u);
    // 0x799ff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x799FF8u)) {
        return;
    }
label_799ff8:
    // 0x799ff8: 0xc09d58e  jal         func_275638
    SET_GPR_U32(ctx, 31, 0x79A000u);
    // 0x799ffc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEm00_setDevilEventFlag_0x275638, 0x275638u, 0x79A000u)) {
        return;
    }
    ctx->pc = 0x79A000u;
label_79a000:
    {
        uint64_t bb_r5 = 0;
        // 0x79a000: 0x3c05007a  lui         $a1, 0x7A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79a004: 0x8e442f84  lw          $a0, 0x2F84($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 12164), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79A004u));
        // 0x79a008: 0x24a59500  addiu       $a1, $a1, -0x6B00
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294939904)))));
        // 0x79a00c: 0x2e0302d  daddu       $a2, $s7, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_79a010:
    // 0x79a010: 0xc0b0e48  jal         func_2C3920
    SET_GPR_U32(ctx, 31, 0x79A018u);
    // 0x79a014: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_0x2c3920, 0x2C3920u, 0x79A018u)) {
        return;
    }
    ctx->pc = 0x79A018u;
label_79a018:
    // 0x79a018: 0x10000015  b           . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x79a018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a018) {
            ctx->pc = 0x79A070u;
            goto label_79a070;
        }
    }
label_79a020:
    // 0x79a020: 0x93a50030  lbu         $a1, 0x30($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 48), 0x79a020u));
    // 0x79a024: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A02Cu);
    // 0x79a028: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A02Cu)) {
        return;
    }
label_79a02c:
    // 0x79a02c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x79a02cu;
    {
        const bool branch_taken_0x79a02c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A02Cu;
        // 0x79a030: 0x93a50030  lbu         $a1, 0x30($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 48), 0x79a030u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a02c) {
            ctx->pc = 0x79A070u;
            goto label_79a070;
        }
    }
    // 0x79a034: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A03Cu);
    // 0x79a038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A03Cu)) {
        return;
    }
label_79a03c:
    // 0x79a03c: 0xc09d578  jal         func_2755E0
    SET_GPR_U32(ctx, 31, 0x79A044u);
    // 0x79a040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEm00_setDevilFlag_0x2755e0, 0x2755E0u, 0x79A044u)) {
        return;
    }
label_79a044:
    // 0x79a044: 0x93a50030  lbu         $a1, 0x30($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 48), 0x79a044u));
    // 0x79a048: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A050u);
    // 0x79a04c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A050u)) {
        return;
    }
label_79a050:
    // 0x79a050: 0xc09d58e  jal         func_275638
    SET_GPR_U32(ctx, 31, 0x79A058u);
    // 0x79a054: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEm00_setDevilEventFlag_0x275638, 0x275638u, 0x79A058u)) {
        return;
    }
    ctx->pc = 0x79A058u;
label_79a058:
    {
        uint64_t bb_r5 = 0;
        // 0x79a058: 0x3c05007a  lui         $a1, 0x7A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79a05c: 0x8e442f84  lw          $a0, 0x2F84($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 12164), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79A05Cu));
        // 0x79a060: 0x24a59500  addiu       $a1, $a1, -0x6B00
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294939904)))));
        // 0x79a064: 0x3c0302d  daddu       $a2, $fp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a068: 0xc0b0e48  jal         func_2C3920
        SET_GPR_U32(ctx, 31, 0x79A070u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79a06c: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_0x2c3920, 0x2C3920u, 0x79A070u)) {
        return;
    }
label_79a070:
    // 0x79a070: 0xc0a56ae  jal         func_295AB8
    SET_GPR_U32(ctx, 31, 0x79A078u);
    // 0x79a074: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_getPos_0x295ab8, 0x295AB8u, 0x79A078u)) {
        return;
    }
    ctx->pc = 0x79A078u;
label_79a078:
    {
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79a078: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x79A078u));
        // 0x79a07c: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A07Cu);
        // 0x79a080: 0xc0a56ae  jal         func_295AB8
        SET_GPR_U32(ctx, 31, 0x79A088u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79a084: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_getPos_0x295ab8, 0x295AB8u, 0x79A088u)) {
        return;
    }
    ctx->pc = 0x79A088u;
label_79a088:
    {
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79a088: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x79A088u));
        // 0x79a08c: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A08Cu);
        // 0x79a090: 0xc0a56ae  jal         func_295AB8
        SET_GPR_U32(ctx, 31, 0x79A098u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79a094: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_getPos_0x295ab8, 0x295AB8u, 0x79A098u)) {
        return;
    }
    ctx->pc = 0x79A098u;
label_79a098:
    {
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79a098: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x79A098u));
        // 0x79a09c: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A09Cu);
        // 0x79a0a0: 0xc0a56ae  jal         func_295AB8
        SET_GPR_U32(ctx, 31, 0x79A0A8u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79a0a4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_getPos_0x295ab8, 0x295AB8u, 0x79A0A8u)) {
        return;
    }
    ctx->pc = 0x79A0A8u;
label_79a0a8:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79a0a8: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x79A0A8u));
        // 0x79a0ac: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A0ACu);
        // 0x79a0b0: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x79a0b4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79a0b8: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a0bc: 0xc7a40044  lwc1        $f4, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A0BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x79a0c0: 0x2a0282d  daddu       $a1, $s5, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a0c4: 0xc7a30054  lwc1        $f3, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[4] = bb_f4; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A0C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x79a0c8: 0xc7a20064  lwc1        $f2, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A0C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x79a0cc: 0x46002100  add.s       $f4, $f4, $f0
        bb_f4 = FPU_ADD_S(bb_f4, bb_f0);
        // 0x79a0d0: 0xc7a10074  lwc1        $f1, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A0D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79a0d4: 0x460018c0  add.s       $f3, $f3, $f0
        bb_f3 = FPU_ADD_S(bb_f3, bb_f0);
        // 0x79a0d8: 0x46001080  add.s       $f2, $f2, $f0
        bb_f2 = FPU_ADD_S(bb_f2, bb_f0);
        // 0x79a0dc: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x79a0e0: 0xe7a40044  swc1        $f4, 0x44($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A0E0u); }
        // 0x79a0e4: 0xe7a30054  swc1        $f3, 0x54($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A0E4u); }
        // 0x79a0e8: 0xe7a20064  swc1        $f2, 0x64($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A0E8u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79a0ec: 0xc0a566c  jal         func_2959B0
    SET_GPR_U32(ctx, 31, 0x79A0F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A0ECu;
    // 0x79a0f0: 0xe7a10074  swc1        $f1, 0x74($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 116), bits, 0x79a0f0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setPos_2959B0_0x2959b0, 0x2959B0u, 0x79A0F4u)) {
        return;
    }
label_79a0f4:
    // 0x79a0f4: 0x8fa50080  lw          $a1, 0x80($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 128), 0x79a0f4u));
    // 0x79a0f8: 0xc0a566c  jal         func_2959B0
    SET_GPR_U32(ctx, 31, 0x79A100u);
    // 0x79a0fc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setPos_2959B0_0x2959b0, 0x2959B0u, 0x79A100u)) {
        return;
    }
label_79a100:
    // 0x79a100: 0x8fa50084  lw          $a1, 0x84($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 132), 0x79a100u));
    // 0x79a104: 0xc0a566c  jal         func_2959B0
    SET_GPR_U32(ctx, 31, 0x79A10Cu);
    // 0x79a108: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setPos_2959B0_0x2959b0, 0x2959B0u, 0x79A10Cu)) {
        return;
    }
label_79a10c:
    // 0x79a10c: 0x8fa50088  lw          $a1, 0x88($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 136), 0x79a10cu));
    // 0x79a110: 0xc0a566c  jal         func_2959B0
    SET_GPR_U32(ctx, 31, 0x79A118u);
    // 0x79a114: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setPos_2959B0_0x2959b0, 0x2959B0u, 0x79A118u)) {
        return;
    }
label_79a118:
    // 0x79a118: 0x93a50000  lbu         $a1, 0x0($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79a118u));
    // 0x79a11c: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A124u);
    // 0x79a120: 0x268464f0  addiu       $a0, $s4, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A124u)) {
        return;
    }
label_79a124:
    // 0x79a124: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a124u));
    // 0x79a128: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79a128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a12c: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79a12c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79a130: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79a12c) {
            ctx->pc = 0x79A170u;
            goto label_79a170;
        }
    }
    // 0x79a134: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79a134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79a134u));
    // 0x79a138: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a13c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a138) {
            ctx->pc = 0x79A148u;
            goto label_79a148;
        }
    }
    // 0x79a140: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79a140u;
    {
        const bool branch_taken_0x79a140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A140u;
        // 0x79a144: 0xac66003c  sw          $a2, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 6), 0x79a144u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a140) {
            ctx->pc = 0x79A170u;
            goto label_79a170;
        }
    }
label_79a148:
    // 0x79a148: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79a14c:
    // 0x79a14c: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79a14cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79a150: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79a150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a154: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79a150) {
            ctx->pc = 0x79A170u;
            goto label_79a170;
        }
    }
    ctx->pc = 0x79A158u;
    {
        uint64_t bb_r3 = 0;
        // 0x79a158: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79a15c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79a160: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A160u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a164: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a164 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x79a168: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79a164) {
            ctx->pc = 0x79A14Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a14c;
        }
    }
    // 0x79a16c: 0xac660000  sw          $a2, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6), 0x79a16cu);
label_79a170:
    // 0x79a170: 0x93a50010  lbu         $a1, 0x10($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79a170u));
    // 0x79a174: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A17Cu);
    // 0x79a178: 0x268464f0  addiu       $a0, $s4, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A17Cu)) {
        return;
    }
label_79a17c:
    // 0x79a17c: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a17cu));
    // 0x79a180: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79a180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a184: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79a184 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79a188: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79a184) {
            ctx->pc = 0x79A1C8u;
            goto label_79a1c8;
        }
    }
    // 0x79a18c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79a18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79a18cu));
    // 0x79a190: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a194: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a190) {
            ctx->pc = 0x79A1A0u;
            goto label_79a1a0;
        }
    }
    // 0x79a198: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79a198u;
    {
        const bool branch_taken_0x79a198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A198u;
        // 0x79a19c: 0xac66003c  sw          $a2, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 6), 0x79a19cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a198) {
            ctx->pc = 0x79A1C8u;
            goto label_79a1c8;
        }
    }
label_79a1a0:
    // 0x79a1a0: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79a1a4:
    // 0x79a1a4: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79a1a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79a1a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79a1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a1ac: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79a1a8) {
            ctx->pc = 0x79A1C8u;
            goto label_79a1c8;
        }
    }
    ctx->pc = 0x79A1B0u;
    {
        uint64_t bb_r3 = 0;
        // 0x79a1b0: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79a1b4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79a1b8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A1B8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a1bc: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a1bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x79a1c0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79a1bc) {
            ctx->pc = 0x79A1A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a1a4;
        }
    }
    // 0x79a1c4: 0xac660000  sw          $a2, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6), 0x79a1c4u);
label_79a1c8:
    // 0x79a1c8: 0x93a50020  lbu         $a1, 0x20($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79a1c8u));
    // 0x79a1cc: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A1D4u);
    // 0x79a1d0: 0x268464f0  addiu       $a0, $s4, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A1D4u)) {
        return;
    }
label_79a1d4:
    // 0x79a1d4: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a1d4u));
    // 0x79a1d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79a1d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a1dc: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79a1dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79a1e0: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79a1dc) {
            ctx->pc = 0x79A220u;
            goto label_79a220;
        }
    }
    // 0x79a1e4: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79a1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79a1e4u));
    // 0x79a1e8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a1e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a1ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a1e8) {
            ctx->pc = 0x79A1F8u;
            goto label_79a1f8;
        }
    }
    // 0x79a1f0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79a1f0u;
    {
        const bool branch_taken_0x79a1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A1F0u;
        // 0x79a1f4: 0xac66003c  sw          $a2, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 6), 0x79a1f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a1f0) {
            ctx->pc = 0x79A220u;
            goto label_79a220;
        }
    }
label_79a1f8:
    // 0x79a1f8: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79a1fc:
    // 0x79a1fc: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79a1fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79a200: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79a200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a204: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79a200) {
            ctx->pc = 0x79A220u;
            goto label_79a220;
        }
    }
    ctx->pc = 0x79A208u;
    {
        uint64_t bb_r3 = 0;
        // 0x79a208: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79a20c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79a210: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A210u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a214: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a214 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x79a218: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79a214) {
            ctx->pc = 0x79A1FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a1fc;
        }
    }
    // 0x79a21c: 0xac660000  sw          $a2, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6), 0x79a21cu);
label_79a220:
    // 0x79a220: 0x93a50030  lbu         $a1, 0x30($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 48), 0x79a220u));
    // 0x79a224: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A22Cu);
    // 0x79a228: 0x268464f0  addiu       $a0, $s4, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A22Cu)) {
        return;
    }
label_79a22c:
    // 0x79a22c: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a22cu));
    // 0x79a230: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79a230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a234: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79a234 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79a238: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79a234) {
            ctx->pc = 0x79A278u;
            goto label_79a278;
        }
    }
    // 0x79a23c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79a23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79a23cu));
    // 0x79a240: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a244: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a240) {
            ctx->pc = 0x79A250u;
            goto label_79a250;
        }
    }
    // 0x79a248: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79a248u;
    {
        const bool branch_taken_0x79a248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A248u;
        // 0x79a24c: 0xac66003c  sw          $a2, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 6), 0x79a24cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a248) {
            ctx->pc = 0x79A278u;
            goto label_79a278;
        }
    }
label_79a250:
    // 0x79a250: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79a254:
    // 0x79a254: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79a254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79a258: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79a258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a25c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79a258) {
            ctx->pc = 0x79A278u;
            goto label_79a278;
        }
    }
    ctx->pc = 0x79A260u;
    {
        uint64_t bb_r3 = 0;
        // 0x79a260: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79a264: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79a268: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A268u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a26c: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a26c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x79a270: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79a26c) {
            ctx->pc = 0x79A254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a254;
        }
    }
    // 0x79a274: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x79a274u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6), 0x79a274u);
label_79a278:
    {
        uint64_t bb_r2 = 0;
        // 0x79a278: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79a27c: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79a280: 0x2444ee00  addiu       $a0, $v0, -0x1200
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294962688));
        // 0x79a284: 0x24060032  addiu       $a2, $zero, 0x32
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        // 0x79a288: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79a28c: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79a290: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a294: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a298: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x79A2A0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a29c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79A2A0u)) {
        return;
    }
label_79a2a0:
    // 0x79a2a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x79a2a0u;
    {
        const bool branch_taken_0x79a2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A2A0u;
        // 0x79a2a4: 0x8e64c180  lw          $a0, -0x3E80($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a2a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a2a0) {
            ctx->pc = 0x79A2BCu;
            goto label_79a2bc;
        }
    }
label_79a2a8:
    // 0x79a2a8: 0x8e422f84  lw          $v0, 0x2F84($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79a2a8u));
    // 0x79a2ac: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a2b0: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A2B8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A2B0u;
    // 0x79a2b4: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a2b4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A2B8u)) {
        return;
    }
label_79a2b8:
    // 0x79a2b8: 0x8e64c180  lw          $a0, -0x3E80($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a2b8u));
label_79a2bc:
    // 0x79a2bc: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x79A2C4u);
    // 0x79a2c0: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_move_0x1c3f38, 0x1C3F38u, 0x79A2C4u)) {
        return;
    }
label_79a2c4:
    // 0x79a2c4: 0x1050fff8  beq         $v0, $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x79a2c4u;
    {
        const bool branch_taken_0x79a2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x79A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A2C4u;
        // 0x79a2c8: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79a2c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a2c4) {
            ctx->pc = 0x79A2A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a2a8;
        }
    }
    // 0x79a2cc: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A2D4u);
    // 0x79a2d0: 0x268464f0  addiu       $a0, $s4, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A2D4u)) {
        return;
    }
label_79a2d4:
    // 0x79a2d4: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a2d4u));
    // 0x79a2d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79a2d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a2dc: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79a2dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79a2e0: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79a2dc) {
            ctx->pc = 0x79A320u;
            goto label_79a320;
        }
    }
    // 0x79a2e4: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79a2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79a2e4u));
    // 0x79a2e8: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a2e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        // 0x79a2ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a2e8) {
            ctx->pc = 0x79A2F8u;
            goto label_79a2f8;
        }
    }
    // 0x79a2f0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79a2f0u;
    {
        const bool branch_taken_0x79a2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A2F0u;
        // 0x79a2f4: 0xac60003c  sw          $zero, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0), 0x79a2f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a2f0) {
            ctx->pc = 0x79A320u;
            goto label_79a320;
        }
    }
label_79a2f8:
    // 0x79a2f8: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79a2fc:
    // 0x79a2fc: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79a2fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79a300: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79a300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a304: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79a300) {
            ctx->pc = 0x79A320u;
            goto label_79a320;
        }
    }
    ctx->pc = 0x79A308u;
    {
        uint64_t bb_r3 = 0;
        // 0x79a308: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79a30c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79a310: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A310u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a314: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a314 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        // 0x79a318: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79a314) {
            ctx->pc = 0x79A2FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a2fc;
        }
    }
    // 0x79a31c: 0xac600000  sw          $zero, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x79a31cu);
label_79a320:
    // 0x79a320: 0x93a50010  lbu         $a1, 0x10($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79a320u));
    // 0x79a324: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A32Cu);
    // 0x79a328: 0x268464f0  addiu       $a0, $s4, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A32Cu)) {
        return;
    }
label_79a32c:
    // 0x79a32c: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a32cu));
    // 0x79a330: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79a330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a334: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79a334 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79a338: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79a334) {
            ctx->pc = 0x79A378u;
            goto label_79a378;
        }
    }
    // 0x79a33c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79a33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79a33cu));
    // 0x79a340: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        // 0x79a344: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a340) {
            ctx->pc = 0x79A350u;
            goto label_79a350;
        }
    }
    // 0x79a348: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79a348u;
    {
        const bool branch_taken_0x79a348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A348u;
        // 0x79a34c: 0xac60003c  sw          $zero, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0), 0x79a34cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a348) {
            ctx->pc = 0x79A378u;
            goto label_79a378;
        }
    }
label_79a350:
    // 0x79a350: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79a354:
    // 0x79a354: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79a354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79a358: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79a358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a35c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79a358) {
            ctx->pc = 0x79A378u;
            goto label_79a378;
        }
    }
    ctx->pc = 0x79A360u;
    {
        uint64_t bb_r3 = 0;
        // 0x79a360: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79a364: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79a368: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A368u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a36c: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a36c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        // 0x79a370: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79a36c) {
            ctx->pc = 0x79A354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a354;
        }
    }
    // 0x79a374: 0xac600000  sw          $zero, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x79a374u);
label_79a378:
    // 0x79a378: 0x93a50020  lbu         $a1, 0x20($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79a378u));
    // 0x79a37c: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A384u);
    // 0x79a380: 0x268464f0  addiu       $a0, $s4, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A384u)) {
        return;
    }
label_79a384:
    // 0x79a384: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a384u));
    // 0x79a388: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79a388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a38c: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79a38c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79a390: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79a38c) {
            ctx->pc = 0x79A3D0u;
            goto label_79a3d0;
        }
    }
    // 0x79a394: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79a394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79a394u));
    // 0x79a398: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        // 0x79a39c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a398) {
            ctx->pc = 0x79A3A8u;
            goto label_79a3a8;
        }
    }
    // 0x79a3a0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79a3a0u;
    {
        const bool branch_taken_0x79a3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A3A0u;
        // 0x79a3a4: 0xac60003c  sw          $zero, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0), 0x79a3a4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a3a0) {
            ctx->pc = 0x79A3D0u;
            goto label_79a3d0;
        }
    }
label_79a3a8:
    // 0x79a3a8: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79a3ac:
    // 0x79a3ac: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79a3acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79a3b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79a3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a3b4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79a3b0) {
            ctx->pc = 0x79A3D0u;
            goto label_79a3d0;
        }
    }
    ctx->pc = 0x79A3B8u;
    {
        uint64_t bb_r3 = 0;
        // 0x79a3b8: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79a3bc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79a3c0: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A3C0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a3c4: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a3c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        // 0x79a3c8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79a3c4) {
            ctx->pc = 0x79A3ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a3ac;
        }
    }
    // 0x79a3cc: 0xac600000  sw          $zero, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x79a3ccu);
label_79a3d0:
    // 0x79a3d0: 0x93a50030  lbu         $a1, 0x30($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 48), 0x79a3d0u));
    // 0x79a3d4: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A3DCu);
    // 0x79a3d8: 0x268464f0  addiu       $a0, $s4, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A3DCu)) {
        return;
    }
label_79a3dc:
    // 0x79a3dc: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a3dcu));
    // 0x79a3e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79a3e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a3e4: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79a3e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79a3e8: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79a3e4) {
            ctx->pc = 0x79A428u;
            goto label_79a428;
        }
    }
    // 0x79a3ec: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79a3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79a3ecu));
    // 0x79a3f0: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a3f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        // 0x79a3f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a3f0) {
            ctx->pc = 0x79A400u;
            goto label_79a400;
        }
    }
    // 0x79a3f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79a3f8u;
    {
        const bool branch_taken_0x79a3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A3F8u;
        // 0x79a3fc: 0xac60003c  sw          $zero, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0), 0x79a3fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a3f8) {
            ctx->pc = 0x79A428u;
            goto label_79a428;
        }
    }
label_79a400:
    // 0x79a400: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79a404:
    // 0x79a404: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79a404u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79a408: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79a408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a40c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79a408) {
            ctx->pc = 0x79A428u;
            goto label_79a428;
        }
    }
    ctx->pc = 0x79A410u;
    {
        uint64_t bb_r3 = 0;
        // 0x79a410: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79a414: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79a418: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A418u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a41c: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a41c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        // 0x79a420: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79a41c) {
            ctx->pc = 0x79A404u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a404;
        }
    }
    // 0x79a424: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x79a424u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x79a424u);
label_79a428:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        // 0x79a428: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A428u);
        // 0x79a42c: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79a430: 0x3c014974  lui         $at, 0x4974
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18804 << 16)))));
        // 0x79a434: 0x342123fe  ori         $at, $at, 0x23FE
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)9214));
        // 0x79a438: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x79a43c: 0x2444ea60  addiu       $a0, $v0, -0x15A0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294961760));
        // 0x79a440: 0x24050006  addiu       $a1, $zero, 0x6
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x79a444: 0x3c014296  lui         $at, 0x4296
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17046 << 16)))));
        // 0x79a448: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x79a44c: 0xc0b0a92  jal         func_2C2A48
        SET_GPR_U32(ctx, 31, 0x79A454u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a450: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_getCenterPos_0x2c2a48, 0x2C2A48u, 0x79A454u)) {
        return;
    }
label_79a454:
    // 0x79a454: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a458: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a45c: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a460: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79a464: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a468: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79A470u);
    // 0x79a46c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79A470u)) {
        return;
    }
label_79a470:
    // 0x79a470: 0x2c0202d  daddu       $a0, $s6, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a474: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a478: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79a47c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a480: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79A488u);
    // 0x79a484: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79A488u)) {
        return;
    }
label_79a488:
    // 0x79a488: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a48c: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a490: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79a494: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a498: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79A4A0u);
    // 0x79a49c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79A4A0u)) {
        return;
    }
label_79a4a0:
    // 0x79a4a0: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79a4a4: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a4a8: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a4ac: 0x3c0202d  daddu       $a0, $fp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a4b0: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79A4B8u);
    // 0x79a4b4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79A4B8u)) {
        return;
    }
label_79a4b8:
    // 0x79a4b8: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a4bc: 0xc0a56e0  jal         func_295B80
    SET_GPR_U32(ctx, 31, 0x79A4C4u);
    // 0x79a4c0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setMutekiTimer_0x295b80, 0x295B80u, 0x79A4C4u)) {
        return;
    }
label_79a4c4:
    // 0x79a4c4: 0x2c0202d  daddu       $a0, $s6, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a4c8: 0xc0a56e0  jal         func_295B80
    SET_GPR_U32(ctx, 31, 0x79A4D0u);
    // 0x79a4cc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setMutekiTimer_0x295b80, 0x295B80u, 0x79A4D0u)) {
        return;
    }
label_79a4d0:
    // 0x79a4d0: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a4d4: 0xc0a56e0  jal         func_295B80
    SET_GPR_U32(ctx, 31, 0x79A4DCu);
    // 0x79a4d8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setMutekiTimer_0x295b80, 0x295B80u, 0x79A4DCu)) {
        return;
    }
label_79a4dc:
    // 0x79a4dc: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x79a4e0: 0xc0a56e0  jal         func_295B80
    SET_GPR_U32(ctx, 31, 0x79A4E8u);
    // 0x79a4e4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setMutekiTimer_0x295b80, 0x295B80u, 0x79A4E8u)) {
        return;
    }
label_79a4e8:
    // 0x79a4e8: 0x8e422f84  lw          $v0, 0x2F84($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79a4e8u));
    // 0x79a4ec: 0x2405003c  addiu       $a1, $zero, 0x3C
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x79a4f0: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A4F8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A4F0u;
    // 0x79a4f4: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a4f4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A4F8u)) {
        return;
    }
label_79a4f8:
    // 0x79a4f8: 0xc0b101e  jal         func_2C4078
    SET_GPR_U32(ctx, 31, 0x79A500u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A4F8u;
    // 0x79a4fc: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79a4fcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitCam_0x2c4078, 0x2C4078u, 0x79A500u)) {
        return;
    }
label_79a500:
    // 0x79a500: 0xc0b0f04  jal         func_2C3C10
    SET_GPR_U32(ctx, 31, 0x79A508u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A500u;
    // 0x79a504: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79a504u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario__endSoftEvent_0x2c3c10, 0x2C3C10u, 0x79A508u)) {
        return;
    }
label_79a508:
    // 0x79a508: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79A510u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79A510u)) {
        return;
    }
    ctx->pc = 0x79A510u;
label_79a510:
    {
        uint64_t bb_r3 = 0;
        // 0x79a510: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x79A510u)))));
        // 0x79a514: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A514u));
        // 0x79a518: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A518u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a51c: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x79A524u);
        // 0x79a520: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79A51Cu, 0x79A524u, "JALR")) {
            return;
        }
    }
label_79a524:
    // 0x79a524: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a528: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a52c: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79a530: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a534: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79A53Cu);
    // 0x79a538: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79A53Cu)) {
        return;
    }
label_79a53c:
    // 0x79a53c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79A544u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79A544u)) {
        return;
    }
    ctx->pc = 0x79A544u;
label_79a544:
    {
        uint64_t bb_r3 = 0;
        // 0x79a544: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x79A544u)))));
        // 0x79a548: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A548u));
        // 0x79a54c: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A54Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a550: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x79A558u);
        // 0x79a554: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79A550u, 0x79A558u, "JALR")) {
            return;
        }
    }
label_79a558:
    // 0x79a558: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a55c: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79a560: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a564: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x79a568: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79A570u);
    // 0x79a56c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79A570u)) {
        return;
    }
label_79a570:
    // 0x79a570: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79A578u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79A578u)) {
        return;
    }
    ctx->pc = 0x79A578u;
label_79a578:
    {
        uint64_t bb_r3 = 0;
        // 0x79a578: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x79A578u)))));
        // 0x79a57c: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A57Cu));
        // 0x79a580: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A580u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a584: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x79A58Cu);
        // 0x79a588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79A584u, 0x79A58Cu, "JALR")) {
            return;
        }
    }
label_79a58c:
    // 0x79a58c: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a590: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79a594: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a598: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x79a59c: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79A5A4u);
    // 0x79a5a0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79A5A4u)) {
        return;
    }
label_79a5a4:
    // 0x79a5a4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79A5ACu);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79A5ACu)) {
        return;
    }
    ctx->pc = 0x79A5ACu;
label_79a5ac:
    {
        uint64_t bb_r3 = 0;
        // 0x79a5ac: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x79A5ACu)))));
        // 0x79a5b0: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A5B0u));
        // 0x79a5b4: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A5B4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a5b8: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x79A5C0u);
        // 0x79a5bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79A5B8u, 0x79A5C0u, "JALR")) {
            return;
        }
    }
label_79a5c0:
    // 0x79a5c0: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a5c4: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x79a5c8: 0x3c0202d  daddu       $a0, $fp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a5cc: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79a5d0: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79A5D8u);
    // 0x79a5d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79A5D8u)) {
        return;
    }
    ctx->pc = 0x79A5D8u;
label_79a5d8:
    // 0x79a5d8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a5d8) {
            ctx->pc = 0x79A5ECu;
            goto label_79a5ec;
        }
    }
label_79a5e0:
    // 0x79a5e0: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a5e4: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A5ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A5E4u;
    // 0x79a5e8: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a5e8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A5ECu)) {
        return;
    }
label_79a5ec:
    // 0x79a5ec: 0xc1e64e6  jal         func_799398
    SET_GPR_U32(ctx, 31, 0x79A5F4u);
    if (!runtime->callDirectStatic(rdram, ctx, &getEmNum__5cR409_0x799398, 0x799398u, 0x79A5F4u)) {
        return;
    }
label_79a5f4:
    // 0x79a5f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79a5f4u;
    {
        const bool branch_taken_0x79a5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A5F4u;
        // 0x79a5f8: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79a5f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a5f4) {
            ctx->pc = 0x79A5E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a5e0;
        }
    }
    // 0x79a5fc: 0xc0b0f90  jal         func_2C3E40
    SET_GPR_U32(ctx, 31, 0x79A604u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A5FCu;
    // 0x79a600: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79a600u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_isEventStartOk_0x2c3e40, 0x2C3E40u, 0x79A604u)) {
        return;
    }
label_79a604:
    // 0x79a604: 0x1450fff6  bne         $v0, $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x79a604u;
    {
        const bool branch_taken_0x79a604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x79A608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A604u;
        // 0x79a608: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79a608u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a604) {
            ctx->pc = 0x79A5E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a5e0;
        }
    }
    // 0x79a60c: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x79a610: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a614: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A61Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A614u;
    // 0x79a618: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a618u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A61Cu)) {
        return;
    }
    ctx->pc = 0x79A61Cu;
label_79a61c:
    // 0x79a61c: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a61c) {
            ctx->pc = 0x79A634u;
            goto label_79a634;
        }
    }
    // 0x79a624: 0x0  nop
    // NOP
label_79a628:
    // 0x79a628: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a62c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A634u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A62Cu;
    // 0x79a630: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a630u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A634u)) {
        return;
    }
label_79a634:
    // 0x79a634: 0xc1e64e6  jal         func_799398
    SET_GPR_U32(ctx, 31, 0x79A63Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &getEmNum__5cR409_0x799398, 0x799398u, 0x79A63Cu)) {
        return;
    }
label_79a63c:
    // 0x79a63c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79a63cu;
    {
        const bool branch_taken_0x79a63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A63Cu;
        // 0x79a640: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79a640u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a63c) {
            ctx->pc = 0x79A628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a628;
        }
    }
    // 0x79a644: 0xc0b0f90  jal         func_2C3E40
    SET_GPR_U32(ctx, 31, 0x79A64Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A644u;
    // 0x79a648: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79a648u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_isEventStartOk_0x2c3e40, 0x2C3E40u, 0x79A64Cu)) {
        return;
    }
label_79a64c:
    // 0x79a64c: 0x1450fff6  bne         $v0, $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x79a64cu;
    {
        const bool branch_taken_0x79a64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x79A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A64Cu;
        // 0x79a650: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79a650u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a64c) {
            ctx->pc = 0x79A628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a628;
        }
    }
    ctx->pc = 0x79A654u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a654: 0x24030005  addiu       $v1, $zero, 0x5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x79a658: 0x24060006  addiu       $a2, $zero, 0x6
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x79a65c: 0x2407000c  addiu       $a3, $zero, 0xC
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        // 0x79a660: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x79a664: 0x8e442f84  lw          $a0, 0x2F84($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 12164), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A664u));
        // 0x79a668: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a66c: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A66Cu);
        // 0x79a670: 0xa3a30010  sb          $v1, 0x10($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A670u);
        // 0x79a674: 0xa3a60020  sb          $a2, 0x20($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), (uint8_t)static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A674u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79a678: 0xc0b0e6c  jal         func_2C39B0
    SET_GPR_U32(ctx, 31, 0x79A680u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A678u;
    // 0x79a67c: 0xa3a70030  sb          $a3, 0x30($sp) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 7), 0x79a67cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_startSoftEvent_0x2c39b0, 0x2C39B0u, 0x79A680u)) {
        return;
    }
label_79a680:
    // 0x79a680: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79a680u));
    // 0x79a684: 0x3c02007a  lui         $v0, 0x7A
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79a688: 0xc0b0fb6  jal         func_2C3ED8
    SET_GPR_U32(ctx, 31, 0x79A690u);
    // 0x79a68c: 0x2445c060  addiu       $a1, $v0, -0x3FA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951008));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setCam_0x2c3ed8, 0x2C3ED8u, 0x79A690u)) {
        return;
    }
label_79a690:
    // 0x79a690: 0x3c020057  lui         $v0, 0x57
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x79a694: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x79A69Cu);
    // 0x79a698: 0x24449b70  addiu       $a0, $v0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getGameLevel_0x1fa010, 0x1FA010u, 0x79A69Cu)) {
        return;
    }
    ctx->pc = 0x79A69Cu;
label_79a69c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79a69c: 0x2443ffff  addiu       $v1, $v0, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x79a6a0: 0x2c620005  sltiu       $v0, $v1, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a6a4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x79a6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a6a8: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x79a6a4) {
            ctx->pc = 0x79A6E4u;
            goto label_79a6e4;
        }
    }
    ctx->pc = 0x79A6ACu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x79a6ac: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x79a6b0: 0x2442c070  addiu       $v0, $v0, -0x3F90
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294951024)))));
        // 0x79a6b4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x79a6b8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A6B8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a6bc: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x79A6C4u: goto label_79a6c4;
            case 0x79A6D4u: goto label_79a6d4;
            case 0x79A6E4u: goto label_79a6e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A6BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_79a6c4:
    // 0x79a6c4: 0x3c020058  lui         $v0, 0x58
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x79a6c8: 0x93a50030  lbu         $a1, 0x30($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 48), 0x79a6c8u));
    // 0x79a6cc: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x79A6D4u);
    // 0x79a6d0: 0x24446ab0  addiu       $a0, $v0, 0x6AB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 27312));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x79A6D4u)) {
        return;
    }
label_79a6d4:
    // 0x79a6d4: 0x3c020058  lui         $v0, 0x58
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x79a6d8: 0x93a50020  lbu         $a1, 0x20($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79a6d8u));
    // 0x79a6dc: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x79A6E4u);
    // 0x79a6e0: 0x24446ab0  addiu       $a0, $v0, 0x6AB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 27312));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x79A6E4u)) {
        return;
    }
    ctx->pc = 0x79A6E4u;
label_79a6e4:
    {
        uint64_t bb_r2 = 0;
        // 0x79a6e4: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x79a6e8: 0x93a50000  lbu         $a1, 0x0($sp)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A6E8u));
        // 0x79a6ec: 0x24506ab0  addiu       $s0, $v0, 0x6AB0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 27312));
        // 0x79a6f0: 0x269164f0  addiu       $s1, $s4, 0x64F0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
        // 0x79a6f4: 0xc0a54b4  jal         func_2952D0
        SET_GPR_U32(ctx, 31, 0x79A6FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a6f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x79A6FCu)) {
        return;
    }
label_79a6fc:
    // 0x79a6fc: 0x93a50010  lbu         $a1, 0x10($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79a6fcu));
    // 0x79a700: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x79A708u);
    // 0x79a704: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x79A708u)) {
        return;
    }
label_79a708:
    // 0x79a708: 0x93a50000  lbu         $a1, 0x0($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79a708u));
    // 0x79a70c: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A714u);
    // 0x79a710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A714u)) {
        return;
    }
label_79a714:
    // 0x79a714: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x79a714u;
    {
        const bool branch_taken_0x79a714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A714u;
        // 0x79a718: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79a718u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a714) {
            ctx->pc = 0x79A770u;
            goto label_79a770;
        }
    }
    // 0x79a71c: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A724u);
    // 0x79a720: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A724u)) {
        return;
    }
label_79a724:
    // 0x79a724: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a724u));
    // 0x79a728: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79a728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a72c: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79a72c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79a730: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79a72c) {
            ctx->pc = 0x79A770u;
            goto label_79a770;
        }
    }
    // 0x79a734: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79a734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79a734u));
    // 0x79a738: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a73c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a738) {
            ctx->pc = 0x79A748u;
            goto label_79a748;
        }
    }
    // 0x79a740: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79a740u;
    {
        const bool branch_taken_0x79a740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A740u;
        // 0x79a744: 0xac66003c  sw          $a2, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 6), 0x79a744u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a740) {
            ctx->pc = 0x79A770u;
            goto label_79a770;
        }
    }
label_79a748:
    // 0x79a748: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79a74c:
    // 0x79a74c: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79a74cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79a750: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79a750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a754: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79a750) {
            ctx->pc = 0x79A770u;
            goto label_79a770;
        }
    }
    ctx->pc = 0x79A758u;
    {
        uint64_t bb_r3 = 0;
        // 0x79a758: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79a75c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79a760: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A760u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a764: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a764 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x79a768: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79a764) {
            ctx->pc = 0x79A74Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a74c;
        }
    }
    // 0x79a76c: 0xac660000  sw          $a2, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6), 0x79a76cu);
label_79a770:
    // 0x79a770: 0x269064f0  addiu       $s0, $s4, 0x64F0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    // 0x79a774: 0x93a50010  lbu         $a1, 0x10($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79a774u));
    // 0x79a778: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A780u);
    // 0x79a77c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A780u)) {
        return;
    }
label_79a780:
    // 0x79a780: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x79a780u;
    {
        const bool branch_taken_0x79a780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A780u;
        // 0x79a784: 0x93a50010  lbu         $a1, 0x10($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79a784u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a780) {
            ctx->pc = 0x79A7E0u;
            goto label_79a7e0;
        }
    }
    // 0x79a788: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A790u);
    // 0x79a78c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A790u)) {
        return;
    }
label_79a790:
    // 0x79a790: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a790u));
    // 0x79a794: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79a794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a798: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x79a798 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79a79c: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79a798) {
            ctx->pc = 0x79A7E0u;
            goto label_79a7e0;
        }
    }
    // 0x79a7a0: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79a7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79a7a0u));
    // 0x79a7a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a7a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a7a4) {
            ctx->pc = 0x79A7B8u;
            goto label_79a7b8;
        }
    }
    // 0x79a7ac: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x79a7acu;
    {
        const bool branch_taken_0x79a7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A7ACu;
        // 0x79a7b0: 0xac66003c  sw          $a2, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 6), 0x79a7b0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a7ac) {
            ctx->pc = 0x79A7E0u;
            goto label_79a7e0;
        }
    }
    // 0x79a7b4: 0x0  nop
    // NOP
label_79a7b8:
    // 0x79a7b8: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79a7bc:
    // 0x79a7bc: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79a7bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79a7c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79a7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a7c4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79a7c0) {
            ctx->pc = 0x79A7E0u;
            goto label_79a7e0;
        }
    }
    ctx->pc = 0x79A7C8u;
    {
        uint64_t bb_r3 = 0;
        // 0x79a7c8: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79a7cc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79a7d0: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A7D0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a7d4: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a7d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x79a7d8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79a7d4) {
            ctx->pc = 0x79A7BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a7bc;
        }
    }
    // 0x79a7dc: 0xac660000  sw          $a2, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6), 0x79a7dcu);
label_79a7e0:
    // 0x79a7e0: 0x269064f0  addiu       $s0, $s4, 0x64F0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    // 0x79a7e4: 0x93a50020  lbu         $a1, 0x20($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79a7e4u));
    // 0x79a7e8: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A7F0u);
    // 0x79a7ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A7F0u)) {
        return;
    }
label_79a7f0:
    // 0x79a7f0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x79a7f0u;
    {
        const bool branch_taken_0x79a7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A7F0u;
        // 0x79a7f4: 0x93a50020  lbu         $a1, 0x20($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79a7f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a7f0) {
            ctx->pc = 0x79A850u;
            goto label_79a850;
        }
    }
    // 0x79a7f8: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A800u);
    // 0x79a7fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A800u)) {
        return;
    }
label_79a800:
    // 0x79a800: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a800u));
    // 0x79a804: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79a804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a808: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x79a808 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79a80c: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79a808) {
            ctx->pc = 0x79A850u;
            goto label_79a850;
        }
    }
    // 0x79a810: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79a810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79a810u));
    // 0x79a814: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a818: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a814) {
            ctx->pc = 0x79A828u;
            goto label_79a828;
        }
    }
    // 0x79a81c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x79a81cu;
    {
        const bool branch_taken_0x79a81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A81Cu;
        // 0x79a820: 0xac66003c  sw          $a2, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 6), 0x79a820u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a81c) {
            ctx->pc = 0x79A850u;
            goto label_79a850;
        }
    }
    // 0x79a824: 0x0  nop
    // NOP
label_79a828:
    // 0x79a828: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79a82c:
    // 0x79a82c: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79a82cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79a830: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79a830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a834: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79a830) {
            ctx->pc = 0x79A850u;
            goto label_79a850;
        }
    }
    ctx->pc = 0x79A838u;
    {
        uint64_t bb_r3 = 0;
        // 0x79a838: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79a83c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79a840: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A840u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a844: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a844 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x79a848: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79a844) {
            ctx->pc = 0x79A82Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a82c;
        }
    }
    // 0x79a84c: 0xac660000  sw          $a2, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6), 0x79a84cu);
label_79a850:
    // 0x79a850: 0x269064f0  addiu       $s0, $s4, 0x64F0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    // 0x79a854: 0x93a50030  lbu         $a1, 0x30($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 48), 0x79a854u));
    // 0x79a858: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A860u);
    // 0x79a85c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A860u)) {
        return;
    }
label_79a860:
    // 0x79a860: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x79a860u;
    {
        const bool branch_taken_0x79a860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A860u;
        // 0x79a864: 0x93a50030  lbu         $a1, 0x30($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 48), 0x79a864u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a860) {
            ctx->pc = 0x79A8C0u;
            goto label_79a8c0;
        }
    }
    // 0x79a868: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A870u);
    // 0x79a86c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A870u)) {
        return;
    }
label_79a870:
    // 0x79a870: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a870u));
    // 0x79a874: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79a874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a878: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x79a878 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79a87c: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79a878) {
            ctx->pc = 0x79A8C0u;
            goto label_79a8c0;
        }
    }
    // 0x79a880: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79a880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79a880u));
    // 0x79a884: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a888: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a884) {
            ctx->pc = 0x79A898u;
            goto label_79a898;
        }
    }
    // 0x79a88c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x79a88cu;
    {
        const bool branch_taken_0x79a88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A88Cu;
        // 0x79a890: 0xac66003c  sw          $a2, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 6), 0x79a890u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a88c) {
            ctx->pc = 0x79A8C0u;
            goto label_79a8c0;
        }
    }
    // 0x79a894: 0x0  nop
    // NOP
label_79a898:
    // 0x79a898: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79a89c:
    // 0x79a89c: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79a89cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79a8a0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79a8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a8a4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79a8a0) {
            ctx->pc = 0x79A8C0u;
            goto label_79a8c0;
        }
    }
    ctx->pc = 0x79A8A8u;
    {
        uint64_t bb_r3 = 0;
        // 0x79a8a8: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79a8ac: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79a8b0: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A8B0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a8b4: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a8b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x79a8b8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79a8b4) {
            ctx->pc = 0x79A89Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a89c;
        }
    }
    // 0x79a8bc: 0xac660000  sw          $a2, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6), 0x79a8bcu);
label_79a8c0:
    // 0x79a8c0: 0x8e64c180  lw          $a0, -0x3E80($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a8c0u));
    // 0x79a8c4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a8c8: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a8cc: 0xc071f28  jal         func_1C7CA0
    SET_GPR_U32(ctx, 31, 0x79A8D4u);
    // 0x79a8d0: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_setReverse_0x1c7ca0, 0x1C7CA0u, 0x79A8D4u)) {
        return;
    }
label_79a8d4:
    // 0x79a8d4: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a8d8: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x79A8E0u);
    // 0x79a8dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x79A8E0u)) {
        return;
    }
label_79a8e0:
    // 0x79a8e0: 0x2c0202d  daddu       $a0, $s6, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a8e4: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x79A8ECu);
    // 0x79a8e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x79A8ECu)) {
        return;
    }
label_79a8ec:
    // 0x79a8ec: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a8f0: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x79A8F8u);
    // 0x79a8f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x79A8F8u)) {
        return;
    }
label_79a8f8:
    // 0x79a8f8: 0x3c0202d  daddu       $a0, $fp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a8fc: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x79A904u);
    // 0x79a900: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x79A904u)) {
        return;
    }
    ctx->pc = 0x79A904u;
label_79a904:
    {
        uint64_t bb_r2 = 0;
        // 0x79a904: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79a908: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79a90c: 0x2444ee00  addiu       $a0, $v0, -0x1200
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294962688));
        // 0x79a910: 0x24060033  addiu       $a2, $zero, 0x33
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        // 0x79a914: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79a918: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79a91c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a920: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x79A928u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a924: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79A928u)) {
        return;
    }
label_79a928:
    // 0x79a928: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x79a928u;
    {
        const bool branch_taken_0x79a928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A928u;
        // 0x79a92c: 0x8e64c180  lw          $a0, -0x3E80($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a92cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a928) {
            ctx->pc = 0x79A940u;
            goto label_79a940;
        }
    }
label_79a930:
    // 0x79a930: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a934: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A93Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A934u;
    // 0x79a938: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a938u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A93Cu)) {
        return;
    }
label_79a93c:
    // 0x79a93c: 0x8e64c180  lw          $a0, -0x3E80($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a93cu));
label_79a940:
    // 0x79a940: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x79A948u);
    // 0x79a944: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_move_0x1c3f38, 0x1C3F38u, 0x79A948u)) {
        return;
    }
label_79a948:
    // 0x79a948: 0x1050fff9  beq         $v0, $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x79a948u;
    {
        const bool branch_taken_0x79a948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x79A94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A948u;
        // 0x79a94c: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79a94cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a948) {
            ctx->pc = 0x79A930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a930;
        }
    }
    // 0x79a950: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x79a954: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a958: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A960u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A958u;
    // 0x79a95c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a95cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A960u)) {
        return;
    }
label_79a960:
    // 0x79a960: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a964: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x79A96Cu);
    // 0x79a968: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x79A96Cu)) {
        return;
    }
label_79a96c:
    // 0x79a96c: 0x2c0202d  daddu       $a0, $s6, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a970: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x79A978u);
    // 0x79a974: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x79A978u)) {
        return;
    }
label_79a978:
    // 0x79a978: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a97c: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x79A984u);
    // 0x79a980: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x79A984u)) {
        return;
    }
label_79a984:
    // 0x79a984: 0x3c0202d  daddu       $a0, $fp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a988: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x79A990u);
    // 0x79a98c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x79A990u)) {
        return;
    }
label_79a990:
    // 0x79a990: 0x8e64c180  lw          $a0, -0x3E80($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a990u));
    // 0x79a994: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a998: 0xc071f28  jal         func_1C7CA0
    SET_GPR_U32(ctx, 31, 0x79A9A0u);
    // 0x79a99c: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_setReverse_0x1c7ca0, 0x1C7CA0u, 0x79A9A0u)) {
        return;
    }
    ctx->pc = 0x79A9A0u;
label_79a9a0:
    {
        uint64_t bb_r2 = 0;
        // 0x79a9a0: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79a9a4: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79a9a8: 0x2444ee00  addiu       $a0, $v0, -0x1200
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294962688));
        // 0x79a9ac: 0x24060032  addiu       $a2, $zero, 0x32
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        // 0x79a9b0: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79a9b4: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79a9b8: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a9bc: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x79A9C4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a9c0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79A9C4u)) {
        return;
    }
label_79a9c4:
    // 0x79a9c4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x79a9c4u;
    {
        const bool branch_taken_0x79a9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A9C4u;
        // 0x79a9c8: 0x8e64c180  lw          $a0, -0x3E80($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a9c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a9c4) {
            ctx->pc = 0x79A9E4u;
            goto label_79a9e4;
        }
    }
    // 0x79a9cc: 0x0  nop
    // NOP
label_79a9d0:
    // 0x79a9d0: 0x8e422f84  lw          $v0, 0x2F84($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79a9d0u));
    // 0x79a9d4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a9d8: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A9E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A9D8u;
    // 0x79a9dc: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a9dcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A9E0u)) {
        return;
    }
label_79a9e0:
    // 0x79a9e0: 0x8e64c180  lw          $a0, -0x3E80($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79a9e0u));
label_79a9e4:
    // 0x79a9e4: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x79A9ECu);
    // 0x79a9e8: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_move_0x1c3f38, 0x1C3F38u, 0x79A9ECu)) {
        return;
    }
label_79a9ec:
    // 0x79a9ec: 0x1050fff8  beq         $v0, $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x79a9ecu;
    {
        const bool branch_taken_0x79a9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x79A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A9ECu;
        // 0x79a9f0: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79a9f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a9ec) {
            ctx->pc = 0x79A9D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a9d0;
        }
    }
    // 0x79a9f4: 0x269064f0  addiu       $s0, $s4, 0x64F0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    // 0x79a9f8: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79AA00u);
    // 0x79a9fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79AA00u)) {
        return;
    }
label_79aa00:
    // 0x79aa00: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x79aa00u;
    {
        const bool branch_taken_0x79aa00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AA00u;
        // 0x79aa04: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79aa04u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aa00) {
            ctx->pc = 0x79AA60u;
            goto label_79aa60;
        }
    }
    // 0x79aa08: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79AA10u);
    // 0x79aa0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79AA10u)) {
        return;
    }
label_79aa10:
    // 0x79aa10: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79aa10u));
    // 0x79aa14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79aa14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa18: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x79aa18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79aa1c: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79aa18) {
            ctx->pc = 0x79AA60u;
            goto label_79aa60;
        }
    }
    // 0x79aa20: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79aa20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79aa20u));
    // 0x79aa24: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79aa24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        // 0x79aa28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79aa24) {
            ctx->pc = 0x79AA38u;
            goto label_79aa38;
        }
    }
    // 0x79aa2c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x79aa2cu;
    {
        const bool branch_taken_0x79aa2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AA2Cu;
        // 0x79aa30: 0xac60003c  sw          $zero, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0), 0x79aa30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aa2c) {
            ctx->pc = 0x79AA60u;
            goto label_79aa60;
        }
    }
    // 0x79aa34: 0x0  nop
    // NOP
label_79aa38:
    // 0x79aa38: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79aa3c:
    // 0x79aa3c: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79aa3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79aa40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79aa40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79aa44: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79aa40) {
            ctx->pc = 0x79AA60u;
            goto label_79aa60;
        }
    }
    ctx->pc = 0x79AA48u;
    {
        uint64_t bb_r3 = 0;
        // 0x79aa48: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79aa4c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79aa50: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79AA50u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79aa54: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79aa54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        // 0x79aa58: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79aa54) {
            ctx->pc = 0x79AA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79aa3c;
        }
    }
    // 0x79aa5c: 0xac600000  sw          $zero, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x79aa5cu);
label_79aa60:
    // 0x79aa60: 0x269064f0  addiu       $s0, $s4, 0x64F0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    // 0x79aa64: 0x93a50010  lbu         $a1, 0x10($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79aa64u));
    // 0x79aa68: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79AA70u);
    // 0x79aa6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79AA70u)) {
        return;
    }
label_79aa70:
    // 0x79aa70: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x79aa70u;
    {
        const bool branch_taken_0x79aa70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AA70u;
        // 0x79aa74: 0x93a50010  lbu         $a1, 0x10($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79aa74u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aa70) {
            ctx->pc = 0x79AAD0u;
            goto label_79aad0;
        }
    }
    // 0x79aa78: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79AA80u);
    // 0x79aa7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79AA80u)) {
        return;
    }
label_79aa80:
    // 0x79aa80: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79aa80u));
    // 0x79aa84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79aa84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa88: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x79aa88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79aa8c: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79aa88) {
            ctx->pc = 0x79AAD0u;
            goto label_79aad0;
        }
    }
    // 0x79aa90: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79aa90u));
    // 0x79aa94: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79aa94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        // 0x79aa98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79aa94) {
            ctx->pc = 0x79AAA8u;
            goto label_79aaa8;
        }
    }
    // 0x79aa9c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x79aa9cu;
    {
        const bool branch_taken_0x79aa9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AA9Cu;
        // 0x79aaa0: 0xac60003c  sw          $zero, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0), 0x79aaa0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aa9c) {
            ctx->pc = 0x79AAD0u;
            goto label_79aad0;
        }
    }
    // 0x79aaa4: 0x0  nop
    // NOP
label_79aaa8:
    // 0x79aaa8: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79aaac:
    // 0x79aaac: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79aaacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79aab0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79aab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79aab4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79aab0) {
            ctx->pc = 0x79AAD0u;
            goto label_79aad0;
        }
    }
    ctx->pc = 0x79AAB8u;
    {
        uint64_t bb_r3 = 0;
        // 0x79aab8: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79aabc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79aac0: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79AAC0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79aac4: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79aac4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        // 0x79aac8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79aac4) {
            ctx->pc = 0x79AAACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79aaac;
        }
    }
    // 0x79aacc: 0xac600000  sw          $zero, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x79aaccu);
label_79aad0:
    // 0x79aad0: 0x269064f0  addiu       $s0, $s4, 0x64F0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    // 0x79aad4: 0x93a50020  lbu         $a1, 0x20($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79aad4u));
    // 0x79aad8: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79AAE0u);
    // 0x79aadc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79AAE0u)) {
        return;
    }
label_79aae0:
    // 0x79aae0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x79aae0u;
    {
        const bool branch_taken_0x79aae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AAE0u;
        // 0x79aae4: 0x93a50020  lbu         $a1, 0x20($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79aae4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aae0) {
            ctx->pc = 0x79AB40u;
            goto label_79ab40;
        }
    }
    // 0x79aae8: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79AAF0u);
    // 0x79aaec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79AAF0u)) {
        return;
    }
label_79aaf0:
    // 0x79aaf0: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79aaf0u));
    // 0x79aaf4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79aaf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aaf8: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x79aaf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79aafc: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79aaf8) {
            ctx->pc = 0x79AB40u;
            goto label_79ab40;
        }
    }
    // 0x79ab00: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79ab00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79ab00u));
    // 0x79ab04: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79ab04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        // 0x79ab08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79ab04) {
            ctx->pc = 0x79AB18u;
            goto label_79ab18;
        }
    }
    // 0x79ab0c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x79ab0cu;
    {
        const bool branch_taken_0x79ab0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AB0Cu;
        // 0x79ab10: 0xac60003c  sw          $zero, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0), 0x79ab10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ab0c) {
            ctx->pc = 0x79AB40u;
            goto label_79ab40;
        }
    }
    // 0x79ab14: 0x0  nop
    // NOP
label_79ab18:
    // 0x79ab18: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79ab1c:
    // 0x79ab1c: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79ab1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79ab20: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79ab20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79ab24: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79ab20) {
            ctx->pc = 0x79AB40u;
            goto label_79ab40;
        }
    }
    ctx->pc = 0x79AB28u;
    {
        uint64_t bb_r3 = 0;
        // 0x79ab28: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79ab2c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79ab30: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79AB30u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79ab34: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79ab34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        // 0x79ab38: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79ab34) {
            ctx->pc = 0x79AB1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79ab1c;
        }
    }
    // 0x79ab3c: 0xac600000  sw          $zero, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x79ab3cu);
label_79ab40:
    // 0x79ab40: 0x269064f0  addiu       $s0, $s4, 0x64F0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 25840));
    // 0x79ab44: 0x93a50030  lbu         $a1, 0x30($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 48), 0x79ab44u));
    // 0x79ab48: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79AB50u);
    // 0x79ab4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79AB50u)) {
        return;
    }
label_79ab50:
    // 0x79ab50: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x79ab50u;
    {
        const bool branch_taken_0x79ab50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AB50u;
        // 0x79ab54: 0x93a50030  lbu         $a1, 0x30($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 48), 0x79ab54u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ab50) {
            ctx->pc = 0x79ABB0u;
            goto label_79abb0;
        }
    }
    // 0x79ab58: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79AB60u);
    // 0x79ab5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79AB60u)) {
        return;
    }
label_79ab60:
    // 0x79ab60: 0x8e63c180  lw          $v1, -0x3E80($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294951296), 0x79ab60u));
    // 0x79ab64: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79ab64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ab68: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x79ab68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79ab6c: 0x24670030  addiu       $a3, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        if (branch_taken_0x79ab68) {
            ctx->pc = 0x79ABB0u;
            goto label_79abb0;
        }
    }
    // 0x79ab70: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x79ab70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 60), 0x79ab70u));
    // 0x79ab74: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79ab74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        // 0x79ab78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79ab74) {
            ctx->pc = 0x79AB88u;
            goto label_79ab88;
        }
    }
    // 0x79ab7c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x79ab7cu;
    {
        const bool branch_taken_0x79ab7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AB7Cu;
        // 0x79ab80: 0xac60003c  sw          $zero, 0x3C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0), 0x79ab80u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ab7c) {
            ctx->pc = 0x79ABB0u;
            goto label_79abb0;
        }
    }
    // 0x79ab84: 0x0  nop
    // NOP
label_79ab88:
    // 0x79ab88: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79ab8c:
    // 0x79ab8c: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79ab8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79ab90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79ab90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79ab94: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79ab90) {
            ctx->pc = 0x79ABB0u;
            goto label_79abb0;
        }
    }
    ctx->pc = 0x79AB98u;
    {
        uint64_t bb_r3 = 0;
        // 0x79ab98: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79ab9c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79aba0: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79ABA0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79aba4: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79aba4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        // 0x79aba8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79aba4) {
            ctx->pc = 0x79AB8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79ab8c;
        }
    }
    // 0x79abac: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x79abacu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x79abacu);
label_79abb0:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        // 0x79abb0: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79ABB0u);
        // 0x79abb4: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79abb8: 0x3c014974  lui         $at, 0x4974
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18804 << 16)))));
        // 0x79abbc: 0x342123fe  ori         $at, $at, 0x23FE
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)9214));
        // 0x79abc0: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x79abc4: 0x2444ea60  addiu       $a0, $v0, -0x15A0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294961760));
        // 0x79abc8: 0x2a0302d  daddu       $a2, $s5, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79abcc: 0x3c014296  lui         $at, 0x4296
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17046 << 16)))));
        // 0x79abd0: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x79abd4: 0xc0b0a92  jal         func_2C2A48
        SET_GPR_U32(ctx, 31, 0x79ABDCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79abd8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_getCenterPos_0x2c2a48, 0x2C2A48u, 0x79ABDCu)) {
        return;
    }
label_79abdc:
    // 0x79abdc: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79abe0: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79abe4: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x79abe8: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79abec: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79ABF4u);
    // 0x79abf0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79ABF4u)) {
        return;
    }
label_79abf4:
    // 0x79abf4: 0x2c0202d  daddu       $a0, $s6, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79abf8: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79abfc: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x79ac00: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79ac04: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79AC0Cu);
    // 0x79ac08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79AC0Cu)) {
        return;
    }
label_79ac0c:
    // 0x79ac0c: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ac10: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ac14: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x79ac18: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79ac1c: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79AC24u);
    // 0x79ac20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79AC24u)) {
        return;
    }
label_79ac24:
    // 0x79ac24: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79ac28: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ac2c: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ac30: 0x3c0202d  daddu       $a0, $fp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ac34: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79AC3Cu);
    // 0x79ac38: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79AC3Cu)) {
        return;
    }
label_79ac3c:
    // 0x79ac3c: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ac40: 0xc0a56e0  jal         func_295B80
    SET_GPR_U32(ctx, 31, 0x79AC48u);
    // 0x79ac44: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setMutekiTimer_0x295b80, 0x295B80u, 0x79AC48u)) {
        return;
    }
label_79ac48:
    // 0x79ac48: 0x2c0202d  daddu       $a0, $s6, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ac4c: 0xc0a56e0  jal         func_295B80
    SET_GPR_U32(ctx, 31, 0x79AC54u);
    // 0x79ac50: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setMutekiTimer_0x295b80, 0x295B80u, 0x79AC54u)) {
        return;
    }
label_79ac54:
    // 0x79ac54: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ac58: 0xc0a56e0  jal         func_295B80
    SET_GPR_U32(ctx, 31, 0x79AC60u);
    // 0x79ac5c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setMutekiTimer_0x295b80, 0x295B80u, 0x79AC60u)) {
        return;
    }
label_79ac60:
    // 0x79ac60: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x79ac64: 0xc0a56e0  jal         func_295B80
    SET_GPR_U32(ctx, 31, 0x79AC6Cu);
    // 0x79ac68: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setMutekiTimer_0x295b80, 0x295B80u, 0x79AC6Cu)) {
        return;
    }
label_79ac6c:
    // 0x79ac6c: 0x8e422f84  lw          $v0, 0x2F84($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79ac6cu));
    // 0x79ac70: 0x2405003c  addiu       $a1, $zero, 0x3C
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x79ac74: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79AC7Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AC74u;
    // 0x79ac78: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79ac78u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79AC7Cu)) {
        return;
    }
label_79ac7c:
    // 0x79ac7c: 0xc0b101e  jal         func_2C4078
    SET_GPR_U32(ctx, 31, 0x79AC84u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AC7Cu;
    // 0x79ac80: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79ac80u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitCam_0x2c4078, 0x2C4078u, 0x79AC84u)) {
        return;
    }
label_79ac84:
    // 0x79ac84: 0xc0b0f04  jal         func_2C3C10
    SET_GPR_U32(ctx, 31, 0x79AC8Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AC84u;
    // 0x79ac88: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79ac88u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario__endSoftEvent_0x2c3c10, 0x2C3C10u, 0x79AC8Cu)) {
        return;
    }
label_79ac8c:
    // 0x79ac8c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79AC94u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79AC94u)) {
        return;
    }
    ctx->pc = 0x79AC94u;
label_79ac94:
    {
        uint64_t bb_r3 = 0;
        // 0x79ac94: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x79AC94u)))));
        // 0x79ac98: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79AC98u));
        // 0x79ac9c: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79AC9Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79aca0: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x79ACA8u);
        // 0x79aca4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79ACA0u, 0x79ACA8u, "JALR")) {
            return;
        }
    }
label_79aca8:
    // 0x79aca8: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79acac: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79acb0: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x79acb4: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79acb8: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79ACC0u);
    // 0x79acbc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79ACC0u)) {
        return;
    }
label_79acc0:
    // 0x79acc0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79ACC8u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79ACC8u)) {
        return;
    }
    ctx->pc = 0x79ACC8u;
label_79acc8:
    {
        uint64_t bb_r3 = 0;
        // 0x79acc8: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x79ACC8u)))));
        // 0x79accc: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79ACCCu));
        // 0x79acd0: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79ACD0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79acd4: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x79ACDCu);
        // 0x79acd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79ACD4u, 0x79ACDCu, "JALR")) {
            return;
        }
    }
label_79acdc:
    // 0x79acdc: 0x2c0202d  daddu       $a0, $s6, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ace0: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ace4: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x79ace8: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79acec: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79ACF4u);
    // 0x79acf0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79ACF4u)) {
        return;
    }
label_79acf4:
    // 0x79acf4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79ACFCu);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79ACFCu)) {
        return;
    }
    ctx->pc = 0x79ACFCu;
label_79acfc:
    {
        uint64_t bb_r3 = 0;
        // 0x79acfc: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x79ACFCu)))));
        // 0x79ad00: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79AD00u));
        // 0x79ad04: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79AD04u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79ad08: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x79AD10u);
        // 0x79ad0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79AD08u, 0x79AD10u, "JALR")) {
            return;
        }
    }
label_79ad10:
    // 0x79ad10: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ad14: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ad18: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x79ad1c: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79ad20: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79AD28u);
    // 0x79ad24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79AD28u)) {
        return;
    }
label_79ad28:
    // 0x79ad28: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79AD30u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79AD30u)) {
        return;
    }
    ctx->pc = 0x79AD30u;
label_79ad30:
    {
        uint64_t bb_r3 = 0;
        // 0x79ad30: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x79AD30u)))));
        // 0x79ad34: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79AD34u));
        // 0x79ad38: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79AD38u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79ad3c: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x79AD44u);
        // 0x79ad40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79AD3Cu, 0x79AD44u, "JALR")) {
            return;
        }
    }
label_79ad44:
    // 0x79ad44: 0x3c0202d  daddu       $a0, $fp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ad48: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ad4c: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x79ad50: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79ad54: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79AD5Cu);
    // 0x79ad58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79AD5Cu)) {
        return;
    }
    ctx->pc = 0x79AD5Cu;
label_79ad5c:
    // 0x79ad5c: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79ad5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79ad5c) {
            ctx->pc = 0x79AD74u;
            goto label_79ad74;
        }
    }
    // 0x79ad64: 0x0  nop
    // NOP
label_79ad68:
    // 0x79ad68: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79ad6c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79AD74u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AD6Cu;
    // 0x79ad70: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79ad70u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79AD74u)) {
        return;
    }
label_79ad74:
    // 0x79ad74: 0xc1e64e6  jal         func_799398
    SET_GPR_U32(ctx, 31, 0x79AD7Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &getEmNum__5cR409_0x799398, 0x799398u, 0x79AD7Cu)) {
        return;
    }
label_79ad7c:
    // 0x79ad7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79ad7cu;
    {
        const bool branch_taken_0x79ad7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AD7Cu;
        // 0x79ad80: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79ad80u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ad7c) {
            ctx->pc = 0x79AD68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79ad68;
        }
    }
    ctx->pc = 0x79AD84u;
    {
        uint64_t bb_r2 = 0;
        // 0x79ad84: 0x8e442f84  lw          $a0, 0x2F84($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 12164), ctx->pc = 0x79AD84u));
        // 0x79ad88: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79ad8c: 0x24459870  addiu       $a1, $v0, -0x6790
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294940784));
        // 0x79ad90: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79ad94: 0xc0b0e48  jal         func_2C3920
        SET_GPR_U32(ctx, 31, 0x79AD9Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79ad98: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_0x2c3920, 0x2C3920u, 0x79AD9Cu)) {
        return;
    }
label_79ad9c:
    // 0x79ad9c: 0x8e432f84  lw          $v1, 0x2F84($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79ad9cu));
    // 0x79ada0: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x79ADA8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79ADA0u;
    // 0x79ada4: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x79ada4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x79ADA8u)) {
        return;
    }
    ctx->pc = 0x79ADA8u;
label_79ada8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79ada8: 0x7bb00120  lq          $s0, 0x120($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x79ADA8u));
        // 0x79adac: 0x7bb10110  lq          $s1, 0x110($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x79ADACu));
        // 0x79adb0: 0x7bb20100  lq          $s2, 0x100($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x79ADB0u));
        // 0x79adb4: 0x7bb300f0  lq          $s3, 0xF0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x79ADB4u));
        // 0x79adb8: 0x7bb400e0  lq          $s4, 0xE0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x79ADB8u));
        // 0x79adbc: 0x7bb500d0  lq          $s5, 0xD0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x79ADBCu));
        // 0x79adc0: 0x7bb600c0  lq          $s6, 0xC0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x79ADC0u));
        // 0x79adc4: 0x7bb700b0  lq          $s7, 0xB0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x79ADC4u));
        // 0x79adc8: 0x7bbe00a0  lq          $fp, 0xA0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x79ADC8u));
        // 0x79adcc: 0xdfbf0090  ld          $ra, 0x90($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x79ADCCu));
        // 0x79add0: 0xc7b50138  lwc1        $f21, 0x138($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 312), ctx->pc = 0x79ADD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x79add4: 0xc7b40130  lwc1        $f20, 0x130($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x79ADD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x79add8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79addc: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79ADD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79ADE0u;
}
} // namespace gh_r409

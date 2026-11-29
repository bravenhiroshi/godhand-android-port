#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: ExtraInitialize__11cEventActor6eObjIdi
// Address: 0x7a9ab0 - 0x7aa9e8
void ExtraInitialize__11cEventActor6eObjIdi_0x7a9ab0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ExtraInitialize__11cEventActor6eObjIdi_0x7a9ab0");
#endif

    if (__builtin_expect(ctx->pc != 0x7a9ab0u, 0)) {
        switch (ctx->pc) {
            case 0x7a9bacu: goto label_7a9bac;
            case 0x7a9ee8u: goto label_7a9ee8;
            case 0x7a9ef0u: goto label_7a9ef0;
            case 0x7a9f28u: goto label_7a9f28;
            case 0x7a9f7cu: goto label_7a9f7c;
            case 0x7a9fd8u: goto label_7a9fd8;
            case 0x7aa004u: goto label_7aa004;
            case 0x7aa038u: goto label_7aa038;
            case 0x7aa04cu: goto label_7aa04c;
            case 0x7aa060u: goto label_7aa060;
            case 0x7aa07cu: goto label_7aa07c;
            case 0x7aa090u: goto label_7aa090;
            case 0x7aa0a4u: goto label_7aa0a4;
            case 0x7aa0b4u: goto label_7aa0b4;
            case 0x7aa0bcu: goto label_7aa0bc;
            case 0x7aa0f4u: goto label_7aa0f4;
            case 0x7aa138u: goto label_7aa138;
            case 0x7aa170u: goto label_7aa170;
            case 0x7aa190u: goto label_7aa190;
            case 0x7aa1a8u: goto label_7aa1a8;
            case 0x7aa1c0u: goto label_7aa1c0;
            case 0x7aa1d8u: goto label_7aa1d8;
            case 0x7aa1f0u: goto label_7aa1f0;
            case 0x7aa208u: goto label_7aa208;
            case 0x7aa220u: goto label_7aa220;
            case 0x7aa238u: goto label_7aa238;
            case 0x7aa26cu: goto label_7aa26c;
            case 0x7aa2c0u: goto label_7aa2c0;
            case 0x7aa2d0u: goto label_7aa2d0;
            case 0x7aa318u: goto label_7aa318;
            case 0x7aa344u: goto label_7aa344;
            case 0x7aa364u: goto label_7aa364;
            case 0x7aa378u: goto label_7aa378;
            case 0x7aa3ccu: goto label_7aa3cc;
            case 0x7aa3f4u: goto label_7aa3f4;
            case 0x7aa430u: goto label_7aa430;
            case 0x7aa440u: goto label_7aa440;
            case 0x7aa45cu: goto label_7aa45c;
            case 0x7aa47cu: goto label_7aa47c;
            case 0x7aa490u: goto label_7aa490;
            case 0x7aa4d4u: goto label_7aa4d4;
            case 0x7aa4e8u: goto label_7aa4e8;
            case 0x7aa50cu: goto label_7aa50c;
            case 0x7aa51cu: goto label_7aa51c;
            case 0x7aa538u: goto label_7aa538;
            case 0x7aa554u: goto label_7aa554;
            case 0x7aa580u: goto label_7aa580;
            case 0x7aa58cu: goto label_7aa58c;
            case 0x7aa5c4u: goto label_7aa5c4;
            case 0x7aa5d0u: goto label_7aa5d0;
            case 0x7aa5e0u: goto label_7aa5e0;
            case 0x7aa600u: goto label_7aa600;
            case 0x7aa614u: goto label_7aa614;
            case 0x7aa65cu: goto label_7aa65c;
            case 0x7aa67cu: goto label_7aa67c;
            case 0x7aa6b8u: goto label_7aa6b8;
            case 0x7aa6c0u: goto label_7aa6c0;
            case 0x7aa6e8u: goto label_7aa6e8;
            case 0x7aa6f4u: goto label_7aa6f4;
            case 0x7aa744u: goto label_7aa744;
            case 0x7aa750u: goto label_7aa750;
            case 0x7aa770u: goto label_7aa770;
            case 0x7aa7acu: goto label_7aa7ac;
            case 0x7aa7d0u: goto label_7aa7d0;
            case 0x7aa7e4u: goto label_7aa7e4;
            case 0x7aa7f8u: goto label_7aa7f8;
            case 0x7aa80cu: goto label_7aa80c;
            case 0x7aa820u: goto label_7aa820;
            case 0x7aa834u: goto label_7aa834;
            case 0x7aa848u: goto label_7aa848;
            case 0x7aa85cu: goto label_7aa85c;
            case 0x7aa870u: goto label_7aa870;
            case 0x7aa884u: goto label_7aa884;
            case 0x7aa898u: goto label_7aa898;
            case 0x7aa8f0u: goto label_7aa8f0;
            case 0x7aa900u: goto label_7aa900;
            case 0x7aa918u: goto label_7aa918;
            case 0x7aa938u: goto label_7aa938;
            case 0x7aa954u: goto label_7aa954;
            case 0x7aa97cu: goto label_7aa97c;
            case 0x7aa990u: goto label_7aa990;
            default: break;
        }
    }


    ctx->pc = 0x7a9ab0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a9ab0: 0x27bdff10  addiu       $sp, $sp, -0xF0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967056)))));
        // 0x7a9ab4: 0x7fb000e0  sq          $s0, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9AB4u);
        // 0x7a9ab8: 0x7fb200c0  sq          $s2, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9AB8u);
        // 0x7a9abc: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a9ac0: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a9ac4: 0x7fb100d0  sq          $s1, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9AC4u);
        // 0x7a9ac8: 0x7fb300b0  sq          $s3, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9AC8u);
        // 0x7a9acc: 0x7fb400a0  sq          $s4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9ACCu);
        // 0x7a9ad0: 0x7fb50090  sq          $s5, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9AD0u);
        // 0x7a9ad4: 0x7fb60080  sq          $s6, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9AD4u);
        // 0x7a9ad8: 0x7fb70070  sq          $s7, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9AD8u);
        // 0x7a9adc: 0x7fbe0060  sq          $fp, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9ADCu);
        // 0x7a9ae0: 0xffbf0050  sd          $ra, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9AE0u);
        // 0x7a9ae4: 0xafa00044  sw          $zero, 0x44($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9AE4u);
        // 0x7a9ae8: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9AE8u);
        // 0x7a9aec: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9AECu);
        // 0x7a9af0: 0x24030048  addiu       $v1, $zero, 0x48
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 72)))));
        // 0x7a9af4: 0x8e440014  lw          $a0, 0x14($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9AF4u)))));
        // 0x7a9af8: 0xc33018  mult        $a2, $a2, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x7a9afc: 0x3c02007b  lui         $v0, 0x7B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7a9b00: 0x8c545280  lw          $s4, 0x5280($v0)
        SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x7B5280u));
        // 0x7a9b04: 0x3403ffff  ori         $v1, $zero, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x7a9b08: 0xafa00040  sw          $zero, 0x40($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9B08u);
        // 0x7a9b0c: 0x2a020200  slti        $v0, $s0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)512) ? 1 : 0));
        // 0x7a9b10: 0xb82d  daddu       $s7, $zero, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a9b14: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x7a9b18: 0x868821  addu        $s1, $a0, $a2
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r6)));
        // 0x7a9b1c: 0x982d  daddu       $s3, $zero, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a9b20: 0xae230034  sw          $v1, 0x34($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 52), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9B20u);
        // 0x7a9b24: 0xf02d  daddu       $fp, $zero, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a9b28: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x7a9b2c: 0xafa30048  sw          $v1, 0x48($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9B2Cu);
        // 0x7a9b30: 0xae200038  sw          $zero, 0x38($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9B30u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7a9b34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7a9b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9b38: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a9b34) {
            ctx->pc = 0x7A9B44u;
            goto label_7a9b44;
        }
    }
    ctx->pc = 0x7A9B3Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x7a9b3c: 0x2a020300  slti        $v0, $s0, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)768) ? 1 : 0));
        // 0x7a9b40: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7a9b44:
    {
        uint64_t bb_r2 = 0;
        // 0x7a9b44: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7a9b48: 0xb02d  daddu       $s6, $zero, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a9b4c: 0x2a020300  slti        $v0, $s0, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)768) ? 1 : 0));
        // 0x7a9b50: 0x83b00b  movn        $s6, $a0, $v1
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 4));
        // 0x7a9b54: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7a9b58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7a9b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9b5c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a9b58) {
            ctx->pc = 0x7A9B68u;
            goto label_7a9b68;
        }
    }
    ctx->pc = 0x7A9B60u;
    {
        uint64_t bb_r2 = 0;
        // 0x7a9b60: 0x2a020500  slti        $v0, $s0, 0x500
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1280) ? 1 : 0));
        // 0x7a9b64: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7a9b68:
    // 0x7a9b68: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x7a9b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7a9b6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7a9b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9b70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9b6c) {
            ctx->pc = 0x7A9B7Cu;
            goto label_7a9b7c;
        }
    }
    // 0x7a9b74: 0xb02d  daddu       $s6, $zero, $zero
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9b78: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x7a9b78u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2), 0x7a9b78u);
label_7a9b7c:
    {
        uint64_t bb_r2 = 0;
        // 0x7a9b7c: 0x2a020630  slti        $v0, $s0, 0x630
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1584) ? 1 : 0));
        // 0x7a9b80: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7a9b84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7a9b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9b88: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a9b84) {
            ctx->pc = 0x7A9B94u;
            goto label_7a9b94;
        }
    }
    ctx->pc = 0x7A9B8Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x7a9b8c: 0x2a020640  slti        $v0, $s0, 0x640
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1600) ? 1 : 0));
        // 0x7a9b90: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7a9b94:
    // 0x7a9b94: 0x3a02ffff  xori        $v0, $s0, 0xFFFF
    ctx->pc = 0x7a9b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)65535);
    // 0x7a9b98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7a9b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9b9c: 0x83b00b  movn        $s6, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 4));
        if (branch_taken_0x7a9b98) {
            ctx->pc = 0x7A9BACu;
            goto label_7a9bac;
        }
    }
    // 0x7a9ba0: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7a9ba0u));
    // 0x7a9ba4: 0xc0539a4  jal         func_14E690
    SET_GPR_U32(ctx, 31, 0x7A9BACu);
    // 0x7a9ba8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObj_setId_0x14e690, 0x14E690u, 0x7A9BACu)) {
        return;
    }
label_7a9bac:
    // 0x7a9bac: 0x24020600  addiu       $v0, $zero, 0x600
    ctx->pc = 0x7a9bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x7a9bb0: 0x120200cb  beq         $s0, $v0, . + 4 + (0xCB << 2)
    {
        const bool branch_taken_0x7a9bb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9bb4: 0x2a020601  slti        $v0, $s0, 0x601 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1537) ? 1 : 0);
        if (branch_taken_0x7a9bb0) {
            ctx->pc = 0x7A9EE0u;
            goto label_7a9ee0;
        }
    }
    ctx->pc = 0x7A9BB8u;
    // 0x7a9bb8: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    {
        const bool branch_taken_0x7a9bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9bbc: 0x2a020267  slti        $v0, $s0, 0x267 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)615) ? 1 : 0);
        if (branch_taken_0x7a9bb8) {
            ctx->pc = 0x7A9D14u;
            goto label_7a9d14;
        }
    }
    ctx->pc = 0x7A9BC0u;
    // 0x7a9bc0: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x7a9bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9bc4: 0x2a020265  slti        $v0, $s0, 0x265 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)613) ? 1 : 0);
        if (branch_taken_0x7a9bc0) {
            ctx->pc = 0x7A9C60u;
            goto label_7a9c60;
        }
    }
    ctx->pc = 0x7A9BC8u;
    // 0x7a9bc8: 0x104002c0  beqz        $v0, . + 4 + (0x2C0 << 2)
    {
        const bool branch_taken_0x7a9bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9bcc: 0x2a02022f  slti        $v0, $s0, 0x22F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)559) ? 1 : 0);
        if (branch_taken_0x7a9bc8) {
            ctx->pc = 0x7AA6CCu;
            goto label_7aa6cc;
        }
    }
    ctx->pc = 0x7A9BD0u;
    // 0x7a9bd0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x7a9bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9bd4: 0x2a020227  slti        $v0, $s0, 0x227 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)551) ? 1 : 0);
        if (branch_taken_0x7a9bd0) {
            ctx->pc = 0x7A9C14u;
            goto label_7a9c14;
        }
    }
    ctx->pc = 0x7A9BD8u;
    // 0x7a9bd8: 0x1040029b  beqz        $v0, . + 4 + (0x29B << 2)
    {
        const bool branch_taken_0x7a9bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9bdc: 0x2a020216  slti        $v0, $s0, 0x216 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)534) ? 1 : 0);
        if (branch_taken_0x7a9bd8) {
            ctx->pc = 0x7AA648u;
            goto label_7aa648;
        }
    }
    ctx->pc = 0x7A9BE0u;
    // 0x7a9be0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7a9be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9be4: 0x2a020214  slti        $v0, $s0, 0x214 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)532) ? 1 : 0);
        if (branch_taken_0x7a9be0) {
            ctx->pc = 0x7A9C00u;
            goto label_7a9c00;
        }
    }
    ctx->pc = 0x7A9BE8u;
    // 0x7a9be8: 0x10400295  beqz        $v0, . + 4 + (0x295 << 2)
    {
        const bool branch_taken_0x7a9be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9bec: 0x24020211  addiu       $v0, $zero, 0x211 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 529));
        if (branch_taken_0x7a9be8) {
            ctx->pc = 0x7AA640u;
            goto label_7aa640;
        }
    }
    ctx->pc = 0x7A9BF0u;
    // 0x7a9bf0: 0x12020279  beq         $s0, $v0, . + 4 + (0x279 << 2)
    {
        const bool branch_taken_0x7a9bf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9bf4: 0x24040212  addiu       $a0, $zero, 0x212 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 530));
        if (branch_taken_0x7a9bf0) {
            ctx->pc = 0x7AA5D8u;
            goto label_7aa5d8;
        }
    }
    ctx->pc = 0x7A9BF8u;
    // 0x7a9bf8: 0x10000335  b           . + 4 + (0x335 << 2)
    {
        const bool branch_taken_0x7a9bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7a9bfc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9bf8) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7a9c00:
    // 0x7a9c00: 0x2402021c  addiu       $v0, $zero, 0x21C
    ctx->pc = 0x7a9c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 540));
    // 0x7a9c04: 0x12020326  beq         $s0, $v0, . + 4 + (0x326 << 2)
    {
        const bool branch_taken_0x7a9c04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9c08: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9c04) {
            ctx->pc = 0x7AA8A0u;
            goto label_7aa8a0;
        }
    }
    // 0x7a9c0c: 0x10000331  b           . + 4 + (0x331 << 2)
    ctx->pc = 0x7a9c0cu;
    {
        const bool branch_taken_0x7a9c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9C0Cu;
        // 0x7a9c10: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7a9c10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9c0c) {
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
label_7a9c14:
    // 0x7a9c14: 0x2a02024f  slti        $v0, $s0, 0x24F
    ctx->pc = 0x7a9c14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)591) ? 1 : 0);
    // 0x7a9c18: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7a9c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9c1c: 0x2a02024a  slti        $v0, $s0, 0x24A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)586) ? 1 : 0);
        if (branch_taken_0x7a9c18) {
            ctx->pc = 0x7A9C38u;
            goto label_7a9c38;
        }
    }
    ctx->pc = 0x7A9C20u;
    // 0x7a9c20: 0x10400289  beqz        $v0, . + 4 + (0x289 << 2)
    {
        const bool branch_taken_0x7a9c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9c24: 0x24020243  addiu       $v0, $zero, 0x243 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 579));
        if (branch_taken_0x7a9c20) {
            ctx->pc = 0x7AA648u;
            goto label_7aa648;
        }
    }
    ctx->pc = 0x7A9C28u;
    // 0x7a9c28: 0x12020287  beq         $s0, $v0, . + 4 + (0x287 << 2)
    {
        const bool branch_taken_0x7a9c28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9c2c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9c28) {
            ctx->pc = 0x7AA648u;
            goto label_7aa648;
        }
    }
    // 0x7a9c30: 0x10000328  b           . + 4 + (0x328 << 2)
    ctx->pc = 0x7a9c30u;
    {
        const bool branch_taken_0x7a9c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9C30u;
        // 0x7a9c34: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7a9c34u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9c30) {
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
label_7a9c38:
    // 0x7a9c38: 0x24020260  addiu       $v0, $zero, 0x260
    ctx->pc = 0x7a9c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
    // 0x7a9c3c: 0x12020284  beq         $s0, $v0, . + 4 + (0x284 << 2)
    {
        const bool branch_taken_0x7a9c3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9c40: 0x2a020260  slti        $v0, $s0, 0x260 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)608) ? 1 : 0);
        if (branch_taken_0x7a9c3c) {
            ctx->pc = 0x7AA650u;
            goto label_7aa650;
        }
    }
    ctx->pc = 0x7A9C44u;
    // 0x7a9c44: 0x14400322  bnez        $v0, . + 4 + (0x322 << 2)
    {
        const bool branch_taken_0x7a9c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7a9c48: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9c44) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7a9c4c: 0x2a020263  slti        $v0, $s0, 0x263
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)611) ? 1 : 0);
    // 0x7a9c50: 0x54400320  bnel        $v0, $zero, . + 4 + (0x320 << 2)
    ctx->pc = 0x7a9c50u;
    {
        const bool branch_taken_0x7a9c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a9c50) {
            ctx->pc = 0x7A9C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9C50u;
            // 0x7a9c54: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7a9c54u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
    ctx->pc = 0x7A9C58u;
    // 0x7a9c58: 0x1000031d  b           . + 4 + (0x31D << 2)
    {
        const bool branch_taken_0x7a9c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7a9c5c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a9c58) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7a9c60:
    // 0x7a9c60: 0x24020273  addiu       $v0, $zero, 0x273
    ctx->pc = 0x7a9c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 627));
    // 0x7a9c64: 0x120202ad  beq         $s0, $v0, . + 4 + (0x2AD << 2)
    {
        const bool branch_taken_0x7a9c64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9c68: 0x2a020274  slti        $v0, $s0, 0x274 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)628) ? 1 : 0);
        if (branch_taken_0x7a9c64) {
            ctx->pc = 0x7AA71Cu;
            goto label_7aa71c;
        }
    }
    ctx->pc = 0x7A9C6Cu;
    // 0x7a9c6c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x7a9c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9c70: 0x2a02026d  slti        $v0, $s0, 0x26D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)621) ? 1 : 0);
        if (branch_taken_0x7a9c6c) {
            ctx->pc = 0x7A9CB8u;
            goto label_7a9cb8;
        }
    }
    ctx->pc = 0x7A9C74u;
    // 0x7a9c74: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7a9c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9c78: 0x2a02026b  slti        $v0, $s0, 0x26B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)619) ? 1 : 0);
        if (branch_taken_0x7a9c74) {
            ctx->pc = 0x7A9C94u;
            goto label_7a9c94;
        }
    }
    ctx->pc = 0x7A9C7Cu;
    // 0x7a9c7c: 0x10400295  beqz        $v0, . + 4 + (0x295 << 2)
    {
        const bool branch_taken_0x7a9c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9c80: 0x2402026a  addiu       $v0, $zero, 0x26A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
        if (branch_taken_0x7a9c7c) {
            ctx->pc = 0x7AA6D4u;
            goto label_7aa6d4;
        }
    }
    ctx->pc = 0x7A9C84u;
    // 0x7a9c84: 0x12020291  beq         $s0, $v0, . + 4 + (0x291 << 2)
    {
        const bool branch_taken_0x7a9c84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9c88: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9c84) {
            ctx->pc = 0x7AA6CCu;
            goto label_7aa6cc;
        }
    }
    // 0x7a9c8c: 0x10000311  b           . + 4 + (0x311 << 2)
    ctx->pc = 0x7a9c8cu;
    {
        const bool branch_taken_0x7a9c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9C8Cu;
        // 0x7a9c90: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7a9c90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9c8c) {
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
label_7a9c94:
    // 0x7a9c94: 0x24020271  addiu       $v0, $zero, 0x271
    ctx->pc = 0x7a9c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 625));
    // 0x7a9c98: 0x12020298  beq         $s0, $v0, . + 4 + (0x298 << 2)
    {
        const bool branch_taken_0x7a9c98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9c9c: 0x2a020272  slti        $v0, $s0, 0x272 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)626) ? 1 : 0);
        if (branch_taken_0x7a9c98) {
            ctx->pc = 0x7AA6FCu;
            goto label_7aa6fc;
        }
    }
    ctx->pc = 0x7A9CA0u;
    // 0x7a9ca0: 0x1040029a  beqz        $v0, . + 4 + (0x29A << 2)
    {
        const bool branch_taken_0x7a9ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9ca4: 0x24020270  addiu       $v0, $zero, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 624));
        if (branch_taken_0x7a9ca0) {
            ctx->pc = 0x7AA70Cu;
            goto label_7aa70c;
        }
    }
    ctx->pc = 0x7A9CA8u;
    // 0x7a9ca8: 0x12020265  beq         $s0, $v0, . + 4 + (0x265 << 2)
    {
        const bool branch_taken_0x7a9ca8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9cac: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9ca8) {
            ctx->pc = 0x7AA640u;
            goto label_7aa640;
        }
    }
    // 0x7a9cb0: 0x10000308  b           . + 4 + (0x308 << 2)
    ctx->pc = 0x7a9cb0u;
    {
        const bool branch_taken_0x7a9cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9CB0u;
        // 0x7a9cb4: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7a9cb4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9cb0) {
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
label_7a9cb8:
    // 0x7a9cb8: 0x24020276  addiu       $v0, $zero, 0x276
    ctx->pc = 0x7a9cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 630));
    // 0x7a9cbc: 0x1202029b  beq         $s0, $v0, . + 4 + (0x29B << 2)
    {
        const bool branch_taken_0x7a9cbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9cc0: 0x2a020277  slti        $v0, $s0, 0x277 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)631) ? 1 : 0);
        if (branch_taken_0x7a9cbc) {
            ctx->pc = 0x7AA72Cu;
            goto label_7aa72c;
        }
    }
    ctx->pc = 0x7A9CC4u;
    // 0x7a9cc4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7a9cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9cc8: 0x24020274  addiu       $v0, $zero, 0x274 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 628));
        if (branch_taken_0x7a9cc4) {
            ctx->pc = 0x7A9CE4u;
            goto label_7a9ce4;
        }
    }
    ctx->pc = 0x7A9CCCu;
    // 0x7a9ccc: 0x1202025c  beq         $s0, $v0, . + 4 + (0x25C << 2)
    {
        const bool branch_taken_0x7a9ccc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9cd0: 0x24020275  addiu       $v0, $zero, 0x275 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 629));
        if (branch_taken_0x7a9ccc) {
            ctx->pc = 0x7AA640u;
            goto label_7aa640;
        }
    }
    ctx->pc = 0x7A9CD4u;
    // 0x7a9cd4: 0x120202b8  beq         $s0, $v0, . + 4 + (0x2B8 << 2)
    {
        const bool branch_taken_0x7a9cd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9cd8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9cd4) {
            ctx->pc = 0x7AA7B8u;
            goto label_7aa7b8;
        }
    }
    // 0x7a9cdc: 0x100002fd  b           . + 4 + (0x2FD << 2)
    ctx->pc = 0x7a9cdcu;
    {
        const bool branch_taken_0x7a9cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9CDCu;
        // 0x7a9ce0: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7a9ce0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9cdc) {
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
label_7a9ce4:
    // 0x7a9ce4: 0x24020366  addiu       $v0, $zero, 0x366
    ctx->pc = 0x7a9ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 870));
    // 0x7a9ce8: 0x120202f1  beq         $s0, $v0, . + 4 + (0x2F1 << 2)
    {
        const bool branch_taken_0x7a9ce8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9cec: 0x2a020366  slti        $v0, $s0, 0x366 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)870) ? 1 : 0);
        if (branch_taken_0x7a9ce8) {
            ctx->pc = 0x7AA8B0u;
            goto label_7aa8b0;
        }
    }
    ctx->pc = 0x7A9CF0u;
    // 0x7a9cf0: 0x144002f7  bnez        $v0, . + 4 + (0x2F7 << 2)
    {
        const bool branch_taken_0x7a9cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7a9cf4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9cf0) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7a9cf8: 0x2a0203bb  slti        $v0, $s0, 0x3BB
    ctx->pc = 0x7a9cf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)955) ? 1 : 0);
    // 0x7a9cfc: 0x104002f4  beqz        $v0, . + 4 + (0x2F4 << 2)
    {
        const bool branch_taken_0x7a9cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9d00: 0x2a0203b8  slti        $v0, $s0, 0x3B8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)952) ? 1 : 0);
        if (branch_taken_0x7a9cfc) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7a9d04: 0x544002f3  bnel        $v0, $zero, . + 4 + (0x2F3 << 2)
    ctx->pc = 0x7a9d04u;
    {
        const bool branch_taken_0x7a9d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a9d04) {
            ctx->pc = 0x7A9D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9D04u;
            // 0x7a9d08: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7a9d08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
    // 0x7a9d0c: 0x100002f0  b           . + 4 + (0x2F0 << 2)
    ctx->pc = 0x7a9d0cu;
    {
        const bool branch_taken_0x7a9d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9D0Cu;
        // 0x7a9d10: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0), 0x7a9d10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9d0c) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7a9d14:
    // 0x7a9d14: 0x24020616  addiu       $v0, $zero, 0x616
    ctx->pc = 0x7a9d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1558));
    // 0x7a9d18: 0x120201a5  beq         $s0, $v0, . + 4 + (0x1A5 << 2)
    {
        const bool branch_taken_0x7a9d18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9d1c: 0x2a020617  slti        $v0, $s0, 0x617 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1559) ? 1 : 0);
        if (branch_taken_0x7a9d18) {
            ctx->pc = 0x7AA3B0u;
            goto label_7aa3b0;
        }
    }
    ctx->pc = 0x7A9D20u;
    // 0x7a9d20: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x7a9d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9d24: 0x2402060a  addiu       $v0, $zero, 0x60A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1546));
        if (branch_taken_0x7a9d20) {
            ctx->pc = 0x7A9DECu;
            goto label_7a9dec;
        }
    }
    ctx->pc = 0x7A9D28u;
    // 0x7a9d28: 0x1202010b  beq         $s0, $v0, . + 4 + (0x10B << 2)
    {
        const bool branch_taken_0x7a9d28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9d2c: 0x2a02060b  slti        $v0, $s0, 0x60B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1547) ? 1 : 0);
        if (branch_taken_0x7a9d28) {
            ctx->pc = 0x7AA158u;
            goto label_7aa158;
        }
    }
    ctx->pc = 0x7A9D30u;
    // 0x7a9d30: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x7a9d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9d34: 0x24020603  addiu       $v0, $zero, 0x603 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1539));
        if (branch_taken_0x7a9d30) {
            ctx->pc = 0x7A9D98u;
            goto label_7a9d98;
        }
    }
    ctx->pc = 0x7A9D38u;
    // 0x7a9d38: 0x120200cc  beq         $s0, $v0, . + 4 + (0xCC << 2)
    {
        const bool branch_taken_0x7a9d38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9d3c: 0x2a020604  slti        $v0, $s0, 0x604 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1540) ? 1 : 0);
        if (branch_taken_0x7a9d38) {
            ctx->pc = 0x7AA06Cu;
            goto label_7aa06c;
        }
    }
    ctx->pc = 0x7A9D40u;
    // 0x7a9d40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7a9d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9d44: 0x24020601  addiu       $v0, $zero, 0x601 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1537));
        if (branch_taken_0x7a9d40) {
            ctx->pc = 0x7A9D60u;
            goto label_7a9d60;
        }
    }
    ctx->pc = 0x7A9D48u;
    // 0x7a9d48: 0x120200b3  beq         $s0, $v0, . + 4 + (0xB3 << 2)
    {
        const bool branch_taken_0x7a9d48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9d4c: 0x24020602  addiu       $v0, $zero, 0x602 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1538));
        if (branch_taken_0x7a9d48) {
            ctx->pc = 0x7AA018u;
            goto label_7aa018;
        }
    }
    // 0x7a9d50: 0x520200b4  beql        $s0, $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x7a9d50u;
    {
        const bool branch_taken_0x7a9d50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x7a9d50) {
            ctx->pc = 0x7A9D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9D50u;
            // 0x7a9d54: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7a9d54u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA024u;
            goto label_7aa024;
        }
    }
    ctx->pc = 0x7A9D58u;
    // 0x7a9d58: 0x100002dd  b           . + 4 + (0x2DD << 2)
    {
        const bool branch_taken_0x7a9d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7a9d5c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9d58) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7a9d60:
    // 0x7a9d60: 0x24020606  addiu       $v0, $zero, 0x606
    ctx->pc = 0x7a9d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1542));
    // 0x7a9d64: 0x120200f6  beq         $s0, $v0, . + 4 + (0xF6 << 2)
    {
        const bool branch_taken_0x7a9d64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9d68: 0x2a020607  slti        $v0, $s0, 0x607 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1543) ? 1 : 0);
        if (branch_taken_0x7a9d64) {
            ctx->pc = 0x7AA140u;
            goto label_7aa140;
        }
    }
    ctx->pc = 0x7A9D6Cu;
    // 0x7a9d6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7a9d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9d70: 0x24020605  addiu       $v0, $zero, 0x605 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1541));
        if (branch_taken_0x7a9d6c) {
            ctx->pc = 0x7A9D84u;
            goto label_7a9d84;
        }
    }
    ctx->pc = 0x7A9D74u;
    // 0x7a9d74: 0x120200cd  beq         $s0, $v0, . + 4 + (0xCD << 2)
    {
        const bool branch_taken_0x7a9d74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x7a9d74) {
            ctx->pc = 0x7AA0ACu;
            goto label_7aa0ac;
        }
    }
    ctx->pc = 0x7A9D7Cu;
    // 0x7a9d7c: 0x100002d4  b           . + 4 + (0x2D4 << 2)
    {
        const bool branch_taken_0x7a9d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7a9d80: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9d7c) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7a9d84:
    // 0x7a9d84: 0x24020607  addiu       $v0, $zero, 0x607
    ctx->pc = 0x7a9d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1543));
    // 0x7a9d88: 0x120200f0  beq         $s0, $v0, . + 4 + (0xF0 << 2)
    {
        const bool branch_taken_0x7a9d88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9d8c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9d88) {
            ctx->pc = 0x7AA14Cu;
            goto label_7aa14c;
        }
    }
    // 0x7a9d90: 0x100002d0  b           . + 4 + (0x2D0 << 2)
    ctx->pc = 0x7a9d90u;
    {
        const bool branch_taken_0x7a9d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9D90u;
        // 0x7a9d94: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7a9d94u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9d90) {
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
label_7a9d98:
    // 0x7a9d98: 0x24020610  addiu       $v0, $zero, 0x610
    ctx->pc = 0x7a9d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1552));
    // 0x7a9d9c: 0x12020157  beq         $s0, $v0, . + 4 + (0x157 << 2)
    {
        const bool branch_taken_0x7a9d9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9da0: 0x2a020611  slti        $v0, $s0, 0x611 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1553) ? 1 : 0);
        if (branch_taken_0x7a9d9c) {
            ctx->pc = 0x7AA2FCu;
            goto label_7aa2fc;
        }
    }
    ctx->pc = 0x7A9DA4u;
    // 0x7a9da4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7a9da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9da8: 0x2402060b  addiu       $v0, $zero, 0x60B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1547));
        if (branch_taken_0x7a9da4) {
            ctx->pc = 0x7A9DC4u;
            goto label_7a9dc4;
        }
    }
    ctx->pc = 0x7A9DACu;
    // 0x7a9dac: 0x1202013c  beq         $s0, $v0, . + 4 + (0x13C << 2)
    {
        const bool branch_taken_0x7a9dac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9db0: 0x2402060c  addiu       $v0, $zero, 0x60C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1548));
        if (branch_taken_0x7a9dac) {
            ctx->pc = 0x7AA2A0u;
            goto label_7aa2a0;
        }
    }
    ctx->pc = 0x7A9DB4u;
    // 0x7a9db4: 0x1202014a  beq         $s0, $v0, . + 4 + (0x14A << 2)
    {
        const bool branch_taken_0x7a9db4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9db8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9db4) {
            ctx->pc = 0x7AA2E0u;
            goto label_7aa2e0;
        }
    }
    // 0x7a9dbc: 0x100002c5  b           . + 4 + (0x2C5 << 2)
    ctx->pc = 0x7a9dbcu;
    {
        const bool branch_taken_0x7a9dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9DBCu;
        // 0x7a9dc0: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7a9dc0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9dbc) {
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
label_7a9dc4:
    // 0x7a9dc4: 0x24020612  addiu       $v0, $zero, 0x612
    ctx->pc = 0x7a9dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1554));
    // 0x7a9dc8: 0x12020157  beq         $s0, $v0, . + 4 + (0x157 << 2)
    {
        const bool branch_taken_0x7a9dc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9dcc: 0x2a020612  slti        $v0, $s0, 0x612 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1554) ? 1 : 0);
        if (branch_taken_0x7a9dc8) {
            ctx->pc = 0x7AA328u;
            goto label_7aa328;
        }
    }
    ctx->pc = 0x7A9DD0u;
    // 0x7a9dd0: 0x14400153  bnez        $v0, . + 4 + (0x153 << 2)
    {
        const bool branch_taken_0x7a9dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7a9dd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a9dd0) {
            ctx->pc = 0x7AA320u;
            goto label_7aa320;
        }
    }
    // 0x7a9dd8: 0x24020615  addiu       $v0, $zero, 0x615
    ctx->pc = 0x7a9dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1557));
    // 0x7a9ddc: 0x12020157  beq         $s0, $v0, . + 4 + (0x157 << 2)
    {
        const bool branch_taken_0x7a9ddc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9de0: 0x24040253  addiu       $a0, $zero, 0x253 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 595));
        if (branch_taken_0x7a9ddc) {
            ctx->pc = 0x7AA33Cu;
            goto label_7aa33c;
        }
    }
    ctx->pc = 0x7A9DE4u;
    // 0x7a9de4: 0x100002ba  b           . + 4 + (0x2BA << 2)
    {
        const bool branch_taken_0x7a9de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7a9de8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9de4) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7a9dec:
    // 0x7a9dec: 0x24020626  addiu       $v0, $zero, 0x626
    ctx->pc = 0x7a9decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1574));
    // 0x7a9df0: 0x120201bf  beq         $s0, $v0, . + 4 + (0x1BF << 2)
    {
        const bool branch_taken_0x7a9df0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9df4: 0x2a020627  slti        $v0, $s0, 0x627 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1575) ? 1 : 0);
        if (branch_taken_0x7a9df0) {
            ctx->pc = 0x7AA4F0u;
            goto label_7aa4f0;
        }
    }
    ctx->pc = 0x7A9DF8u;
    // 0x7a9df8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x7a9df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9dfc: 0x2402061a  addiu       $v0, $zero, 0x61A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1562));
        if (branch_taken_0x7a9df8) {
            ctx->pc = 0x7A9E60u;
            goto label_7a9e60;
        }
    }
    ctx->pc = 0x7A9E00u;
    // 0x7a9e00: 0x1202014c  beq         $s0, $v0, . + 4 + (0x14C << 2)
    {
        const bool branch_taken_0x7a9e00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9e04: 0x2a02061b  slti        $v0, $s0, 0x61B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1563) ? 1 : 0);
        if (branch_taken_0x7a9e00) {
            ctx->pc = 0x7AA334u;
            goto label_7aa334;
        }
    }
    ctx->pc = 0x7A9E08u;
    // 0x7a9e08: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7a9e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9e0c: 0x24020617  addiu       $v0, $zero, 0x617 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1559));
        if (branch_taken_0x7a9e08) {
            ctx->pc = 0x7A9E28u;
            goto label_7a9e28;
        }
    }
    ctx->pc = 0x7A9E10u;
    // 0x7a9e10: 0x12020172  beq         $s0, $v0, . + 4 + (0x172 << 2)
    {
        const bool branch_taken_0x7a9e10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9e14: 0x24020618  addiu       $v0, $zero, 0x618 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1560));
        if (branch_taken_0x7a9e10) {
            ctx->pc = 0x7AA3DCu;
            goto label_7aa3dc;
        }
    }
    ctx->pc = 0x7A9E18u;
    // 0x7a9e18: 0x12020173  beq         $s0, $v0, . + 4 + (0x173 << 2)
    {
        const bool branch_taken_0x7a9e18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9e1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a9e18) {
            ctx->pc = 0x7AA3E8u;
            goto label_7aa3e8;
        }
    }
    ctx->pc = 0x7A9E20u;
    // 0x7a9e20: 0x100002ab  b           . + 4 + (0x2AB << 2)
    {
        const bool branch_taken_0x7a9e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7a9e24: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9e20) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7a9e28:
    // 0x7a9e28: 0x24020622  addiu       $v0, $zero, 0x622
    ctx->pc = 0x7a9e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1570));
    // 0x7a9e2c: 0x12020186  beq         $s0, $v0, . + 4 + (0x186 << 2)
    {
        const bool branch_taken_0x7a9e2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9e30: 0x2a020623  slti        $v0, $s0, 0x623 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1571) ? 1 : 0);
        if (branch_taken_0x7a9e2c) {
            ctx->pc = 0x7AA448u;
            goto label_7aa448;
        }
    }
    ctx->pc = 0x7A9E34u;
    // 0x7a9e34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7a9e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9e38: 0x24020621  addiu       $v0, $zero, 0x621 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1569));
        if (branch_taken_0x7a9e34) {
            ctx->pc = 0x7A9E4Cu;
            goto label_7a9e4c;
        }
    }
    ctx->pc = 0x7A9E3Cu;
    // 0x7a9e3c: 0x12020178  beq         $s0, $v0, . + 4 + (0x178 << 2)
    {
        const bool branch_taken_0x7a9e3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9e40: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9e3c) {
            ctx->pc = 0x7AA420u;
            goto label_7aa420;
        }
    }
    // 0x7a9e44: 0x100002a3  b           . + 4 + (0x2A3 << 2)
    ctx->pc = 0x7a9e44u;
    {
        const bool branch_taken_0x7a9e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9E44u;
        // 0x7a9e48: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7a9e48u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9e44) {
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
label_7a9e4c:
    // 0x7a9e4c: 0x24020625  addiu       $v0, $zero, 0x625
    ctx->pc = 0x7a9e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1573));
    // 0x7a9e50: 0x12020180  beq         $s0, $v0, . + 4 + (0x180 << 2)
    {
        const bool branch_taken_0x7a9e50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9e54: 0x24040628  addiu       $a0, $zero, 0x628 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1576));
        if (branch_taken_0x7a9e50) {
            ctx->pc = 0x7AA454u;
            goto label_7aa454;
        }
    }
    ctx->pc = 0x7A9E58u;
    // 0x7a9e58: 0x1000029d  b           . + 4 + (0x29D << 2)
    {
        const bool branch_taken_0x7a9e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7a9e5c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9e58) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7a9e60:
    // 0x7a9e60: 0x2402064a  addiu       $v0, $zero, 0x64A
    ctx->pc = 0x7a9e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1610));
    // 0x7a9e64: 0x120201cb  beq         $s0, $v0, . + 4 + (0x1CB << 2)
    {
        const bool branch_taken_0x7a9e64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9e68: 0x2a02064b  slti        $v0, $s0, 0x64B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1611) ? 1 : 0);
        if (branch_taken_0x7a9e64) {
            ctx->pc = 0x7AA594u;
            goto label_7aa594;
        }
    }
    ctx->pc = 0x7A9E6Cu;
    // 0x7a9e6c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x7a9e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9e70: 0x24020642  addiu       $v0, $zero, 0x642 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1602));
        if (branch_taken_0x7a9e6c) {
            ctx->pc = 0x7A9EA8u;
            goto label_7a9ea8;
        }
    }
    ctx->pc = 0x7A9E74u;
    // 0x7a9e74: 0x120201ba  beq         $s0, $v0, . + 4 + (0x1BA << 2)
    {
        const bool branch_taken_0x7a9e74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9e78: 0x2a020643  slti        $v0, $s0, 0x643 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1603) ? 1 : 0);
        if (branch_taken_0x7a9e74) {
            ctx->pc = 0x7AA560u;
            goto label_7aa560;
        }
    }
    ctx->pc = 0x7A9E7Cu;
    // 0x7a9e7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7a9e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9e80: 0x24020627  addiu       $v0, $zero, 0x627 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1575));
        if (branch_taken_0x7a9e7c) {
            ctx->pc = 0x7A9E94u;
            goto label_7a9e94;
        }
    }
    // 0x7a9e84: 0x520201ae  beql        $s0, $v0, . + 4 + (0x1AE << 2)
    ctx->pc = 0x7a9e84u;
    {
        const bool branch_taken_0x7a9e84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x7a9e84) {
            ctx->pc = 0x7A9E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9E84u;
            // 0x7a9e88: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7a9e88u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA540u;
            goto label_7aa540;
        }
    }
    ctx->pc = 0x7A9E8Cu;
    // 0x7a9e8c: 0x10000290  b           . + 4 + (0x290 << 2)
    {
        const bool branch_taken_0x7a9e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7a9e90: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9e8c) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7a9e94:
    // 0x7a9e94: 0x24020647  addiu       $v0, $zero, 0x647
    ctx->pc = 0x7a9e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1607));
    // 0x7a9e98: 0x120201b4  beq         $s0, $v0, . + 4 + (0x1B4 << 2)
    {
        const bool branch_taken_0x7a9e98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9e9c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9e98) {
            ctx->pc = 0x7AA56Cu;
            goto label_7aa56c;
        }
    }
    // 0x7a9ea0: 0x1000028c  b           . + 4 + (0x28C << 2)
    ctx->pc = 0x7a9ea0u;
    {
        const bool branch_taken_0x7a9ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9EA0u;
        // 0x7a9ea4: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7a9ea4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9ea0) {
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
label_7a9ea8:
    // 0x7a9ea8: 0x2402066e  addiu       $v0, $zero, 0x66E
    ctx->pc = 0x7a9ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1646));
    // 0x7a9eac: 0x120201c1  beq         $s0, $v0, . + 4 + (0x1C1 << 2)
    {
        const bool branch_taken_0x7a9eac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9eb0: 0x2a02066f  slti        $v0, $s0, 0x66F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1647) ? 1 : 0);
        if (branch_taken_0x7a9eac) {
            ctx->pc = 0x7AA5B4u;
            goto label_7aa5b4;
        }
    }
    ctx->pc = 0x7A9EB4u;
    // 0x7a9eb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7a9eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9eb8: 0x24020650  addiu       $v0, $zero, 0x650 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1616));
        if (branch_taken_0x7a9eb4) {
            ctx->pc = 0x7A9ECCu;
            goto label_7a9ecc;
        }
    }
    ctx->pc = 0x7A9EBCu;
    // 0x7a9ebc: 0x120201bb  beq         $s0, $v0, . + 4 + (0x1BB << 2)
    {
        const bool branch_taken_0x7a9ebc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9ec0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9ebc) {
            ctx->pc = 0x7AA5ACu;
            goto label_7aa5ac;
        }
    }
    // 0x7a9ec4: 0x10000283  b           . + 4 + (0x283 << 2)
    ctx->pc = 0x7a9ec4u;
    {
        const bool branch_taken_0x7a9ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9EC4u;
        // 0x7a9ec8: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7a9ec8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9ec4) {
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
label_7a9ecc:
    // 0x7a9ecc: 0x24020676  addiu       $v0, $zero, 0x676
    ctx->pc = 0x7a9eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1654));
    // 0x7a9ed0: 0x120201b6  beq         $s0, $v0, . + 4 + (0x1B6 << 2)
    {
        const bool branch_taken_0x7a9ed0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7a9ed4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a9ed0) {
            ctx->pc = 0x7AA5ACu;
            goto label_7aa5ac;
        }
    }
    // 0x7a9ed8: 0x1000027e  b           . + 4 + (0x27E << 2)
    ctx->pc = 0x7a9ed8u;
    {
        const bool branch_taken_0x7a9ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9ED8u;
        // 0x7a9edc: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7a9edcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9ed8) {
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
label_7a9ee0:
    // 0x7a9ee0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x7A9EE8u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x7A9EE8u)) {
        return;
    }
label_7a9ee8:
    // 0x7a9ee8: 0xc0b6db0  jal         func_2DB6C0
    SET_GPR_U32(ctx, 31, 0x7A9EF0u);
    // 0x7a9eec: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::GetJacket_0x2db6c0, 0x2DB6C0u, 0x7A9EF0u)) {
        return;
    }
label_7a9ef0:
    // 0x7a9ef0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7a9ef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9ef4: 0x12000276  beqz        $s0, . + 4 + (0x276 << 2)
    {
        const bool branch_taken_0x7a9ef4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7a9ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a9ef4) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    ctx->pc = 0x7A9EFCu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = 0;
        uint64_t bb_r19 = 0;
        // 0x7a9efc: 0x8e020250  lw          $v0, 0x250($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), ctx->pc = 0x7A9EFCu)))));
        // 0x7a9f00: 0x3c13ffff  lui         $s3, 0xFFFF
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x7a9f04: 0x36737fff  ori         $s3, $s3, 0x7FFF
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | (uint64_t)(uint16_t)32767));
        // 0x7a9f08: 0x3c12ffff  lui         $s2, 0xFFFF
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x7a9f0c: 0x531024  and         $v0, $v0, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r19));
        // 0x7a9f10: 0x3652fffd  ori         $s2, $s2, 0xFFFD
        static_cast<void>(bb_r18 = static_cast<uint64_t>(bb_r18 | (uint64_t)(uint16_t)65533));
        // 0x7a9f14: 0x521024  and         $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r18));
        // 0x7a9f18: 0xae020250  sw          $v0, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x7A9F18u);
        // 0x7a9f1c: 0x24060011  addiu       $a2, $zero, 0x11
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x7a9f20: 0xc0403b6  jal         func_100ED8
    SET_GPR_U32(ctx, 31, 0x7A9F28u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9F20u;
    // 0x7a9f24: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7a9f24u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::pl01__SetParent_0x100ed8, 0x100ED8u, 0x7A9F28u)) {
        return;
    }
    ctx->pc = 0x7A9F28u;
label_7a9f28:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7a9f28: 0x8e0302f0  lw          $v1, 0x2F0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 752), ctx->pc = 0x7A9F28u)))));
        // 0x7a9f2c: 0x3c040001  lui         $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x7a9f30: 0x8e020250  lw          $v0, 0x250($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7A9F30u)))));
        // 0x7a9f34: 0x34630001  ori         $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)1));
        // 0x7a9f38: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x7a9f3c: 0xae0302f0  sw          $v1, 0x2F0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 752), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7A9F3Cu);
        // 0x7a9f40: 0xae020250  sw          $v0, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7A9F40u);
        // 0x7a9f44: 0x8eb406a8  lw          $s4, 0x6A8($s5)
        SET_GPR_S32(ctx, 20, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 1704), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7A9F44u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7a9f48: 0x12800023  beqz        $s4, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x7a9f48 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x7a9f4c: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x7a9f48) {
            ctx->pc = 0x7A9FD8u;
            goto label_7a9fd8;
        }
    }
    ctx->pc = 0x7A9F50u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = 0.0f;
        // 0x7a9f50: 0x8e820250  lw          $v0, 0x250($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 592), ctx->pc = 0x7A9F50u)))));
        // 0x7a9f54: 0x3c013d40  lui         $at, 0x3D40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15680 << 16)))));
        // 0x7a9f58: 0x34218312  ori         $at, $at, 0x8312
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)33554));
        // 0x7a9f5c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x7a9f60: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x7a9f64: 0x531024  and         $v0, $v0, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 19)));
        // 0x7a9f68: 0x521024  and         $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 18)));
        // 0x7a9f6c: 0xae820250  sw          $v0, 0x250($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x7A9F6Cu);
        // 0x7a9f70: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x7A9F70u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x7a9f74: 0xc07f02a  jal         func_1FC0A8
    SET_GPR_U32(ctx, 31, 0x7A9F7Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9F74u;
    // 0x7a9f78: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x7a9f78u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC0A8u, 0x7A9F74u, 0x7A9F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9F7Cu;
label_7a9f7c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x7a9f7c: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7a9f80: 0x28620006  slti        $v0, $v1, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)6) ? 1 : 0));
        // 0x7a9f84: 0x3c01be0f  lui         $at, 0xBE0F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48655 << 16)))));
        // 0x7a9f88: 0x34215c29  ori         $at, $at, 0x5C29
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)23593));
        // 0x7a9f8c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7a9f90: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7a9f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a9f94: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x7a9f90) {
            ctx->pc = 0x7A9FACu;
            goto label_7a9fac;
        }
    }
    // 0x7a9f98: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7a9f98u;
    {
        const bool branch_taken_0x7a9f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a9f98) {
            ctx->pc = 0x7A9F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9F98u;
            // 0x7a9f9c: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x7a9f9cu); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9FB4u;
            goto label_7a9fb4;
        }
    }
    ctx->pc = 0x7A9FA0u;
    {
        uint64_t bb_r1 = 0;
        // 0x7a9fa0: 0x3c01be1e  lui         $at, 0xBE1E
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48670 << 16)))));
        // 0x7a9fa4: 0x3421b852  ori         $at, $at, 0xB852
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)47186));
        // 0x7a9fa8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_7a9fac:
    // 0x7a9fac: 0x0  nop
    // NOP
    // 0x7a9fb0: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x7a9fb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x7a9fb0u); }
label_7a9fb4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a9fb4: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), ctx->pc = 0x7A9FB4u);
        // 0x7a9fb8: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a9fbc: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), ctx->pc = 0x7A9FBCu);
        // 0x7a9fc0: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x7a9fc4: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), ctx->pc = 0x7A9FC4u);
        // 0x7a9fc8: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a9fcc: 0x27a80010  addiu       $t0, $sp, 0x10
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
    }
    // 0x7a9fd0: 0xc073c58  jal         func_1CF160
    SET_GPR_U32(ctx, 31, 0x7A9FD8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9FD0u;
    // 0x7a9fd4: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7a9fd4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmWeapon_setParent_0x1cf160, 0x1CF160u, 0x7A9FD8u)) {
        return;
    }
    ctx->pc = 0x7A9FD8u;
label_7a9fd8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7a9fd8: 0x24020101  addiu       $v0, $zero, 0x101
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 257)))));
        // 0x7a9fdc: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A9FDCu));
        // 0x7a9fe0: 0xae220030  sw          $v0, 0x30($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A9FE0u);
        // 0x7a9fe4: 0xae30002c  sw          $s0, 0x2C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 44), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A9FE4u);
        // 0x7a9fe8: 0xae350028  sw          $s5, 0x28($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 40), GPR_U32(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A9FE8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7a9fec: 0x10800237  beqz        $a0, . + 4 + (0x237 << 2)
    ctx->pc = 0x7a9fecu;
    {
        const bool branch_taken_0x7a9fec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9FECu;
        // 0x7a9ff0: 0xae34003c  sw          $s4, 0x3C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 20), 0x7a9ff0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9fec) {
            ctx->pc = 0x7AA8CCu;
            goto label_7aa8cc;
        }
    }
    // 0x7a9ff4: 0x3c05007b  lui         $a1, 0x7B
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)123 << 16));
    // 0x7a9ff8: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9ffc: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x7AA004u);
    // 0x7aa000: 0x24a54d88  addiu       $a1, $a1, 0x4D88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19848));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA004u)) {
        return;
    }
    ctx->pc = 0x7AA004u;
label_7aa004:
    {
        uint64_t bb_r5 = 0;
        // 0x7aa004: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA004u));
        // 0x7aa008: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa00c: 0x24a54d90  addiu       $a1, $a1, 0x4D90
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19856)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa010: 0x1000012e  b           . + 4 + (0x12E << 2)
    {
        const bool branch_taken_0x7aa010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa014: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa010) {
            ctx->pc = 0x7AA4CCu;
            goto label_7aa4cc;
        }
    }
label_7aa018:
    // 0x7aa018: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7aa018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa01c: 0x10000102  b           . + 4 + (0x102 << 2)
    {
        const bool branch_taken_0x7aa01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa020: 0x24050600  addiu       $a1, $zero, 0x600 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
        if (branch_taken_0x7aa01c) {
            ctx->pc = 0x7AA428u;
            goto label_7aa428;
        }
    }
    ctx->pc = 0x7AA024u;
label_7aa024:
    // 0x7aa024: 0x1080022a  beqz        $a0, . + 4 + (0x22A << 2)
    {
        const bool branch_taken_0x7aa024 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x7aa028: 0x3c05007b  lui         $a1, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)123 << 16));
        if (branch_taken_0x7aa024) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7aa02c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa030: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x7AA038u);
    // 0x7aa034: 0x24a54d88  addiu       $a1, $a1, 0x4D88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19848));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA038u)) {
        return;
    }
    ctx->pc = 0x7AA038u;
label_7aa038:
    {
        uint64_t bb_r5 = 0;
        // 0x7aa038: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA038u));
        // 0x7aa03c: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa040: 0x24a54d90  addiu       $a1, $a1, 0x4D90
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19856)))));
        // 0x7aa044: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x7AA04Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa048: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA04Cu)) {
        return;
    }
    ctx->pc = 0x7AA04Cu;
label_7aa04c:
    {
        uint64_t bb_r5 = 0;
        // 0x7aa04c: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA04Cu));
        // 0x7aa050: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa054: 0x24a54d98  addiu       $a1, $a1, 0x4D98
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19864)))));
        // 0x7aa058: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x7AA060u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa05c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA060u)) {
        return;
    }
label_7aa060:
    // 0x7aa060: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7aa060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa064: 0x10000143  b           . + 4 + (0x143 << 2)
    {
        const bool branch_taken_0x7aa064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa068: 0x24050600  addiu       $a1, $zero, 0x600 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
        if (branch_taken_0x7aa064) {
            ctx->pc = 0x7AA574u;
            goto label_7aa574;
        }
    }
    ctx->pc = 0x7AA06Cu;
label_7aa06c:
    {
        uint64_t bb_r2 = 0;
        // 0x7aa06c: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x7aa070: 0x24509b70  addiu       $s0, $v0, -0x6490
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941552));
        // 0x7aa074: 0xc07f02a  jal         func_1FC0A8
        SET_GPR_U32(ctx, 31, 0x7AA07Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7aa078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1FC0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC0A8u, 0x7AA074u, 0x7AA07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_7aa07c:
    // 0x7aa07c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x7aa07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7aa080: 0x10430213  beq         $v0, $v1, . + 4 + (0x213 << 2)
    {
        const bool branch_taken_0x7aa080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x7aa084: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7aa080) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7aa088: 0xc07f02a  jal         func_1FC0A8
    SET_GPR_U32(ctx, 31, 0x7AA090u);
    // 0x7aa08c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1FC0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC0A8u, 0x7AA088u, 0x7AA090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_7aa090:
    // 0x7aa090: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x7aa090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7aa094: 0x1043020e  beq         $v0, $v1, . + 4 + (0x20E << 2)
    {
        const bool branch_taken_0x7aa094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x7aa098: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7aa094) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7aa09c: 0xc0b6db0  jal         func_2DB6C0
    SET_GPR_U32(ctx, 31, 0x7AA0A4u);
    if (!runtime->callDirectStatic(rdram, ctx, &::GetJacket_0x2db6c0, 0x2DB6C0u, 0x7AA0A4u)) {
        return;
    }
label_7aa0a4:
    // 0x7aa0a4: 0x1000020a  b           . + 4 + (0x20A << 2)
    ctx->pc = 0x7aa0a4u;
    {
        const bool branch_taken_0x7aa0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA0A4u;
        // 0x7aa0a8: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2), 0x7aa0a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa0a4) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7aa0ac:
    // 0x7aa0ac: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x7AA0B4u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x7AA0B4u)) {
        return;
    }
label_7aa0b4:
    // 0x7aa0b4: 0xc0b6db0  jal         func_2DB6C0
    SET_GPR_U32(ctx, 31, 0x7AA0BCu);
    // 0x7aa0b8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::GetJacket_0x2db6c0, 0x2DB6C0u, 0x7AA0BCu)) {
        return;
    }
label_7aa0bc:
    // 0x7aa0bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7aa0bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa0c0: 0x12000203  beqz        $s0, . + 4 + (0x203 << 2)
    {
        const bool branch_taken_0x7aa0c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7aa0c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa0c0) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    ctx->pc = 0x7AA0C8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7aa0c8: 0x8e050250  lw          $a1, 0x250($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), ctx->pc = 0x7AA0C8u)))));
        // 0x7aa0cc: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x7aa0d0: 0x34427fff  ori         $v0, $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32767));
        // 0x7aa0d4: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x7aa0d8: 0xa22824  and         $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r2));
        // 0x7aa0dc: 0x3463fffd  ori         $v1, $v1, 0xFFFD
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65533));
        // 0x7aa0e0: 0xa32824  and         $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r3));
        // 0x7aa0e4: 0xae050250  sw          $a1, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7AA0E4u);
        // 0x7aa0e8: 0x24060011  addiu       $a2, $zero, 0x11
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa0ec: 0xc0403b6  jal         func_100ED8
    SET_GPR_U32(ctx, 31, 0x7AA0F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA0ECu;
    // 0x7aa0f0: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa0f0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::pl01__SetParent_0x100ed8, 0x100ED8u, 0x7AA0F4u)) {
        return;
    }
    ctx->pc = 0x7AA0F4u;
label_7aa0f4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7aa0f4: 0x8e0302f0  lw          $v1, 0x2F0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 752), ctx->pc = 0x7AA0F4u)))));
        // 0x7aa0f8: 0x3c040001  lui         $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x7aa0fc: 0x8e020250  lw          $v0, 0x250($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA0FCu)))));
        // 0x7aa100: 0x24050102  addiu       $a1, $zero, 0x102
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 258)))));
        // 0x7aa104: 0x34630001  ori         $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)1));
        // 0x7aa108: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x7aa10c: 0xae0302f0  sw          $v1, 0x2F0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 752), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7AA10Cu);
        // 0x7aa110: 0xae020250  sw          $v0, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7AA110u);
        // 0x7aa114: 0xae250030  sw          $a1, 0x30($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7AA114u);
        // 0x7aa118: 0x8e240000  lw          $a0, 0x0($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7AA118u)))));
        // 0x7aa11c: 0xae30002c  sw          $s0, 0x2C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 44), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7AA11Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa120: 0x108001ea  beqz        $a0, . + 4 + (0x1EA << 2)
    ctx->pc = 0x7aa120u;
    {
        const bool branch_taken_0x7aa120 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA120u;
        // 0x7aa124: 0xae350028  sw          $s5, 0x28($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 21), 0x7aa124u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa120) {
            ctx->pc = 0x7AA8CCu;
            goto label_7aa8cc;
        }
    }
    // 0x7aa128: 0x3c05007b  lui         $a1, 0x7B
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)123 << 16));
    // 0x7aa12c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa130: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x7AA138u);
    // 0x7aa134: 0x24a54d88  addiu       $a1, $a1, 0x4D88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19848));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA138u)) {
        return;
    }
    ctx->pc = 0x7AA138u;
label_7aa138:
    // 0x7aa138: 0x100001e5  b           . + 4 + (0x1E5 << 2)
    {
        const bool branch_taken_0x7aa138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa13c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7aa138) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7aa140:
    // 0x7aa140: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7aa140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa144: 0x100000b8  b           . + 4 + (0xB8 << 2)
    {
        const bool branch_taken_0x7aa144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa148: 0x24050605  addiu       $a1, $zero, 0x605 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1541));
        if (branch_taken_0x7aa144) {
            ctx->pc = 0x7AA428u;
            goto label_7aa428;
        }
    }
label_7aa14c:
    // 0x7aa14c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7aa14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa150: 0x10000108  b           . + 4 + (0x108 << 2)
    {
        const bool branch_taken_0x7aa150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa154: 0x24050605  addiu       $a1, $zero, 0x605 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1541));
        if (branch_taken_0x7aa150) {
            ctx->pc = 0x7AA574u;
            goto label_7aa574;
        }
    }
label_7aa158:
    // 0x7aa158: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x7aa158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 64), 0x7aa158u));
    // 0x7aa15c: 0x1450004b  bne         $v0, $s0, . + 4 + (0x4B << 2)
    {
        const bool branch_taken_0x7aa15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x7aa160: 0x3a820024  xori        $v0, $s4, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)36);
        if (branch_taken_0x7aa15c) {
            ctx->pc = 0x7AA28Cu;
            goto label_7aa28c;
        }
    }
    // 0x7aa164: 0x2404060d  addiu       $a0, $zero, 0x60D
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1549));
    // 0x7aa168: 0xc0c4aa0  jal         func_312A80
    SET_GPR_U32(ctx, 31, 0x7AA170u);
    // 0x7aa16c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &::CreateEventObj_0x312a80, 0x312A80u, 0x7AA170u)) {
        return;
    }
label_7aa170:
    // 0x7aa170: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7aa170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa174: 0x12000045  beqz        $s0, . + 4 + (0x45 << 2)
    {
        const bool branch_taken_0x7aa174 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7aa178: 0x3a820024  xori        $v0, $s4, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)36);
        if (branch_taken_0x7aa174) {
            ctx->pc = 0x7AA28Cu;
            goto label_7aa28c;
        }
    }
    ctx->pc = 0x7AA17Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x7aa17c: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x7AA17Cu)))));
        // 0x7aa180: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AA180u));
        // 0x7aa184: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AA184u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7aa188: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7AA190u);
        // 0x7aa18c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7AA188u, 0x7AA190u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7AA190u;
label_7aa190:
    // 0x7aa190: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x7aa190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aa194: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x7aa190) {
            ctx->pc = 0x7AA288u;
            goto label_7aa288;
        }
    }
    // 0x7aa198: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa198u));
    // 0x7aa19c: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa1a0: 0xc1ea060  jal         func_7A8180
    SET_GPR_U32(ctx, 31, 0x7AA1A8u);
    // 0x7aa1a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8180_0x7a8180, 0x7A8180u, 0x7AA1A8u)) {
        return;
    }
    ctx->pc = 0x7AA1A8u;
label_7aa1a8:
    // 0x7aa1a8: 0x104001c9  beqz        $v0, . + 4 + (0x1C9 << 2)
    {
        const bool branch_taken_0x7aa1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aa1ac: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x7aa1a8) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7aa1b0: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa1b0u));
    // 0x7aa1b4: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa1b8: 0xc1ea060  jal         func_7A8180
    SET_GPR_U32(ctx, 31, 0x7AA1C0u);
    // 0x7aa1bc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8180_0x7a8180, 0x7A8180u, 0x7AA1C0u)) {
        return;
    }
    ctx->pc = 0x7AA1C0u;
label_7aa1c0:
    // 0x7aa1c0: 0x104001c3  beqz        $v0, . + 4 + (0x1C3 << 2)
    {
        const bool branch_taken_0x7aa1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aa1c4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x7aa1c0) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7aa1c8: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa1c8u));
    // 0x7aa1cc: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa1d0: 0xc1ea060  jal         func_7A8180
    SET_GPR_U32(ctx, 31, 0x7AA1D8u);
    // 0x7aa1d4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8180_0x7a8180, 0x7A8180u, 0x7AA1D8u)) {
        return;
    }
    ctx->pc = 0x7AA1D8u;
label_7aa1d8:
    // 0x7aa1d8: 0x104001bd  beqz        $v0, . + 4 + (0x1BD << 2)
    {
        const bool branch_taken_0x7aa1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aa1dc: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x7aa1d8) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7aa1e0: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa1e0u));
    // 0x7aa1e4: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa1e8: 0xc1ea060  jal         func_7A8180
    SET_GPR_U32(ctx, 31, 0x7AA1F0u);
    // 0x7aa1ec: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8180_0x7a8180, 0x7A8180u, 0x7AA1F0u)) {
        return;
    }
    ctx->pc = 0x7AA1F0u;
label_7aa1f0:
    // 0x7aa1f0: 0x104001b7  beqz        $v0, . + 4 + (0x1B7 << 2)
    {
        const bool branch_taken_0x7aa1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aa1f4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        if (branch_taken_0x7aa1f0) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7aa1f8: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa1f8u));
    // 0x7aa1fc: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa200: 0xc1ea060  jal         func_7A8180
    SET_GPR_U32(ctx, 31, 0x7AA208u);
    // 0x7aa204: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8180_0x7a8180, 0x7A8180u, 0x7AA208u)) {
        return;
    }
    ctx->pc = 0x7AA208u;
label_7aa208:
    // 0x7aa208: 0x104001b1  beqz        $v0, . + 4 + (0x1B1 << 2)
    {
        const bool branch_taken_0x7aa208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aa20c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x7aa208) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7aa210: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa210u));
    // 0x7aa214: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa218: 0xc1ea060  jal         func_7A8180
    SET_GPR_U32(ctx, 31, 0x7AA220u);
    // 0x7aa21c: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8180_0x7a8180, 0x7A8180u, 0x7AA220u)) {
        return;
    }
    ctx->pc = 0x7AA220u;
label_7aa220:
    // 0x7aa220: 0x104001ab  beqz        $v0, . + 4 + (0x1AB << 2)
    {
        const bool branch_taken_0x7aa220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aa224: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        if (branch_taken_0x7aa220) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7aa228: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa228u));
    // 0x7aa22c: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa230: 0xc1ea060  jal         func_7A8180
    SET_GPR_U32(ctx, 31, 0x7AA238u);
    // 0x7aa234: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8180_0x7a8180, 0x7A8180u, 0x7AA238u)) {
        return;
    }
    ctx->pc = 0x7AA238u;
label_7aa238:
    // 0x7aa238: 0x104001a5  beqz        $v0, . + 4 + (0x1A5 << 2)
    {
        const bool branch_taken_0x7aa238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aa23c: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x7aa238) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    ctx->pc = 0x7AA240u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x7aa240: 0x27a70020  addiu       $a3, $sp, 0x20
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x7aa244: 0x24427b00  addiu       $v0, $v0, 0x7B00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31488)))));
        // 0x7aa248: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AA248u));
        // 0x7aa24c: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x7AA24Cu);
        // 0x7aa250: 0x27a80030  addiu       $t0, $sp, 0x30
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x7aa254: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x7AA254u));
        // 0x7aa258: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x7AA258u);
        // 0x7aa25c: 0x8e250000  lw          $a1, 0x0($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x7AA25Cu));
        // 0x7aa260: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7aa264: 0xc0ae162  jal         func_2B8588
        SET_GPR_U32(ctx, 31, 0x7AA26Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x7aa268: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjSimple_SetParentInfo_0x2b8588, 0x2B8588u, 0x7AA26Cu)) {
        return;
    }
    ctx->pc = 0x7AA26Cu;
label_7aa26c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7aa26c: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x7aa270: 0x2404fffd  addiu       $a0, $zero, -0x3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967293)))));
        // 0x7aa274: 0xae0230a4  sw          $v0, 0x30A4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12452), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA274u);
        // 0x7aa278: 0x2403060d  addiu       $v1, $zero, 0x60D
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1549)))));
        // 0x7aa27c: 0xa20402b5  sb          $a0, 0x2B5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 693), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA27Cu);
        // 0x7aa280: 0xae230030  sw          $v1, 0x30($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA280u);
        // 0x7aa284: 0xae30002c  sw          $s0, 0x2C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 44), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA284u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_7aa288:
    // 0x7aa288: 0x3a820024  xori        $v0, $s4, 0x24
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)36);
label_7aa28c:
    // 0x7aa28c: 0x24170004  addiu       $s7, $zero, 0x4
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7aa290: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7aa294: 0x2b80b  movn        $s7, $zero, $v0
    ctx->pc = 0x7aa294u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
    // 0x7aa298: 0x1000018c  b           . + 4 + (0x18C << 2)
    ctx->pc = 0x7aa298u;
    {
        const bool branch_taken_0x7aa298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA298u;
        // 0x7aa29c: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3), 0x7aa29cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa298) {
            ctx->pc = 0x7AA8CCu;
            goto label_7aa8cc;
        }
    }
    ctx->pc = 0x7AA2A0u;
label_7aa2a0:
    {
        uint64_t bb_r2 = 0;
        // 0x7aa2a0: 0x2403fffe  addiu       $v1, $zero, -0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        // 0x7aa2a4: 0x3a820024  xori        $v0, $s4, 0x24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)36));
        // 0x7aa2a8: 0x24170002  addiu       $s7, $zero, 0x2
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x7aa2ac: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7aa2b0: 0x62b80b  movn        $s7, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 3));
        // 0x7aa2b4: 0x2405060a  addiu       $a1, $zero, 0x60A
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1546));
        // 0x7aa2b8: 0xc1ea5b0  jal         func_7A96C0
        SET_GPR_U32(ctx, 31, 0x7AA2C0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7aa2bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getObjPtr__C11cEventActorUsUc_0x7a96c0, 0x7A96C0u, 0x7AA2C0u)) {
        return;
    }
label_7aa2c0:
    // 0x7aa2c0: 0x40f02d  daddu       $fp, $v0, $zero
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa2c4: 0x8e250000  lw          $a1, 0x0($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa2c4u));
    // 0x7aa2c8: 0xc1ea090  jal         func_7A8240
    SET_GPR_U32(ctx, 31, 0x7AA2D0u);
    // 0x7aa2cc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8240_0x7a8240, 0x7A8240u, 0x7AA2D0u)) {
        return;
    }
label_7aa2d0:
    // 0x7aa2d0: 0x240302a0  addiu       $v1, $zero, 0x2A0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
    // 0x7aa2d4: 0x40982d  daddu       $s3, $v0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa2d8: 0x1000017d  b           . + 4 + (0x17D << 2)
    ctx->pc = 0x7aa2d8u;
    {
        const bool branch_taken_0x7aa2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA2D8u;
        // 0x7aa2dc: 0xae230034  sw          $v1, 0x34($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 3), 0x7aa2dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa2d8) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7aa2e0:
    // 0x7aa2e0: 0x3a820024  xori        $v0, $s4, 0x24
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)36);
    // 0x7aa2e4: 0x24170004  addiu       $s7, $zero, 0x4
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7aa2e8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa2ec: 0x2405060a  addiu       $a1, $zero, 0x60A
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1546));
    // 0x7aa2f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7aa2f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa2f4: 0x100000a0  b           . + 4 + (0xA0 << 2)
    {
        const bool branch_taken_0x7aa2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa2f8: 0x2b80b  movn        $s7, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
        if (branch_taken_0x7aa2f4) {
            ctx->pc = 0x7AA578u;
            goto label_7aa578;
        }
    }
label_7aa2fc:
    // 0x7aa2fc: 0x24020250  addiu       $v0, $zero, 0x250
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 592));
    // 0x7aa300: 0x24030022  addiu       $v1, $zero, 0x22
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x7aa304: 0x12830171  beq         $s4, $v1, . + 4 + (0x171 << 2)
    ctx->pc = 0x7aa304u;
    {
        const bool branch_taken_0x7aa304 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        ctx->pc = 0x7AA308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA304u;
        // 0x7aa308: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2), 0x7aa308u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa304) {
            ctx->pc = 0x7AA8CCu;
            goto label_7aa8cc;
        }
    }
    // 0x7aa30c: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa30cu));
    // 0x7aa310: 0xc0ae13e  jal         func_2B84F8
    SET_GPR_U32(ctx, 31, 0x7AA318u);
    // 0x7aa314: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjSimple_SetRingFlag_0x2b84f8, 0x2B84F8u, 0x7AA318u)) {
        return;
    }
    ctx->pc = 0x7AA318u;
label_7aa318:
    // 0x7aa318: 0x1000016d  b           . + 4 + (0x16D << 2)
    {
        const bool branch_taken_0x7aa318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa31c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7aa318) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    ctx->pc = 0x7AA320u;
label_7aa320:
    // 0x7aa320: 0x10000041  b           . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x7aa320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa324: 0x24050610  addiu       $a1, $zero, 0x610 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1552));
        if (branch_taken_0x7aa320) {
            ctx->pc = 0x7AA428u;
            goto label_7aa428;
        }
    }
label_7aa328:
    // 0x7aa328: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7aa328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa32c: 0x10000091  b           . + 4 + (0x91 << 2)
    {
        const bool branch_taken_0x7aa32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa330: 0x24050610  addiu       $a1, $zero, 0x610 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1552));
        if (branch_taken_0x7aa32c) {
            ctx->pc = 0x7AA574u;
            goto label_7aa574;
        }
    }
label_7aa334:
    // 0x7aa334: 0x24160001  addiu       $s6, $zero, 0x1
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7aa338: 0x24040253  addiu       $a0, $zero, 0x253
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 595));
label_7aa33c:
    // 0x7aa33c: 0xc0c4aa0  jal         func_312A80
    SET_GPR_U32(ctx, 31, 0x7AA344u);
    // 0x7aa340: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &::CreateEventObj_0x312a80, 0x312A80u, 0x7AA344u)) {
        return;
    }
label_7aa344:
    // 0x7aa344: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7aa344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa348: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x7aa348 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7aa34c: 0x24020253  addiu       $v0, $zero, 0x253 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 595));
        if (branch_taken_0x7aa348) {
            ctx->pc = 0x7AA398u;
            goto label_7aa398;
        }
    }
    ctx->pc = 0x7AA350u;
    {
        uint64_t bb_r3 = 0;
        // 0x7aa350: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x7AA350u)))));
        // 0x7aa354: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AA354u));
        // 0x7aa358: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AA358u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7aa35c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7AA364u);
        // 0x7aa360: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7AA35Cu, 0x7AA364u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7AA364u;
label_7aa364:
    // 0x7aa364: 0x1040015a  beqz        $v0, . + 4 + (0x15A << 2)
    {
        const bool branch_taken_0x7aa364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aa368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa364) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7aa36c: 0x8e250000  lw          $a1, 0x0($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa36cu));
    // 0x7aa370: 0xc09e9da  jal         func_27A768
    SET_GPR_U32(ctx, 31, 0x7AA378u);
    // 0x7aa374: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEm53_SetParent_0x27a768, 0x27A768u, 0x7AA378u)) {
        return;
    }
    ctx->pc = 0x7AA378u;
label_7aa378:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7aa378: 0x8e0202f0  lw          $v0, 0x2F0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 752), ctx->pc = 0x7AA378u)))));
        // 0x7aa37c: 0x3c040001  lui         $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x7aa380: 0x8e030250  lw          $v1, 0x250($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA380u)))));
        // 0x7aa384: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x7aa388: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x7aa38c: 0xae0202f0  sw          $v0, 0x2F0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 752), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA38Cu);
        // 0x7aa390: 0xae030250  sw          $v1, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA390u);
        // 0x7aa394: 0x24020253  addiu       $v0, $zero, 0x253
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 595)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_7aa398:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7aa398: 0xae30002c  sw          $s0, 0x2C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 44), GPR_U32(ctx, 16), ctx->pc = 0x7AA398u);
        // 0x7aa39c: 0xae220030  sw          $v0, 0x30($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), static_cast<uint32_t>(bb_r2), ctx->pc = 0x7AA39Cu);
        // 0x7aa3a0: 0x24130001  addiu       $s3, $zero, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7aa3a4: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7aa3a8: 0x10000149  b           . + 4 + (0x149 << 2)
    ctx->pc = 0x7aa3a8u;
    {
        const bool branch_taken_0x7aa3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA3A8u;
        // 0x7aa3ac: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2), 0x7aa3acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa3a8) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    ctx->pc = 0x7AA3B0u;
label_7aa3b0:
    {
        uint64_t bb_r2 = 0;
        // 0x7aa3b0: 0x24020252  addiu       $v0, $zero, 0x252
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 594)))));
        // 0x7aa3b4: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7aa3b8: 0x24050615  addiu       $a1, $zero, 0x615
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1557));
        // 0x7aa3bc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7aa3c0: 0xae220034  sw          $v0, 0x34($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 52), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AA3C0u);
        // 0x7aa3c4: 0xc1ea5b0  jal         func_7A96C0
        SET_GPR_U32(ctx, 31, 0x7AA3CCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7aa3c8: 0x2417fffe  addiu       $s7, $zero, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    if (!runtime->callDirectStatic(rdram, ctx, &getObjPtr__C11cEventActorUsUc_0x7a96c0, 0x7A96C0u, 0x7AA3CCu)) {
        return;
    }
label_7aa3cc:
    // 0x7aa3cc: 0x40f02d  daddu       $fp, $v0, $zero
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa3d0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x7aa3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa3d0u));
    // 0x7aa3d4: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x7aa3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa3d8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa3d4) {
            ctx->pc = 0x7AA438u;
            goto label_7aa438;
        }
    }
label_7aa3dc:
    // 0x7aa3dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7aa3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa3e0: 0x10000064  b           . + 4 + (0x64 << 2)
    {
        const bool branch_taken_0x7aa3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa3e4: 0x24050615  addiu       $a1, $zero, 0x615 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1557));
        if (branch_taken_0x7aa3e0) {
            ctx->pc = 0x7AA574u;
            goto label_7aa574;
        }
    }
label_7aa3e8:
    // 0x7aa3e8: 0x24050615  addiu       $a1, $zero, 0x615
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1557));
    // 0x7aa3ec: 0xc1ea59a  jal         func_7A9668
    SET_GPR_U32(ctx, 31, 0x7AA3F4u);
    // 0x7aa3f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getObjIndex__C11cEventActorUsUc_0x7a9668, 0x7A9668u, 0x7AA3F4u)) {
        return;
    }
    ctx->pc = 0x7AA3F4u;
label_7aa3f4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7aa3f4: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7aa3f8: 0x2402fffe  addiu       $v0, $zero, -0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967294)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7aa3fc: 0x10620134  beq         $v1, $v0, . + 4 + (0x134 << 2)
    {
        const bool branch_taken_0x7aa3fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x7aa400: 0x24020048  addiu       $v0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        if (branch_taken_0x7aa3fc) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    ctx->pc = 0x7AA404u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x7aa404: 0x8e440014  lw          $a0, 0x14($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 20), ctx->pc = 0x7AA404u)))));
        // 0x7aa408: 0x621018  mult        $v0, $v1, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x7aa40c: 0x24130001  addiu       $s3, $zero, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7aa410: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x7aa414: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA414u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7aa418: 0x1000012d  b           . + 4 + (0x12D << 2)
    ctx->pc = 0x7aa418u;
    {
        const bool branch_taken_0x7aa418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA418u;
        // 0x7aa41c: 0xae230038  sw          $v1, 0x38($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 3), 0x7aa41cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa418) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7aa420:
    // 0x7aa420: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa424: 0x24050620  addiu       $a1, $zero, 0x620
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1568));
label_7aa428:
    // 0x7aa428: 0xc1ea5b0  jal         func_7A96C0
    SET_GPR_U32(ctx, 31, 0x7AA430u);
    // 0x7aa42c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getObjPtr__C11cEventActorUsUc_0x7a96c0, 0x7A96C0u, 0x7AA430u)) {
        return;
    }
label_7aa430:
    // 0x7aa430: 0x8e250000  lw          $a1, 0x0($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa430u));
    // 0x7aa434: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7aa438:
    // 0x7aa438: 0xc1ea090  jal         func_7A8240
    SET_GPR_U32(ctx, 31, 0x7AA440u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8240_0x7a8240, 0x7A8240u, 0x7AA440u)) {
        return;
    }
    ctx->pc = 0x7AA440u;
label_7aa440:
    // 0x7aa440: 0x10000123  b           . + 4 + (0x123 << 2)
    {
        const bool branch_taken_0x7aa440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa444: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa440) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7aa448:
    // 0x7aa448: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7aa448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa44c: 0x10000049  b           . + 4 + (0x49 << 2)
    {
        const bool branch_taken_0x7aa44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa450: 0x24050620  addiu       $a1, $zero, 0x620 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1568));
        if (branch_taken_0x7aa44c) {
            ctx->pc = 0x7AA574u;
            goto label_7aa574;
        }
    }
label_7aa454:
    // 0x7aa454: 0xc0c4aa0  jal         func_312A80
    SET_GPR_U32(ctx, 31, 0x7AA45Cu);
    // 0x7aa458: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &::CreateEventObj_0x312a80, 0x312A80u, 0x7AA45Cu)) {
        return;
    }
label_7aa45c:
    // 0x7aa45c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7aa45cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa460: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x7aa460 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7aa464: 0x24020257  addiu       $v0, $zero, 0x257 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 599));
        if (branch_taken_0x7aa460) {
            ctx->pc = 0x7AA4B0u;
            goto label_7aa4b0;
        }
    }
    ctx->pc = 0x7AA468u;
    {
        uint64_t bb_r3 = 0;
        // 0x7aa468: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x7AA468u)))));
        // 0x7aa46c: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AA46Cu));
        // 0x7aa470: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AA470u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7aa474: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7AA47Cu);
        // 0x7aa478: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7AA474u, 0x7AA47Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7AA47Cu;
label_7aa47c:
    // 0x7aa47c: 0x10400114  beqz        $v0, . + 4 + (0x114 << 2)
    {
        const bool branch_taken_0x7aa47c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aa480: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa47c) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7aa484: 0x8e250000  lw          $a1, 0x0($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa484u));
    // 0x7aa488: 0xc09ec98  jal         func_27B260
    SET_GPR_U32(ctx, 31, 0x7AA490u);
    // 0x7aa48c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEm57_SetParent_0x27b260, 0x27B260u, 0x7AA490u)) {
        return;
    }
    ctx->pc = 0x7AA490u;
label_7aa490:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7aa490: 0x8e0202f0  lw          $v0, 0x2F0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 752), ctx->pc = 0x7AA490u)))));
        // 0x7aa494: 0x3c040001  lui         $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x7aa498: 0x8e030250  lw          $v1, 0x250($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA498u)))));
        // 0x7aa49c: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x7aa4a0: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x7aa4a4: 0xae0202f0  sw          $v0, 0x2F0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 752), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA4A4u);
        // 0x7aa4a8: 0xae030250  sw          $v1, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA4A8u);
        // 0x7aa4ac: 0x24020257  addiu       $v0, $zero, 0x257
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 599)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_7aa4b0:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7aa4b0: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x7AA4B0u));
        // 0x7aa4b4: 0xae220030  sw          $v0, 0x30($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), GPR_U32(ctx, 2), ctx->pc = 0x7AA4B4u);
    }
    // 0x7aa4b8: 0x10800104  beqz        $a0, . + 4 + (0x104 << 2)
    ctx->pc = 0x7aa4b8u;
    {
        const bool branch_taken_0x7aa4b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA4B8u;
        // 0x7aa4bc: 0xae30002c  sw          $s0, 0x2C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16), 0x7aa4bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa4b8) {
            ctx->pc = 0x7AA8CCu;
            goto label_7aa8cc;
        }
    }
    ctx->pc = 0x7AA4C0u;
    {
        uint64_t bb_r5 = 0;
        // 0x7aa4c0: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa4c4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7aa4c8: 0x24a54d90  addiu       $a1, $a1, 0x4D90
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19856)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_7aa4cc:
    // 0x7aa4cc: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x7AA4D4u);
    // 0x7aa4d0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA4D4u)) {
        return;
    }
    ctx->pc = 0x7AA4D4u;
label_7aa4d4:
    {
        uint64_t bb_r5 = 0;
        // 0x7aa4d4: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa4d8: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7AA4D8u));
        // 0x7aa4dc: 0x24a54d98  addiu       $a1, $a1, 0x4D98
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19864)))));
        // 0x7aa4e0: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x7AA4E8u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa4e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA4E8u)) {
        return;
    }
label_7aa4e8:
    // 0x7aa4e8: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x7aa4e8u;
    {
        const bool branch_taken_0x7aa4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA4E8u;
        // 0x7aa4ec: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7aa4ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa4e8) {
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
    ctx->pc = 0x7AA4F0u;
label_7aa4f0:
    {
        uint64_t bb_r2 = 0;
        // 0x7aa4f0: 0x24020256  addiu       $v0, $zero, 0x256
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 598)))));
        // 0x7aa4f4: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7aa4f8: 0x24050625  addiu       $a1, $zero, 0x625
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1573));
        // 0x7aa4fc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7aa500: 0xae220034  sw          $v0, 0x34($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 52), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AA500u);
        // 0x7aa504: 0xc1ea5b0  jal         func_7A96C0
        SET_GPR_U32(ctx, 31, 0x7AA50Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7aa508: 0x2417fffe  addiu       $s7, $zero, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    if (!runtime->callDirectStatic(rdram, ctx, &getObjPtr__C11cEventActorUsUc_0x7a96c0, 0x7A96C0u, 0x7AA50Cu)) {
        return;
    }
label_7aa50c:
    // 0x7aa50c: 0x40f02d  daddu       $fp, $v0, $zero
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa510: 0x8e250000  lw          $a1, 0x0($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa510u));
    // 0x7aa514: 0xc1ea090  jal         func_7A8240
    SET_GPR_U32(ctx, 31, 0x7AA51Cu);
    // 0x7aa518: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8240_0x7a8240, 0x7A8240u, 0x7AA51Cu)) {
        return;
    }
label_7aa51c:
    // 0x7aa51c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7aa51cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa51cu));
    // 0x7aa520: 0x108000eb  beqz        $a0, . + 4 + (0xEB << 2)
    {
        const bool branch_taken_0x7aa520 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x7aa524: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa520) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7aa528: 0x3c05007b  lui         $a1, 0x7B
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)123 << 16));
    // 0x7aa52c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa530: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x7AA538u);
    // 0x7aa534: 0x24a54da0  addiu       $a1, $a1, 0x4DA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19872));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA538u)) {
        return;
    }
label_7aa538:
    // 0x7aa538: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x7aa538u;
    {
        const bool branch_taken_0x7aa538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA538u;
        // 0x7aa53c: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7aa53cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa538) {
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
    ctx->pc = 0x7AA540u;
label_7aa540:
    // 0x7aa540: 0x108000e3  beqz        $a0, . + 4 + (0xE3 << 2)
    {
        const bool branch_taken_0x7aa540 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x7aa544: 0x3c05007b  lui         $a1, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)123 << 16));
        if (branch_taken_0x7aa540) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7aa548: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa54c: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x7AA554u);
    // 0x7aa550: 0x24a54d90  addiu       $a1, $a1, 0x4D90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19856));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA554u)) {
        return;
    }
label_7aa554:
    // 0x7aa554: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7aa554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa558: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7aa558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa55c: 0x24050625  addiu       $a1, $zero, 0x625 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1573));
        if (branch_taken_0x7aa558) {
            ctx->pc = 0x7AA574u;
            goto label_7aa574;
        }
    }
label_7aa560:
    // 0x7aa560: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7aa560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa564: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7aa564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa568: 0x24050641  addiu       $a1, $zero, 0x641 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1601));
        if (branch_taken_0x7aa564) {
            ctx->pc = 0x7AA574u;
            goto label_7aa574;
        }
    }
label_7aa56c:
    // 0x7aa56c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa570: 0x24050646  addiu       $a1, $zero, 0x646
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1606));
label_7aa574:
    // 0x7aa574: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7aa578:
    // 0x7aa578: 0xc1ea5b0  jal         func_7A96C0
    SET_GPR_U32(ctx, 31, 0x7AA580u);
    if (!runtime->callDirectStatic(rdram, ctx, &getObjPtr__C11cEventActorUsUc_0x7a96c0, 0x7A96C0u, 0x7AA580u)) {
        return;
    }
label_7aa580:
    // 0x7aa580: 0x8e250000  lw          $a1, 0x0($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa580u));
    // 0x7aa584: 0xc1ea0c0  jal         func_7A8300
    SET_GPR_U32(ctx, 31, 0x7AA58Cu);
    // 0x7aa588: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8300_0x7a8300, 0x7A8300u, 0x7AA58Cu)) {
        return;
    }
    ctx->pc = 0x7AA58Cu;
label_7aa58c:
    // 0x7aa58c: 0x100000d0  b           . + 4 + (0xD0 << 2)
    {
        const bool branch_taken_0x7aa58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa590: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa58c) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    ctx->pc = 0x7AA594u;
label_7aa594:
    {
        uint64_t bb_r2 = 0;
        // 0x7aa594: 0x2402021c  addiu       $v0, $zero, 0x21C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 540)))));
        // 0x7aa598: 0x24160001  addiu       $s6, $zero, 0x1
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7aa59c: 0xae220034  sw          $v0, 0x34($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 52), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AA59Cu);
        // 0x7aa5a0: 0x24130001  addiu       $s3, $zero, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7aa5a4: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x7aa5a4u;
    {
        const bool branch_taken_0x7aa5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA5A4u;
        // 0x7aa5a8: 0xafb60040  sw          $s6, 0x40($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 22), 0x7aa5a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa5a4) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    ctx->pc = 0x7AA5ACu;
label_7aa5ac:
    // 0x7aa5ac: 0x100000c7  b           . + 4 + (0xC7 << 2)
    {
        const bool branch_taken_0x7aa5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa5b0: 0x2417fff6  addiu       $s7, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        if (branch_taken_0x7aa5ac) {
            ctx->pc = 0x7AA8CCu;
            goto label_7aa8cc;
        }
    }
label_7aa5b4:
    // 0x7aa5b4: 0x92260008  lbu         $a2, 0x8($s1)
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 8), 0x7aa5b4u));
    // 0x7aa5b8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa5bc: 0xc1ea5b0  jal         func_7A96C0
    SET_GPR_U32(ctx, 31, 0x7AA5C4u);
    // 0x7aa5c0: 0x24050634  addiu       $a1, $zero, 0x634 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1588));
    if (!runtime->callDirectStatic(rdram, ctx, &getObjPtr__C11cEventActorUsUc_0x7a96c0, 0x7A96C0u, 0x7AA5C4u)) {
        return;
    }
label_7aa5c4:
    // 0x7aa5c4: 0x8e250000  lw          $a1, 0x0($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa5c4u));
    // 0x7aa5c8: 0xc1ea0f6  jal         func_7A83D8
    SET_GPR_U32(ctx, 31, 0x7AA5D0u);
    // 0x7aa5cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A83D8_0x7a83d8, 0x7A83D8u, 0x7AA5D0u)) {
        return;
    }
    ctx->pc = 0x7AA5D0u;
label_7aa5d0:
    // 0x7aa5d0: 0x100000bf  b           . + 4 + (0xBF << 2)
    {
        const bool branch_taken_0x7aa5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa5d4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa5d0) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7aa5d8:
    // 0x7aa5d8: 0xc0c4aa0  jal         func_312A80
    SET_GPR_U32(ctx, 31, 0x7AA5E0u);
    // 0x7aa5dc: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &::CreateEventObj_0x312a80, 0x312A80u, 0x7AA5E0u)) {
        return;
    }
label_7aa5e0:
    // 0x7aa5e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7aa5e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa5e4: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x7aa5e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7aa5e8: 0x24020212  addiu       $v0, $zero, 0x212 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 530));
        if (branch_taken_0x7aa5e4) {
            ctx->pc = 0x7AA634u;
            goto label_7aa634;
        }
    }
    ctx->pc = 0x7AA5ECu;
    {
        uint64_t bb_r3 = 0;
        // 0x7aa5ec: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x7AA5ECu)))));
        // 0x7aa5f0: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AA5F0u));
        // 0x7aa5f4: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AA5F4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7aa5f8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7AA600u);
        // 0x7aa5fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7AA5F8u, 0x7AA600u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7AA600u;
label_7aa600:
    // 0x7aa600: 0x104000b3  beqz        $v0, . + 4 + (0xB3 << 2)
    {
        const bool branch_taken_0x7aa600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aa604: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa600) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
    // 0x7aa608: 0x8e250000  lw          $a1, 0x0($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa608u));
    // 0x7aa60c: 0xc09dba4  jal         func_276E90
    SET_GPR_U32(ctx, 31, 0x7AA614u);
    // 0x7aa610: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEm12_SetParent_0x276e90, 0x276E90u, 0x7AA614u)) {
        return;
    }
    ctx->pc = 0x7AA614u;
label_7aa614:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7aa614: 0x8e0202f0  lw          $v0, 0x2F0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 752), ctx->pc = 0x7AA614u)))));
        // 0x7aa618: 0x3c040001  lui         $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x7aa61c: 0x8e030250  lw          $v1, 0x250($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA61Cu)))));
        // 0x7aa620: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x7aa624: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x7aa628: 0xae0202f0  sw          $v0, 0x2F0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 752), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA628u);
        // 0x7aa62c: 0xae030250  sw          $v1, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA62Cu);
        // 0x7aa630: 0x24020212  addiu       $v0, $zero, 0x212
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 530)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_7aa634:
    // 0x7aa634: 0xae30002c  sw          $s0, 0x2C($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16), 0x7aa634u);
    // 0x7aa638: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x7aa638u;
    {
        const bool branch_taken_0x7aa638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA638u;
        // 0x7aa63c: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2), 0x7aa63cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa638) {
            ctx->pc = 0x7AA8CCu;
            goto label_7aa8cc;
        }
    }
label_7aa640:
    // 0x7aa640: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x7aa640u;
    {
        const bool branch_taken_0x7aa640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA640u;
        // 0x7aa644: 0xae300034  sw          $s0, 0x34($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16), 0x7aa644u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa640) {
            ctx->pc = 0x7AA8CCu;
            goto label_7aa8cc;
        }
    }
label_7aa648:
    // 0x7aa648: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x7aa648u;
    {
        const bool branch_taken_0x7aa648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA648u;
        // 0x7aa64c: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0), 0x7aa64cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa648) {
            ctx->pc = 0x7AA8CCu;
            goto label_7aa8cc;
        }
    }
label_7aa650:
    // 0x7aa650: 0x24040374  addiu       $a0, $zero, 0x374
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 884));
    // 0x7aa654: 0xc0c4aa0  jal         func_312A80
    SET_GPR_U32(ctx, 31, 0x7AA65Cu);
    // 0x7aa658: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &::CreateEventObj_0x312a80, 0x312A80u, 0x7AA65Cu)) {
        return;
    }
label_7aa65c:
    // 0x7aa65c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7aa65cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa660: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x7aa660 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7aa664: 0x24020374  addiu       $v0, $zero, 0x374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 884));
        if (branch_taken_0x7aa660) {
            ctx->pc = 0x7AA6C4u;
            goto label_7aa6c4;
        }
    }
    ctx->pc = 0x7AA668u;
    {
        uint64_t bb_r3 = 0;
        // 0x7aa668: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x7AA668u)))));
        // 0x7aa66c: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AA66Cu));
        // 0x7aa670: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AA670u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7aa674: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7AA67Cu);
        // 0x7aa678: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7AA674u, 0x7AA67Cu, "JALR")) {
            return;
        }
    }
label_7aa67c:
    // 0x7aa67c: 0x50400095  beql        $v0, $zero, . + 4 + (0x95 << 2)
    ctx->pc = 0x7aa67cu;
    {
        const bool branch_taken_0x7aa67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aa67c) {
            ctx->pc = 0x7AA680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA67Cu;
            // 0x7aa680: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7aa680u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
    ctx->pc = 0x7AA684u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7aa684: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), ctx->pc = 0x7AA684u);
        // 0x7aa688: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), ctx->pc = 0x7AA688u);
        // 0x7aa68c: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), ctx->pc = 0x7AA68Cu);
        // 0x7aa690: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), ctx->pc = 0x7AA690u);
        // 0x7aa694: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), ctx->pc = 0x7AA694u);
        // 0x7aa698: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), ctx->pc = 0x7AA698u);
        // 0x7aa69c: 0x8e250000  lw          $a1, 0x0($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA69Cu));
    }
    // 0x7aa6a0: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7aa6a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x7aa6a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa6a0) {
            ctx->pc = 0x7AA6B8u;
            goto label_7aa6b8;
        }
    }
    // 0x7aa6a8: 0x24060002  addiu       $a2, $zero, 0x2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7aa6ac: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa6b0: 0xc073c58  jal         func_1CF160
    SET_GPR_U32(ctx, 31, 0x7AA6B8u);
    // 0x7aa6b4: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmWeapon_setParent_0x1cf160, 0x1CF160u, 0x7AA6B8u)) {
        return;
    }
label_7aa6b8:
    // 0x7aa6b8: 0xc0741f2  jal         func_1D07C8
    SET_GPR_U32(ctx, 31, 0x7AA6C0u);
    // 0x7aa6bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmWeapon_setWing_0x1d07c8, 0x1D07C8u, 0x7AA6C0u)) {
        return;
    }
label_7aa6c0:
    // 0x7aa6c0: 0x24020374  addiu       $v0, $zero, 0x374
    ctx->pc = 0x7aa6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 884));
label_7aa6c4:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7aa6c4: 0xae30002c  sw          $s0, 0x2C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 44), GPR_U32(ctx, 16), ctx->pc = 0x7AA6C4u);
        // 0x7aa6c8: 0xae220030  sw          $v0, 0x30($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), GPR_U32(ctx, 2), ctx->pc = 0x7AA6C8u);
    }
label_7aa6cc:
    // 0x7aa6cc: 0x1000007f  b           . + 4 + (0x7F << 2)
    {
        const bool branch_taken_0x7aa6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa6d0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa6cc) {
            ctx->pc = 0x7AA8CCu;
            goto label_7aa8cc;
        }
    }
label_7aa6d4:
    // 0x7aa6d4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa6d8: 0x2405026a  addiu       $a1, $zero, 0x26A
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
    // 0x7aa6dc: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa6e0: 0xc1ea5b0  jal         func_7A96C0
    SET_GPR_U32(ctx, 31, 0x7AA6E8u);
    // 0x7aa6e4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getObjPtr__C11cEventActorUsUc_0x7a96c0, 0x7A96C0u, 0x7AA6E8u)) {
        return;
    }
label_7aa6e8:
    // 0x7aa6e8: 0x8e250000  lw          $a1, 0x0($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa6e8u));
    // 0x7aa6ec: 0xc1ea120  jal         func_7A8480
    SET_GPR_U32(ctx, 31, 0x7AA6F4u);
    // 0x7aa6f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8480_0x7a8480, 0x7A8480u, 0x7AA6F4u)) {
        return;
    }
    ctx->pc = 0x7AA6F4u;
label_7aa6f4:
    // 0x7aa6f4: 0x10000076  b           . + 4 + (0x76 << 2)
    {
        const bool branch_taken_0x7aa6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa6f8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa6f4) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7aa6fc:
    // 0x7aa6fc: 0xae300034  sw          $s0, 0x34($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16), 0x7aa6fcu);
    // 0x7aa700: 0x24130001  addiu       $s3, $zero, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7aa704: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x7aa704u;
    {
        const bool branch_taken_0x7aa704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA704u;
        // 0x7aa708: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0), 0x7aa708u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa704) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7aa70c:
    // 0x7aa70c: 0xae300034  sw          $s0, 0x34($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16), 0x7aa70cu);
    // 0x7aa710: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7aa714: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x7aa714u;
    {
        const bool branch_taken_0x7aa714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA714u;
        // 0x7aa718: 0xafa30048  sw          $v1, 0x48($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3), 0x7aa718u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa714) {
            ctx->pc = 0x7AA8CCu;
            goto label_7aa8cc;
        }
    }
label_7aa71c:
    // 0x7aa71c: 0xae300034  sw          $s0, 0x34($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16), 0x7aa71cu);
    // 0x7aa720: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7aa724: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x7aa724u;
    {
        const bool branch_taken_0x7aa724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA724u;
        // 0x7aa728: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2), 0x7aa728u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa724) {
            ctx->pc = 0x7AA8CCu;
            goto label_7aa8cc;
        }
    }
label_7aa72c:
    // 0x7aa72c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7aa72cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa72cu));
    // 0x7aa730: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7aa730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x7aa734: 0x3c05007b  lui         $a1, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)123 << 16));
        if (branch_taken_0x7aa730) {
            ctx->pc = 0x7AA744u;
            goto label_7aa744;
        }
    }
    // 0x7aa738: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa73c: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x7AA744u);
    // 0x7aa740: 0x24a54da8  addiu       $a1, $a1, 0x4DA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19880));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA744u)) {
        return;
    }
label_7aa744:
    // 0x7aa744: 0x2404036e  addiu       $a0, $zero, 0x36E
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 878));
    // 0x7aa748: 0xc0c4aa0  jal         func_312A80
    SET_GPR_U32(ctx, 31, 0x7AA750u);
    // 0x7aa74c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &::CreateEventObj_0x312a80, 0x312A80u, 0x7AA750u)) {
        return;
    }
label_7aa750:
    // 0x7aa750: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7aa750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa754: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x7aa754 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7aa758: 0x2402036e  addiu       $v0, $zero, 0x36E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 878));
        if (branch_taken_0x7aa754) {
            ctx->pc = 0x7AA7B0u;
            goto label_7aa7b0;
        }
    }
    ctx->pc = 0x7AA75Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x7aa75c: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x7AA75Cu)))));
        // 0x7aa760: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AA760u));
        // 0x7aa764: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AA764u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7aa768: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7AA770u);
        // 0x7aa76c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7AA768u, 0x7AA770u, "JALR")) {
            return;
        }
    }
label_7aa770:
    // 0x7aa770: 0x50400058  beql        $v0, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x7aa770u;
    {
        const bool branch_taken_0x7aa770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aa770) {
            ctx->pc = 0x7AA774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA770u;
            // 0x7aa774: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7aa774u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA8D4u;
            goto label_7aa8d4;
        }
    }
    ctx->pc = 0x7AA778u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7aa778: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), ctx->pc = 0x7AA778u);
        // 0x7aa77c: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), ctx->pc = 0x7AA77Cu);
        // 0x7aa780: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), ctx->pc = 0x7AA780u);
        // 0x7aa784: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), ctx->pc = 0x7AA784u);
        // 0x7aa788: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), ctx->pc = 0x7AA788u);
        // 0x7aa78c: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), ctx->pc = 0x7AA78Cu);
        // 0x7aa790: 0x8e250000  lw          $a1, 0x0($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA790u));
    }
    // 0x7aa794: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7aa794 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x7aa798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa794) {
            ctx->pc = 0x7AA7ACu;
            goto label_7aa7ac;
        }
    }
    // 0x7aa79c: 0x24060004  addiu       $a2, $zero, 0x4
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7aa7a0: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa7a4: 0xc073c58  jal         func_1CF160
    SET_GPR_U32(ctx, 31, 0x7AA7ACu);
    // 0x7aa7a8: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmWeapon_setParent_0x1cf160, 0x1CF160u, 0x7AA7ACu)) {
        return;
    }
label_7aa7ac:
    // 0x7aa7ac: 0x2402036e  addiu       $v0, $zero, 0x36E
    ctx->pc = 0x7aa7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 878));
label_7aa7b0:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7aa7b0: 0xae30002c  sw          $s0, 0x2C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 44), GPR_U32(ctx, 16), ctx->pc = 0x7AA7B0u);
        // 0x7aa7b4: 0xae220030  sw          $v0, 0x30($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), GPR_U32(ctx, 2), ctx->pc = 0x7AA7B4u);
    }
label_7aa7b8:
    // 0x7aa7b8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7aa7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa7b8u));
    // 0x7aa7bc: 0x10800043  beqz        $a0, . + 4 + (0x43 << 2)
    {
        const bool branch_taken_0x7aa7bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x7aa7c0: 0x3c05007b  lui         $a1, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)123 << 16));
        if (branch_taken_0x7aa7bc) {
            ctx->pc = 0x7AA8CCu;
            goto label_7aa8cc;
        }
    }
    // 0x7aa7c4: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa7c8: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x7AA7D0u);
    // 0x7aa7cc: 0x24a54db0  addiu       $a1, $a1, 0x4DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19888));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA7D0u)) {
        return;
    }
    ctx->pc = 0x7AA7D0u;
label_7aa7d0:
    {
        uint64_t bb_r5 = 0;
        // 0x7aa7d0: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA7D0u));
        // 0x7aa7d4: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa7d8: 0x24a54db8  addiu       $a1, $a1, 0x4DB8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19896)))));
        // 0x7aa7dc: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x7AA7E4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa7e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA7E4u)) {
        return;
    }
    ctx->pc = 0x7AA7E4u;
label_7aa7e4:
    {
        uint64_t bb_r5 = 0;
        // 0x7aa7e4: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA7E4u));
        // 0x7aa7e8: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa7ec: 0x24a54dc0  addiu       $a1, $a1, 0x4DC0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19904)))));
        // 0x7aa7f0: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x7AA7F8u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa7f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA7F8u)) {
        return;
    }
    ctx->pc = 0x7AA7F8u;
label_7aa7f8:
    {
        uint64_t bb_r5 = 0;
        // 0x7aa7f8: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA7F8u));
        // 0x7aa7fc: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa800: 0x24a54dc8  addiu       $a1, $a1, 0x4DC8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19912)))));
        // 0x7aa804: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x7AA80Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa808: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA80Cu)) {
        return;
    }
    ctx->pc = 0x7AA80Cu;
label_7aa80c:
    {
        uint64_t bb_r5 = 0;
        // 0x7aa80c: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA80Cu));
        // 0x7aa810: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa814: 0x24a54dd0  addiu       $a1, $a1, 0x4DD0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19920)))));
        // 0x7aa818: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x7AA820u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa81c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA820u)) {
        return;
    }
    ctx->pc = 0x7AA820u;
label_7aa820:
    {
        uint64_t bb_r5 = 0;
        // 0x7aa820: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA820u));
        // 0x7aa824: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa828: 0x24a54dd8  addiu       $a1, $a1, 0x4DD8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19928)))));
        // 0x7aa82c: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x7AA834u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa830: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA834u)) {
        return;
    }
    ctx->pc = 0x7AA834u;
label_7aa834:
    {
        uint64_t bb_r5 = 0;
        // 0x7aa834: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA834u));
        // 0x7aa838: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa83c: 0x24a54de0  addiu       $a1, $a1, 0x4DE0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19936)))));
        // 0x7aa840: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x7AA848u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa844: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA848u)) {
        return;
    }
    ctx->pc = 0x7AA848u;
label_7aa848:
    {
        uint64_t bb_r5 = 0;
        // 0x7aa848: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA848u));
        // 0x7aa84c: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa850: 0x24a54de8  addiu       $a1, $a1, 0x4DE8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19944)))));
        // 0x7aa854: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x7AA85Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa858: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA85Cu)) {
        return;
    }
    ctx->pc = 0x7AA85Cu;
label_7aa85c:
    {
        uint64_t bb_r5 = 0;
        // 0x7aa85c: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA85Cu));
        // 0x7aa860: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa864: 0x24a54df0  addiu       $a1, $a1, 0x4DF0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19952)))));
        // 0x7aa868: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x7AA870u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa86c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA870u)) {
        return;
    }
    ctx->pc = 0x7AA870u;
label_7aa870:
    {
        uint64_t bb_r5 = 0;
        // 0x7aa870: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA870u));
        // 0x7aa874: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa878: 0x24a54df8  addiu       $a1, $a1, 0x4DF8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19960)))));
        // 0x7aa87c: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x7AA884u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa880: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA884u)) {
        return;
    }
    ctx->pc = 0x7AA884u;
label_7aa884:
    {
        uint64_t bb_r5 = 0;
        // 0x7aa884: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7aa888: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7AA888u));
        // 0x7aa88c: 0x24a54e00  addiu       $a1, $a1, 0x4E00
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 19968)))));
        // 0x7aa890: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x7AA898u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7aa894: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_setMeshDisplay_0x14a338, 0x14A338u, 0x7AA898u)) {
        return;
    }
    ctx->pc = 0x7AA898u;
label_7aa898:
    // 0x7aa898: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x7aa898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7aa89c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7aa898) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7aa8a0:
    // 0x7aa8a0: 0xae300034  sw          $s0, 0x34($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16), 0x7aa8a0u);
    // 0x7aa8a4: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7aa8a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7aa8a8u;
    {
        const bool branch_taken_0x7aa8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA8A8u;
        // 0x7aa8ac: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3), 0x7aa8acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa8a8) {
            ctx->pc = 0x7AA8CCu;
            goto label_7aa8cc;
        }
    }
    ctx->pc = 0x7AA8B0u;
label_7aa8b0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x7aa8b0: 0x8e240000  lw          $a0, 0x0($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA8B0u)))));
        // 0x7aa8b4: 0x3c030004  lui         $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4 << 16)))));
        // 0x7aa8b8: 0x24130001  addiu       $s3, $zero, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7aa8bc: 0x8c820250  lw          $v0, 0x250($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AA8BCu)))));
        // 0x7aa8c0: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7aa8c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7aa8c4u;
    {
        const bool branch_taken_0x7aa8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA8C4u;
        // 0x7aa8c8: 0xac820250  sw          $v0, 0x250($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 592), GPR_U32(ctx, 2), 0x7aa8c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa8c4) {
            ctx->pc = 0x7AA8D0u;
            goto label_7aa8d0;
        }
    }
label_7aa8cc:
    // 0x7aa8cc: 0x24130001  addiu       $s3, $zero, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7aa8d0:
    // 0x7aa8d0: 0x8e250034  lw          $a1, 0x34($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 52), 0x7aa8d0u));
label_7aa8d4:
    // 0x7aa8d4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7aa8d8: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7aa8d8u;
    {
        const bool branch_taken_0x7aa8d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AA8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA8D8u;
        // 0x7aa8dc: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x7aa8dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa8d8) {
            ctx->pc = 0x7AA904u;
            goto label_7aa904;
        }
    }
    // 0x7aa8e0: 0x13c00005  beqz        $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x7aa8e0u;
    {
        const bool branch_taken_0x7aa8e0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA8E0u;
        // 0x7aa8e4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa8e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa8e0) {
            ctx->pc = 0x7AA8F8u;
            goto label_7aa8f8;
        }
    }
    // 0x7aa8e8: 0xc0ae142  jal         func_2B8508
    SET_GPR_U32(ctx, 31, 0x7AA8F0u);
    // 0x7aa8ec: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjSimple_SetPendulum_0x2b8508, 0x2B8508u, 0x7AA8F0u)) {
        return;
    }
label_7aa8f0:
    // 0x7aa8f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7aa8f0u;
    {
        const bool branch_taken_0x7aa8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA8F0u;
        // 0x7aa8f4: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x7aa8f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa8f0) {
            ctx->pc = 0x7AA904u;
            goto label_7aa904;
        }
    }
label_7aa8f8:
    // 0x7aa8f8: 0xc0ae142  jal         func_2B8508
    SET_GPR_U32(ctx, 31, 0x7AA900u);
    // 0x7aa8fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjSimple_SetPendulum_0x2b8508, 0x2B8508u, 0x7AA900u)) {
        return;
    }
label_7aa900:
    // 0x7aa900: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x7aa900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x7aa900u));
label_7aa904:
    // 0x7aa904: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7aa904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aa904) {
            ctx->pc = 0x7AA924u;
            goto label_7aa924;
        }
    }
    // 0x7aa90c: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa90cu));
    // 0x7aa910: 0xc0ae140  jal         func_2B8500
    SET_GPR_U32(ctx, 31, 0x7AA918u);
    // 0x7aa914: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjSimple_SetBustFlag_0x2b8500, 0x2B8500u, 0x7AA918u)) {
        return;
    }
    ctx->pc = 0x7AA918u;
label_7aa918:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7aa918: 0x96220024  lhu         $v0, 0x24($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 36), ctx->pc = 0x7AA918u))));
        // 0x7aa91c: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        // 0x7aa920: 0xa6220024  sh          $v0, 0x24($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 36), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AA920u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7aa924:
    // 0x7aa924: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x7aa924u;
    {
        const bool branch_taken_0x7aa924 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA924u;
        // 0x7aa928: 0x8fa30048  lw          $v1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 72), 0x7aa928u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa924) {
            ctx->pc = 0x7AA93Cu;
            goto label_7aa93c;
        }
    }
    // 0x7aa92c: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa92cu));
    // 0x7aa930: 0xc0ae0ee  jal         func_2B83B8
    SET_GPR_U32(ctx, 31, 0x7AA938u);
    // 0x7aa934: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjSimple_SetOneBodyFlag_0x2b83b8, 0x2B83B8u, 0x7AA938u)) {
        return;
    }
label_7aa938:
    // 0x7aa938: 0x8fa30048  lw          $v1, 0x48($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 72), 0x7aa938u));
label_7aa93c:
    // 0x7aa93c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7aa93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7aa940: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7aa940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7aa940) {
            ctx->pc = 0x7AA954u;
            goto label_7aa954;
        }
    }
    // 0x7aa948: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa948u));
    // 0x7aa94c: 0xc0ae18c  jal         func_2B8630
    SET_GPR_U32(ctx, 31, 0x7AA954u);
    // 0x7aa950: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjSimple__SetTexChange_0x2b8630, 0x2B8630u, 0x7AA954u)) {
        return;
    }
label_7aa954:
    // 0x7aa954: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x7aa954u;
    {
        const bool branch_taken_0x7aa954 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA954u;
        // 0x7aa958: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 68), 0x7aa958u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa954) {
            ctx->pc = 0x7AA968u;
            goto label_7aa968;
        }
    }
    ctx->pc = 0x7AA95Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x7aa95c: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x7AA95Cu)))));
        // 0x7aa960: 0xa05702b5  sb          $s7, 0x2B5($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 693), (uint8_t)GPR_U32(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AA960u);
        // 0x7aa964: 0x8fa20044  lw          $v0, 0x44($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AA964u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7aa968:
    // 0x7aa968: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x7aa968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aa96c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa968) {
            ctx->pc = 0x7AA9B8u;
            goto label_7aa9b8;
        }
    }
    // 0x7aa970: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7aa970u));
    // 0x7aa974: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x7AA97Cu);
    // 0x7aa978: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_getMeshPtr_0x14b6f8, 0x14B6F8u, 0x7AA97Cu)) {
        return;
    }
label_7aa97c:
    // 0x7aa97c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7aa97cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa980: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x7aa980 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x7aa984: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aa980) {
            ctx->pc = 0x7AA9B8u;
            goto label_7aa9b8;
        }
    }
    // 0x7aa988: 0x9062040c  lbu         $v0, 0x40C($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 1036), 0x7aa988u));
    // 0x7aa98c: 0x0  nop
    // NOP
label_7aa990:
    // 0x7aa990: 0x2c420040  sltiu       $v0, $v0, 0x40
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x7aa994: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7aa994u;
    {
        const bool branch_taken_0x7aa994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7aa994) {
            ctx->pc = 0x7AA998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA994u;
            // 0x7aa998: 0x8c630404  lw          $v1, 0x404($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 1028), 0x7aa998u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA9ACu;
            goto label_7aa9ac;
        }
    }
    ctx->pc = 0x7AA99Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x7aa99c: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x7AA99Cu)))));
        // 0x7aa9a0: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x7aa9a4: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AA9A4u);
        // 0x7aa9a8: 0x8c630404  lw          $v1, 0x404($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1028), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AA9A8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_7aa9ac:
    // 0x7aa9ac: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7aa9acu;
    {
        const bool branch_taken_0x7aa9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7aa9ac) {
            ctx->pc = 0x7AA9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA9ACu;
            // 0x7aa9b0: 0x9062040c  lbu         $v0, 0x40C($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 1036), 0x7aa9b0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7aa990;
        }
    }
    // 0x7aa9b4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7aa9b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7aa9b8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7aa9b8: 0x7bb000e0  lq          $s0, 0xE0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x7AA9B8u));
        // 0x7aa9bc: 0x7bb100d0  lq          $s1, 0xD0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x7AA9BCu));
        // 0x7aa9c0: 0x7bb200c0  lq          $s2, 0xC0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x7AA9C0u));
        // 0x7aa9c4: 0x7bb300b0  lq          $s3, 0xB0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x7AA9C4u));
        // 0x7aa9c8: 0x7bb400a0  lq          $s4, 0xA0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x7AA9C8u));
        // 0x7aa9cc: 0x7bb50090  lq          $s5, 0x90($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x7AA9CCu));
        // 0x7aa9d0: 0x7bb60080  lq          $s6, 0x80($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x7AA9D0u));
        // 0x7aa9d4: 0x7bb70070  lq          $s7, 0x70($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x7AA9D4u));
        // 0x7aa9d8: 0x7bbe0060  lq          $fp, 0x60($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x7AA9D8u));
        // 0x7aa9dc: 0xdfbf0050  ld          $ra, 0x50($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7AA9DCu));
    }
    // 0x7aa9e0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7aa9e4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA9E8u;
}
} // namespace gh_event

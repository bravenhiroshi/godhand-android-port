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

// Function: func_002A53A8
// Address: 0x2a53a8 - 0x2a58a0
void func_002A53A8_0x2a53a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002A53A8_0x2a53a8");
#endif

    if (__builtin_expect(ctx->pc != 0x2a53a8u, 0)) {
        switch (ctx->pc) {
            case 0x2a5410u: goto label_2a5410;
            case 0x2a541cu: goto label_2a541c;
            case 0x2a5530u: goto label_2a5530;
            case 0x2a56f8u: goto label_2a56f8;
            case 0x2a5704u: goto label_2a5704;
            default: break;
        }
    }

    ctx->pc = 0x2a53a8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        // 0x2a53a8: 0x27bdff10  addiu       $sp, $sp, -0xF0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967056)))));
        // 0x2a53ac: 0x3c020002  lui         $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x2a53b0: 0x7fb60060  sq          $s6, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A53B0u);
        // 0x2a53b4: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x2a53b8: 0x7fb000c0  sq          $s0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A53B8u);
        // 0x2a53bc: 0x80b02d  daddu       $s6, $a0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a53c0: 0x7fb100b0  sq          $s1, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A53C0u);
        // 0x2a53c4: 0x7fb40080  sq          $s4, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A53C4u);
        // 0x2a53c8: 0x2c28821  addu        $s1, $s6, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), static_cast<uint32_t>(bb_r2)));
        // 0x2a53cc: 0xe7b600e0  swc1        $f22, 0xE0($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A53CCu); }
        // 0x2a53d0: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        // 0x2a53d4: 0xe7b500d8  swc1        $f21, 0xD8($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 216), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A53D4u); }
        // 0x2a53d8: 0x148302  srl         $s0, $s4, 12
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 20), 12));
        // 0x2a53dc: 0xe7b400d0  swc1        $f20, 0xD0($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A53DCu); }
        // 0x2a53e0: 0x46006546  mov.s       $f21, $f12
        bb_f21 = FPU_MOV_S(ctx->f[12]);
        // 0x2a53e4: 0x7fb200a0  sq          $s2, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x2A53E4u);
        // 0x2a53e8: 0x46006d06  mov.s       $f20, $f13
        bb_f20 = FPU_MOV_S(ctx->f[13]);
        // 0x2a53ec: 0x7fb30090  sq          $s3, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2A53ECu);
        // 0x2a53f0: 0x7fb50070  sq          $s5, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2A53F0u);
        // 0x2a53f4: 0x7fb70050  sq          $s7, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2A53F4u);
        // 0x2a53f8: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2A53F8u);
        // 0x2a53fc: 0x8e22205c  lw          $v0, 0x205C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8284), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2A53FCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x2a5400: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2a5400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        // 0x2a5404: 0x46007586  mov.s       $f22, $f14 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[14]);
        if (branch_taken_0x2a5400) {
            ctx->pc = 0x2A5410u;
            goto label_2a5410;
        }
    }
    // 0x2a5408: 0xc0a93f6  jal         func_2A4FD8
    SET_GPR_U32(ctx, 31, 0x2A5410u);
    // 0x2a540c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A4FD8_0x2a4fd8, 0x2a4fd8u, 0x2a5410u)) {
        return;
    }
label_2a5410:
    // 0x2a5410: 0x2c0202d  daddu       $a0, $s6, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5414: 0xc0a93cc  jal         func_2A4F30
    SET_GPR_U32(ctx, 31, 0x2A541Cu);
    // 0x2a5418: 0x24050090  addiu       $a1, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A4F30_0x2a4f30, 0x2a4f30u, 0x2a541cu)) {
        return;
    }
label_2a541c:
    // 0x2a541c: 0x32970fff  andi        $s7, $s4, 0xFFF
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)4095);
    // 0x2a5420: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2a5420u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5424: 0x12600110  beqz        $s3, . + 4 + (0x110 << 2)
    {
        const bool branch_taken_0x2a5424 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x2a5428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2a5424) {
            ctx->pc = 0x2A5868u;
            goto label_2a5868;
        }
    }
    ctx->pc = 0x2A542Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r10 = 0;
        uint64_t bb_r11 = 0;
        uint64_t bb_r12 = 0;
        uint64_t bb_r13 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x2a542c: 0x8e22205c  lw          $v0, 0x205C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8284), ctx->pc = 0x2A542Cu)))));
        // 0x2a5430: 0x103900  sll         $a3, $s0, 4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 4)))));
        // 0x2a5434: 0x2408c000  addiu       $t0, $zero, -0x4000
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294950912)))));
        // 0x2a5438: 0x32e40001  andi        $a0, $s7, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r23 & (uint64_t)(uint16_t)1));
        // 0x2a543c: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x2a5440: 0x340bfff8  ori         $t3, $zero, 0xFFF8
        static_cast<void>(bb_r11 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65528));
        // 0x2a5444: 0xb5ef8  dsll        $t3, $t3, 27
        static_cast<void>(bb_r11 = static_cast<uint64_t>(bb_r11 << 27));
        // 0x2a5448: 0x356bffff  ori         $t3, $t3, 0xFFFF
        static_cast<void>(bb_r11 = static_cast<uint64_t>(bb_r11 | (uint64_t)(uint16_t)65535));
        // 0x2a544c: 0xb5c38  dsll        $t3, $t3, 16
        static_cast<void>(bb_r11 = static_cast<uint64_t>(bb_r11 << 16));
        // 0x2a5450: 0x356bffff  ori         $t3, $t3, 0xFFFF
        static_cast<void>(bb_r11 = static_cast<uint64_t>(bb_r11 | (uint64_t)(uint16_t)65535));
        // 0x2a5454: 0xb5978  dsll        $t3, $t3, 5
        static_cast<void>(bb_r11 = static_cast<uint64_t>(bb_r11 << 5));
        // 0x2a5458: 0x356b001f  ori         $t3, $t3, 0x1F
        static_cast<void>(bb_r11 = static_cast<uint64_t>(bb_r11 | (uint64_t)(uint16_t)31));
        // 0x2a545c: 0x2c21021  addu        $v0, $s6, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r2))))));
        // 0x2a5460: 0x34841cf0  ori         $a0, $a0, 0x1CF0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)7408));
        // 0x2a5464: 0x8c450000  lw          $a1, 0x0($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2A5464u)))));
        // 0x2a5468: 0x4217c  dsll32      $a0, $a0, 5
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 5)));
        // 0x2a546c: 0x2c71021  addu        $v0, $s6, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r7))))));
        // 0x2a5470: 0x340d8000  ori         $t5, $zero, 0x8000
        static_cast<void>(bb_r13 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2a5474: 0xd6cf8  dsll        $t5, $t5, 19
        static_cast<void>(bb_r13 = static_cast<uint64_t>(bb_r13 << 19));
        // 0x2a5478: 0xdca30020  ld          $v1, 0x20($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2A5478u)));
        // 0x2a547c: 0x3c065000  lui         $a2, 0x5000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)20480 << 16)))));
        // 0x2a5480: 0x8c520004  lw          $s2, 0x4($v0)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2A5480u)))));
        // 0x2a5484: 0x34c60008  ori         $a2, $a2, 0x8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)8));
        // 0x2a5488: 0x30623fff  andi        $v0, $v1, 0x3FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)16383));
        // 0x2a548c: 0x3c051100  lui         $a1, 0x1100
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4352 << 16)))));
        // 0x2a5490: 0x64423b00  daddiu      $v0, $v0, 0x3B00
        static_cast<void>(bb_r2 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)15104));
        // 0x2a5494: 0x681824  and         $v1, $v1, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r8));
        // 0x2a5498: 0x30423fff  andi        $v0, $v0, 0x3FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16383));
        // 0x2a549c: 0x3c081000  lui         $t0, 0x1000
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x2a54a0: 0x35080008  ori         $t0, $t0, 0x8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 | (uint64_t)(uint16_t)8));
        // 0x2a54a4: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x2a54a8: 0x34098000  ori         $t1, $zero, 0x8000
        static_cast<void>(bb_r9 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2a54ac: 0x94b7c  dsll32      $t1, $t1, 13
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 << (32 + 13)));
        // 0x2a54b0: 0x35290002  ori         $t1, $t1, 0x2
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | (uint64_t)(uint16_t)2));
        // 0x2a54b4: 0x6b1824  and         $v1, $v1, $t3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r11));
        // 0x2a54b8: 0x240a000e  addiu       $t2, $zero, 0xE
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 14)))));
        // 0x2a54bc: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x2a54c0: 0x240b0006  addiu       $t3, $zero, 0x6
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x2a54c4: 0x6d1825  or          $v1, $v1, $t5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r13));
        // 0x2a54c8: 0x240c0060  addiu       $t4, $zero, 0x60
        static_cast<void>(bb_r12 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 96)))));
        // 0x2a54cc: 0x240d0014  addiu       $t5, $zero, 0x14
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x2a54d0: 0xae650008  sw          $a1, 0x8($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A54D0u);
        // 0x2a54d4: 0xfe630020  sd          $v1, 0x20($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 32), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A54D4u);
        // 0x2a54d8: 0x2c73821  addu        $a3, $s6, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r7))))));
        // 0x2a54dc: 0xfe680000  sd          $t0, 0x0($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), bb_r8, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A54DCu);
        // 0x2a54e0: 0x171080  sll         $v0, $s7, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r23), 2)))));
        // 0x2a54e4: 0xae66000c  sw          $a2, 0xC($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 12), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A54E4u);
        // 0x2a54e8: 0x24420008  addiu       $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x2a54ec: 0xfe690010  sd          $t1, 0x10($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 16), bb_r9, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A54ECu);
        // 0x2a54f0: 0x280282d  daddu       $a1, $s4, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a54f4: 0xfe6a0018  sd          $t2, 0x18($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 24), bb_r10, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A54F4u);
        // 0x2a54f8: 0x2429021  addu        $s2, $s2, $v0
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), static_cast<uint32_t>(bb_r2))))));
        // 0x2a54fc: 0xfe6b0028  sd          $t3, 0x28($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 40), bb_r11, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A54FCu);
        // 0x2a5500: 0x2c0202d  daddu       $a0, $s6, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r22 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a5504: 0xfe6c0030  sd          $t4, 0x30($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 48), bb_r12, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A5504u);
        // 0x2a5508: 0xfe6d0038  sd          $t5, 0x38($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 56), bb_r13, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A5508u);
        // 0x2a550c: 0x84f1000c  lh          $s1, 0xC($a3)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A550Cu)))));
        // 0x2a5510: 0x84f00008  lh          $s0, 0x8($a3)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A5510u)))));
        // 0x2a5514: 0x84f4000e  lh          $s4, 0xE($a3)
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2A5514u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
        Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x2a5518: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2a5518u;
    {
        const bool branch_taken_0x2a5518 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a5518) {
            ctx->pc = 0x2A551Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5518u;
            // 0x2a551c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5520u;
            goto label_2a5520;
        }
    }
    ctx->pc = 0x2A5520u;
label_2a5520:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2a5520: 0x211001b  divu        $zero, $s0, $s1
        { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)static_cast<uint32_t>(bb_r16); } }
        // 0x2a5524: 0x8012  mflo        $s0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(ctx->lo));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2a5528: 0xc0a92c8  jal         func_2A4B20
    SET_GPR_U32(ctx, 31, 0x2A5530u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A4B20_0x2a4b20, 0x2a4b20u, 0x2a5530u)) {
        return;
    }
label_2a5530:
    // 0x2a5530: 0x171842  srl         $v1, $s7, 1
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 1));
    // 0x2a5534: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2a5534u;
    {
        const bool branch_taken_0x2a5534 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a5534) {
            ctx->pc = 0x2A5538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5534u;
            // 0x2a5538: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A553Cu;
            goto label_2a553c;
        }
    }
    ctx->pc = 0x2A553Cu;
label_2a553c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x2a553c: 0x70001b  divu        $zero, $v1, $s0
        { uint32_t divisor = static_cast<uint32_t>(bb_r16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)static_cast<uint32_t>(bb_r3); } }
        // 0x2a5540: 0x40a82d  daddu       $s5, $v0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a5544: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->pc = 0x2A5544u)))));
        // 0x2a5548: 0x21202  srl         $v0, $v0, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x2a554c: 0x3042003f  andi        $v0, $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)63));
        // 0x2a5550: 0x1812  mflo        $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(ctx->lo));
        // 0x2a5554: 0x2010  mfhi        $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(ctx->hi));
        // 0x2a5558: 0x912018  mult        $a0, $a0, $s1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2a555c: 0x749018  mult        $s2, $v1, $s4
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r20)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2a5560: 0x828021  addu        $s0, $a0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x2a5564: 0x254b821  addu        $s7, $s2, $s4
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), static_cast<uint32_t>(bb_r20)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2a5568: 0x6a00006  bltz        $s5, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2a5568 = (GPR_S64(ctx, 21) < 0);
        // 0x2a556c: 0x2158821  addu        $s1, $s0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
        if (branch_taken_0x2a5568) {
            ctx->pc = 0x2A5584u;
            goto label_2a5584;
        }
    }
    ctx->pc = 0x2A5570u;
    {
        float bb_f1 = 0.0f;
        // 0x2a5570: 0x44950800  mtc1        $s5, $f1
        { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2a5574: 0x0  nop
        // NOP
        // 0x2a5578: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        ctx->f[1] = bb_f1;
    }
    // 0x2a557c: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2a557c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2a5580: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        if (branch_taken_0x2a557c) {
            ctx->pc = 0x2A55A4u;
            goto label_2a55a4;
        }
    }
    ctx->pc = 0x2A5584u;
label_2a5584:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        float bb_f1 = 0.0f;
        // 0x2a5584: 0x32a20001  andi        $v0, $s5, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r21 & (uint64_t)(uint16_t)1));
        // 0x2a5588: 0x151842  srl         $v1, $s5, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r21), 1)))));
        // 0x2a558c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x2a5590: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2a5594: 0x0  nop
        // NOP
        // 0x2a5598: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x2a559c: 0x46010840  add.s       $f1, $f1, $f1
        bb_f1 = FPU_ADD_S(bb_f1, bb_f1);
        // 0x2a55a0: 0x3c020002  lui         $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
    }
label_2a55a4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2a55a4: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x2a55a8: 0x2c21021  addu        $v0, $s6, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), static_cast<uint32_t>(bb_r2))))));
        // 0x2a55ac: 0xc4402068  lwc1        $f0, 0x2068($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8296), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A55ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a55b0: 0x6800006  bltz        $s4, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2a55b0 = (GPR_S64(ctx, 20) < 0);
        // 0x2a55b4: 0x460008c2  mul.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x2a55b0) {
            ctx->pc = 0x2A55CCu;
            goto label_2a55cc;
        }
    }
    ctx->pc = 0x2A55B8u;
    {
        float bb_f1 = 0.0f;
        // 0x2a55b8: 0x44940800  mtc1        $s4, $f1
        { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2a55bc: 0x0  nop
        // NOP
        // 0x2a55c0: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        ctx->f[1] = bb_f1;
    }
    // 0x2a55c4: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2a55c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2a55c8: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        if (branch_taken_0x2a55c4) {
            ctx->pc = 0x2A55ECu;
            goto label_2a55ec;
        }
    }
    ctx->pc = 0x2A55CCu;
label_2a55cc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f1 = 0.0f;
        // 0x2a55cc: 0x141842  srl         $v1, $s4, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r20), 1)))));
        // 0x2a55d0: 0x32820001  andi        $v0, $s4, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r20 & (uint64_t)(uint16_t)1));
        // 0x2a55d4: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x2a55d8: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2a55dc: 0x0  nop
        // NOP
        // 0x2a55e0: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x2a55e4: 0x46010840  add.s       $f1, $f1, $f1
        bb_f1 = FPU_ADD_S(bb_f1, bb_f1);
        // 0x2a55e8: 0x3c020002  lui         $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
    }
label_2a55ec:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x2a55ec: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x2a55f0: 0x2c21021  addu        $v0, $s6, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), static_cast<uint32_t>(bb_r2))))));
        // 0x2a55f4: 0x8c442070  lw          $a0, 0x2070($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8304), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A55F4u)))));
        // 0x2a55f8: 0xc440206c  lwc1        $f0, 0x206C($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8300), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2A55F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x2a55fc: 0x30830001  andi        $v1, $a0, 0x1
        SET_GPR_U64(ctx, 3, bb_r4 & (uint64_t)(uint16_t)1);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2a5600: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x2a5600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x2a5604: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x2a5600) {
            ctx->pc = 0x2A5634u;
            goto label_2a5634;
        }
    }
    // 0x2a5608: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x2a5608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x2a560c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2a560c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2a5610: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        if (branch_taken_0x2a560c) {
            ctx->pc = 0x2A562Cu;
            goto label_2a562c;
        }
    }
    ctx->pc = 0x2A5614u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2a5614: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2a5618: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2a561c: 0x0  nop
        // NOP
        // 0x2a5620: 0x46001802  mul.s       $f0, $f3, $f0
        bb_f0 = FPU_MUL_S(ctx->f[3], bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2a5624: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2a5624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2a5628: 0x4600ad41  sub.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
        if (branch_taken_0x2a5624) {
            ctx->pc = 0x2A5634u;
            goto label_2a5634;
        }
    }
    ctx->pc = 0x2A562Cu;
label_2a562c:
    // 0x2a562c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2a562c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a562c) {
            // 0x2a5630: 0x4603ad41  sub.s       $f21, $f21, $f3 (Delay Slot)
            ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[3]);
            ctx->pc = 0x2A5634u;
            goto label_2a5634;
        }
    }
    ctx->pc = 0x2A5634u;
label_2a5634:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2a5634: 0x3c020002  lui         $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x2a5638: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x2a563c: 0x2c21021  addu        $v0, $s6, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), static_cast<uint32_t>(bb_r2))))));
        // 0x2a5640: 0x8c442070  lw          $a0, 0x2070($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8304), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A5640u)))));
        // 0x2a5644: 0x30830008  andi        $v1, $a0, 0x8
        SET_GPR_U64(ctx, 3, bb_r4 & (uint64_t)(uint16_t)8);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2a5648: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2a5648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x2a564c: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x2a5648) {
            ctx->pc = 0x2A5680u;
            goto label_2a5680;
        }
    }
    // 0x2a5650: 0x30820010  andi        $v0, $a0, 0x10
    ctx->pc = 0x2a5650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x2a5654: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2a5654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2a5658: 0x30820020  andi        $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
        if (branch_taken_0x2a5654) {
            ctx->pc = 0x2A5674u;
            goto label_2a5674;
        }
    }
    ctx->pc = 0x2A565Cu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2a565c: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2a5660: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2a5664: 0x0  nop
        // NOP
        // 0x2a5668: 0x46000802  mul.s       $f0, $f1, $f0
        bb_f0 = FPU_MUL_S(ctx->f[1], bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2a566c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2a566c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2a5670: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        if (branch_taken_0x2a566c) {
            ctx->pc = 0x2A567Cu;
            goto label_2a567c;
        }
    }
    ctx->pc = 0x2A5674u;
label_2a5674:
    // 0x2a5674: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2a5674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a5674) {
            // 0x2a5678: 0x4601a501  sub.s       $f20, $f20, $f1 (Delay Slot)
            ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
            ctx->pc = 0x2A567Cu;
            goto label_2a567c;
        }
    }
label_2a567c:
    // 0x2a567c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2a567cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
label_2a5680:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        float bb_f20 = ctx->f[20];
        const float bb_f21 = ctx->f[21];
        const float bb_f22 = ctx->f[22];
        // 0x2a5680: 0x3c0143e0  lui         $at, 0x43E0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17376 << 16)))));
        // 0x2a5684: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x2a5688: 0xc440118c  lwc1        $f0, 0x118C($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4492), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[2] = bb_f2; ctx->pc = 0x2A5688u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2a568c: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2a5690: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2a5694: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x2a5698: 0x4601a040  add.s       $f1, $f20, $f1
        bb_f1 = FPU_ADD_S(bb_f20, bb_f1);
        // 0x2a569c: 0x3403855a  ori         $v1, $zero, 0x855A
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34138));
        // 0x2a56a0: 0x31b7c  dsll32      $v1, $v1, 13
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 13)));
        // 0x2a56a4: 0x34638004  ori         $v1, $v1, 0x8004
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32772));
        // 0x2a56a8: 0x4603a8c0  add.s       $f3, $f21, $f3
        bb_f3 = FPU_ADD_S(bb_f21, bb_f3);
        // 0x2a56ac: 0x2402000e  addiu       $v0, $zero, 0xE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 14)))));
        // 0x2a56b0: 0x0  nop
        // NOP
        // 0x2a56b4: 0x0  nop
        // NOP
        // 0x2a56b8: 0x46020003  div.s       $f0, $f0, $f2
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f2);
        // 0x2a56bc: 0xfe630040  sd          $v1, 0x40($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 64), bb_r3, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2A56BCu);
        // 0x2a56c0: 0xfe620048  sd          $v0, 0x48($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 72), bb_r2, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2A56C0u);
        // 0x2a56c4: 0x27a40020  addiu       $a0, $sp, 0x20
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x2a56c8: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a56cc: 0xe7b50000  swc1        $f21, 0x0($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2A56CCu); }
        // 0x2a56d0: 0xe7a30010  swc1        $f3, 0x10($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2A56D0u); }
        // 0x2a56d4: 0xe7b60018  swc1        $f22, 0x18($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2A56D4u); }
        // 0x2a56d8: 0xe7a4001c  swc1        $f4, 0x1C($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 28), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2A56D8u); }
        // 0x2a56dc: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x2a56e0: 0xe7b60008  swc1        $f22, 0x8($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2A56E0u); }
        // 0x2a56e4: 0x4600a502  mul.s       $f20, $f20, $f0
        bb_f20 = FPU_MUL_S(bb_f20, bb_f0);
        // 0x2a56e8: 0xe7a4000c  swc1        $f4, 0xC($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[20] = bb_f20; ctx->pc = 0x2A56E8u); }
        // 0x2a56ec: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[20] = bb_f20; ctx->pc = 0x2A56ECu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[20] = bb_f20;
    }
    // 0x2a56f0: 0xc0c295c  jal         func_30A570
    SET_GPR_U32(ctx, 31, 0x2A56F8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A56F0u;
    // 0x2a56f4: 0xe7b40004  swc1        $f20, 0x4($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x2a56f4u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0FTOI4Vector_0x30a570, 0x30a570u, 0x2a56f8u)) {
        return;
    }
label_2a56f8:
    // 0x2a56f8: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2a56fc: 0xc0c295c  jal         func_30A570
    SET_GPR_U32(ctx, 31, 0x2A5704u);
    // 0x2a5700: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0FTOI4Vector_0x30a570, 0x30a570u, 0x2a5704u)) {
        return;
    }
    ctx->pc = 0x2A5704u;
label_2a5704:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a5704: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a5708: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x2a570c: 0x8c621180  lw          $v0, 0x1180($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C1180u)))));
        // 0x2a5710: 0x24050800  addiu       $a1, $zero, 0x800
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x2a5714: 0x8c896b80  lw          $t1, 0x6B80($a0)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x586B80u)))));
        // 0x2a5718: 0x103100  sll         $a2, $s0, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 16), 4)))));
        // 0x2a571c: 0x227c2  srl         $a0, $v0, 31
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x2a5720: 0x8fa80024  lw          $t0, 0x24($sp)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A5720u)))));
        // 0x2a5724: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x2a5728: 0x121900  sll         $v1, $s2, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 18), 4)))));
        // 0x2a572c: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x2a5730: 0x8fa40020  lw          $a0, 0x20($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A5730u)))));
        // 0x2a5734: 0xa22823  subu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x2a5738: 0x8fa70034  lw          $a3, 0x34($sp)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A5738u)))));
        // 0x2a573c: 0x8fa20030  lw          $v0, 0x30($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A573Cu)))));
        // 0x2a5740: 0x94900  sll         $t1, $t1, 4
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 4)))));
        // 0x2a5744: 0x24c60008  addiu       $a2, $a2, 0x8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 8)))));
        // 0x2a5748: 0x24630008  addiu       $v1, $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 8)))));
        // 0x2a574c: 0x52900  sll         $a1, $a1, 4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 4)))));
        // 0x2a5750: 0x1094021  addu        $t0, $t0, $t1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r9))))));
        // 0x2a5754: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x2a5758: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x2a575c: 0xafa80024  sw          $t0, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A575Cu);
        // 0x2a5760: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x2a5764: 0x852021  addu        $a0, $a0, $a1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r5))))));
        // 0x2a5768: 0x31c3a  dsrl        $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 >> 16));
        // 0x2a576c: 0xe93821  addu        $a3, $a3, $t1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r9))))));
        // 0x2a5770: 0x6303e  dsrl32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> (32 + 0)));
        // 0x2a5774: 0xafa20030  sw          $v0, 0x30($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A5774u);
        // 0x2a5778: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x2a577c: 0xafa40020  sw          $a0, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A577Cu);
        // 0x2a5780: 0x24080003  addiu       $t0, $zero, 0x3
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x2a5784: 0xafa70034  sw          $a3, 0x34($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A5784u);
        // 0x2a5788: 0x112900  sll         $a1, $s1, 4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 4)))));
        // 0x2a578c: 0xfe660050  sd          $a2, 0x50($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 80), bb_r6, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A578Cu);
        // 0x2a5790: 0x171100  sll         $v0, $s7, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 23), 4)))));
        // 0x2a5794: 0xfe680058  sd          $t0, 0x58($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 88), bb_r8, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A5794u);
        // 0x2a5798: 0x24a50008  addiu       $a1, $a1, 0x8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 8)))));
        // 0x2a579c: 0x24420008  addiu       $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x2a57a0: 0x5283c  dsll32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 0)));
        // 0x2a57a4: 0x8fa60024  lw          $a2, 0x24($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A57A4u)))));
        // 0x2a57a8: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x2a57ac: 0x8fa30028  lw          $v1, 0x28($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A57ACu)))));
        // 0x2a57b0: 0x2143a  dsrl        $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 16));
        // 0x2a57b4: 0x8fa40020  lw          $a0, 0x20($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A57B4u)))));
        // 0x2a57b8: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a57bc: 0x3193b  dsra        $v1, $v1, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> 4));
        // 0x2a57c0: 0x5283e  dsrl32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 >> (32 + 0)));
        // 0x2a57c4: 0x862025  or          $a0, $a0, $a2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r6));
        // 0x2a57c8: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x2a57cc: 0x832025  or          $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r3));
        // 0x2a57d0: 0xa22825  or          $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r2));
        // 0x2a57d4: 0x2403000d  addiu       $v1, $zero, 0xD
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 13)))));
        // 0x2a57d8: 0xfe640060  sd          $a0, 0x60($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 96), bb_r4, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A57D8u);
        // 0x2a57dc: 0xfe630068  sd          $v1, 0x68($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 104), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A57DCu);
        // 0x2a57e0: 0x24060005  addiu       $a2, $zero, 0x5
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x2a57e4: 0xfe650070  sd          $a1, 0x70($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), bb_r5, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A57E4u);
        // 0x2a57e8: 0xfe680078  sd          $t0, 0x78($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 120), bb_r8, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A57E8u);
        // 0x2a57ec: 0x8fa40034  lw          $a0, 0x34($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A57ECu)))));
        // 0x2a57f0: 0x8fa20038  lw          $v0, 0x38($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A57F0u)))));
        // 0x2a57f4: 0x8fa30030  lw          $v1, 0x30($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A57F4u)))));
        // 0x2a57f8: 0x42438  dsll        $a0, $a0, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 16));
        // 0x2a57fc: 0x2113b  dsra        $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 4));
        // 0x2a5800: 0xfe660088  sd          $a2, 0x88($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 136), bb_r6, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2A5800u);
        // 0x2a5804: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x2a5808: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x2a580c: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x2a5810: 0x6a00006  bltz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x2a5810u;
    {
        const bool branch_taken_0x2a5810 = (GPR_S64(ctx, 21) < 0);
        ctx->pc = 0x2A5814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5810u;
        // 0x2a5814: 0xfe630080  sd          $v1, 0x80($s3) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 19), 128), GPR_U64(ctx, 3), 0x2a5814u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5810) {
            ctx->pc = 0x2A582Cu;
            goto label_2a582c;
        }
    }
    ctx->pc = 0x2A5818u;
    {
        float bb_f1 = 0.0f;
        // 0x2a5818: 0x44950800  mtc1        $s5, $f1
        { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2a581c: 0x0  nop
        // NOP
        // 0x2a5820: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        ctx->f[1] = bb_f1;
    }
    // 0x2a5824: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2a5824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2a5828: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        if (branch_taken_0x2a5824) {
            ctx->pc = 0x2A584Cu;
            goto label_2a584c;
        }
    }
    ctx->pc = 0x2A582Cu;
label_2a582c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        float bb_f1 = 0.0f;
        // 0x2a582c: 0x151842  srl         $v1, $s5, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r21), 1)))));
        // 0x2a5830: 0x32a20001  andi        $v0, $s5, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r21 & (uint64_t)(uint16_t)1));
        // 0x2a5834: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x2a5838: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2a583c: 0x0  nop
        // NOP
        // 0x2a5840: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x2a5844: 0x46010840  add.s       $f1, $f1, $f1
        bb_f1 = FPU_ADD_S(bb_f1, bb_f1);
        // 0x2a5848: 0x3c020002  lui         $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
    }
label_2a584c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        // 0x2a584c: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x2a5850: 0x2c21021  addu        $v0, $s6, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), static_cast<uint32_t>(bb_r2))))));
        // 0x2a5854: 0xc4402068  lwc1        $f0, 0x2068($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8296), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A5854u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2a5858: 0x46000802  mul.s       $f0, $f1, $f0
        bb_f0 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x2a585c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x2a5860: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x2a5864: 0x3042ffff  andi        $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2a5868:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a5868: 0x7bb000c0  lq          $s0, 0xC0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x2A5868u));
        // 0x2a586c: 0x7bb100b0  lq          $s1, 0xB0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x2A586Cu));
        // 0x2a5870: 0x7bb200a0  lq          $s2, 0xA0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x2A5870u));
        // 0x2a5874: 0x7bb30090  lq          $s3, 0x90($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2A5874u));
        // 0x2a5878: 0x7bb40080  lq          $s4, 0x80($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2A5878u));
        // 0x2a587c: 0x7bb50070  lq          $s5, 0x70($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2A587Cu));
        // 0x2a5880: 0x7bb60060  lq          $s6, 0x60($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2A5880u));
        // 0x2a5884: 0x7bb70050  lq          $s7, 0x50($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2A5884u));
        // 0x2a5888: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2A5888u));
        // 0x2a588c: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x2A588Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2a5890: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 216), ctx->pc = 0x2A5890u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2a5894: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x2A5894u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2a5898: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2a589c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A58A0u;
}
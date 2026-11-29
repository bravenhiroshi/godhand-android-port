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

// Function: func_00106218
// Address: 0x106218 - 0x1067b8
void func_00106218_0x106218(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00106218_0x106218");
#endif

    if (__builtin_expect(ctx->pc != 0x106218u, 0)) {
        switch (ctx->pc) {
            case 0x1062d0u: goto label_1062d0;
            case 0x106370u: goto label_106370;
            case 0x1063b4u: goto label_1063b4;
            case 0x1064d4u: goto label_1064d4;
            case 0x1064fcu: goto label_1064fc;
            case 0x10658cu: goto label_10658c;
            case 0x10659cu: goto label_10659c;
            case 0x1065acu: goto label_1065ac;
            case 0x10661cu: goto label_10661c;
            case 0x10668cu: goto label_10668c;
            case 0x106750u: goto label_106750;
            default: break;
        }
    }

    ctx->pc = 0x106218u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x106218: 0x27bdfeb0  addiu       $sp, $sp, -0x150
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966960)))));
        // 0x10621c: 0x7fb400f0  sq          $s4, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10621Cu);
        // 0x106220: 0x7fb500e0  sq          $s5, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x106220u);
        // 0x106224: 0xa0a02d  daddu       $s4, $a1, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x106228: 0x7fb00130  sq          $s0, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x106228u);
        // 0x10622c: 0x80a82d  daddu       $s5, $a0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x106230: 0x7fb10120  sq          $s1, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x106230u);
        // 0x106234: 0x7fb20110  sq          $s2, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x106234u);
        // 0x106238: 0x7fb30100  sq          $s3, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x106238u);
        // 0x10623c: 0x7fb600d0  sq          $s6, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10623Cu);
        // 0x106240: 0x7fb700c0  sq          $s7, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x106240u);
        // 0x106244: 0x7fbe00b0  sq          $fp, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x106244u);
        // 0x106248: 0xffbf00a0  sd          $ra, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x106248u);
        // 0x10624c: 0xe7b50148  swc1        $f21, 0x148($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10624Cu); }
        // 0x106250: 0xe7b40140  swc1        $f20, 0x140($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x106250u); }
        // 0x106254: 0xafa60090  sw          $a2, 0x90($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x106254u);
        // 0x106258: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x106258u);
        // 0x10625c: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10625Cu);
        // 0x106260: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x106260u);
        // 0x106264: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x106264u);
        // 0x106268: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x106268u);
        // 0x10626c: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10626Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x106270: 0x12800142  beqz        $s4, . + 4 + (0x142 << 2)
    {
        const bool branch_taken_0x106270 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x106274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x106270) {
            ctx->pc = 0x10677Cu;
            goto label_10677c;
        }
    }
    // 0x106278: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x106278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 144), 0x106278u));
    // 0x10627c: 0x1040013f  beqz        $v0, . + 4 + (0x13F << 2)
    {
        const bool branch_taken_0x10627c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x106280: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10627c) {
            ctx->pc = 0x10677Cu;
            goto label_10677c;
        }
    }
    ctx->pc = 0x106284u;
    // 0x106284: 0x16a00003  bnez        $s5, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x106284 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        // 0x106288: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x106284) {
            ctx->pc = 0x106294u;
            goto label_106294;
        }
    }
    ctx->pc = 0x10628Cu;
    // 0x10628c: 0x1000013b  b           . + 4 + (0x13B << 2)
    {
        const bool branch_taken_0x10628c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x106290: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10628c) {
            ctx->pc = 0x10677Cu;
            goto label_10677c;
        }
    }
    ctx->pc = 0x106294u;
label_106294:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x106294: 0x8fa30090  lw          $v1, 0x90($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x106294u)))));
        // 0x106298: 0x40202d  daddu       $a0, $v0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x10629c: 0xafa00094  sw          $zero, 0x94($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x10629Cu);
        // 0x1062a0: 0x24841600  addiu       $a0, $a0, 0x1600
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 5632)))));
        // 0x1062a4: 0xac431600  sw          $v1, 0x1600($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5632), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1062A4u);
        // 0x1062a8: 0x24960008  addiu       $s6, $a0, 0x8
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 8));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1062ac: 0x10600131  beqz        $v1, . + 4 + (0x131 << 2)
    ctx->pc = 0x1062acu;
    {
        const bool branch_taken_0x1062ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1062B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1062ACu;
        // 0x1062b0: 0xac960004  sw          $s6, 0x4($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 22), 0x1062b0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1062ac) {
            ctx->pc = 0x106774u;
            goto label_106774;
        }
    }
    ctx->pc = 0x1062B4u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1062b4: 0x27a20050  addiu       $v0, $sp, 0x50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x1062b8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1062bc: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x1062c0: 0xafa20098  sw          $v0, 0x98($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1062C0u);
        // 0x1062c4: 0x27be0080  addiu       $fp, $sp, 0x80
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128));
        // 0x1062c8: 0x27b70030  addiu       $s7, $sp, 0x30
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x1062cc: 0x24910098  addiu       $s1, $a0, 0x98
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 152));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1062d0:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x1062d0: 0x92840002  lbu         $a0, 0x2($s4)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 2), ctx->pc = 0x1062D0u))));
        // 0x1062d4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1062d8: 0x92a302b4  lbu         $v1, 0x2B4($s5)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 21), 692), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1062D8u));
        // 0x1062dc: 0x92860003  lbu         $a2, 0x3($s4)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 3), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1062DCu));
        // 0x1062e0: 0x28820000  slti        $v0, $a0, 0x0
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)(int32_t)0) ? 1 : 0);
        // 0x1062e4: 0xc6940004  lwc1        $f20, 0x4($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1062E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1062e8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1062e8u;
    {
        const bool branch_taken_0x1062e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1062ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1062E8u;
        // 0x1062ec: 0xafa30060  sw          $v1, 0x60($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3), 0x1062ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1062e8) {
            ctx->pc = 0x1062F8u;
            goto label_1062f8;
        }
    }
    ctx->pc = 0x1062F0u;
    {
        uint64_t bb_r2 = 0;
        // 0x1062f0: 0x83102a  slt         $v0, $a0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x1062f4: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1062f8:
    // 0x1062f8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1062f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1062fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1062fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x106300: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x1062fc) {
            ctx->pc = 0x106314u;
            goto label_106314;
        }
    }
    ctx->pc = 0x106304u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x106304: 0x8ea30278  lw          $v1, 0x278($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 632), ctx->pc = 0x106304u)))));
        // 0x106308: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x10630c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10630cu;
    {
        const bool branch_taken_0x10630c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10630Cu;
        // 0x106310: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x106310u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10630c) {
            ctx->pc = 0x106318u;
            goto label_106318;
        }
    }
label_106314:
    // 0x106314: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_106318:
    // 0x106318: 0x92a302b4  lbu         $v1, 0x2B4($s5)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 21), 692), 0x106318u));
    // 0x10631c: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106320: 0x28c20000  slti        $v0, $a2, 0x0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x106324: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106324u;
    {
        const bool branch_taken_0x106324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x106328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106324u;
        // 0x106328: 0xafa30060  sw          $v1, 0x60($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3), 0x106328u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106324) {
            ctx->pc = 0x106334u;
            goto label_106334;
        }
    }
    ctx->pc = 0x10632Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x10632c: 0xc3102a  slt         $v0, $a2, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x106330: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_106334:
    // 0x106334: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x106334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x106338: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x106338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10633c: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        if (branch_taken_0x106338) {
            ctx->pc = 0x106350u;
            goto label_106350;
        }
    }
    ctx->pc = 0x106340u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x106340: 0x8ea30278  lw          $v1, 0x278($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 632), ctx->pc = 0x106340u)))));
        // 0x106344: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x106348: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x106348u;
    {
        const bool branch_taken_0x106348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106348u;
        // 0x10634c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x10634cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106348) {
            ctx->pc = 0x106354u;
            goto label_106354;
        }
    }
label_106350:
    // 0x106350: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x106350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_106354:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x106354: 0x24a50080  addiu       $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 128)))));
        // 0x106358: 0x26820010  addiu       $v0, $s4, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 16)))));
        // 0x10635c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x10635Cu));
        // 0x106360: 0xfba40080  sqc2        $vf4, 0x80($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106360u);
        // 0x106364: 0x3c0202d  daddu       $a0, $fp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        // 0x106368: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x106370u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x10636c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x106370u)) {
        return;
    }
    ctx->pc = 0x106370u;
label_106370:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x106370: 0xdbc40000  lqc2        $vf4, 0x0($fp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 30), 0), ctx->pc = 0x106370u));
        // 0x106374: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106374u);
        // 0x106378: 0x27b20070  addiu       $s2, $sp, 0x70
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x10637c: 0x13b20006  beq         $sp, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x10637cu;
    {
        const bool branch_taken_0x10637c = (GPR_U64(ctx, 29) == GPR_U64(ctx, 18));
        ctx->pc = 0x106380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10637Cu;
        // 0x106380: 0xc7a00070  lwc1        $f0, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 112), 0x106380u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10637c) {
            ctx->pc = 0x106398u;
            goto label_106398;
        }
    }
    ctx->pc = 0x106384u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x106384: 0xc7a10074  lwc1        $f1, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), ctx->pc = 0x106384u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x106388: 0xc7a20078  lwc1        $f2, 0x78($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->f[1] = bb_f1; ctx->pc = 0x106388u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x10638c: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x10638Cu); }
        // 0x106390: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x106390u); }
        // 0x106394: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x106394u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_106398:
    {
        uint64_t bb_r2 = 0;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x106398: 0x26050080  addiu       $a1, $s0, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        // 0x10639c: 0x26820020  addiu       $v0, $s4, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 32)))));
        // 0x1063a0: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1063A0u));
        // 0x1063a4: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1063A4u);
        // 0x1063a8: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1063ac: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x1063B4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x1063b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x1063b4u)) {
        return;
    }
    ctx->pc = 0x1063B4u;
label_1063b4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1063b4: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x1063B4u));
        // 0x1063b8: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1063B8u);
        // 0x1063bc: 0xc7a10060  lwc1        $f1, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1063BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1063c0: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1063C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1063c4: 0xc7a30064  lwc1        $f3, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1063C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1063c8: 0xc7a20068  lwc1        $f2, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1063C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1063cc: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1063d0: 0xe7a10010  swc1        $f1, 0x10($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1063D0u); }
        // 0x1063d4: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1063D4u); }
        // 0x1063d8: 0xe7a30014  swc1        $f3, 0x14($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1063D8u); }
        // 0x1063dc: 0x96830000  lhu         $v1, 0x0($s4)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1063DCu));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x1063e0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1063e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1063e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1063e0) {
            ctx->pc = 0x1063F0u;
            goto label_1063f0;
        }
    }
    // 0x1063e8: 0x5062001f  beql        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1063e8u;
    {
        const bool branch_taken_0x1063e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1063e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1063E8u;
            // 0x1063ec: 0xae23ff70  sw          $v1, -0x90($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 4294967152), GPR_U32(ctx, 3), 0x1063ecu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x106468u;
            goto label_106468;
        }
    }
    ctx->pc = 0x1063F0u;
label_1063f0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        const float bb_f20 = ctx->f[20];
        // 0x1063f0: 0x4614a981  sub.s       $f6, $f21, $f20
        bb_f6 = FPU_SUB_S(ctx->f[21], bb_f20);
        // 0x1063f4: 0xc7a30010  lwc1        $f3, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[6] = bb_f6; ctx->pc = 0x1063F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1063f8: 0xc7a20000  lwc1        $f2, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[3] = bb_f3; ctx->f[6] = bb_f6; ctx->pc = 0x1063F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1063fc: 0x27a20020  addiu       $v0, $sp, 0x20
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x106400: 0xc7a40014  lwc1        $f4, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[6] = bb_f6; ctx->pc = 0x106400u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x106404: 0x461418c2  mul.s       $f3, $f3, $f20
        bb_f3 = FPU_MUL_S(bb_f3, bb_f20);
        // 0x106408: 0xc7a00004  lwc1        $f0, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->pc = 0x106408u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x10640c: 0x46061082  mul.s       $f2, $f2, $f6
        bb_f2 = FPU_MUL_S(bb_f2, bb_f6);
        // 0x106410: 0xc7a50018  lwc1        $f5, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->pc = 0x106410u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x106414: 0x46142102  mul.s       $f4, $f4, $f20
        bb_f4 = FPU_MUL_S(bb_f4, bb_f20);
        // 0x106418: 0xc7a10008  lwc1        $f1, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x106418u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x10641c: 0x46060002  mul.s       $f0, $f0, $f6
        bb_f0 = FPU_MUL_S(bb_f0, bb_f6);
        // 0x106420: 0x46142942  mul.s       $f5, $f5, $f20
        bb_f5 = FPU_MUL_S(bb_f5, bb_f20);
        // 0x106424: 0xae20ff70  sw          $zero, -0x90($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294967152), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x106424u);
        // 0x106428: 0x46060842  mul.s       $f1, $f1, $f6
        bb_f1 = FPU_MUL_S(bb_f1, bb_f6);
        // 0x10642c: 0x460218c0  add.s       $f3, $f3, $f2
        bb_f3 = FPU_ADD_S(bb_f3, bb_f2);
        // 0x106430: 0x46002100  add.s       $f4, $f4, $f0
        bb_f4 = FPU_ADD_S(bb_f4, bb_f0);
        // 0x106434: 0x46012940  add.s       $f5, $f5, $f1
        bb_f5 = FPU_ADD_S(bb_f5, bb_f1);
        // 0x106438: 0xe7a30020  swc1        $f3, 0x20($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x106438u); }
        // 0x10643c: 0xe7a40024  swc1        $f4, 0x24($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x10643Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
    }
    // 0x106440: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x106440u;
    {
        const bool branch_taken_0x106440 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x106444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106440u;
        // 0x106444: 0xe7a50028  swc1        $f5, 0x28($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), bits, 0x106444u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x106440) {
            ctx->pc = 0x106454u;
            goto label_106454;
        }
    }
    ctx->pc = 0x106448u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x106448: 0xe6230000  swc1        $f3, 0x0($s1)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), bits, ctx->pc = 0x106448u); }
        // 0x10644c: 0xe6240004  swc1        $f4, 0x4($s1)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), bits, ctx->pc = 0x10644Cu); }
        // 0x106450: 0xe6250008  swc1        $f5, 0x8($s1)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), bits, ctx->pc = 0x106450u); }
    }
label_106454:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x106454: 0xc6800008  lwc1        $f0, 0x8($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 8), ctx->pc = 0x106454u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x106458: 0xc6a10114  lwc1        $f1, 0x114($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 276), ctx->f[0] = bb_f0; ctx->pc = 0x106458u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x10645c: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x106460: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x106460u;
    {
        const bool branch_taken_0x106460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106460u;
        // 0x106464: 0xe6200020  swc1        $f0, 0x20($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 32), bits, 0x106464u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x106460) {
            ctx->pc = 0x106750u;
            goto label_106750;
        }
    }
label_106468:
    // 0x106468: 0xc6800008  lwc1        $f0, 0x8($s4)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 8), 0x106468u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10646c: 0x123d0007  beq         $s1, $sp, . + 4 + (0x7 << 2)
    ctx->pc = 0x10646cu;
    {
        const bool branch_taken_0x10646c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 29));
        ctx->pc = 0x106470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10646Cu;
        // 0x106470: 0xe6200020  swc1        $f0, 0x20($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 32), bits, 0x106470u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10646c) {
            ctx->pc = 0x10648Cu;
            goto label_10648c;
        }
    }
    ctx->pc = 0x106474u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x106474: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x106474u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x106478: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->f[0] = bb_f0; ctx->pc = 0x106478u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x10647c: 0xc7a20008  lwc1        $f2, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x10647Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x106480: 0xe6200000  swc1        $f0, 0x0($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x106480u); }
        // 0x106484: 0xe6210004  swc1        $f1, 0x4($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x106484u); }
        // 0x106488: 0xe6220008  swc1        $f2, 0x8($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x106488u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_10648c:
    // 0x10648c: 0x26c200a0  addiu       $v0, $s6, 0xA0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 160));
    // 0x106490: 0x27b00010  addiu       $s0, $sp, 0x10
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x106494: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x106494u;
    {
        const bool branch_taken_0x106494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x106498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106494u;
        // 0x106498: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x106498u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x106494) {
            ctx->pc = 0x1064B0u;
            goto label_1064b0;
        }
    }
    ctx->pc = 0x10649Cu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x10649c: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x10649Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1064a0: 0xc7a20018  lwc1        $f2, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x1064A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1064a4: 0xe6200010  swc1        $f0, 0x10($s1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1064A4u); }
        // 0x1064a8: 0xe6210014  swc1        $f1, 0x14($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1064A8u); }
        // 0x1064ac: 0xe6220018  swc1        $f2, 0x18($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 24), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1064ACu); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_1064b0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x1064b0: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1064B0u);
        // 0x1064b4: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1064B4u));
        // 0x1064b8: 0xda050000  lqc2        $vf5, 0x0($s0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1064B8u));
        // 0x1064bc: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x1064c0: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1064C0u);
        // 0x1064c4: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1064C4u));
        // 0x1064c8: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1064C8u);
        // 0x1064cc: 0xc07df8a  jal         func_1F7E28
        SET_GPR_U32(ctx, 31, 0x1064D4u);
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x1064d0: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x1064d4u)) {
        return;
    }
    ctx->pc = 0x1064D4u;
label_1064d4:
    {
        float bb_f0 = ctx->f[0];
        float bb_f12 = 0.0f;
        // 0x1064d4: 0x46000306  mov.s       $f12, $f0
        bb_f12 = FPU_MOV_S(bb_f0);
        // 0x1064d8: 0x0  nop
        // NOP
        // 0x1064dc: 0x0  nop
        // NOP
        // 0x1064e0: 0x460c0004  c1          0xC0004
        bb_f0 = ps2FpuSqrt(ctx->fcr31, bb_f12);
        // 0x1064e4: 0x46000032  c.eq.s      $f0, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1064e8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
    // 0x1064ec: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x1064ecu;
    {
        const bool branch_taken_0x1064ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1064ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1064ECu;
            // 0x1064f0: 0xe6200024  swc1        $f0, 0x24($s1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 36), bits, 0x1064f0u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x106500u;
            goto label_106500;
        }
    }
    // 0x1064f4: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x1064FCu);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x1064fcu)) {
        return;
    }
label_1064fc:
    // 0x1064fc: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x1064fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 36), bits, 0x1064fcu); }
label_106500:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x106500: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x106500u);
        // 0x106504: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x106504u));
        // 0x106508: 0xdba50000  lqc2        $vf5, 0x0($sp)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106508u));
        // 0x10650c: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x106510: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x106510u);
        // 0x106514: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x106514u));
        // 0x106518: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x106518u);
        // 0x10651c: 0xc7a00060  lwc1        $f0, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x10651Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x106520: 0xc7a20064  lwc1        $f2, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x106520u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x106524: 0xc7a10068  lwc1        $f1, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x106524u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x106528: 0xe7a20044  swc1        $f2, 0x44($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x106528u); }
        // 0x10652c: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x10652Cu); }
        // 0x106530: 0xe7a10048  swc1        $f1, 0x48($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x106530u); }
        // 0x106534: 0x46000005  abs.s       $f0, $f0
        bb_f0 = FPU_ABS_S(bb_f0);
        // 0x106538: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x106538u); }
        // 0x10653c: 0x46000845  abs.s       $f1, $f1
        bb_f1 = FPU_ABS_S(bb_f1);
        // 0x106540: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x106544: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x106548: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x106548u;
    {
        const bool branch_taken_0x106548 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x10654Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106548u;
        // 0x10654c: 0xe7a10038  swc1        $f1, 0x38($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x10654cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x106548) {
            ctx->pc = 0x106564u;
            goto label_106564;
        }
    }
    ctx->pc = 0x106550u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x106550: 0xe7b50050  swc1        $f21, 0x50($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, ctx->pc = 0x106550u); }
        // 0x106554: 0x27b30050  addiu       $s3, $sp, 0x50
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x106558: 0xafa00054  sw          $zero, 0x54($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), GPR_U32(ctx, 0), ctx->pc = 0x106558u);
    }
    // 0x10655c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10655cu;
    {
        const bool branch_taken_0x10655c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10655Cu;
        // 0x106560: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0), 0x106560u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10655c) {
            ctx->pc = 0x106578u;
            goto label_106578;
        }
    }
    ctx->pc = 0x106564u;
label_106564:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x106564: 0x8fa30098  lw          $v1, 0x98($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->pc = 0x106564u)))));
        // 0x106568: 0x27b30050  addiu       $s3, $sp, 0x50
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x10656c: 0xafa00050  sw          $zero, 0x50($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10656Cu);
        // 0x106570: 0xafa00054  sw          $zero, 0x54($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x106570u);
        // 0x106574: 0xe4750008  swc1        $f21, 0x8($v1)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x106574u); }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_106578:
    {
        uint64_t bb_r16 = 0;
        // 0x106578: 0x27b00040  addiu       $s0, $sp, 0x40
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), 64)))));
        // 0x10657c: 0x2e0202d  daddu       $a0, $s7, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x106580: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x106584: 0xc0c28ca  jal         func_30A328
        SET_GPR_U32(ctx, 31, 0x10658Cu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x106588: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0OuterProduct_0x30a328, 0x30a328u, 0x10658cu)) {
        return;
    }
label_10658c:
    // 0x10658c: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106590: 0x2e0282d  daddu       $a1, $s7, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106594: 0xc0c28ca  jal         func_30A328
    SET_GPR_U32(ctx, 31, 0x10659Cu);
    // 0x106598: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0OuterProduct_0x30a328, 0x30a328u, 0x10659cu)) {
        return;
    }
label_10659c:
    // 0x10659c: 0xfba00070  sqc2        $vf0, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[0]), 0x10659cu);
    // 0x1065a0: 0x4480a000  mtc1        $zero, $f20
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1065a4: 0xc04078a  jal         func_101E28
    SET_GPR_U32(ctx, 31, 0x1065ACu);
    // 0x1065a8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x1065acu)) {
        return;
    }
label_1065ac:
    // 0x1065ac: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1065b0: 0x0  nop
    // NOP
    // 0x1065b4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x1065b4u;
    {
        const bool branch_taken_0x1065b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1065B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1065B4u;
        // 0x1065b8: 0xc7a30030  lwc1        $f3, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1065b8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1065b4) {
            ctx->pc = 0x1065F0u;
            goto label_1065f0;
        }
    }
    ctx->pc = 0x1065BCu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        // 0x1065bc: 0x0  nop
        // NOP
        // 0x1065c0: 0x0  nop
        // NOP
        // 0x1065c4: 0x4600a883  div.s       $f2, $f21, $f0
        bb_f2 = ps2FpuDivide(ctx->fcr31, ctx->f[21], bb_f0);
        // 0x1065c8: 0xc7a40034  lwc1        $f4, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[2] = bb_f2; ctx->pc = 0x1065C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x1065cc: 0xc7a10038  lwc1        $f1, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x1065CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1065d0: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 60), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x1065D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1065d4: 0xe7a0007c  swc1        $f0, 0x7C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 124), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x1065D4u); }
        // 0x1065d8: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x1065dc: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x1065e0: 0x46022102  mul.s       $f4, $f4, $f2
        bb_f4 = FPU_MUL_S(bb_f4, bb_f2);
        // 0x1065e4: 0xe7a10078  swc1        $f1, 0x78($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1065E4u); }
        // 0x1065e8: 0xe7a30070  swc1        $f3, 0x70($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1065E8u); }
        // 0x1065ec: 0xe7a40074  swc1        $f4, 0x74($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1065ECu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_1065f0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1065f0: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x1065F0u));
        // 0x1065f4: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1065F4u);
        // 0x1065f8: 0xc7a00060  lwc1        $f0, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1065F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1065fc: 0xc7a10064  lwc1        $f1, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1065FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x106600: 0xc7a20068  lwc1        $f2, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106600u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x106604: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106604u); }
        // 0x106608: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106608u); }
        // 0x10660c: 0xe7a20038  swc1        $f2, 0x38($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10660Cu); }
        // 0x106610: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106610u);
        // 0x106614: 0xc04078a  jal         func_101E28
        SET_GPR_U32(ctx, 31, 0x10661Cu);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x106618: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x10661cu)) {
        return;
    }
label_10661c:
    // 0x10661c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x106620: 0x0  nop
    // NOP
    // 0x106624: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x106624u;
    {
        const bool branch_taken_0x106624 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x106628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106624u;
        // 0x106628: 0xc7a30040  lwc1        $f3, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x106628u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x106624) {
            ctx->pc = 0x106660u;
            goto label_106660;
        }
    }
    ctx->pc = 0x10662Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        // 0x10662c: 0x0  nop
        // NOP
        // 0x106630: 0x0  nop
        // NOP
        // 0x106634: 0x4600a883  div.s       $f2, $f21, $f0
        bb_f2 = ps2FpuDivide(ctx->fcr31, ctx->f[21], bb_f0);
        // 0x106638: 0xc7a40044  lwc1        $f4, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[2] = bb_f2; ctx->pc = 0x106638u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x10663c: 0xc7a10048  lwc1        $f1, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x10663Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x106640: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x106640u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x106644: 0xe7a0007c  swc1        $f0, 0x7C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 124), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x106644u); }
        // 0x106648: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x10664c: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x106650: 0x46022102  mul.s       $f4, $f4, $f2
        bb_f4 = FPU_MUL_S(bb_f4, bb_f2);
        // 0x106654: 0xe7a10078  swc1        $f1, 0x78($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x106654u); }
        // 0x106658: 0xe7a30070  swc1        $f3, 0x70($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x106658u); }
        // 0x10665c: 0xe7a40074  swc1        $f4, 0x74($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x10665Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_106660:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x106660: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x106660u));
        // 0x106664: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106664u);
        // 0x106668: 0xc7a00060  lwc1        $f0, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106668u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x10666c: 0xc7a10064  lwc1        $f1, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10666Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x106670: 0xc7a20068  lwc1        $f2, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106670u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x106674: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106674u); }
        // 0x106678: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106678u); }
        // 0x10667c: 0xe7a20048  swc1        $f2, 0x48($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10667Cu); }
        // 0x106680: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106680u);
        // 0x106684: 0xc04078a  jal         func_101E28
        SET_GPR_U32(ctx, 31, 0x10668Cu);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x106688: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x10668cu)) {
        return;
    }
label_10668c:
    // 0x10668c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x106690: 0x0  nop
    // NOP
    // 0x106694: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x106694u;
    {
        const bool branch_taken_0x106694 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x106698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106694u;
        // 0x106698: 0xc7a30050  lwc1        $f3, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x106698u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x106694) {
            ctx->pc = 0x1066D0u;
            goto label_1066d0;
        }
    }
    ctx->pc = 0x10669Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        // 0x10669c: 0x0  nop
        // NOP
        // 0x1066a0: 0x0  nop
        // NOP
        // 0x1066a4: 0x4600a883  div.s       $f2, $f21, $f0
        bb_f2 = ps2FpuDivide(ctx->fcr31, ctx->f[21], bb_f0);
        // 0x1066a8: 0xc7a40054  lwc1        $f4, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->f[2] = bb_f2; ctx->pc = 0x1066A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x1066ac: 0xc7a10058  lwc1        $f1, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x1066ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1066b0: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x1066B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1066b4: 0xe7a0007c  swc1        $f0, 0x7C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 124), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x1066B4u); }
        // 0x1066b8: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x1066bc: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x1066c0: 0x46022102  mul.s       $f4, $f4, $f2
        bb_f4 = FPU_MUL_S(bb_f4, bb_f2);
        // 0x1066c4: 0xe7a10078  swc1        $f1, 0x78($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1066C4u); }
        // 0x1066c8: 0xe7a30070  swc1        $f3, 0x70($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1066C8u); }
        // 0x1066cc: 0xe7a40074  swc1        $f4, 0x74($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1066CCu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_1066d0:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        float bb_f8 = 0.0f;
        float bb_f9 = 0.0f;
        float bb_f10 = 0.0f;
        float bb_f11 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1066d0: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x1066D0u));
        // 0x1066d4: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1066D4u);
        // 0x1066d8: 0xc7ab0060  lwc1        $f11, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1066D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f11 = f; }
        // 0x1066dc: 0x26c40050  addiu       $a0, $s6, 0x50
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r22), 80));
        // 0x1066e0: 0xc7aa0064  lwc1        $f10, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1066E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f10 = f; }
        // 0x1066e4: 0x26c50010  addiu       $a1, $s6, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r22), 16));
        // 0x1066e8: 0xc7a90068  lwc1        $f9, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1066E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f9 = f; }
        // 0x1066ec: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1066ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1066f0: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1066F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1066f4: 0xc7a20038  lwc1        $f2, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1066F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1066f8: 0xc7a30040  lwc1        $f3, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1066F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1066fc: 0xc7a40044  lwc1        $f4, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1066FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x106700: 0xc7a50048  lwc1        $f5, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106700u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x106704: 0xc7a60000  lwc1        $f6, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106704u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x106708: 0xc7a70004  lwc1        $f7, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106708u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x10670c: 0xc7a80008  lwc1        $f8, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10670Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f8 = f; }
        // 0x106710: 0xe620ff80  swc1        $f0, -0x80($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294967168), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106710u); }
        // 0x106714: 0xe621ff84  swc1        $f1, -0x7C($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294967172), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106714u); }
        // 0x106718: 0xe622ff88  swc1        $f2, -0x78($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294967176), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106718u); }
        // 0x10671c: 0xe623ff90  swc1        $f3, -0x70($s1)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294967184), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10671Cu); }
        // 0x106720: 0xe624ff94  swc1        $f4, -0x6C($s1)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294967188), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106720u); }
        // 0x106724: 0xe625ff98  swc1        $f5, -0x68($s1)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294967192), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106724u); }
        // 0x106728: 0xe62bffa0  swc1        $f11, -0x60($s1)
        { float f = bb_f11; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294967200), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106728u); }
        // 0x10672c: 0xe62affa4  swc1        $f10, -0x5C($s1)
        { float f = bb_f10; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294967204), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10672Cu); }
        // 0x106730: 0xe629ffa8  swc1        $f9, -0x58($s1)
        { float f = bb_f9; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294967208), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106730u); }
        // 0x106734: 0xe626ffb0  swc1        $f6, -0x50($s1)
        { float f = bb_f6; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294967216), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106734u); }
        // 0x106738: 0xe627ffb4  swc1        $f7, -0x4C($s1)
        { float f = bb_f7; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294967220), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106738u); }
        // 0x10673c: 0xe628ffb8  swc1        $f8, -0x48($s1)
        { float f = bb_f8; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294967224), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10673Cu); }
        // 0x106740: 0xe7ab0050  swc1        $f11, 0x50($sp)
        { float f = bb_f11; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106740u); }
        // 0x106744: 0xe7aa0054  swc1        $f10, 0x54($sp)
        { float f = bb_f10; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x106744u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[8] = bb_f8;
        ctx->f[9] = bb_f9;
        ctx->f[10] = bb_f10;
        ctx->f[11] = bb_f11;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x106748: 0xc051d5a  jal         func_147568
    SET_GPR_U32(ctx, 31, 0x106750u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106748u;
    // 0x10674c: 0xe7a90058  swc1        $f9, 0x58($sp) (Delay Slot)
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), bits, 0x10674cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInverse_0x147568, 0x147568u, 0x106750u)) {
        return;
    }
    ctx->pc = 0x106750u;
label_106750:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x106750: 0x8fa40094  lw          $a0, 0x94($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), ctx->pc = 0x106750u)))));
        // 0x106754: 0x26940030  addiu       $s4, $s4, 0x30
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 48)))));
        // 0x106758: 0x8fa30090  lw          $v1, 0x90($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x106758u)))));
        // 0x10675c: 0x263100c0  addiu       $s1, $s1, 0xC0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 192)))));
        // 0x106760: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x106764: 0x26d600c0  addiu       $s6, $s6, 0xC0
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 192)))));
        // 0x106768: 0x83102b  sltu        $v0, $a0, $v1
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)bb_r3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x10676c: 0x1440fed8  bnez        $v0, . + 4 + (-0x128 << 2)
    ctx->pc = 0x10676cu;
    {
        const bool branch_taken_0x10676c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x106770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10676Cu;
        // 0x106770: 0xafa40094  sw          $a0, 0x94($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 4), 0x106770u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10676c) {
            ctx->pc = 0x1062D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1062d0;
        }
    }
    ctx->pc = 0x106774u;
label_106774:
    {
        uint64_t bb_r2 = 0;
        // 0x106774: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x106778: 0x24421600  addiu       $v0, $v0, 0x1600
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5632)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_10677c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x10677c: 0x7bb00130  lq          $s0, 0x130($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x10677Cu));
        // 0x106780: 0x7bb10120  lq          $s1, 0x120($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x106780u));
        // 0x106784: 0x7bb20110  lq          $s2, 0x110($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x106784u));
        // 0x106788: 0x7bb30100  lq          $s3, 0x100($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x106788u));
        // 0x10678c: 0x7bb400f0  lq          $s4, 0xF0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x10678Cu));
        // 0x106790: 0x7bb500e0  lq          $s5, 0xE0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x106790u));
        // 0x106794: 0x7bb600d0  lq          $s6, 0xD0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x106794u));
        // 0x106798: 0x7bb700c0  lq          $s7, 0xC0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x106798u));
        // 0x10679c: 0x7bbe00b0  lq          $fp, 0xB0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x10679Cu));
        // 0x1067a0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x1067A0u));
        // 0x1067a4: 0xc7b50148  lwc1        $f21, 0x148($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), ctx->pc = 0x1067A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x1067a8: 0xc7b40140  lwc1        $f20, 0x140($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x1067A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x1067ac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1067b0: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1067ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1067b4: 0x0  nop
    // NOP
    ctx->pc = 0x1067b8u;
}
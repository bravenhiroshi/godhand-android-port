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

// Function: func_00268DC8
// Address: 0x268dc8 - 0x269ac0
void func_00268DC8_0x268dc8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00268DC8_0x268dc8");
#endif

    if (__builtin_expect(ctx->pc != 0x268dc8u, 0)) {
        switch (ctx->pc) {
            case 0x268efcu: goto label_268efc;
            case 0x268f68u: goto label_268f68;
            case 0x268fa8u: goto label_268fa8;
            case 0x268fe4u: goto label_268fe4;
            case 0x26902cu: goto label_26902c;
            case 0x269150u: goto label_269150;
            case 0x269178u: goto label_269178;
            case 0x26919cu: goto label_26919c;
            case 0x2691c0u: goto label_2691c0;
            case 0x2691e4u: goto label_2691e4;
            case 0x269208u: goto label_269208;
            case 0x269230u: goto label_269230;
            case 0x269258u: goto label_269258;
            case 0x269288u: goto label_269288;
            case 0x2692b8u: goto label_2692b8;
            case 0x2692e0u: goto label_2692e0;
            case 0x269308u: goto label_269308;
            case 0x26933cu: goto label_26933c;
            case 0x269368u: goto label_269368;
            case 0x269394u: goto label_269394;
            case 0x2693ccu: goto label_2693cc;
            case 0x269410u: goto label_269410;
            case 0x269448u: goto label_269448;
            case 0x269488u: goto label_269488;
            case 0x2694c8u: goto label_2694c8;
            case 0x26951cu: goto label_26951c;
            case 0x26954cu: goto label_26954c;
            case 0x269578u: goto label_269578;
            case 0x2695a4u: goto label_2695a4;
            case 0x2695d8u: goto label_2695d8;
            case 0x269604u: goto label_269604;
            case 0x269628u: goto label_269628;
            case 0x269654u: goto label_269654;
            case 0x269678u: goto label_269678;
            case 0x2696a4u: goto label_2696a4;
            case 0x2696c8u: goto label_2696c8;
            case 0x2696f4u: goto label_2696f4;
            case 0x269744u: goto label_269744;
            case 0x269768u: goto label_269768;
            case 0x26978cu: goto label_26978c;
            case 0x2697bcu: goto label_2697bc;
            case 0x2697e4u: goto label_2697e4;
            case 0x2698c8u: goto label_2698c8;
            case 0x269934u: goto label_269934;
            case 0x269a04u: goto label_269a04;
            case 0x269a70u: goto label_269a70;
            default: break;
        }
    }

    ctx->pc = 0x268dc8u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x268dc8: 0x27bdfee0  addiu       $sp, $sp, -0x120
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967008)))));
        // 0x268dcc: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x268dd0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x268dd4: 0x7fb10100  sq          $s1, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268DD4u);
        // 0x268dd8: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x268ddc: 0x7fb00110  sq          $s0, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268DDCu);
        // 0x268de0: 0x7fb200f0  sq          $s2, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268DE0u);
        // 0x268de4: 0x7fb300e0  sq          $s3, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268DE4u);
        // 0x268de8: 0x7fb400d0  sq          $s4, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268DE8u);
        // 0x268dec: 0x7fb500c0  sq          $s5, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268DECu);
        // 0x268df0: 0x7fb600b0  sq          $s6, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268DF0u);
        // 0x268df4: 0x7fb700a0  sq          $s7, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268DF4u);
        // 0x268df8: 0x7fbe0090  sq          $fp, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268DF8u);
        // 0x268dfc: 0xffbf0080  sd          $ra, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268DFCu);
        // 0x268e00: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E00u); }
        // 0x268e04: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E04u); }
        // 0x268e08: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E08u); }
        // 0x268e0c: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E0Cu); }
        // 0x268e10: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E10u);
        // 0x268e14: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E14u);
        // 0x268e18: 0x27a20030  addiu       $v0, $sp, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x268e1c: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E1Cu); }
        // 0x268e20: 0xe440000c  swc1        $f0, 0xC($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E20u); }
        // 0x268e24: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x268e28: 0xe4400004  swc1        $f0, 0x4($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E28u); }
        // 0x268e2c: 0x240300ff  addiu       $v1, $zero, 0xFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 255)))));
        // 0x268e30: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E30u); }
        // 0x268e34: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E34u); }
        // 0x268e38: 0xa3a4004c  sb          $a0, 0x4C($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E38u);
        // 0x268e3c: 0xa3a3004f  sb          $v1, 0x4F($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 79), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E3Cu);
        // 0x268e40: 0xafa00044  sw          $zero, 0x44($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E40u);
        // 0x268e44: 0xafa00048  sw          $zero, 0x48($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E44u);
        // 0x268e48: 0xa3a0004d  sb          $zero, 0x4D($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 77), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E48u);
        // 0x268e4c: 0xa3a0004e  sb          $zero, 0x4E($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 78), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E4Cu);
        // 0x268e50: 0xafa00050  sw          $zero, 0x50($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E50u);
        // 0x268e54: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E54u);
        // 0x268e58: 0x8e230564  lw          $v1, 0x564($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E58u)))));
        // 0x268e5c: 0xc6200114  lwc1        $f0, 0x114($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 276), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x268e60: 0xa7a00070  sh          $zero, 0x70($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E60u);
        // 0x268e64: 0x28620266  slti        $v0, $v1, 0x266
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)614) ? 1 : 0));
        // 0x268e68: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E68u); }
        // 0x268e6c: 0xa7a00072  sh          $zero, 0x72($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 114), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E6Cu);
        // 0x268e70: 0xa3a00074  sb          $zero, 0x74($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x268E70u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
    }
    // 0x268e74: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x268e74u;
    {
        const bool branch_taken_0x268e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268E74u;
        // 0x268e78: 0xafa00078  sw          $zero, 0x78($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0), 0x268e78u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x268e74) {
            ctx->pc = 0x268E98u;
            goto label_268e98;
        }
    }
    // 0x268e7c: 0x28620264  slti        $v0, $v1, 0x264
    ctx->pc = 0x268e7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)612) ? 1 : 0);
    // 0x268e80: 0x10400303  beqz        $v0, . + 4 + (0x303 << 2)
    {
        const bool branch_taken_0x268e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x268e84: 0x2402020b  addiu       $v0, $zero, 0x20B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 523));
        if (branch_taken_0x268e80) {
            ctx->pc = 0x269A90u;
            goto label_269a90;
        }
    }
    ctx->pc = 0x268E88u;
    // 0x268e88: 0x10620301  beq         $v1, $v0, . + 4 + (0x301 << 2)
    {
        const bool branch_taken_0x268e88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x268e8c: 0x24020260  addiu       $v0, $zero, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
        if (branch_taken_0x268e88) {
            ctx->pc = 0x269A90u;
            goto label_269a90;
        }
    }
    ctx->pc = 0x268E90u;
    // 0x268e90: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x268e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x268e90) {
            ctx->pc = 0x268E9Cu;
            goto label_268e9c;
        }
    }
label_268e98:
    // 0x268e98: 0x2402026a  addiu       $v0, $zero, 0x26A
    ctx->pc = 0x268e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
label_268e9c:
    // 0x268e9c: 0x106202fc  beq         $v1, $v0, . + 4 + (0x2FC << 2)
    {
        const bool branch_taken_0x268e9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x268ea0: 0x24020256  addiu       $v0, $zero, 0x256 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 598));
        if (branch_taken_0x268e9c) {
            ctx->pc = 0x269A90u;
            goto label_269a90;
        }
    }
    // 0x268ea4: 0x8e230564  lw          $v1, 0x564($s1)
    ctx->pc = 0x268ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x268ea4u));
    // 0x268ea8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x268ea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x268eac: 0x2402027e  addiu       $v0, $zero, 0x27E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 638));
        if (branch_taken_0x268ea8) {
            ctx->pc = 0x268EC0u;
            goto label_268ec0;
        }
    }
    // 0x268eb0: 0x5062002f  beql        $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x268eb0u;
    {
        const bool branch_taken_0x268eb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x268eb0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268EB0u;
            // 0x268eb4: 0x8e2616d4  lw          $a2, 0x16D4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x268eb4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268F70u;
            goto label_268f70;
        }
    }
    // 0x268eb8: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x268eb8u;
    {
        const bool branch_taken_0x268eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268EB8u;
        // 0x268ebc: 0x8e231774  lw          $v1, 0x1774($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6004), 0x268ebcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268eb8) {
            ctx->pc = 0x269030u;
            goto label_269030;
        }
    }
    ctx->pc = 0x268EC0u;
label_268ec0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        // 0x268ec0: 0x8e2616d4  lw          $a2, 0x16D4($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5844), ctx->pc = 0x268EC0u)))));
        // 0x268ec4: 0x3c020440  lui         $v0, 0x440
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1088 << 16)))));
        // 0x268ec8: 0xc21024  and         $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x268ecc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x268ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x268ed0: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x268ecc) {
            ctx->pc = 0x268F28u;
            goto label_268f28;
        }
    }
    ctx->pc = 0x268ED4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x268ed4: 0x8e220254  lw          $v0, 0x254($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), ctx->pc = 0x268ED4u)))));
        // 0x268ed8: 0x8e280304  lw          $t0, 0x304($s1)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x268ED8u)))));
        // 0x268edc: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x268ee0: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x268ee4: 0x8e250284  lw          $a1, 0x284($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 644), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x268EE4u));
        // 0x268ee8: 0xae220254  sw          $v0, 0x254($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x268EE8u);
        // 0x268eec: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x268ef0: 0x8d060084  lw          $a2, 0x84($t0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 132), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x268EF0u));
        // 0x268ef4: 0xc0526b6  jal         func_149AD8
        SET_GPR_U32(ctx, 31, 0x268EFCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x268ef8: 0xc83021  addu        $a2, $a2, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setTextureExchange_0x149ad8, 0x149ad8u, 0x268efcu)) {
        return;
    }
    ctx->pc = 0x268EFCu;
label_268efc:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x268efc: 0x8e2316d4  lw          $v1, 0x16D4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5844), ctx->pc = 0x268EFCu)))));
        // 0x268f00: 0x3c040080  lui         $a0, 0x80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x268f04: 0x641024  and         $v0, $v1, $a0
        SET_GPR_U64(ctx, 2, bb_r3 & bb_r4);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x268f08: 0x54400049  bnel        $v0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x268f08u;
    {
        const bool branch_taken_0x268f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x268f08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268F08u;
            // 0x268f0c: 0x8e231774  lw          $v1, 0x1774($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6004), 0x268f0cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269030u;
            goto label_269030;
        }
    }
    ctx->pc = 0x268F10u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x268f10: 0x641025  or          $v0, $v1, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) | bb_r4));
        // 0x268f14: 0x3c09ffff  lui         $t1, 0xFFFF
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
        // 0x268f18: 0xae2216d4  sw          $v0, 0x16D4($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 5844), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x268F18u);
        // 0x268f1c: 0x240400ae  addiu       $a0, $zero, 0xAE
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 174)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x268f20: 0x1000002b  b           . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x268f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x268f24: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x268f20) {
            ctx->pc = 0x268FD0u;
            goto label_268fd0;
        }
    }
    ctx->pc = 0x268F28u;
label_268f28:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x268f28: 0x8e220254  lw          $v0, 0x254($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 596), ctx->pc = 0x268F28u)))));
        // 0x268f2c: 0x3c03efff  lui         $v1, 0xEFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61439 << 16)))));
        // 0x268f30: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x268f34: 0x3c040080  lui         $a0, 0x80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x268f38: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x268f3c: 0xc42024  and         $a0, $a2, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 6) & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x268f40: 0x1080003a  beqz        $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x268f40u;
    {
        const bool branch_taken_0x268f40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x268F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268F40u;
        // 0x268f44: 0xae220254  sw          $v0, 0x254($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 2), 0x268f44u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x268f40) {
            ctx->pc = 0x26902Cu;
            goto label_26902c;
        }
    }
    ctx->pc = 0x268F48u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x268f48: 0x3c02ff7f  lui         $v0, 0xFF7F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65407 << 16)))));
        // 0x268f4c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x268f50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x268f54: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x268f58: 0xc21024  and         $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 & bb_r2));
        // 0x268f5c: 0x24060002  addiu       $a2, $zero, 0x2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x268f60: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x268F68u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268F60u;
    // 0x268f64: 0xae2216d4  sw          $v0, 0x16D4($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5844), GPR_U32(ctx, 2), 0x268f64u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x268f68u)) {
        return;
    }
label_268f68:
    // 0x268f68: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x268f68u;
    {
        const bool branch_taken_0x268f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268F68u;
        // 0x268f6c: 0x8e231774  lw          $v1, 0x1774($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6004), 0x268f6cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268f68) {
            ctx->pc = 0x269030u;
            goto label_269030;
        }
    }
    ctx->pc = 0x268F70u;
label_268f70:
    {
        uint64_t bb_r2 = 0;
        // 0x268f70: 0x3c020440  lui         $v0, 0x440
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1088 << 16)))));
        // 0x268f74: 0xc21024  and         $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 6) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x268f78: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x268f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x268f7c: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x268f78) {
            ctx->pc = 0x268FECu;
            goto label_268fec;
        }
    }
    ctx->pc = 0x268F80u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x268f80: 0x8e220254  lw          $v0, 0x254($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), ctx->pc = 0x268F80u)))));
        // 0x268f84: 0x8e280304  lw          $t0, 0x304($s1)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x268F84u)))));
        // 0x268f88: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x268f8c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x268f90: 0x8e250284  lw          $a1, 0x284($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 644), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x268F90u));
        // 0x268f94: 0xae220254  sw          $v0, 0x254($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x268F94u);
        // 0x268f98: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x268f9c: 0x8d060090  lw          $a2, 0x90($t0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x268F9Cu));
        // 0x268fa0: 0xc0526b6  jal         func_149AD8
        SET_GPR_U32(ctx, 31, 0x268FA8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x268fa4: 0xc83021  addu        $a2, $a2, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setTextureExchange_0x149ad8, 0x149ad8u, 0x268fa8u)) {
        return;
    }
    ctx->pc = 0x268FA8u;
label_268fa8:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x268fa8: 0x8e2316d4  lw          $v1, 0x16D4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5844), ctx->pc = 0x268FA8u)))));
        // 0x268fac: 0x3c040080  lui         $a0, 0x80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x268fb0: 0x641024  and         $v0, $v1, $a0
        SET_GPR_U64(ctx, 2, bb_r3 & bb_r4);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x268fb4: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x268fb4u;
    {
        const bool branch_taken_0x268fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x268fb4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268FB4u;
            // 0x268fb8: 0x8e231774  lw          $v1, 0x1774($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6004), 0x268fb8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269030u;
            goto label_269030;
        }
    }
    ctx->pc = 0x268FBCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x268fbc: 0x641025  or          $v0, $v1, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) | bb_r4));
        // 0x268fc0: 0x3c09ffff  lui         $t1, 0xFFFF
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
        // 0x268fc4: 0xae2216d4  sw          $v0, 0x16D4($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 5844), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x268FC4u);
        // 0x268fc8: 0x202d  daddu       $a0, $zero, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x268fcc: 0x24050072  addiu       $a1, $zero, 0x72
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_268fd0:
    // 0x268fd0: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268fd4: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268fd8: 0x24080001  addiu       $t0, $zero, 0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x268fdc: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x268FE4u);
    // 0x268fe0: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x268fe4u)) {
        return;
    }
label_268fe4:
    // 0x268fe4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x268fe4u;
    {
        const bool branch_taken_0x268fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268FE4u;
        // 0x268fe8: 0x8e231774  lw          $v1, 0x1774($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6004), 0x268fe8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268fe4) {
            ctx->pc = 0x269030u;
            goto label_269030;
        }
    }
    ctx->pc = 0x268FECu;
label_268fec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x268fec: 0x8e220254  lw          $v0, 0x254($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 596), ctx->pc = 0x268FECu)))));
        // 0x268ff0: 0x3c03efff  lui         $v1, 0xEFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61439 << 16)))));
        // 0x268ff4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x268ff8: 0x3c040080  lui         $a0, 0x80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x268ffc: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x269000: 0xc42024  and         $a0, $a2, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 6) & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x269004: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x269004u;
    {
        const bool branch_taken_0x269004 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x269008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269004u;
        // 0x269008: 0xae220254  sw          $v0, 0x254($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 2), 0x269008u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x269004) {
            ctx->pc = 0x26902Cu;
            goto label_26902c;
        }
    }
    ctx->pc = 0x26900Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x26900c: 0x3c02ff7f  lui         $v0, 0xFF7F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65407 << 16)))));
        // 0x269010: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x269014: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x269018: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x26901c: 0xc21024  and         $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 & bb_r2));
        // 0x269020: 0x24060002  addiu       $a2, $zero, 0x2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x269024: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x26902Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269024u;
    // 0x269028: 0xae2216d4  sw          $v0, 0x16D4($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5844), GPR_U32(ctx, 2), 0x269028u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x26902cu)) {
        return;
    }
label_26902c:
    // 0x26902c: 0x8e231774  lw          $v1, 0x1774($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6004), 0x26902cu));
label_269030:
    // 0x269030: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x269030u;
    {
        const bool branch_taken_0x269030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x269030) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269030u;
            // 0x269034: 0x8e231778  lw          $v1, 0x1778($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6008), 0x269034u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269048u;
            goto label_269048;
        }
    }
    ctx->pc = 0x269038u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x269038: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x269038u)))));
        // 0x26903c: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x269040: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x269040u);
        // 0x269044: 0x8e231778  lw          $v1, 0x1778($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 6008), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x269044u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_269048:
    // 0x269048: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x269048u;
    {
        const bool branch_taken_0x269048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x269048) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269048u;
            // 0x26904c: 0x8e23177c  lw          $v1, 0x177C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6012), 0x26904cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269060u;
            goto label_269060;
        }
    }
    ctx->pc = 0x269050u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x269050: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x269050u)))));
        // 0x269054: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x269058: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x269058u);
        // 0x26905c: 0x8e23177c  lw          $v1, 0x177C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 6012), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26905Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_269060:
    // 0x269060: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x269060u;
    {
        const bool branch_taken_0x269060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x269060) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269060u;
            // 0x269064: 0x8e231780  lw          $v1, 0x1780($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6016), 0x269064u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269078u;
            goto label_269078;
        }
    }
    ctx->pc = 0x269068u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x269068: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x269068u)))));
        // 0x26906c: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x269070: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x269070u);
        // 0x269074: 0x8e231780  lw          $v1, 0x1780($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 6016), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x269074u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_269078:
    // 0x269078: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x269078u;
    {
        const bool branch_taken_0x269078 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x269078) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269078u;
            // 0x26907c: 0x8e231784  lw          $v1, 0x1784($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6020), 0x26907cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269090u;
            goto label_269090;
        }
    }
    ctx->pc = 0x269080u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x269080: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x269080u)))));
        // 0x269084: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x269088: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x269088u);
        // 0x26908c: 0x8e231784  lw          $v1, 0x1784($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 6020), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26908Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_269090:
    // 0x269090: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x269090u;
    {
        const bool branch_taken_0x269090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x269090) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269090u;
            // 0x269094: 0x8e231788  lw          $v1, 0x1788($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6024), 0x269094u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2690A8u;
            goto label_2690a8;
        }
    }
    ctx->pc = 0x269098u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x269098: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x269098u)))));
        // 0x26909c: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x2690a0: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2690A0u);
        // 0x2690a4: 0x8e231788  lw          $v1, 0x1788($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 6024), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2690A4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2690a8:
    // 0x2690a8: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2690a8u;
    {
        const bool branch_taken_0x2690a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2690a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2690A8u;
            // 0x2690ac: 0x8e230564  lw          $v1, 0x564($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x2690acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2690C0u;
            goto label_2690c0;
        }
    }
    ctx->pc = 0x2690B0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2690b0: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x2690B0u)))));
        // 0x2690b4: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x2690b8: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2690B8u);
        // 0x2690bc: 0x8e230564  lw          $v1, 0x564($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2690BCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2690c0:
    // 0x2690c0: 0x24020252  addiu       $v0, $zero, 0x252
    ctx->pc = 0x2690c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 594));
    // 0x2690c4: 0x1062019b  beq         $v1, $v0, . + 4 + (0x19B << 2)
    {
        const bool branch_taken_0x2690c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2690c8: 0x28620253  slti        $v0, $v1, 0x253 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)595) ? 1 : 0);
        if (branch_taken_0x2690c4) {
            ctx->pc = 0x269734u;
            goto label_269734;
        }
    }
    ctx->pc = 0x2690CCu;
    // 0x2690cc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x2690cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2690d0: 0x24020223  addiu       $v0, $zero, 0x223 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
        if (branch_taken_0x2690cc) {
            ctx->pc = 0x269100u;
            goto label_269100;
        }
    }
    ctx->pc = 0x2690D4u;
    // 0x2690d4: 0x1062013c  beq         $v1, $v0, . + 4 + (0x13C << 2)
    {
        const bool branch_taken_0x2690d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2690d8: 0x28620223  slti        $v0, $v1, 0x223 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)547) ? 1 : 0);
        if (branch_taken_0x2690d4) {
            ctx->pc = 0x2695C8u;
            goto label_2695c8;
        }
    }
    // 0x2690dc: 0x544001c8  bnel        $v0, $zero, . + 4 + (0x1C8 << 2)
    ctx->pc = 0x2690dcu;
    {
        const bool branch_taken_0x2690dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2690dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2690DCu;
            // 0x2690e0: 0x8e2316d4  lw          $v1, 0x16D4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x2690e0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269800u;
            goto label_269800;
        }
    }
    // 0x2690e4: 0x28620245  slti        $v0, $v1, 0x245
    ctx->pc = 0x2690e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)581) ? 1 : 0);
    // 0x2690e8: 0x104001c4  beqz        $v0, . + 4 + (0x1C4 << 2)
    {
        const bool branch_taken_0x2690e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2690ec: 0x28620242  slti        $v0, $v1, 0x242 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)578) ? 1 : 0);
        if (branch_taken_0x2690e8) {
            ctx->pc = 0x2697FCu;
            goto label_2697fc;
        }
    }
    // 0x2690f0: 0x544001c3  bnel        $v0, $zero, . + 4 + (0x1C3 << 2)
    ctx->pc = 0x2690f0u;
    {
        const bool branch_taken_0x2690f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2690f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2690F0u;
            // 0x2690f4: 0x8e2316d4  lw          $v1, 0x16D4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x2690f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269800u;
            goto label_269800;
        }
    }
    // 0x2690f8: 0x10000185  b           . + 4 + (0x185 << 2)
    ctx->pc = 0x2690f8u;
    {
        const bool branch_taken_0x2690f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2690FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2690F8u;
        // 0x2690fc: 0x8e241778  lw          $a0, 0x1778($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6008), 0x2690fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2690f8) {
            ctx->pc = 0x269710u;
            goto label_269710;
        }
    }
label_269100:
    // 0x269100: 0x24020275  addiu       $v0, $zero, 0x275
    ctx->pc = 0x269100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 629));
    // 0x269104: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x269104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x269108: 0x28620276  slti        $v0, $v1, 0x276 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)630) ? 1 : 0);
        if (branch_taken_0x269104) {
            ctx->pc = 0x269168u;
            goto label_269168;
        }
    }
    ctx->pc = 0x26910Cu;
    // 0x26910c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x26910c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x269110: 0x24020256  addiu       $v0, $zero, 0x256 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 598));
        if (branch_taken_0x26910c) {
            ctx->pc = 0x269124u;
            goto label_269124;
        }
    }
    ctx->pc = 0x269114u;
    // 0x269114: 0x106201a6  beq         $v1, $v0, . + 4 + (0x1A6 << 2)
    {
        const bool branch_taken_0x269114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x269118: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x269114) {
            ctx->pc = 0x2697B0u;
            goto label_2697b0;
        }
    }
    // 0x26911c: 0x100001b8  b           . + 4 + (0x1B8 << 2)
    ctx->pc = 0x26911cu;
    {
        const bool branch_taken_0x26911c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26911Cu;
        // 0x269120: 0x8e2316d4  lw          $v1, 0x16D4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x269120u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26911c) {
            ctx->pc = 0x269800u;
            goto label_269800;
        }
    }
label_269124:
    // 0x269124: 0x24020276  addiu       $v0, $zero, 0x276
    ctx->pc = 0x269124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 630));
    // 0x269128: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x269128 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x26912c: 0x2402027e  addiu       $v0, $zero, 0x27E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 638));
        if (branch_taken_0x269128) {
            ctx->pc = 0x269140u;
            goto label_269140;
        }
    }
    ctx->pc = 0x269130u;
    // 0x269130: 0x1062019f  beq         $v1, $v0, . + 4 + (0x19F << 2)
    {
        const bool branch_taken_0x269130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x269134: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x269130) {
            ctx->pc = 0x2697B0u;
            goto label_2697b0;
        }
    }
    // 0x269138: 0x100001b1  b           . + 4 + (0x1B1 << 2)
    ctx->pc = 0x269138u;
    {
        const bool branch_taken_0x269138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269138u;
        // 0x26913c: 0x8e2316d4  lw          $v1, 0x16D4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x26913cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269138) {
            ctx->pc = 0x269800u;
            goto label_269800;
        }
    }
label_269140:
    // 0x269140: 0x3c050044  lui         $a1, 0x44
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
    // 0x269144: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269148: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269150u);
    // 0x26914c: 0x24a55228  addiu       $a1, $a1, 0x5228 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21032));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269150u)) {
        return;
    }
label_269150:
    // 0x269150: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x269150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269154: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x269154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x269154) {
            // 0x269158: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
            ctx->pc = 0x26916Cu;
            goto label_26916c;
        }
    }
    ctx->pc = 0x26915Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x26915c: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x26915Cu)))));
        // 0x269160: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x269164: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x269164u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_269168:
    // 0x269168: 0x3c050044  lui         $a1, 0x44
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
label_26916c:
    // 0x26916c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269170: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269178u);
    // 0x269174: 0x24a55230  addiu       $a1, $a1, 0x5230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21040));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269178u)) {
        return;
    }
label_269178:
    // 0x269178: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x269178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26917c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x26917c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x269180: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x26917c) {
            ctx->pc = 0x269190u;
            goto label_269190;
        }
    }
    ctx->pc = 0x269184u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269184: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269184u)))));
        // 0x269188: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x26918c: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26918Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_269190:
    // 0x269190: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269194: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x26919Cu);
    // 0x269198: 0x24a55238  addiu       $a1, $a1, 0x5238 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21048));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x26919cu)) {
        return;
    }
label_26919c:
    // 0x26919c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26919cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2691a0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2691a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2691a4: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2691a0) {
            ctx->pc = 0x2691B4u;
            goto label_2691b4;
        }
    }
    ctx->pc = 0x2691A8u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2691a8: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x2691A8u)))));
        // 0x2691ac: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x2691b0: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2691B0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2691b4:
    // 0x2691b4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2691b8: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x2691C0u);
    // 0x2691bc: 0x24a55240  addiu       $a1, $a1, 0x5240 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21056));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x2691c0u)) {
        return;
    }
label_2691c0:
    // 0x2691c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2691c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2691c4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2691c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2691c8: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2691c4) {
            ctx->pc = 0x2691D8u;
            goto label_2691d8;
        }
    }
    ctx->pc = 0x2691CCu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2691cc: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x2691CCu)))));
        // 0x2691d0: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x2691d4: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2691D4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2691d8:
    // 0x2691d8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2691dc: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x2691E4u);
    // 0x2691e0: 0x24a55248  addiu       $a1, $a1, 0x5248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21064));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x2691e4u)) {
        return;
    }
label_2691e4:
    // 0x2691e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2691e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2691e8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2691e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2691ec: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2691e8) {
            ctx->pc = 0x2691FCu;
            goto label_2691fc;
        }
    }
    ctx->pc = 0x2691F0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2691f0: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x2691F0u)))));
        // 0x2691f4: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x2691f8: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2691F8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2691fc:
    // 0x2691fc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269200: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269208u);
    // 0x269204: 0x24a55250  addiu       $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21072));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269208u)) {
        return;
    }
label_269208:
    // 0x269208: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x269208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26920c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x26920c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x269210: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x26920c) {
            ctx->pc = 0x269220u;
            goto label_269220;
        }
    }
    ctx->pc = 0x269214u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269214: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269214u)))));
        // 0x269218: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x26921c: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26921Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_269220:
    // 0x269220: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269224: 0xa0b82d  daddu       $s7, $a1, $zero
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269228: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269230u);
    // 0x26922c: 0x24a55258  addiu       $a1, $a1, 0x5258 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21080));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269230u)) {
        return;
    }
label_269230:
    // 0x269230: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x269230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269234: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x269234 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x269238: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x269234) {
            ctx->pc = 0x269248u;
            goto label_269248;
        }
    }
    ctx->pc = 0x26923Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x26923c: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x26923Cu)))));
        // 0x269240: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x269244: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x269244u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_269248:
    // 0x269248: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26924c: 0xa0f02d  daddu       $fp, $a1, $zero
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269250: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269258u);
    // 0x269254: 0x24a55260  addiu       $a1, $a1, 0x5260 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21088));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269258u)) {
        return;
    }
label_269258:
    // 0x269258: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x269258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26925c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x26925c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x269260: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x26925c) {
            ctx->pc = 0x269274u;
            goto label_269274;
        }
    }
    ctx->pc = 0x269264u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269264: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269264u)))));
        // 0x269268: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x26926c: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26926Cu);
        // 0x269270: 0x3c020044  lui         $v0, 0x44
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)68 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_269274:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x269274: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x269278: 0x24525268  addiu       $s2, $v0, 0x5268
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 21096));
        // 0x26927c: 0x40b02d  daddu       $s6, $v0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x269280: 0xc052dcc  jal         func_14B730
        SET_GPR_U32(ctx, 31, 0x269288u);
    }
    // 0x269284: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269288u)) {
        return;
    }
label_269288:
    // 0x269288: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x269288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26928c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x26928c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x269290: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x26928c) {
            ctx->pc = 0x2692A4u;
            goto label_2692a4;
        }
    }
    ctx->pc = 0x269294u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269294: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269294u)))));
        // 0x269298: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x26929c: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26929Cu);
        // 0x2692a0: 0x3c020044  lui         $v0, 0x44
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)68 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2692a4:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2692a4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2692a8: 0x24505270  addiu       $s0, $v0, 0x5270
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 21104));
        // 0x2692ac: 0x40a82d  daddu       $s5, $v0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2692b0: 0xc052dcc  jal         func_14B730
        SET_GPR_U32(ctx, 31, 0x2692B8u);
    }
    // 0x2692b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x2692b8u)) {
        return;
    }
label_2692b8:
    // 0x2692b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2692b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692bc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2692bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2692c0: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2692bc) {
            ctx->pc = 0x2692D0u;
            goto label_2692d0;
        }
    }
    ctx->pc = 0x2692C4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2692c4: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x2692C4u)))));
        // 0x2692c8: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x2692cc: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2692CCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2692d0:
    // 0x2692d0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692d4: 0xa0982d  daddu       $s3, $a1, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692d8: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x2692E0u);
    // 0x2692dc: 0x24a55278  addiu       $a1, $a1, 0x5278 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21112));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x2692e0u)) {
        return;
    }
label_2692e0:
    // 0x2692e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2692e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692e4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2692e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2692e8: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2692e4) {
            ctx->pc = 0x2692F8u;
            goto label_2692f8;
        }
    }
    ctx->pc = 0x2692ECu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2692ec: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x2692ECu)))));
        // 0x2692f0: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x2692f4: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2692F4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2692f8:
    // 0x2692f8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692fc: 0xa0a02d  daddu       $s4, $a1, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269300: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269308u);
    // 0x269304: 0x24a55280  addiu       $a1, $a1, 0x5280 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21120));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269308u)) {
        return;
    }
label_269308:
    // 0x269308: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26930c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x26930cu;
    {
        const bool branch_taken_0x26930c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x26930c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26930Cu;
            // 0x269310: 0x8e2216d4  lw          $v0, 0x16D4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x269310u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269324u;
            goto label_269324;
        }
    }
    ctx->pc = 0x269314u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269314: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269314u)))));
        // 0x269318: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x26931c: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26931Cu);
        // 0x269320: 0x8e2216d4  lw          $v0, 0x16D4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5844), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x269320u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_269324:
    // 0x269324: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x269324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x269328: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x269328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x26932c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x269328) {
            ctx->pc = 0x2693B4u;
            goto label_2693b4;
        }
    }
    // 0x269330: 0x3c050044  lui         $a1, 0x44
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
    // 0x269334: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x26933Cu);
    // 0x269338: 0x24a55228  addiu       $a1, $a1, 0x5228 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21032));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x26933cu)) {
        return;
    }
label_26933c:
    // 0x26933c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26933cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269340: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x269340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x269340) {
            // 0x269344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x269360u;
            goto label_269360;
        }
    }
    ctx->pc = 0x269348u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269348: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269348u)))));
        // 0x26934c: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x269350: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x269354: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x269358: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x269358u);
        // 0x26935c: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_269360:
    // 0x269360: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269368u);
    // 0x269364: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269368u)) {
        return;
    }
label_269368:
    // 0x269368: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x269368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26936c: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x26936c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x26936c) {
            // 0x269370: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x26938Cu;
            goto label_26938c;
        }
    }
    ctx->pc = 0x269374u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269374: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269374u)))));
        // 0x269378: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x26937c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x269380: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x269384: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x269384u);
        // 0x269388: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_26938c:
    // 0x26938c: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269394u);
    // 0x269390: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269394u)) {
        return;
    }
label_269394:
    // 0x269394: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269398: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x269398u;
    {
        const bool branch_taken_0x269398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x269398) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269398u;
            // 0x26939c: 0x8e2316d4  lw          $v1, 0x16D4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x26939cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2693B8u;
            goto label_2693b8;
        }
    }
    ctx->pc = 0x2693A0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2693a0: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x2693A0u)))));
        // 0x2693a4: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2693a8: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x2693ac: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2693b0: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2693B0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2693b4:
    // 0x2693b4: 0x8e2316d4  lw          $v1, 0x16D4($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x2693b4u));
label_2693b8:
    // 0x2693b8: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x2693b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x2693bc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2693bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2693c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2693bc) {
            ctx->pc = 0x2693F8u;
            goto label_2693f8;
        }
    }
    // 0x2693c4: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x2693CCu);
    // 0x2693c8: 0x26e55258  addiu       $a1, $s7, 0x5258 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 21080));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x2693ccu)) {
        return;
    }
label_2693cc:
    // 0x2693cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2693ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2693d0: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2693d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2693d0) {
            // 0x2693d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2693F0u;
            goto label_2693f0;
        }
    }
    ctx->pc = 0x2693D8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2693d8: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x2693D8u)))));
        // 0x2693dc: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2693e0: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x2693e4: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2693e8: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2693E8u);
        // 0x2693ec: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_2693f0:
    // 0x2693f0: 0x10000054  b           . + 4 + (0x54 << 2)
    {
        const bool branch_taken_0x2693f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2693f4: 0x27c55260  addiu       $a1, $fp, 0x5260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 21088));
        if (branch_taken_0x2693f0) {
            ctx->pc = 0x269544u;
            goto label_269544;
        }
    }
label_2693f8:
    // 0x2693f8: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x2693f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x2693fc: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x2693fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x269400: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2693fc) {
            ctx->pc = 0x269504u;
            goto label_269504;
        }
    }
    // 0x269404: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269408: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269410u);
    // 0x26940c: 0x24455230  addiu       $a1, $v0, 0x5230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21040));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269410u)) {
        return;
    }
label_269410:
    // 0x269410: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269414: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x269414u;
    {
        const bool branch_taken_0x269414 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x269414) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269414u;
            // 0x269418: 0x82221869  lb          $v0, 0x1869($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 6249), 0x269418u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269434u;
            goto label_269434;
        }
    }
    ctx->pc = 0x26941Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x26941c: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x26941Cu)))));
        // 0x269420: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x269424: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x269428: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x26942c: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x26942Cu);
        // 0x269430: 0x82221869  lb          $v0, 0x1869($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 6249), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x269430u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_269434:
    // 0x269434: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x269434 = (GPR_S64(ctx, 2) <= 0);
        // 0x269438: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x269434) {
            ctx->pc = 0x269468u;
            goto label_269468;
        }
    }
    // 0x26943c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269440: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269448u);
    // 0x269444: 0x24455238  addiu       $a1, $v0, 0x5238 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21048));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269448u)) {
        return;
    }
label_269448:
    // 0x269448: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26944c: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x26944cu;
    {
        const bool branch_taken_0x26944c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x26944c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26944Cu;
            // 0x269450: 0x82221869  lb          $v0, 0x1869($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 6249), 0x269450u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26946Cu;
            goto label_26946c;
        }
    }
    ctx->pc = 0x269454u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269454: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269454u)))));
        // 0x269458: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x26945c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x269460: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x269464: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x269464u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_269468:
    // 0x269468: 0x82221869  lb          $v0, 0x1869($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 6249), 0x269468u));
label_26946c:
    // 0x26946c: 0x28420002  slti        $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x269470: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x269470u;
    {
        const bool branch_taken_0x269470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x269470) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269470u;
            // 0x269474: 0x82221869  lb          $v0, 0x1869($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 6249), 0x269474u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2694ACu;
            goto label_2694ac;
        }
    }
    // 0x269478: 0x3c020044  lui         $v0, 0x44
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
    // 0x26947c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269480: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269488u);
    // 0x269484: 0x24455240  addiu       $a1, $v0, 0x5240 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21056));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269488u)) {
        return;
    }
label_269488:
    // 0x269488: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26948c: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x26948cu;
    {
        const bool branch_taken_0x26948c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x26948c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26948Cu;
            // 0x269490: 0x82221869  lb          $v0, 0x1869($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 6249), 0x269490u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2694ACu;
            goto label_2694ac;
        }
    }
    ctx->pc = 0x269494u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269494: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269494u)))));
        // 0x269498: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x26949c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x2694a0: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2694a4: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2694A4u);
        // 0x2694a8: 0x82221869  lb          $v0, 0x1869($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 6249), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2694A8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2694ac:
    // 0x2694ac: 0x28420003  slti        $v0, $v0, 0x3
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2694b0: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2694b0u;
    {
        const bool branch_taken_0x2694b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2694b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2694B0u;
            // 0x2694b4: 0x82221869  lb          $v0, 0x1869($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 6249), 0x2694b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2694ECu;
            goto label_2694ec;
        }
    }
    // 0x2694b8: 0x3c020044  lui         $v0, 0x44
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
    // 0x2694bc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2694c0: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x2694C8u);
    // 0x2694c4: 0x24455248  addiu       $a1, $v0, 0x5248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21064));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x2694c8u)) {
        return;
    }
label_2694c8:
    // 0x2694c8: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2694cc: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2694ccu;
    {
        const bool branch_taken_0x2694cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2694cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2694CCu;
            // 0x2694d0: 0x82221869  lb          $v0, 0x1869($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 6249), 0x2694d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2694ECu;
            goto label_2694ec;
        }
    }
    ctx->pc = 0x2694D4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2694d4: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x2694D4u)))));
        // 0x2694d8: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2694dc: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x2694e0: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2694e4: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2694E4u);
        // 0x2694e8: 0x82221869  lb          $v0, 0x1869($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 6249), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2694E8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2694ec:
    // 0x2694ec: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2694ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2694f0: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x2694f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2694f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2694f0) {
            ctx->pc = 0x269570u;
            goto label_269570;
        }
    }
    // 0x2694f8: 0x3c020044  lui         $v0, 0x44
    ctx->pc = 0x2694f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
    // 0x2694fc: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x2694fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x269500: 0x24455250  addiu       $a1, $v0, 0x5250 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21072));
        if (branch_taken_0x2694fc) {
            ctx->pc = 0x269544u;
            goto label_269544;
        }
    }
    ctx->pc = 0x269504u;
label_269504:
    {
        uint64_t bb_r2 = 0;
        // 0x269504: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x269508: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x26950c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x26950c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x269510: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x26950c) {
            ctx->pc = 0x269570u;
            goto label_269570;
        }
    }
    // 0x269514: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x26951Cu);
    // 0x269518: 0x26c55268  addiu       $a1, $s6, 0x5268 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 21096));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x26951cu)) {
        return;
    }
label_26951c:
    // 0x26951c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26951cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269520: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x269520 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x269520) {
            // 0x269524: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x269540u;
            goto label_269540;
        }
    }
    ctx->pc = 0x269528u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269528: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269528u)))));
        // 0x26952c: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x269530: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x269534: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x269538: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x269538u);
        // 0x26953c: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_269540:
    // 0x269540: 0x26a55270  addiu       $a1, $s5, 0x5270
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 21104));
label_269544:
    // 0x269544: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x26954Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x26954cu)) {
        return;
    }
label_26954c:
    // 0x26954c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26954cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269550: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x269550 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x269550) {
            // 0x269554: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x269570u;
            goto label_269570;
        }
    }
    ctx->pc = 0x269558u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269558: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269558u)))));
        // 0x26955c: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x269560: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x269564: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x269568: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x269568u);
        // 0x26956c: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_269570:
    // 0x269570: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269578u);
    // 0x269574: 0x26655278  addiu       $a1, $s3, 0x5278 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 21112));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269578u)) {
        return;
    }
label_269578:
    // 0x269578: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x269578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26957c: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x26957c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x26957c) {
            // 0x269580: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x26959Cu;
            goto label_26959c;
        }
    }
    ctx->pc = 0x269584u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269584: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269584u)))));
        // 0x269588: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x26958c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x269590: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x269594: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x269594u);
        // 0x269598: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_26959c:
    // 0x26959c: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x2695A4u);
    // 0x2695a0: 0x26855280  addiu       $a1, $s4, 0x5280 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 21120));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x2695a4u)) {
        return;
    }
label_2695a4:
    // 0x2695a4: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2695a8: 0x50800095  beql        $a0, $zero, . + 4 + (0x95 << 2)
    ctx->pc = 0x2695a8u;
    {
        const bool branch_taken_0x2695a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2695a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2695A8u;
            // 0x2695ac: 0x8e2316d4  lw          $v1, 0x16D4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x2695acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269800u;
            goto label_269800;
        }
    }
    ctx->pc = 0x2695B0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2695b0: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 896), ctx->pc = 0x2695B0u)))));
        // 0x2695b4: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2695b8: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x2695bc: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2695c0: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x2695c0u;
    {
        const bool branch_taken_0x2695c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2695C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2695C0u;
        // 0x2695c4: 0xac830380  sw          $v1, 0x380($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 896), GPR_U32(ctx, 3), 0x2695c4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2695c0) {
            ctx->pc = 0x2697FCu;
            goto label_2697fc;
        }
    }
label_2695c8:
    // 0x2695c8: 0x3c050044  lui         $a1, 0x44
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
    // 0x2695cc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2695d0: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x2695D8u);
    // 0x2695d4: 0x24a55288  addiu       $a1, $a1, 0x5288 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21128));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x2695d8u)) {
        return;
    }
label_2695d8:
    // 0x2695d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2695d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2695dc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2695dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2695e0: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2695dc) {
            ctx->pc = 0x2695F8u;
            goto label_2695f8;
        }
    }
    ctx->pc = 0x2695E4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2695e4: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x2695E4u)))));
        // 0x2695e8: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2695ec: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x2695f0: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2695f4: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2695F4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2695f8:
    // 0x2695f8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2695fc: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269604u);
    // 0x269600: 0x24a55290  addiu       $a1, $a1, 0x5290 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21136));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269604u)) {
        return;
    }
label_269604:
    // 0x269604: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x269604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269608: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x269608 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x26960c: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x269608) {
            ctx->pc = 0x26961Cu;
            goto label_26961c;
        }
    }
    ctx->pc = 0x269610u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269610: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269610u)))));
        // 0x269614: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x269618: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x269618u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_26961c:
    // 0x26961c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269620: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269628u);
    // 0x269624: 0x24a55298  addiu       $a1, $a1, 0x5298 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21144));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269628u)) {
        return;
    }
label_269628:
    // 0x269628: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x269628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26962c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x26962c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x269630: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x26962c) {
            ctx->pc = 0x269648u;
            goto label_269648;
        }
    }
    ctx->pc = 0x269634u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269634: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269634u)))));
        // 0x269638: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x26963c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x269640: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x269644: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x269644u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_269648:
    // 0x269648: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26964c: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269654u);
    // 0x269650: 0x24a552a0  addiu       $a1, $a1, 0x52A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21152));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269654u)) {
        return;
    }
label_269654:
    // 0x269654: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x269654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269658: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x269658 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x26965c: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x269658) {
            ctx->pc = 0x26966Cu;
            goto label_26966c;
        }
    }
    ctx->pc = 0x269660u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269660: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269660u)))));
        // 0x269664: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x269668: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x269668u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_26966c:
    // 0x26966c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269670: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269678u);
    // 0x269674: 0x24a552a8  addiu       $a1, $a1, 0x52A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21160));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269678u)) {
        return;
    }
label_269678:
    // 0x269678: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x269678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26967c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x26967c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x269680: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x26967c) {
            ctx->pc = 0x269698u;
            goto label_269698;
        }
    }
    ctx->pc = 0x269684u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269684: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269684u)))));
        // 0x269688: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x26968c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x269690: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x269694: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x269694u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_269698:
    // 0x269698: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26969c: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x2696A4u);
    // 0x2696a0: 0x24a552b0  addiu       $a1, $a1, 0x52B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21168));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x2696a4u)) {
        return;
    }
label_2696a4:
    // 0x2696a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2696a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696a8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2696a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2696ac: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2696a8) {
            ctx->pc = 0x2696BCu;
            goto label_2696bc;
        }
    }
    ctx->pc = 0x2696B0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2696b0: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x2696B0u)))));
        // 0x2696b4: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x2696b8: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2696B8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2696bc:
    // 0x2696bc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696c0: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x2696C8u);
    // 0x2696c4: 0x24a552b8  addiu       $a1, $a1, 0x52B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21176));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x2696c8u)) {
        return;
    }
label_2696c8:
    // 0x2696c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2696c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696cc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2696cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2696d0: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2696cc) {
            ctx->pc = 0x2696E8u;
            goto label_2696e8;
        }
    }
    ctx->pc = 0x2696D4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2696d4: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x2696D4u)))));
        // 0x2696d8: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2696dc: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x2696e0: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2696e4: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2696E4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2696e8:
    // 0x2696e8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696ec: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x2696F4u);
    // 0x2696f0: 0x24a552c0  addiu       $a1, $a1, 0x52C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21184));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x2696f4u)) {
        return;
    }
label_2696f4:
    // 0x2696f4: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696f8: 0x108000e6  beqz        $a0, . + 4 + (0xE6 << 2)
    ctx->pc = 0x2696f8u;
    {
        const bool branch_taken_0x2696f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2696FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2696F8u;
        // 0x2696fc: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x2696fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2696f8) {
            ctx->pc = 0x269A94u;
            goto label_269a94;
        }
    }
    ctx->pc = 0x269700u;
    {
        uint64_t bb_r2 = 0;
        // 0x269700: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 896), ctx->pc = 0x269700u)))));
        // 0x269704: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x269708: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x269708u;
    {
        const bool branch_taken_0x269708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269708u;
        // 0x26970c: 0xac820380  sw          $v0, 0x380($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 896), GPR_U32(ctx, 2), 0x26970cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x269708) {
            ctx->pc = 0x269A94u;
            goto label_269a94;
        }
    }
label_269710:
    // 0x269710: 0x508000d8  beql        $a0, $zero, . + 4 + (0xD8 << 2)
    ctx->pc = 0x269710u;
    {
        const bool branch_taken_0x269710 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x269710) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269710u;
            // 0x269714: 0x8e241784  lw          $a0, 0x1784($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6020), 0x269714u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269A74u;
            goto label_269a74;
        }
    }
    ctx->pc = 0x269718u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269718: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269718u)))));
        // 0x26971c: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x269720: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x269724: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x269728: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x269728u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x26972c: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x26972cu;
    {
        const bool branch_taken_0x26972c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26972Cu;
        // 0x269730: 0x8e241784  lw          $a0, 0x1784($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6020), 0x269730u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26972c) {
            ctx->pc = 0x269A74u;
            goto label_269a74;
        }
    }
label_269734:
    // 0x269734: 0x3c050044  lui         $a1, 0x44
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
    // 0x269738: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26973c: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269744u);
    // 0x269740: 0x24a55208  addiu       $a1, $a1, 0x5208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21000));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269744u)) {
        return;
    }
label_269744:
    // 0x269744: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x269744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269748: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x269748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x26974c: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x269748) {
            ctx->pc = 0x26975Cu;
            goto label_26975c;
        }
    }
    ctx->pc = 0x269750u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269750: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269750u)))));
        // 0x269754: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x269758: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x269758u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_26975c:
    // 0x26975c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269760: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269768u);
    // 0x269764: 0x24a55210  addiu       $a1, $a1, 0x5210 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21008));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269768u)) {
        return;
    }
label_269768:
    // 0x269768: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x269768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26976c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x26976c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x269770: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x26976c) {
            ctx->pc = 0x269780u;
            goto label_269780;
        }
    }
    ctx->pc = 0x269774u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269774: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269774u)))));
        // 0x269778: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x26977c: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26977Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_269780:
    // 0x269780: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269784: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x26978Cu);
    // 0x269788: 0x24a55218  addiu       $a1, $a1, 0x5218 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21016));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x26978cu)) {
        return;
    }
label_26978c:
    // 0x26978c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26978cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269790: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x269790 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x269794: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x269790) {
            ctx->pc = 0x2697A4u;
            goto label_2697a4;
        }
    }
    ctx->pc = 0x269798u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269798: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269798u)))));
        // 0x26979c: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x2697a0: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2697A0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2697a4:
    // 0x2697a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2697a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697a8: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x2697a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2697ac: 0x24a55220  addiu       $a1, $a1, 0x5220 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21024));
        if (branch_taken_0x2697a8) {
            ctx->pc = 0x2697DCu;
            goto label_2697dc;
        }
    }
label_2697b0:
    // 0x2697b0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697b4: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x2697BCu);
    // 0x2697b8: 0x24a552c8  addiu       $a1, $a1, 0x52C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21192));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x2697bcu)) {
        return;
    }
label_2697bc:
    // 0x2697bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2697bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697c0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2697c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2697c4: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2697c0) {
            ctx->pc = 0x2697D4u;
            goto label_2697d4;
        }
    }
    ctx->pc = 0x2697C8u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2697c8: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x2697C8u)))));
        // 0x2697cc: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x2697d0: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2697D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2697d4:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2697d4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2697d8: 0x24a552d0  addiu       $a1, $a1, 0x52D0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 21200)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_2697dc:
    // 0x2697dc: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x2697E4u);
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x2697e4u)) {
        return;
    }
label_2697e4:
    // 0x2697e4: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697e8: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2697e8u;
    {
        const bool branch_taken_0x2697e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2697e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2697E8u;
            // 0x2697ec: 0x8e2316d4  lw          $v1, 0x16D4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x2697ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269800u;
            goto label_269800;
        }
    }
    ctx->pc = 0x2697F0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2697f0: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x2697F0u)))));
        // 0x2697f4: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x2697f8: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2697F8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2697fc:
    // 0x2697fc: 0x8e2316d4  lw          $v1, 0x16D4($s1)
    ctx->pc = 0x2697fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x2697fcu));
label_269800:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x269800: 0x3c050001  lui         $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x269804: 0x30620080  andi        $v0, $v1, 0x80
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)128);
        // 0x269808: 0x30640100  andi        $a0, $v1, 0x100
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)256));
        // 0x26980c: 0x2c420001  sltiu       $v0, $v0, 0x1
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        // 0x269810: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        // 0x269814: 0x4100b  movn        $v0, $zero, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        // 0x269818: 0x3100b  movn        $v0, $zero, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x26981c: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    {
        const bool branch_taken_0x26981c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x269820: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x26981c) {
            ctx->pc = 0x269954u;
            goto label_269954;
        }
    }
    // 0x269824: 0x922217c3  lbu         $v0, 0x17C3($s1)
    ctx->pc = 0x269824u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 6083), 0x269824u));
    // 0x269828: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x269828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x26982c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x269828) {
            ctx->pc = 0x269854u;
            goto label_269854;
        }
    }
    ctx->pc = 0x269830u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x269830: 0x962403ac  lhu         $a0, 0x3AC($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 940), ctx->pc = 0x269830u))));
        // 0x269834: 0xde2303a8  ld          $v1, 0x3A8($s1)
        SET_GPR_U64(ctx, 3, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 936), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x269834u));
        // 0x269838: 0x34068080  ori         $a2, $zero, 0x8080
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896));
        // 0x26983c: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x269840: 0x30820080  andi        $v0, $a0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)128));
        // 0x269844: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x269848: 0x2800a  movz        $s0, $zero, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x26984c: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x26984c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x269850: 0x30848000  andi        $a0, $a0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
        if (branch_taken_0x26984c) {
            ctx->pc = 0x269874u;
            goto label_269874;
        }
    }
    ctx->pc = 0x269854u;
label_269854:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x269854: 0x962403ac  lhu         $a0, 0x3AC($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 940), ctx->pc = 0x269854u))));
        // 0x269858: 0xde2303a8  ld          $v1, 0x3A8($s1)
        SET_GPR_U64(ctx, 3, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 936), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x269858u));
        // 0x26985c: 0x34068080  ori         $a2, $zero, 0x8080
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896));
        // 0x269860: 0x637f8  dsll        $a2, $a2, 31
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 31));
        // 0x269864: 0x30820040  andi        $v0, $a0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)64));
        // 0x269868: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x26986c: 0x2800a  movz        $s0, $zero, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        // 0x269870: 0x30844000  andi        $a0, $a0, 0x4000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_269874:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x269874: 0x661824  and         $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r6));
        // 0x269878: 0xa4800b  movn        $s0, $a1, $a0
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
        // 0x26987c: 0x661826  xor         $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ bb_r6));
        // 0x269880: 0x24020003  addiu       $v0, $zero, 0x3
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x269884: 0x43800a  movz        $s0, $v0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        // 0x269888: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x26988c: 0x5202000f  beql        $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x26988cu;
    {
        const bool branch_taken_0x26988c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x26988c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26988Cu;
            // 0x269890: 0x8e241778  lw          $a0, 0x1778($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6008), 0x269890u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2698CCu;
            goto label_2698cc;
        }
    }
    ctx->pc = 0x269894u;
    // 0x269894: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x269894 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x269898: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x269894) {
            ctx->pc = 0x2698ACu;
            goto label_2698ac;
        }
    }
    ctx->pc = 0x26989Cu;
    // 0x26989c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x26989c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x2698a0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x26989c) {
            ctx->pc = 0x2698B4u;
            goto label_2698b4;
        }
    }
    ctx->pc = 0x2698A4u;
    // 0x2698a4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2698a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x2698a8: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2698a4) {
            ctx->pc = 0x2698BCu;
            goto label_2698bc;
        }
    }
label_2698ac:
    // 0x2698ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2698acu;
    {
        const bool branch_taken_0x2698ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2698B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2698ACu;
        // 0x2698b0: 0x8e241774  lw          $a0, 0x1774($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6004), 0x2698b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2698ac) {
            ctx->pc = 0x2698CCu;
            goto label_2698cc;
        }
    }
label_2698b4:
    // 0x2698b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2698b4u;
    {
        const bool branch_taken_0x2698b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2698B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2698B4u;
        // 0x2698b8: 0x8e24177c  lw          $a0, 0x177C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6012), 0x2698b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2698b4) {
            ctx->pc = 0x2698CCu;
            goto label_2698cc;
        }
    }
label_2698bc:
    // 0x2698bc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698c0: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x2698C8u);
    // 0x2698c4: 0x24a552c8  addiu       $a1, $a1, 0x52C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21192));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x2698c8u)) {
        return;
    }
label_2698c8:
    // 0x2698c8: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2698cc:
    // 0x2698cc: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2698ccu;
    {
        const bool branch_taken_0x2698cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2698cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2698CCu;
            // 0x2698d0: 0x8e230564  lw          $v1, 0x564($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x2698d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2698ECu;
            goto label_2698ec;
        }
    }
    ctx->pc = 0x2698D4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2698d4: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x2698D4u)))));
        // 0x2698d8: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2698dc: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x2698e0: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2698e4: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2698E4u);
        // 0x2698e8: 0x8e230564  lw          $v1, 0x564($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2698E8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2698ec:
    // 0x2698ec: 0x24020252  addiu       $v0, $zero, 0x252
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 594));
    // 0x2698f0: 0x54620019  bnel        $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2698f0u;
    {
        const bool branch_taken_0x2698f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2698f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2698F0u;
            // 0x2698f4: 0x8e2216d4  lw          $v0, 0x16D4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x2698f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269958u;
            goto label_269958;
        }
    }
    // 0x2698f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2698f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2698fc: 0x52020009  beql        $s0, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2698fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2698fc) {
            // 0x269900: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
            ctx->pc = 0x269924u;
            goto label_269924;
        }
    }
    ctx->pc = 0x269904u;
    // 0x269904: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x269904 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x269908: 0x2e020004  sltiu       $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        if (branch_taken_0x269904) {
            ctx->pc = 0x269914u;
            goto label_269914;
        }
    }
    // 0x26990c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x26990cu;
    {
        const bool branch_taken_0x26990c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26990c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26990Cu;
            // 0x269910: 0x8e2216d4  lw          $v0, 0x16D4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x269910u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269958u;
            goto label_269958;
        }
    }
label_269914:
    // 0x269914: 0x3c050044  lui         $a1, 0x44
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
    // 0x269918: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26991c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x26991c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x269920: 0x24a55208  addiu       $a1, $a1, 0x5208 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21000));
        if (branch_taken_0x26991c) {
            ctx->pc = 0x26992Cu;
            goto label_26992c;
        }
    }
    ctx->pc = 0x269924u;
label_269924:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x269924: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x269928: 0x24a55210  addiu       $a1, $a1, 0x5210
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 21008)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_26992c:
    // 0x26992c: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269934u);
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269934u)) {
        return;
    }
label_269934:
    // 0x269934: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269938: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x269938u;
    {
        const bool branch_taken_0x269938 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x269938) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269938u;
            // 0x26993c: 0x8e2216d4  lw          $v0, 0x16D4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x26993cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269958u;
            goto label_269958;
        }
    }
    ctx->pc = 0x269940u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269940: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269940u)))));
        // 0x269944: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x269948: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x26994c: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x269950: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x269950u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_269954:
    // 0x269954: 0x8e2216d4  lw          $v0, 0x16D4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x269954u));
label_269958:
    // 0x269958: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x269958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x26995c: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    {
        const bool branch_taken_0x26995c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x269960: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x26995c) {
            ctx->pc = 0x269A90u;
            goto label_269a90;
        }
    }
    // 0x269964: 0x922217c3  lbu         $v0, 0x17C3($s1)
    ctx->pc = 0x269964u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 6083), 0x269964u));
    // 0x269968: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x269968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x26996c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x269968) {
            ctx->pc = 0x269990u;
            goto label_269990;
        }
    }
    ctx->pc = 0x269970u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x269970: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 940), ctx->pc = 0x269970u))));
        // 0x269974: 0xde2303a8  ld          $v1, 0x3A8($s1)
        SET_GPR_U64(ctx, 3, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 936), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x269974u));
        // 0x269978: 0x34068080  ori         $a2, $zero, 0x8080
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896));
        // 0x26997c: 0x637f8  dsll        $a2, $a2, 31
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 31));
        // 0x269980: 0x30440040  andi        $a0, $v0, 0x40
        SET_GPR_U64(ctx, 4, bb_r2 & (uint64_t)(uint16_t)64);
        // 0x269984: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x269988: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x269988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x26998c: 0x30424000  andi        $v0, $v0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
        if (branch_taken_0x269988) {
            ctx->pc = 0x2699ACu;
            goto label_2699ac;
        }
    }
    ctx->pc = 0x269990u;
label_269990:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x269990: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 940), ctx->pc = 0x269990u))));
        // 0x269994: 0xde2303a8  ld          $v1, 0x3A8($s1)
        SET_GPR_U64(ctx, 3, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 936), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x269994u));
        // 0x269998: 0x34068080  ori         $a2, $zero, 0x8080
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896));
        // 0x26999c: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x2699a0: 0x30440080  andi        $a0, $v0, 0x80
        SET_GPR_U64(ctx, 4, bb_r2 & (uint64_t)(uint16_t)128);
        // 0x2699a4: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x2699a8: 0x30428000  andi        $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_2699ac:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x2699ac: 0x4800a  movz        $s0, $zero, $a0
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        // 0x2699b0: 0xa2800b  movn        $s0, $a1, $v0
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
        // 0x2699b4: 0x661824  and         $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r6));
        // 0x2699b8: 0x661826  xor         $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ bb_r6));
        // 0x2699bc: 0x24020003  addiu       $v0, $zero, 0x3
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x2699c0: 0x43800a  movz        $s0, $v0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        // 0x2699c4: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2699c8: 0x5202000f  beql        $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2699c8u;
    {
        const bool branch_taken_0x2699c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2699c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2699C8u;
            // 0x2699cc: 0x8e241784  lw          $a0, 0x1784($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6020), 0x2699ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269A08u;
            goto label_269a08;
        }
    }
    ctx->pc = 0x2699D0u;
    // 0x2699d0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2699d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x2699d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2699d0) {
            ctx->pc = 0x2699E8u;
            goto label_2699e8;
        }
    }
    ctx->pc = 0x2699D8u;
    // 0x2699d8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2699d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x2699dc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x2699d8) {
            ctx->pc = 0x2699F0u;
            goto label_2699f0;
        }
    }
    ctx->pc = 0x2699E0u;
    // 0x2699e0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2699e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x2699e4: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2699e0) {
            ctx->pc = 0x2699F8u;
            goto label_2699f8;
        }
    }
label_2699e8:
    // 0x2699e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2699e8u;
    {
        const bool branch_taken_0x2699e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2699ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2699E8u;
        // 0x2699ec: 0x8e241780  lw          $a0, 0x1780($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6016), 0x2699ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2699e8) {
            ctx->pc = 0x269A08u;
            goto label_269a08;
        }
    }
label_2699f0:
    // 0x2699f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2699f0u;
    {
        const bool branch_taken_0x2699f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2699F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2699F0u;
        // 0x2699f4: 0x8e241788  lw          $a0, 0x1788($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6024), 0x2699f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2699f0) {
            ctx->pc = 0x269A08u;
            goto label_269a08;
        }
    }
label_2699f8:
    // 0x2699f8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2699fc: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269A04u);
    // 0x269a00: 0x24a552d0  addiu       $a1, $a1, 0x52D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21200));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269a04u)) {
        return;
    }
label_269a04:
    // 0x269a04: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_269a08:
    // 0x269a08: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x269a08u;
    {
        const bool branch_taken_0x269a08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x269a08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269A08u;
            // 0x269a0c: 0x8e230564  lw          $v1, 0x564($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x269a0cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269A28u;
            goto label_269a28;
        }
    }
    ctx->pc = 0x269A10u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269a10: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269A10u)))));
        // 0x269a14: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x269a18: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x269a1c: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x269a20: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x269A20u);
        // 0x269a24: 0x8e230564  lw          $v1, 0x564($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x269A24u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_269a28:
    // 0x269a28: 0x24020252  addiu       $v0, $zero, 0x252
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 594));
    // 0x269a2c: 0x54620019  bnel        $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x269a2cu;
    {
        const bool branch_taken_0x269a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x269a2c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269A2Cu;
            // 0x269a30: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x269a30u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269A94u;
            goto label_269a94;
        }
    }
    // 0x269a34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x269a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x269a38: 0x52020009  beql        $s0, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x269a38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x269a38) {
            // 0x269a3c: 0x3c050044  lui         $a1, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
            ctx->pc = 0x269A60u;
            goto label_269a60;
        }
    }
    ctx->pc = 0x269A40u;
    // 0x269a40: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x269a40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x269a44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x269a40) {
            ctx->pc = 0x269A50u;
            goto label_269a50;
        }
    }
    // 0x269a48: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x269a48u;
    {
        const bool branch_taken_0x269a48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x269A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269A48u;
        // 0x269a4c: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x269a4cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269a48) {
            ctx->pc = 0x269A94u;
            goto label_269a94;
        }
    }
label_269a50:
    // 0x269a50: 0x3c050044  lui         $a1, 0x44
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
    // 0x269a54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269a58: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x269a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x269a5c: 0x24a55218  addiu       $a1, $a1, 0x5218 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21016));
        if (branch_taken_0x269a58) {
            ctx->pc = 0x269A68u;
            goto label_269a68;
        }
    }
    ctx->pc = 0x269A60u;
label_269a60:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x269a60: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x269a64: 0x24a55220  addiu       $a1, $a1, 0x5220
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 21024)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_269a68:
    // 0x269a68: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x269A70u);
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x269a70u)) {
        return;
    }
label_269a70:
    // 0x269a70: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_269a74:
    // 0x269a74: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x269a74u;
    {
        const bool branch_taken_0x269a74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x269A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269A74u;
        // 0x269a78: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x269a78u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269a74) {
            ctx->pc = 0x269A94u;
            goto label_269a94;
        }
    }
    ctx->pc = 0x269A7Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x269a7c: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x269A7Cu)))));
        // 0x269a80: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x269a84: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x269a88: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x269a8c: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x269A8Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_269a90:
    // 0x269a90: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x269a90u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x269a90u));
label_269a94:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x269a94: 0x7bb10100  lq          $s1, 0x100($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x269A94u));
        // 0x269a98: 0x7bb200f0  lq          $s2, 0xF0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x269A98u));
        // 0x269a9c: 0x7bb300e0  lq          $s3, 0xE0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x269A9Cu));
        // 0x269aa0: 0x7bb400d0  lq          $s4, 0xD0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x269AA0u));
        // 0x269aa4: 0x7bb500c0  lq          $s5, 0xC0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x269AA4u));
        // 0x269aa8: 0x7bb600b0  lq          $s6, 0xB0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x269AA8u));
        // 0x269aac: 0x7bb700a0  lq          $s7, 0xA0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x269AACu));
        // 0x269ab0: 0x7bbe0090  lq          $fp, 0x90($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x269AB0u));
        // 0x269ab4: 0xdfbf0080  ld          $ra, 0x80($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x269AB4u));
    }
    // 0x269ab8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x269abc: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269AC0u;
}
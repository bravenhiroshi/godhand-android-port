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

// Function: func_00300EF8
// Address: 0x300ef8 - 0x302790
void func_00300EF8_0x300ef8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00300EF8_0x300ef8");
#endif

    if (__builtin_expect(ctx->pc != 0x300ef8u, 0)) {
        switch (ctx->pc) {
            case 0x300f98u: goto label_300f98;
            case 0x300fc8u: goto label_300fc8;
            case 0x300fe4u: goto label_300fe4;
            case 0x301014u: goto label_301014;
            case 0x3012e0u: goto label_3012e0;
            case 0x301334u: goto label_301334;
            case 0x301418u: goto label_301418;
            case 0x3014c0u: goto label_3014c0;
            case 0x3014dcu: goto label_3014dc;
            case 0x301640u: goto label_301640;
            case 0x3016e8u: goto label_3016e8;
            case 0x301734u: goto label_301734;
            case 0x3017acu: goto label_3017ac;
            case 0x301828u: goto label_301828;
            case 0x301838u: goto label_301838;
            case 0x3018b4u: goto label_3018b4;
            case 0x301998u: goto label_301998;
            case 0x3019b4u: goto label_3019b4;
            case 0x3019d0u: goto label_3019d0;
            case 0x3019ecu: goto label_3019ec;
            case 0x301a08u: goto label_301a08;
            case 0x301a24u: goto label_301a24;
            case 0x301a90u: goto label_301a90;
            case 0x301ae0u: goto label_301ae0;
            case 0x301b0cu: goto label_301b0c;
            case 0x301b38u: goto label_301b38;
            case 0x301b54u: goto label_301b54;
            case 0x301b70u: goto label_301b70;
            case 0x301b8cu: goto label_301b8c;
            case 0x301c4cu: goto label_301c4c;
            case 0x301c98u: goto label_301c98;
            case 0x301cc8u: goto label_301cc8;
            case 0x301d74u: goto label_301d74;
            case 0x301d98u: goto label_301d98;
            case 0x301dbcu: goto label_301dbc;
            case 0x301de4u: goto label_301de4;
            case 0x301e50u: goto label_301e50;
            case 0x301edcu: goto label_301edc;
            case 0x301f08u: goto label_301f08;
            case 0x301f34u: goto label_301f34;
            case 0x301f54u: goto label_301f54;
            case 0x301facu: goto label_301fac;
            case 0x302074u: goto label_302074;
            case 0x302080u: goto label_302080;
            case 0x30208cu: goto label_30208c;
            case 0x3022acu: goto label_3022ac;
            case 0x3022e4u: goto label_3022e4;
            case 0x3022f0u: goto label_3022f0;
            case 0x3022fcu: goto label_3022fc;
            case 0x3026a8u: goto label_3026a8;
            default: break;
        }
    }

    ctx->pc = 0x300ef8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x300ef8: 0x27bdfeb0  addiu       $sp, $sp, -0x150
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966960)))));
        // 0x300efc: 0x7fb00120  sq          $s0, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300EFCu);
        // 0x300f00: 0x7fb10110  sq          $s1, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F00u);
        // 0x300f04: 0x7fb20100  sq          $s2, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F04u);
        // 0x300f08: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x300f0c: 0x7fb400e0  sq          $s4, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F0Cu);
        // 0x300f10: 0xc0902d  daddu       $s2, $a2, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x300f14: 0x7fb700b0  sq          $s7, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F14u);
        // 0x300f18: 0xe0a02d  daddu       $s4, $a3, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x300f1c: 0x7fb300f0  sq          $s3, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F1Cu);
        // 0x300f20: 0x7fb500d0  sq          $s5, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F20u);
        // 0x300f24: 0x7fb600c0  sq          $s6, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F24u);
        // 0x300f28: 0x7fbe00a0  sq          $fp, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F28u);
        // 0x300f2c: 0xffbf0090  sd          $ra, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F2Cu);
        // 0x300f30: 0xe7b70148  swc1        $f23, 0x148($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F30u); }
        // 0x300f34: 0xe7b60140  swc1        $f22, 0x140($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F34u); }
        // 0x300f38: 0xe7b50138  swc1        $f21, 0x138($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 312), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F38u); }
        // 0x300f3c: 0xe7b40130  swc1        $f20, 0x130($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F3Cu); }
        // 0x300f40: 0x8fa20168  lw          $v0, 0x168($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F40u)))));
        // 0x300f44: 0x92830048  lbu         $v1, 0x48($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 20), 72), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F44u))));
        // 0x300f48: 0xae220220  sw          $v0, 0x220($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 544), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F48u);
        // 0x300f4c: 0xa628023c  sh          $t0, 0x23C($s1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 17), 572), (uint16_t)GPR_U32(ctx, 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F4Cu);
        // 0x300f50: 0x3b9fa  dsrl        $s7, $v1, 7
        SET_GPR_U64(ctx, 23, bb_r3 >> 7);
        // 0x300f54: 0xae2a0108  sw          $t2, 0x108($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 264), GPR_U32(ctx, 10), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F54u);
        // 0x300f58: 0xae290114  sw          $t1, 0x114($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 276), GPR_U32(ctx, 9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F58u);
        // 0x300f5c: 0xae2b010c  sw          $t3, 0x10C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 268), GPR_U32(ctx, 11), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F5Cu);
        // 0x300f60: 0x8e820078  lw          $v0, 0x78($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 120), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F60u)))));
        // 0x300f64: 0xae220120  sw          $v0, 0x120($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 288), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F64u);
        // 0x300f68: 0x8283004c  lb          $v1, 0x4C($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 20), 76), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F68u)))));
        // 0x300f6c: 0x97b00170  lhu         $s0, 0x170($sp)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300F6Cu));
        // 0x300f70: 0x2862fffd  slti        $v0, $v1, -0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)4294967293) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x300f74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x300f74u;
    {
        const bool branch_taken_0x300f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x300F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300F74u;
        // 0x300f78: 0x825600be  lb          $s6, 0xBE($s2) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 190), 0x300f78u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300f74) {
            ctx->pc = 0x300F84u;
            goto label_300f84;
        }
    }
    ctx->pc = 0x300F7Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x300f7c: 0x31027  nor         $v0, $zero, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3))));
        // 0x300f80: 0x62b00b  movn        $s6, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_300f84:
    // 0x300f84: 0x2413fffc  addiu       $s3, $zero, -0x4
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x300f88: 0x12d30004  beq         $s6, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x300f88u;
    {
        const bool branch_taken_0x300f88 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 19));
        ctx->pc = 0x300F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300F88u;
        // 0x300f8c: 0x8fa20150  lw          $v0, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 336), 0x300f8cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300f88) {
            ctx->pc = 0x300F9Cu;
            goto label_300f9c;
        }
    }
    // 0x300f90: 0xc0ad756  jal         func_2B5D58
    SET_GPR_U32(ctx, 31, 0x300F98u);
    // 0x300f94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B5D58_0x2b5d58, 0x2b5d58u, 0x300f98u)) {
        return;
    }
label_300f98:
    // 0x300f98: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x300f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 336), 0x300f98u));
label_300f9c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x300f9c: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x300fa0: 0xa630022c  sh          $s0, 0x22C($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 556), (uint16_t)static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x300FA0u);
        // 0x300fa4: 0xae220104  sw          $v0, 0x104($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 260), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x300FA4u);
        // 0x300fa8: 0x247019a0  addiu       $s0, $v1, 0x19A0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 6560)))));
        // 0x300fac: 0xae320110  sw          $s2, 0x110($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 272), static_cast<uint32_t>(bb_r18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x300FACu);
        // 0x300fb0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x300fb4: 0x9242012a  lbu         $v0, 0x12A($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 298), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x300FB4u))));
        // 0x300fb8: 0xa2220101  sb          $v0, 0x101($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 257), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x300FB8u);
        // 0x300fbc: 0x8645028c  lh          $a1, 0x28C($s2)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 652), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x300FBCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x300fc0: 0xc0c182c  jal         func_3060B0
    SET_GPR_U32(ctx, 31, 0x300FC8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300FC0u;
    // 0x300fc4: 0x9246012e  lbu         $a2, 0x12E($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 302), 0x300fc4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &espSys_getEffT32Addr_0x3060b0, 0x3060b0u, 0x300fc8u)) {
        return;
    }
label_300fc8:
    // 0x300fc8: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300fcc: 0x54800007  bnel        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x300fccu;
    {
        const bool branch_taken_0x300fcc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x300fcc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x300FCCu;
            // 0x300fd0: 0xae240118  sw          $a0, 0x118($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 280), GPR_U32(ctx, 4), 0x300fd0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x300FECu;
            goto label_300fec;
        }
    }
    // 0x300fd4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300fd8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300fdc: 0xc0c182c  jal         func_3060B0
    SET_GPR_U32(ctx, 31, 0x300FE4u);
    // 0x300fe0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    if (!runtime->callDirectStatic(rdram, ctx, &espSys_getEffT32Addr_0x3060b0, 0x3060b0u, 0x300fe4u)) {
        return;
    }
    ctx->pc = 0x300FE4u;
label_300fe4:
    {
        uint64_t bb_r4 = 0;
        // 0x300fe4: 0x40202d  daddu       $a0, $v0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x300fe8: 0xae240118  sw          $a0, 0x118($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 280), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x300FE8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_300fec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x300fec: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x300ff0: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x300FF0u)))));
        // 0x300ff4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x300ff8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x300ff8u;
    {
        const bool branch_taken_0x300ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x300ff8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x300FF8u;
            // 0x300ffc: 0xae24025c  sw          $a0, 0x25C($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 604), GPR_U32(ctx, 4), 0x300ffcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30101Cu;
            goto label_30101c;
        }
    }
    ctx->pc = 0x301000u;
    {
        uint64_t bb_r2 = 0;
        // 0x301000: 0x8e220110  lw          $v0, 0x110($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 272), ctx->pc = 0x301000u)))));
        // 0x301004: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x301008: 0x90460297  lbu         $a2, 0x297($v0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 663), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x301008u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x30100c: 0xc0c182c  jal         func_3060B0
    SET_GPR_U32(ctx, 31, 0x301014u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30100Cu;
    // 0x301010: 0x8445028c  lh          $a1, 0x28C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 652), 0x301010u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &espSys_getEffT32Addr_0x3060b0, 0x3060b0u, 0x301014u)) {
        return;
    }
    ctx->pc = 0x301014u;
label_301014:
    {
        uint64_t bb_r4 = 0;
        // 0x301014: 0x40202d  daddu       $a0, $v0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x301018: 0xae24025c  sw          $a0, 0x25C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 604), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x301018u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_30101c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x30101c: 0x8fa20158  lw          $v0, 0x158($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 344), ctx->pc = 0x30101Cu)))));
        // 0x301020: 0xa622023a  sh          $v0, 0x23A($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 570), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x301020u);
        // 0x301024: 0x9242012d  lbu         $v0, 0x12D($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 301), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x301024u))));
        // 0x301028: 0x9243012c  lbu         $v1, 0x12C($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 300), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x301028u))));
        // 0x30102c: 0xa2220246  sb          $v0, 0x246($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 582), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30102Cu);
        // 0x301030: 0xa2230245  sb          $v1, 0x245($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 581), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301030u);
        // 0x301034: 0xc6400010  lwc1        $f0, 0x10($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301034u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301038: 0xc6410014  lwc1        $f1, 0x14($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x301038u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x30103c: 0xe6200214  swc1        $f0, 0x214($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 532), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x30103Cu); }
        // 0x301040: 0xe6210218  swc1        $f1, 0x218($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 536), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301040u); }
        // 0x301044: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301044u)))));
        // 0x301048: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x30104c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x30104cu;
    {
        const bool branch_taken_0x30104c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30104c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30104Cu;
            // 0x301050: 0x8e22011c  lw          $v0, 0x11C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 284), 0x301050u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x301064u;
            goto label_301064;
        }
    }
    // 0x301054: 0x824200be  lb          $v0, 0xBE($s2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 190), 0x301054u));
    // 0x301058: 0x5453000a  bnel        $v0, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x301058u;
    {
        const bool branch_taken_0x301058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x301058) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x301058u;
            // 0x30105c: 0xc6400008  lwc1        $f0, 0x8($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x30105cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x301084u;
            goto label_301084;
        }
    }
    // 0x301060: 0x8e22011c  lw          $v0, 0x11C($s1)
    ctx->pc = 0x301060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 284), 0x301060u));
label_301064:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x301064: 0x3c03ff7f  lui         $v1, 0xFF7F
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65407 << 16)))));
        // 0x301068: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x30106c: 0x3c04feff  lui         $a0, 0xFEFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65279 << 16)))));
        // 0x301070: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x301074: 0x3484ffff  ori         $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65535));
        // 0x301078: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x30107c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x30107cu;
    {
        const bool branch_taken_0x30107c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30107Cu;
        // 0x301080: 0xae200114  sw          $zero, 0x114($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 276), GPR_U32(ctx, 0), 0x301080u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30107c) {
            ctx->pc = 0x30113Cu;
            goto label_30113c;
        }
    }
    ctx->pc = 0x301084u;
label_301084:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x301084: 0x3c030008  lui         $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x301088: 0xe6200210  swc1        $f0, 0x210($s1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 528), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301088u); }
        // 0x30108c: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30108Cu)))));
        // 0x301090: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x301094: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x301094u;
    {
        const bool branch_taken_0x301094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x301094) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x301094u;
            // 0x301098: 0x8e23011c  lw          $v1, 0x11C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 284), 0x301098u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3010B0u;
            goto label_3010b0;
        }
    }
    ctx->pc = 0x30109Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x30109c: 0x8e22011c  lw          $v0, 0x11C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), ctx->pc = 0x30109Cu)))));
        // 0x3010a0: 0x3c038000  lui         $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x3010a4: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3010a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3010a8u;
    {
        const bool branch_taken_0x3010a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3010ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3010A8u;
        // 0x3010ac: 0xae22011c  sw          $v0, 0x11C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 2), 0x3010acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3010a8) {
            ctx->pc = 0x3010C0u;
            goto label_3010c0;
        }
    }
    ctx->pc = 0x3010B0u;
label_3010b0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x3010b0: 0x3c027fff  lui         $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x3010b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x3010b8: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x3010bc: 0xae23011c  sw          $v1, 0x11C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3010BCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3010c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3010c0: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3010C0u)))));
        // 0x3010c4: 0x3c030004  lui         $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4 << 16)))));
        // 0x3010c8: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3010cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3010cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3010d0: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x3010cc) {
            ctx->pc = 0x3010E4u;
            goto label_3010e4;
        }
    }
    ctx->pc = 0x3010D4u;
    {
        uint64_t bb_r2 = 0;
        // 0x3010d4: 0x8e22011c  lw          $v0, 0x11C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), ctx->pc = 0x3010D4u)))));
        // 0x3010d8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3010dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3010dcu;
    {
        const bool branch_taken_0x3010dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3010E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3010DCu;
        // 0x3010e0: 0xae22011c  sw          $v0, 0x11C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 2), 0x3010e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3010dc) {
            ctx->pc = 0x3010F8u;
            goto label_3010f8;
        }
    }
    ctx->pc = 0x3010E4u;
label_3010e4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3010e4: 0x8e23011c  lw          $v1, 0x11C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), ctx->pc = 0x3010E4u)))));
        // 0x3010e8: 0x3c02bfff  lui         $v0, 0xBFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49151 << 16)))));
        // 0x3010ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x3010f0: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x3010f4: 0xae23011c  sw          $v1, 0x11C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3010F4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3010f8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3010f8: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3010F8u)))));
        // 0x3010fc: 0x3c030002  lui         $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x301100: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x301104: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x301104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x301108: 0x3c032000  lui         $v1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x301104) {
            ctx->pc = 0x30111Cu;
            goto label_30111c;
        }
    }
    ctx->pc = 0x30110Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x30110c: 0x8e22011c  lw          $v0, 0x11C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), ctx->pc = 0x30110Cu)))));
        // 0x301110: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x301114: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x301114u;
    {
        const bool branch_taken_0x301114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301114u;
        // 0x301118: 0xae22011c  sw          $v0, 0x11C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 2), 0x301118u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x301114) {
            ctx->pc = 0x301130u;
            goto label_301130;
        }
    }
    ctx->pc = 0x30111Cu;
label_30111c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x30111c: 0x8e23011c  lw          $v1, 0x11C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), ctx->pc = 0x30111Cu)))));
        // 0x301120: 0x3c02dfff  lui         $v0, 0xDFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)57343 << 16)))));
        // 0x301124: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x301128: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x30112c: 0xae23011c  sw          $v1, 0x11C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30112Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_301130:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x301130: 0x8e22011c  lw          $v0, 0x11C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), ctx->pc = 0x301130u)))));
        // 0x301134: 0x3c030100  lui         $v1, 0x100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x301138: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_30113c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x30113c: 0xae22011c  sw          $v0, 0x11C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), static_cast<uint32_t>(bb_r2), ctx->pc = 0x30113Cu);
        // 0x301140: 0x92420001  lbu         $v0, 0x1($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 1), ctx->pc = 0x301140u))));
        // 0x301144: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x301148: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x301148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30114c: 0x3c030010  lui         $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
        if (branch_taken_0x301148) {
            ctx->pc = 0x301160u;
            goto label_301160;
        }
    }
    ctx->pc = 0x301150u;
    {
        uint64_t bb_r2 = 0;
        // 0x301150: 0x8e22011c  lw          $v0, 0x11C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), ctx->pc = 0x301150u)))));
        // 0x301154: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x301158: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x301158u;
    {
        const bool branch_taken_0x301158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301158u;
        // 0x30115c: 0xae22011c  sw          $v0, 0x11C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 2), 0x30115cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x301158) {
            ctx->pc = 0x301174u;
            goto label_301174;
        }
    }
    ctx->pc = 0x301160u;
label_301160:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x301160: 0x8e23011c  lw          $v1, 0x11C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), ctx->pc = 0x301160u)))));
        // 0x301164: 0x3c02ffef  lui         $v0, 0xFFEF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65519 << 16)))));
        // 0x301168: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x30116c: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x301170: 0xae23011c  sw          $v1, 0x11C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301170u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_301174:
    {
        uint64_t bb_r2 = 0;
        // 0x301174: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x301174u)))));
        // 0x301178: 0x210fa  dsrl        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 3));
        // 0x30117c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x301180: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x301180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x301184: 0x3c030008  lui         $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
        if (branch_taken_0x301180) {
            ctx->pc = 0x301198u;
            goto label_301198;
        }
    }
    ctx->pc = 0x301188u;
    {
        uint64_t bb_r2 = 0;
        // 0x301188: 0x8e22011c  lw          $v0, 0x11C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), ctx->pc = 0x301188u)))));
        // 0x30118c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x301190: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x301190u;
    {
        const bool branch_taken_0x301190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301190u;
        // 0x301194: 0xae22011c  sw          $v0, 0x11C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 2), 0x301194u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x301190) {
            ctx->pc = 0x3011ACu;
            goto label_3011ac;
        }
    }
    ctx->pc = 0x301198u;
label_301198:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x301198: 0x8e23011c  lw          $v1, 0x11C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), ctx->pc = 0x301198u)))));
        // 0x30119c: 0x3c02fff7  lui         $v0, 0xFFF7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65527 << 16)))));
        // 0x3011a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x3011a4: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x3011a8: 0xae23011c  sw          $v1, 0x11C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3011A8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3011ac:
    {
        uint64_t bb_r2 = 0;
        // 0x3011ac: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3011ACu)))));
        // 0x3011b0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3011b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3011b4u;
    {
        const bool branch_taken_0x3011b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3011B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3011B4u;
        // 0x3011b8: 0x8e22011c  lw          $v0, 0x11C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 284), 0x3011b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3011b4) {
            ctx->pc = 0x3011C4u;
            goto label_3011c4;
        }
    }
    ctx->pc = 0x3011BCu;
    // 0x3011bc: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3011bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3011c0: 0x34421000  ori         $v0, $v0, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
        if (branch_taken_0x3011bc) {
            ctx->pc = 0x3011CCu;
            goto label_3011cc;
        }
    }
    ctx->pc = 0x3011C4u;
label_3011c4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x3011c4: 0x2403efff  addiu       $v1, $zero, -0x1001
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294963199)))));
        // 0x3011c8: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3011cc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x3011cc: 0xae22011c  sw          $v0, 0x11C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), static_cast<uint32_t>(bb_r2), ctx->pc = 0x3011CCu);
        // 0x3011d0: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->pc = 0x3011D0u)))));
        // 0x3011d4: 0x3c030400  lui         $v1, 0x400
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x3011d8: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3011dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3011dcu;
    {
        const bool branch_taken_0x3011dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3011E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3011DCu;
        // 0x3011e0: 0x8e22011c  lw          $v0, 0x11C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 284), 0x3011e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3011dc) {
            ctx->pc = 0x3011ECu;
            goto label_3011ec;
        }
    }
    ctx->pc = 0x3011E4u;
    // 0x3011e4: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3011e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3011e8: 0x34420800  ori         $v0, $v0, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
        if (branch_taken_0x3011e4) {
            ctx->pc = 0x3011F4u;
            goto label_3011f4;
        }
    }
    ctx->pc = 0x3011ECu;
label_3011ec:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x3011ec: 0x2403f7ff  addiu       $v1, $zero, -0x801
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294965247)))));
        // 0x3011f0: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3011f4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x3011f4: 0xae22011c  sw          $v0, 0x11C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), static_cast<uint32_t>(bb_r2), ctx->pc = 0x3011F4u);
        // 0x3011f8: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->pc = 0x3011F8u)))));
        // 0x3011fc: 0x3c030200  lui         $v1, 0x200
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x301200: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x301204: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x301204u;
    {
        const bool branch_taken_0x301204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x301208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301204u;
        // 0x301208: 0x8e22011c  lw          $v0, 0x11C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 284), 0x301208u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301204) {
            ctx->pc = 0x301214u;
            goto label_301214;
        }
    }
    ctx->pc = 0x30120Cu;
    // 0x30120c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x30120c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x301210: 0x34420400  ori         $v0, $v0, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
        if (branch_taken_0x30120c) {
            ctx->pc = 0x30121Cu;
            goto label_30121c;
        }
    }
    ctx->pc = 0x301214u;
label_301214:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x301214: 0x2403fbff  addiu       $v1, $zero, -0x401
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294966271)))));
        // 0x301218: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_30121c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x30121c: 0xae22011c  sw          $v0, 0x11C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), static_cast<uint32_t>(bb_r2), ctx->pc = 0x30121Cu);
        // 0x301220: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->pc = 0x301220u)))));
        // 0x301224: 0x3c030100  lui         $v1, 0x100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x301228: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x30122c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30122cu;
    {
        const bool branch_taken_0x30122c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x301230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30122Cu;
        // 0x301230: 0x8e22011c  lw          $v0, 0x11C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 284), 0x301230u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30122c) {
            ctx->pc = 0x30123Cu;
            goto label_30123c;
        }
    }
    ctx->pc = 0x301234u;
    // 0x301234: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x301234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x301238: 0x34420200  ori         $v0, $v0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
        if (branch_taken_0x301234) {
            ctx->pc = 0x301244u;
            goto label_301244;
        }
    }
    ctx->pc = 0x30123Cu;
label_30123c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x30123c: 0x2403fdff  addiu       $v1, $zero, -0x201
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294966783)))));
        // 0x301240: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_301244:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x301244: 0xae22011c  sw          $v0, 0x11C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), static_cast<uint32_t>(bb_r2), ctx->pc = 0x301244u);
        // 0x301248: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->pc = 0x301248u)))));
        // 0x30124c: 0x30422000  andi        $v0, $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8192));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x301250: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x301250u;
    {
        const bool branch_taken_0x301250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x301250) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x301250u;
            // 0x301254: 0x8e820048  lw          $v0, 0x48($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 72), 0x301254u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x301284u;
            goto label_301284;
        }
    }
    ctx->pc = 0x301258u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x301258: 0x8fa20160  lw          $v0, 0x160($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 352), ctx->pc = 0x301258u)))));
        // 0x30125c: 0x3c030100  lui         $v1, 0x100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x301260: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x301264: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x301264u;
    {
        const bool branch_taken_0x301264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x301268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301264u;
        // 0x301268: 0x8e22011c  lw          $v0, 0x11C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 284), 0x301268u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301264) {
            ctx->pc = 0x301274u;
            goto label_301274;
        }
    }
    ctx->pc = 0x30126Cu;
    // 0x30126c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x30126c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x301270: 0x34420100  ori         $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
        if (branch_taken_0x30126c) {
            ctx->pc = 0x30127Cu;
            goto label_30127c;
        }
    }
    ctx->pc = 0x301274u;
label_301274:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x301274: 0x2403feff  addiu       $v1, $zero, -0x101
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967039)))));
        // 0x301278: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_30127c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x30127c: 0xae22011c  sw          $v0, 0x11C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), static_cast<uint32_t>(bb_r2), ctx->pc = 0x30127Cu);
        // 0x301280: 0x8e820048  lw          $v0, 0x48($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 72), ctx->pc = 0x301280u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_301284:
    // 0x301284: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x301284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x301288: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x301288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30128c: 0x2403feff  addiu       $v1, $zero, -0x101 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
        if (branch_taken_0x301288) {
            ctx->pc = 0x30129Cu;
            goto label_30129c;
        }
    }
    ctx->pc = 0x301290u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x301290: 0x8e22011c  lw          $v0, 0x11C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), ctx->pc = 0x301290u)))));
        // 0x301294: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        // 0x301298: 0xae22011c  sw          $v0, 0x11C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x301298u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_30129c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x30129c: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->pc = 0x30129Cu)))));
        // 0x3012a0: 0x3c030008  lui         $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x3012a4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3012a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3012a8u;
    {
        const bool branch_taken_0x3012a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3012ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3012A8u;
        // 0x3012ac: 0x8e22011c  lw          $v0, 0x11C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 284), 0x3012acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3012a8) {
            ctx->pc = 0x3012B8u;
            goto label_3012b8;
        }
    }
    ctx->pc = 0x3012B0u;
    // 0x3012b0: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3012b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3012b4: 0x34420080  ori         $v0, $v0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
        if (branch_taken_0x3012b0) {
            ctx->pc = 0x3012C0u;
            goto label_3012c0;
        }
    }
    ctx->pc = 0x3012B8u;
label_3012b8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x3012b8: 0x2403ff7f  addiu       $v1, $zero, -0x81
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967167)))));
        // 0x3012bc: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3012c0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x3012c0: 0xae22011c  sw          $v0, 0x11C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), static_cast<uint32_t>(bb_r2), ctx->pc = 0x3012C0u);
        // 0x3012c4: 0x8e430000  lw          $v1, 0x0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3012C4u)))));
        // 0x3012c8: 0x3c020080  lui         $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x3012cc: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3012d0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3012d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3012d0) {
            // 0x3012d4: 0x30624000  andi        $v0, $v1, 0x4000 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
            ctx->pc = 0x3012E8u;
            goto label_3012e8;
        }
    }
    // 0x3012d8: 0xc0c7426  jal         func_31D098
    SET_GPR_U32(ctx, 31, 0x3012E0u);
    // 0x3012dc: 0x26240220  addiu       $a0, $s1, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D098_0x31d098, 0x31d098u, 0x3012e0u)) {
        return;
    }
    ctx->pc = 0x3012E0u;
label_3012e0:
    // 0x3012e0: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x3012e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3012e4: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x3012e0) {
            ctx->pc = 0x3012ECu;
            goto label_3012ec;
        }
    }
label_3012e8:
    // 0x3012e8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3012e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3012ec:
    // 0x3012ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3012ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3012f0: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x3012ec) {
            ctx->pc = 0x301304u;
            goto label_301304;
        }
    }
    ctx->pc = 0x3012F4u;
    {
        uint64_t bb_r2 = 0;
        // 0x3012f4: 0x8e22011c  lw          $v0, 0x11C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), ctx->pc = 0x3012F4u)))));
        // 0x3012f8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3012fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3012fcu;
    {
        const bool branch_taken_0x3012fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3012FCu;
        // 0x301300: 0xae22011c  sw          $v0, 0x11C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 2), 0x301300u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3012fc) {
            ctx->pc = 0x301318u;
            goto label_301318;
        }
    }
    ctx->pc = 0x301304u;
label_301304:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x301304: 0x8e23011c  lw          $v1, 0x11C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), ctx->pc = 0x301304u)))));
        // 0x301308: 0x3c02efff  lui         $v0, 0xEFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61439 << 16)))));
        // 0x30130c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x301310: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x301314: 0xae23011c  sw          $v1, 0x11C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301314u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_301318:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x301318: 0x8e430000  lw          $v1, 0x0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x301318u)))));
        // 0x30131c: 0x3c020040  lui         $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x301320: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x301324: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x301324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x301324) {
            // 0x301328: 0x30622000  andi        $v0, $v1, 0x2000 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
            ctx->pc = 0x30133Cu;
            goto label_30133c;
        }
    }
    // 0x30132c: 0xc0c7426  jal         func_31D098
    SET_GPR_U32(ctx, 31, 0x301334u);
    // 0x301330: 0x26240220  addiu       $a0, $s1, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D098_0x31d098, 0x31d098u, 0x301334u)) {
        return;
    }
    ctx->pc = 0x301334u;
label_301334:
    // 0x301334: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x301334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x301338: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x301334) {
            ctx->pc = 0x301340u;
            goto label_301340;
        }
    }
label_30133c:
    // 0x30133c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30133cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_301340:
    // 0x301340: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x301340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x301344: 0x3c030800  lui         $v1, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
        if (branch_taken_0x301340) {
            ctx->pc = 0x301358u;
            goto label_301358;
        }
    }
    ctx->pc = 0x301348u;
    {
        uint64_t bb_r2 = 0;
        // 0x301348: 0x8e22011c  lw          $v0, 0x11C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), ctx->pc = 0x301348u)))));
        // 0x30134c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x301350: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x301350u;
    {
        const bool branch_taken_0x301350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301350u;
        // 0x301354: 0xae22011c  sw          $v0, 0x11C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 2), 0x301354u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x301350) {
            ctx->pc = 0x30136Cu;
            goto label_30136c;
        }
    }
    ctx->pc = 0x301358u;
label_301358:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x301358: 0x8e23011c  lw          $v1, 0x11C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), ctx->pc = 0x301358u)))));
        // 0x30135c: 0x3c02f7ff  lui         $v0, 0xF7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x301360: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x301364: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x301368: 0xae23011c  sw          $v1, 0x11C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301368u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_30136c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x30136c: 0x824200bf  lb          $v0, 0xBF($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 191), ctx->pc = 0x30136Cu)))));
        // 0x301370: 0x3c040020  lui         $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x301374: 0xa2220103  sb          $v0, 0x103($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 259), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x301374u);
        // 0x301378: 0x8e430000  lw          $v1, 0x0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x301378u)))));
        // 0x30137c: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x301380: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x301380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x301384: 0x3c030400  lui         $v1, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
        if (branch_taken_0x301380) {
            ctx->pc = 0x301398u;
            goto label_301398;
        }
    }
    ctx->pc = 0x301388u;
    {
        uint64_t bb_r2 = 0;
        // 0x301388: 0x8e22011c  lw          $v0, 0x11C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), ctx->pc = 0x301388u)))));
        // 0x30138c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x301390: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x301390u;
    {
        const bool branch_taken_0x301390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301390u;
        // 0x301394: 0xae22011c  sw          $v0, 0x11C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 2), 0x301394u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x301390) {
            ctx->pc = 0x3013ACu;
            goto label_3013ac;
        }
    }
    ctx->pc = 0x301398u;
label_301398:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x301398: 0x8e23011c  lw          $v1, 0x11C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), ctx->pc = 0x301398u)))));
        // 0x30139c: 0x3c02fbff  lui         $v0, 0xFBFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64511 << 16)))));
        // 0x3013a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x3013a4: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x3013a8: 0xae23011c  sw          $v1, 0x11C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3013A8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3013ac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3013ac: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3013ACu)))));
        // 0x3013b0: 0x3c030010  lui         $v1, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16 << 16)))));
        // 0x3013b4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3013b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3013b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3013bc: 0x3c030200  lui         $v1, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
        if (branch_taken_0x3013b8) {
            ctx->pc = 0x3013D0u;
            goto label_3013d0;
        }
    }
    ctx->pc = 0x3013C0u;
    {
        uint64_t bb_r2 = 0;
        // 0x3013c0: 0x8e22011c  lw          $v0, 0x11C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), ctx->pc = 0x3013C0u)))));
        // 0x3013c4: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3013c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3013c8u;
    {
        const bool branch_taken_0x3013c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3013CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3013C8u;
        // 0x3013cc: 0xae22011c  sw          $v0, 0x11C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 2), 0x3013ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3013c8) {
            ctx->pc = 0x3013E4u;
            goto label_3013e4;
        }
    }
    ctx->pc = 0x3013D0u;
label_3013d0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3013d0: 0x8e23011c  lw          $v1, 0x11C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), ctx->pc = 0x3013D0u)))));
        // 0x3013d4: 0x3c02fdff  lui         $v0, 0xFDFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65023 << 16)))));
        // 0x3013d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x3013dc: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x3013e0: 0xae23011c  sw          $v1, 0x11C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3013E0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3013e4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        // 0x3013e4: 0x92420130  lbu         $v0, 0x130($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 304), ctx->pc = 0x3013E4u))));
        // 0x3013e8: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x3013ec: 0x0  nop
        // NOP
        // 0x3013f0: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x3013f4: 0xa222023f  sb          $v0, 0x23F($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 575), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x3013F4u);
        // 0x3013f8: 0xa222023e  sb          $v0, 0x23E($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 574), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x3013F8u);
        // 0x3013fc: 0xe6200240  swc1        $f0, 0x240($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 576), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x3013FCu); }
        // 0x301400: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x301400u)))));
        // 0x301404: 0x30421000  andi        $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4096));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
    // 0x301408: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x301408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30140c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x301408) {
            ctx->pc = 0x30143Cu;
            goto label_30143c;
        }
    }
    // 0x301410: 0xc0c7426  jal         func_31D098
    SET_GPR_U32(ctx, 31, 0x301418u);
    // 0x301414: 0x26240220  addiu       $a0, $s1, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D098_0x31d098, 0x31d098u, 0x301418u)) {
        return;
    }
    ctx->pc = 0x301418u;
label_301418:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x301418: 0x9243012c  lbu         $v1, 0x12C($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 300), ctx->pc = 0x301418u))));
        // 0x30141c: 0x9244012d  lbu         $a0, 0x12D($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 301), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30141Cu))));
        // 0x301420: 0x641818  mult        $v1, $v1, $a0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x301424: 0x43001b  divu        $zero, $v0, $v1
        { uint32_t divisor = static_cast<uint32_t>(bb_r3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)static_cast<uint32_t>(bb_r2); } }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x301428: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x301428u;
    {
        const bool branch_taken_0x301428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x301428) {
            ctx->pc = 0x30142Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x301428u;
            // 0x30142c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x301430u;
            goto label_301430;
        }
    }
label_301430:
    // 0x301430: 0x2810  mfhi        $a1
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x301434: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x301434u;
    {
        const bool branch_taken_0x301434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301434u;
        // 0x301438: 0xa2250244  sb          $a1, 0x244($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 5), 0x301438u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x301434) {
            ctx->pc = 0x301464u;
            goto label_301464;
        }
    }
label_30143c:
    // 0x30143c: 0x8244012f  lb          $a0, 0x12F($s2)
    SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 303), 0x30143cu));
    // 0x301440: 0x4820008  bltzl       $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x301440u;
    {
        const bool branch_taken_0x301440 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x301440) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x301440u;
            // 0x301444: 0xa2250244  sb          $a1, 0x244($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 5), 0x301444u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x301464u;
            goto label_301464;
        }
    }
    ctx->pc = 0x301448u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x301448: 0x9242012c  lbu         $v0, 0x12C($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 300), ctx->pc = 0x301448u))));
        // 0x30144c: 0x80282d  daddu       $a1, $a0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x301450: 0x9243012d  lbu         $v1, 0x12D($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 301), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x301450u))));
        // 0x301454: 0x431018  mult        $v0, $v0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x301458: 0x82102a  slt         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x30145c: 0x2280a  movz        $a1, $zero, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        // 0x301460: 0xa2250244  sb          $a1, 0x244($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301460u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_301464:
    // 0x301464: 0x824202c9  lb          $v0, 0x2C9($s2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 713), 0x301464u));
    // 0x301468: 0x5c400005  bgtzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x301468u;
    {
        const bool branch_taken_0x301468 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x301468) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x301468u;
            // 0x30146c: 0xa22202a0  sb          $v0, 0x2A0($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 672), (uint8_t)GPR_U32(ctx, 2), 0x30146cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x301480u;
            goto label_301480;
        }
    }
    ctx->pc = 0x301470u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x301470: 0x9242012c  lbu         $v0, 0x12C($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 300), ctx->pc = 0x301470u))));
        // 0x301474: 0x9243012d  lbu         $v1, 0x12D($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 301), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x301474u))));
        // 0x301478: 0x431018  mult        $v0, $v0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x30147c: 0xa22202a0  sb          $v0, 0x2A0($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 672), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30147Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_301480:
    // 0x301480: 0x8e820044  lw          $v0, 0x44($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 68), 0x301480u));
    // 0x301484: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x301484u;
    {
        const bool branch_taken_0x301484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x301484) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x301484u;
            // 0x301488: 0x8642000c  lh          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 12), 0x301488u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x301490u;
            goto label_301490;
        }
    }
    // 0x30148c: 0x86820044  lh          $v0, 0x44($s4)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 20), 68), 0x30148cu));
label_301490:
    // 0x301490: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x301490u;
    {
        const bool branch_taken_0x301490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301490u;
        // 0x301494: 0xa6220238  sh          $v0, 0x238($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 568), (uint16_t)GPR_U32(ctx, 2), 0x301494u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x301490) {
            ctx->pc = 0x3014A0u;
            goto label_3014a0;
        }
    }
    ctx->pc = 0x301498u;
    {
        uint64_t bb_r2 = 0;
        // 0x301498: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x30149c: 0xa6220238  sh          $v0, 0x238($s1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 17), 568), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30149Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3014a0:
    {
        uint64_t bb_r2 = 0;
        // 0x3014a0: 0x92420290  lbu         $v0, 0x290($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 656), ctx->pc = 0x3014A0u))));
        // 0x3014a4: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x3014a8: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3014ac: 0x14830066  bne         $a0, $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x3014acu;
    {
        const bool branch_taken_0x3014ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x3014B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3014ACu;
        // 0x3014b0: 0xa2220140  sb          $v0, 0x140($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 320), (uint8_t)GPR_U32(ctx, 2), 0x3014b0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3014ac) {
            ctx->pc = 0x301648u;
            goto label_301648;
        }
    }
    // 0x3014b4: 0x26300220  addiu       $s0, $s1, 0x220
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    // 0x3014b8: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x3014C0u);
    // 0x3014bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x3014c0u)) {
        return;
    }
    ctx->pc = 0x3014C0u;
label_3014c0:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x3014c0: 0xc6420020  lwc1        $f2, 0x20($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 32), ctx->pc = 0x3014C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x3014c4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3014c8: 0xc6410018  lwc1        $f1, 0x18($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), ctx->f[2] = bb_f2; ctx->pc = 0x3014C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3014cc: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, ctx->f[0]);
        // 0x3014d0: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x3014d4: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x3014DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3014D4u;
    // 0x3014d8: 0xe6210144  swc1        $f1, 0x144($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 324), bits, 0x3014d8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x3014dcu)) {
        return;
    }
    ctx->pc = 0x3014DCu;
label_3014dc:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        // 0x3014dc: 0xc6410024  lwc1        $f1, 0x24($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 36), ctx->pc = 0x3014DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3014e0: 0xc642001c  lwc1        $f2, 0x1C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 28), ctx->f[1] = bb_f1; ctx->pc = 0x3014E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x3014e4: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x3014e8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x3014ec: 0x44813800  mtc1        $at, $f7
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f7, &bits, sizeof(bits)); }
        // 0x3014f0: 0x46011100  add.s       $f4, $f2, $f1
        bb_f4 = FPU_ADD_S(bb_f2, bb_f1);
        // 0x3014f4: 0xe6240148  swc1        $f4, 0x148($s1)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 328), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[7] = bb_f7; ctx->pc = 0x3014F4u); }
        // 0x3014f8: 0xc6450028  lwc1        $f5, 0x28($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 40), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[7] = bb_f7; ctx->pc = 0x3014F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x3014fc: 0xe625014c  swc1        $f5, 0x14C($s1)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 332), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[7] = bb_f7; ctx->pc = 0x3014FCu); }
        // 0x301500: 0xc646002c  lwc1        $f6, 0x2C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 44), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[7] = bb_f7; ctx->pc = 0x301500u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x301504: 0xe6260150  swc1        $f6, 0x150($s1)
        { float f = bb_f6; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 336), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x301504u); }
        // 0x301508: 0xc6400030  lwc1        $f0, 0x30($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 48), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x301508u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x30150c: 0xe6200154  swc1        $f0, 0x154($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x30150Cu); }
        // 0x301510: 0xc6410034  lwc1        $f1, 0x34($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 52), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x301510u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301514: 0xe6210158  swc1        $f1, 0x158($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 344), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x301514u); }
        // 0x301518: 0x96440038  lhu         $a0, 0x38($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x301518u))));
        // 0x30151c: 0xa624015c  sh          $a0, 0x15C($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 348), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x30151Cu);
        // 0x301520: 0x9645003a  lhu         $a1, 0x3A($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 58), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x301520u))));
        // 0x301524: 0xa625015e  sh          $a1, 0x15E($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 350), (uint16_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x301524u);
        // 0x301528: 0x9642003c  lhu         $v0, 0x3C($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 60), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x301528u))));
        // 0x30152c: 0xa6220160  sh          $v0, 0x160($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 352), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x30152Cu);
        // 0x301530: 0x9643003e  lhu         $v1, 0x3E($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 62), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x301530u))));
        // 0x301534: 0xa6200164  sh          $zero, 0x164($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 356), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x301534u);
        // 0x301538: 0xa6230162  sh          $v1, 0x162($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 354), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x301538u);
        // 0x30153c: 0xa6200166  sh          $zero, 0x166($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 358), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x30153Cu);
        // 0x301540: 0xc6800040  lwc1        $f0, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 64), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x301540u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301544: 0x46070032  c.eq.s      $f0, $f7
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f7)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x301548: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
    }
    // 0x30154c: 0x45030022  bc1tl       . + 4 + (0x22 << 2)
    ctx->pc = 0x30154cu;
    {
        const bool branch_taken_0x30154c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x30154c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30154Cu;
            // 0x301550: 0x92420001  lbu         $v0, 0x1($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1), 0x301550u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3015D8u;
            goto label_3015d8;
        }
    }
    ctx->pc = 0x301554u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x301554: 0xc6210144  lwc1        $f1, 0x144($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 324), ctx->pc = 0x301554u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301558: 0x41c00  sll         $v1, $a0, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 4), 16)))));
        // 0x30155c: 0x31c03  sra         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 16)))));
        // 0x301560: 0x51400  sll         $v0, $a1, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 16)))));
        // 0x301564: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x301568: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x30156c: 0x44831000  mtc1        $v1, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x301570: 0x0  nop
        // NOP
        // 0x301574: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x301578: 0x44821800  mtc1        $v0, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x30157c: 0x0  nop
        // NOP
        // 0x301580: 0x468018e0  cvt.s.w     $f3, $f3
        { int32_t tmp; std::memcpy(&tmp, &bb_f3, sizeof(tmp)); bb_f3 = FPU_CVT_S_W(tmp); }
        // 0x301584: 0xe6210144  swc1        $f1, 0x144($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 324), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301584u); }
        // 0x301588: 0xc6800040  lwc1        $f0, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301588u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x30158c: 0x46002002  mul.s       $f0, $f4, $f0
        bb_f0 = FPU_MUL_S(ctx->f[4], bb_f0);
        // 0x301590: 0xe6200148  swc1        $f0, 0x148($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 328), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301590u); }
        // 0x301594: 0xc6810040  lwc1        $f1, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301594u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301598: 0x46012842  mul.s       $f1, $f5, $f1
        bb_f1 = FPU_MUL_S(ctx->f[5], bb_f1);
        // 0x30159c: 0xe621014c  swc1        $f1, 0x14C($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 332), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x30159Cu); }
        // 0x3015a0: 0xc6800040  lwc1        $f0, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x3015A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x3015a4: 0x46003002  mul.s       $f0, $f6, $f0
        bb_f0 = FPU_MUL_S(ctx->f[6], bb_f0);
        // 0x3015a8: 0xe6200150  swc1        $f0, 0x150($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 336), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x3015A8u); }
        // 0x3015ac: 0xc6810040  lwc1        $f1, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x3015ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3015b0: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x3015b4: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f2); std::memcpy(&bb_f0, &tmp, sizeof(tmp)); }
        // 0x3015b8: 0x44020000  mfc1        $v0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x3015bc: 0xa622015c  sh          $v0, 0x15C($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 348), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x3015BCu);
        // 0x3015c0: 0xc6800040  lwc1        $f0, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x3015C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x3015c4: 0x460018c2  mul.s       $f3, $f3, $f0
        bb_f3 = FPU_MUL_S(bb_f3, bb_f0);
        // 0x3015c8: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f3); std::memcpy(&bb_f0, &tmp, sizeof(tmp)); }
        // 0x3015cc: 0x44020000  mfc1        $v0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x3015d0: 0xa622015e  sh          $v0, 0x15E($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 350), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x3015D0u);
        // 0x3015d4: 0x92420001  lbu         $v0, 0x1($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 1), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x3015D4u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
label_3015d8:
    // 0x3015d8: 0x211fa  dsrl        $v0, $v0, 7
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x3015dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3015dcu;
    {
        const bool branch_taken_0x3015dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3015E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3015DCu;
        // 0x3015e0: 0xc6200144  lwc1        $f0, 0x144($s1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 324), 0x3015e0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3015dc) {
            ctx->pc = 0x3015ECu;
            goto label_3015ec;
        }
    }
    ctx->pc = 0x3015E4u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = ctx->f[0];
        // 0x3015e4: 0xe6200148  swc1        $f0, 0x148($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 328), bits, ctx->pc = 0x3015E4u); }
        // 0x3015e8: 0xc6200144  lwc1        $f0, 0x144($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 324), ctx->pc = 0x3015E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
    }
label_3015ec:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x3015ec: 0x44801000  mtc1        $zero, $f2
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x3015f0: 0xc6210148  lwc1        $f1, 0x148($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 328), ctx->f[2] = bb_f2; ctx->pc = 0x3015F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3015f4: 0x46020032  c.eq.s      $f0, $f2
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x3015f8: 0xe7a7000c  swc1        $f7, 0xC($sp)
        { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3015F8u); }
        // 0x3015fc: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3015FCu); }
        // 0x301600: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301600u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x301604: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x301604u;
    {
        const bool branch_taken_0x301604 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x301608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301604u;
        // 0x301608: 0xe7a70008  swc1        $f7, 0x8($sp) (Delay Slot)
        { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x301608u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x301604) {
            ctx->pc = 0x301634u;
            goto label_301634;
        }
    }
    // 0x30160c: 0x46020832  c.eq.s      $f1, $f2
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x301610: 0x0  nop
    ctx->pc = 0x301610u;
    // NOP
    // 0x301614: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x301614 = (!(ctx->fcr31 & 0x800000));
        // 0x301618: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x301614) {
            ctx->pc = 0x301638u;
            goto label_301638;
        }
    }
    ctx->pc = 0x30161Cu;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x30161c: 0x3c013727  lui         $at, 0x3727
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)14119 << 16)))));
        // 0x301620: 0x3421c5ac  ori         $at, $at, 0xC5AC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)50604));
        // 0x301624: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x301628: 0x0  nop
        // NOP
        // 0x30162c: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x30162Cu); }
        // 0x301630: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x301630u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_301634:
    // 0x301634: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_301638:
    // 0x301638: 0xc0ad876  jal         func_2B61D8
    SET_GPR_U32(ctx, 31, 0x301640u);
    // 0x30163c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cNode_setLocalScale_0x2b61d8, 0x2b61d8u, 0x301640u)) {
        return;
    }
label_301640:
    // 0x301640: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x301640u;
    {
        const bool branch_taken_0x301640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301640u;
        // 0x301644: 0xc6400048  lwc1        $f0, 0x48($s2) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 72), 0x301644u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x301640) {
            ctx->pc = 0x30187Cu;
            goto label_30187c;
        }
    }
    ctx->pc = 0x301648u;
label_301648:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301648: 0xc6410018  lwc1        $f1, 0x18($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), ctx->pc = 0x301648u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x30164c: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x301650: 0xc642001c  lwc1        $f2, 0x1C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 28), ctx->f[1] = bb_f1; ctx->pc = 0x301650u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301654: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x301658: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x30165c: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x30165Cu); }
        // 0x301660: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301660u); }
        // 0x301664: 0xe7a20004  swc1        $f2, 0x4($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301664u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x301668: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x301668u;
    {
        const bool branch_taken_0x301668 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x30166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301668u;
        // 0x30166c: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x30166cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x301668) {
            ctx->pc = 0x301680u;
            goto label_301680;
        }
    }
    ctx->pc = 0x301670u;
    {
        uint64_t bb_r2 = 0;
        // 0x301670: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x301670u)))));
        // 0x301674: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x301678: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x301678u;
    {
        const bool branch_taken_0x301678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x301678) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x301678u;
            // 0x30167c: 0xc6800040  lwc1        $f0, 0x40($s4) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 64), 0x30167cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3016A8u;
            goto label_3016a8;
        }
    }
    ctx->pc = 0x301680u;
label_301680:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        // 0x301680: 0xc640002c  lwc1        $f0, 0x2C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 44), ctx->pc = 0x301680u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301684: 0x92420001  lbu         $v0, 0x1($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1), ctx->f[0] = bb_f0; ctx->pc = 0x301684u))));
        // 0x301688: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x30168c: 0x46001002  mul.s       $f0, $f2, $f0
        bb_f0 = FPU_MUL_S(ctx->f[2], bb_f0);
        // 0x301690: 0x211fa  dsrl        $v0, $v0, 7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 7));
        // 0x301694: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301694u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x301698: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x301698u;
    {
        const bool branch_taken_0x301698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301698u;
        // 0x30169c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x30169cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x301698) {
            ctx->pc = 0x301750u;
            goto label_301750;
        }
    }
    // 0x3016a0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x3016a0u;
    {
        const bool branch_taken_0x3016a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3016A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3016A0u;
        // 0x3016a4: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x3016a4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3016a0) {
            ctx->pc = 0x301750u;
            goto label_301750;
        }
    }
    ctx->pc = 0x3016A8u;
label_3016a8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x3016a8: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3016A8u));
        // 0x3016ac: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x3016b0: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x3016b4: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x3016b8: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x3016B8u);
        // 0x3016bc: 0xc7a20000  lwc1        $f2, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x3016BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x3016c0: 0x26220220  addiu       $v0, $s1, 0x220
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 544)))));
        // 0x3016c4: 0xc6410028  lwc1        $f1, 0x28($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x3016C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3016c8: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3016cc: 0xc6400020  lwc1        $f0, 0x20($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x3016CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x3016d0: 0x40982d  daddu       $s3, $v0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3016d4: 0xc64c0030  lwc1        $f12, 0x30($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x3016D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x3016d8: 0x46020dc2  mul.s       $f23, $f1, $f2
        ctx->f[23] = FPU_MUL_S(bb_f1, bb_f2);
        // 0x3016dc: 0xc64d0034  lwc1        $f13, 0x34($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x3016DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        // 0x3016e0: 0xc0c745a  jal         func_31D168
        SET_GPR_U32(ctx, 31, 0x3016E8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x3016e4: 0x46020582  mul.s       $f22, $f0, $f2 (Delay Slot)
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D168_0x31d168, 0x31d168u, 0x3016e8u)) {
        return;
    }
    ctx->pc = 0x3016E8u;
label_3016e8:
    {
        uint64_t bb_r2 = 0;
        float bb_f1 = 0.0f;
        // 0x3016e8: 0xc7a10000  lwc1        $f1, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x3016E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3016ec: 0x92420001  lbu         $v0, 0x1($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 1), ctx->f[1] = bb_f1; ctx->pc = 0x3016ECu))));
        // 0x3016f0: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, ctx->f[0]);
        // 0x3016f4: 0x211fa  dsrl        $v0, $v0, 7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 7));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[1] = bb_f1;
    }
    // 0x3016f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3016f8u;
    {
        const bool branch_taken_0x3016f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3016FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3016F8u;
        // 0x3016fc: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x3016fcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3016f8) {
            ctx->pc = 0x301710u;
            goto label_301710;
        }
    }
    // 0x301700: 0x4600b506  mov.s       $f20, $f22
    ctx->f[20] = FPU_MOV_S(ctx->f[22]);
    // 0x301704: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x301704u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x301704u); }
    // 0x301708: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x301708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x30170c: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x301708) {
            ctx->pc = 0x301740u;
            goto label_301740;
        }
    }
    ctx->pc = 0x301710u;
label_301710:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301710: 0xc7a20004  lwc1        $f2, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), ctx->pc = 0x301710u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301714: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x301718: 0xc641002c  lwc1        $f1, 0x2C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 44), ctx->f[2] = bb_f2; ctx->pc = 0x301718u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x30171c: 0xc6400024  lwc1        $f0, 0x24($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 36), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x30171Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x301720: 0xc64c0038  lwc1        $f12, 0x38($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x301724: 0x46020d02  mul.s       $f20, $f1, $f2
        ctx->f[20] = FPU_MUL_S(bb_f1, bb_f2);
        // 0x301728: 0xc64d003c  lwc1        $f13, 0x3C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 60), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301728u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        // 0x30172c: 0xc0c745a  jal         func_31D168
        SET_GPR_U32(ctx, 31, 0x301734u);
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x301730: 0x46020542  mul.s       $f21, $f0, $f2 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D168_0x31d168, 0x31d168u, 0x301734u)) {
        return;
    }
    ctx->pc = 0x301734u;
label_301734:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        // 0x301734: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x301734u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301738: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, ctx->f[0]);
        // 0x30173c: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x30173Cu); }
        ctx->f[1] = bb_f1;
    }
label_301740:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x301740: 0xe6360144  swc1        $f22, 0x144($s1)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 324), bits, ctx->pc = 0x301740u); }
        // 0x301744: 0xe635014c  swc1        $f21, 0x14C($s1)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 332), bits, ctx->pc = 0x301744u); }
        // 0x301748: 0xe6370148  swc1        $f23, 0x148($s1)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 328), bits, ctx->pc = 0x301748u); }
        // 0x30174c: 0xe6340150  swc1        $f20, 0x150($s1)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 336), bits, ctx->pc = 0x30174Cu); }
    }
label_301750:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x301750: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x301750u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301754: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x301758: 0x0  nop
        // NOP
        // 0x30175c: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x301760: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x301764: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x301764u;
    {
        const bool branch_taken_0x301764 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x301768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301764u;
        // 0x301768: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x301768u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x301764) {
            ctx->pc = 0x301794u;
            goto label_301794;
        }
    }
    // 0x30176c: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x301770: 0x0  nop
    ctx->pc = 0x301770u;
    // NOP
    // 0x301774: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x301774 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x301774) {
            ctx->pc = 0x301794u;
            goto label_301794;
        }
    }
    ctx->pc = 0x30177Cu;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x30177c: 0x3c013727  lui         $at, 0x3727
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)14119 << 16)))));
        // 0x301780: 0x3421c5ac  ori         $at, $at, 0xC5AC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)50604));
        // 0x301784: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x301788: 0x0  nop
        // NOP
        // 0x30178c: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x30178Cu); }
        // 0x301790: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x301790u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_301794:
    {
        uint64_t bb_r1 = 0;
        // 0x301794: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x301798: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x30179c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3017a0: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x3017a4: 0xc0ad876  jal         func_2B61D8
    SET_GPR_U32(ctx, 31, 0x3017ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3017A4u;
    // 0x3017a8: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x3017a8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cNode_setLocalScale_0x2b61d8, 0x2b61d8u, 0x3017acu)) {
        return;
    }
label_3017ac:
    // 0x3017ac: 0x92230140  lbu         $v1, 0x140($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 320), 0x3017acu));
    // 0x3017b0: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3017b4: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3017b4u;
    {
        const bool branch_taken_0x3017b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3017b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3017B4u;
            // 0x3017b8: 0x8e22011c  lw          $v0, 0x11C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 284), 0x3017b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3017D0u;
            goto label_3017d0;
        }
    }
    ctx->pc = 0x3017BCu;
    {
        uint64_t bb_r2 = 0;
        // 0x3017bc: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3017BCu)))));
        // 0x3017c0: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3017c4: 0x5040002d  beql        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x3017c4u;
    {
        const bool branch_taken_0x3017c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3017c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3017C4u;
            // 0x3017c8: 0xc6400048  lwc1        $f0, 0x48($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 72), 0x3017c8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x30187Cu;
            goto label_30187c;
        }
    }
    // 0x3017cc: 0x8e22011c  lw          $v0, 0x11C($s1)
    ctx->pc = 0x3017ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 284), 0x3017ccu));
label_3017d0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3017d0: 0x3c030040  lui         $v1, 0x40
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x3017d4: 0x26300220  addiu       $s0, $s1, 0x220
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 544));
        // 0x3017d8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x3017dc: 0xae22011c  sw          $v0, 0x11C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3017DCu);
        // 0x3017e0: 0x6a42002f  ldl         $v0, 0x2F($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3017E0u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x3017e4: 0x6e420028  ldr         $v0, 0x28($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3017E4u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x3017e8: 0xb2220153  sdl         $v0, 0x153($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 339); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3017E8u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3017E8u); }
        // 0x3017ec: 0xb622014c  sdr         $v0, 0x14C($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 332); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3017ECu); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3017ECu); }
        // 0x3017f0: 0x6a420037  ldl         $v0, 0x37($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3017F0u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x3017f4: 0x6e420030  ldr         $v0, 0x30($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3017F4u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x3017f8: 0xb222015b  sdl         $v0, 0x15B($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 347); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3017F8u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3017F8u); }
        // 0x3017fc: 0xb6220154  sdr         $v0, 0x154($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 340); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3017FCu); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3017FCu); }
        // 0x301800: 0x6a42003f  ldl         $v0, 0x3F($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301800u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x301804: 0x6e420038  ldr         $v0, 0x38($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301804u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x301808: 0xb2220163  sdl         $v0, 0x163($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 355); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301808u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301808u); }
        // 0x30180c: 0xb622015c  sdr         $v0, 0x15C($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 348); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30180Cu); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30180Cu); }
        // 0x301810: 0x6a420047  ldl         $v0, 0x47($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301810u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x301814: 0x6e420040  ldr         $v0, 0x40($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301814u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x301818: 0xb222016b  sdl         $v0, 0x16B($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 363); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301818u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x301818u); }
        // 0x30181c: 0xb6220164  sdr         $v0, 0x164($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 356); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30181Cu); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30181Cu); }
        // 0x301820: 0xc0c7442  jal         func_31D108
        SET_GPR_U32(ctx, 31, 0x301828u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x301824: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301828u)) {
        return;
    }
label_301828:
    // 0x301828: 0xc6540020  lwc1        $f20, 0x20($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 32), 0x301828u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x30182c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301830: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x301838u);
    // 0x301834: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301838u)) {
        return;
    }
    ctx->pc = 0x301838u;
label_301838:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x301838: 0xc6410018  lwc1        $f1, 0x18($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), ctx->pc = 0x301838u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x30183c: 0xc6830040  lwc1        $f3, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 64), ctx->f[1] = bb_f1; ctx->pc = 0x30183Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x301840: 0x46140840  add.s       $f1, $f1, $f20
        bb_f1 = FPU_ADD_S(bb_f1, ctx->f[20]);
        // 0x301844: 0xc6420024  lwc1        $f2, 0x24($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 36), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x301844u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301848: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x30184c: 0x460308c2  mul.s       $f3, $f1, $f3
        bb_f3 = FPU_MUL_S(bb_f1, bb_f3);
        // 0x301850: 0xe6230144  swc1        $f3, 0x144($s1)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 324), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301850u); }
        // 0x301854: 0xc640001c  lwc1        $f0, 0x1C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 28), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301854u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301858: 0xc6810040  lwc1        $f1, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301858u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x30185c: 0x46020000  add.s       $f0, $f0, $f2
        bb_f0 = FPU_ADD_S(bb_f0, bb_f2);
        // 0x301860: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x301864: 0xe6200148  swc1        $f0, 0x148($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 328), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301864u); }
        // 0x301868: 0x92420001  lbu         $v0, 0x1($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301868u))));
        // 0x30186c: 0x211fa  dsrl        $v0, $v0, 7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 7));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x301870: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x301870u;
    {
        const bool branch_taken_0x301870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x301870) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x301870u;
            // 0x301874: 0xe6230148  swc1        $f3, 0x148($s1) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 328), bits, 0x301874u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x301878u;
            goto label_301878;
        }
    }
label_301878:
    // 0x301878: 0xc6400048  lwc1        $f0, 0x48($s2)
    ctx->pc = 0x301878u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 72), 0x301878u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_30187c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x30187c: 0xc641004c  lwc1        $f1, 0x4C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 76), ctx->pc = 0x30187Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301880: 0xc6420050  lwc1        $f2, 0x50($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), ctx->f[1] = bb_f1; ctx->pc = 0x301880u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301884: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x301888: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x30188c: 0x92430292  lbu         $v1, 0x292($s2)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 658), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x30188Cu));
        // 0x301890: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301890u); }
        // 0x301894: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301894u); }
        // 0x301898: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301898u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x30189c: 0x14600031  bnez        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x30189cu;
    {
        const bool branch_taken_0x30189c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3018A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30189Cu;
        // 0x3018a0: 0xe7b4000c  swc1        $f20, 0xC($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 12), bits, 0x3018a0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30189c) {
            ctx->pc = 0x301964u;
            goto label_301964;
        }
    }
    // 0x3018a4: 0xc64c0064  lwc1        $f12, 0x64($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 100), 0x3018a4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x3018a8: 0x26240220  addiu       $a0, $s1, 0x220
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    // 0x3018ac: 0xc0c745a  jal         func_31D168
    SET_GPR_U32(ctx, 31, 0x3018B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3018ACu;
    // 0x3018b0: 0xc64d0068  lwc1        $f13, 0x68($s2) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 104), 0x3018b0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D168_0x31d168, 0x31d168u, 0x3018b4u)) {
        return;
    }
    ctx->pc = 0x3018B4u;
label_3018b4:
    {
        uint64_t bb_r2 = 0;
        // 0x3018b4: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3018B4u)))));
        // 0x3018b8: 0x211ba  dsrl        $v0, $v0, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 6));
        // 0x3018bc: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3018c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3018c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3018c4: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x3018c0) {
            ctx->pc = 0x3018D4u;
            goto label_3018d4;
        }
    }
    ctx->pc = 0x3018C8u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x3018c8: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3018C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x3018cc: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[1]);
        // 0x3018d0: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x3018D0u); }
        ctx->f[0] = bb_f0;
    }
label_3018d4:
    {
        uint64_t bb_r2 = 0;
        // 0x3018d4: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3018D4u)))));
        // 0x3018d8: 0x2117a  dsrl        $v0, $v0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 5));
        // 0x3018dc: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3018e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3018e0u;
    {
        const bool branch_taken_0x3018e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3018E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3018E0u;
        // 0x3018e4: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x3018e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3018e0) {
            ctx->pc = 0x3018F0u;
            goto label_3018f0;
        }
    }
    ctx->pc = 0x3018E8u;
    {
        float bb_f0 = ctx->f[0];
        // 0x3018e8: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[1]);
        // 0x3018ec: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), bits, ctx->f[0] = bb_f0; ctx->pc = 0x3018ECu); }
        ctx->f[0] = bb_f0;
    }
label_3018f0:
    {
        uint64_t bb_r2 = 0;
        // 0x3018f0: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3018F0u)))));
        // 0x3018f4: 0x2113a  dsrl        $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 4));
        // 0x3018f8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3018fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3018fcu;
    {
        const bool branch_taken_0x3018fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x301900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3018FCu;
        // 0x301900: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x301900u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3018fc) {
            ctx->pc = 0x30190Cu;
            goto label_30190c;
        }
    }
    ctx->pc = 0x301904u;
    {
        float bb_f0 = ctx->f[0];
        // 0x301904: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[1]);
        // 0x301908: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 8), bits, ctx->f[0] = bb_f0; ctx->pc = 0x301908u); }
        ctx->f[0] = bb_f0;
    }
label_30190c:
    // 0x30190c: 0x16e0000a  bnez        $s7, . + 4 + (0xA << 2)
    ctx->pc = 0x30190cu;
    {
        const bool branch_taken_0x30190c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x301910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30190Cu;
        // 0x301910: 0xc6410058  lwc1        $f1, 0x58($s2) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 88), 0x301910u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30190c) {
            ctx->pc = 0x301938u;
            goto label_301938;
        }
    }
    ctx->pc = 0x301914u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301914: 0xc6420054  lwc1        $f2, 0x54($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), ctx->pc = 0x301914u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301918: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x30191c: 0x40a82d  daddu       $s5, $v0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x301920: 0xc640005c  lwc1        $f0, 0x5C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[2] = bb_f2; ctx->pc = 0x301920u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301924: 0xe7a20010  swc1        $f2, 0x10($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x301924u); }
        // 0x301928: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x301928u); }
        // 0x30192c: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x30192Cu); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[2] = bb_f2;
    }
    // 0x301930: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x301930u;
    {
        const bool branch_taken_0x301930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301930u;
        // 0x301934: 0xe454000c  swc1        $f20, 0xC($v0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 12), bits, 0x301934u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x301930) {
            ctx->pc = 0x301A50u;
            goto label_301a50;
        }
    }
    ctx->pc = 0x301938u;
label_301938:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        float bb_f2 = 0.0f;
        // 0x301938: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x30193c: 0xc640005c  lwc1        $f0, 0x5C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30193Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301940: 0x40a82d  daddu       $s5, $v0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x301944: 0x46000847  neg.s       $f1, $f1
        bb_f1 = FPU_NEG_S(bb_f1);
        // 0x301948: 0xc6420054  lwc1        $f2, 0x54($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301948u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x30194c: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x301950: 0xe7a20010  swc1        $f2, 0x10($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301950u); }
        // 0x301954: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301954u); }
        // 0x301958: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301958u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x30195c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x30195cu;
    {
        const bool branch_taken_0x30195c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30195Cu;
        // 0x301960: 0xe454000c  swc1        $f20, 0xC($v0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 12), bits, 0x301960u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30195c) {
            ctx->pc = 0x301A50u;
            goto label_301a50;
        }
    }
label_301964:
    // 0x301964: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x301964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x301968: 0x1462003f  bne         $v1, $v0, . + 4 + (0x3F << 2)
    {
        const bool branch_taken_0x301968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x30196c: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x301968) {
            ctx->pc = 0x301A68u;
            goto label_301a68;
        }
    }
    ctx->pc = 0x301970u;
    {
        uint64_t bb_r16 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301970: 0xc6420054  lwc1        $f2, 0x54($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), ctx->pc = 0x301970u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301974: 0x26300220  addiu       $s0, $s1, 0x220
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 544)))));
        // 0x301978: 0xc6410058  lwc1        $f1, 0x58($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 88), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[2] = bb_f2; ctx->pc = 0x301978u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x30197c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x301980: 0xc640005c  lwc1        $f0, 0x5C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 92), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301980u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301984: 0xe7a20010  swc1        $f2, 0x10($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301984u); }
        // 0x301988: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301988u); }
        // 0x30198c: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x30198Cu); }
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x301990: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x301998u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301990u;
    // 0x301994: 0xe6b4000c  swc1        $f20, 0xC($s5) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 21), 12), bits, 0x301994u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301998u)) {
        return;
    }
    ctx->pc = 0x301998u;
label_301998:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301998: 0xc6420064  lwc1        $f2, 0x64($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 100), ctx->pc = 0x301998u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x30199c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3019a0: 0xc7a10000  lwc1        $f1, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->f[2] = bb_f2; ctx->pc = 0x3019A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3019a4: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x3019a8: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x3019ac: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x3019B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3019ACu;
    // 0x3019b0: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x3019b0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x3019b4u)) {
        return;
    }
    ctx->pc = 0x3019B4u;
label_3019b4:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x3019b4: 0xc6420068  lwc1        $f2, 0x68($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 104), ctx->pc = 0x3019B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x3019b8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3019bc: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), ctx->f[2] = bb_f2; ctx->pc = 0x3019BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3019c0: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x3019c4: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x3019c8: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x3019D0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3019C8u;
    // 0x3019cc: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x3019ccu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x3019d0u)) {
        return;
    }
    ctx->pc = 0x3019D0u;
label_3019d0:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x3019d0: 0xc642006c  lwc1        $f2, 0x6C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 108), ctx->pc = 0x3019D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x3019d4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3019d8: 0xc7a10008  lwc1        $f1, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 8), ctx->f[2] = bb_f2; ctx->pc = 0x3019D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3019dc: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x3019e0: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x3019e4: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x3019ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3019E4u;
    // 0x3019e8: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x3019e8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x3019ecu)) {
        return;
    }
    ctx->pc = 0x3019ECu;
label_3019ec:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x3019ec: 0xc6420070  lwc1        $f2, 0x70($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 112), ctx->pc = 0x3019ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x3019f0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3019f4: 0xc7a10010  lwc1        $f1, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->f[2] = bb_f2; ctx->pc = 0x3019F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3019f8: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x3019fc: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x301a00: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x301A08u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301A00u;
    // 0x301a04: 0xe7a10010  swc1        $f1, 0x10($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x301a04u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301a08u)) {
        return;
    }
    ctx->pc = 0x301A08u;
label_301a08:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301a08: 0xc6420074  lwc1        $f2, 0x74($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 116), ctx->pc = 0x301A08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301a0c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x301a10: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 20), ctx->f[2] = bb_f2; ctx->pc = 0x301A10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301a14: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x301a18: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x301a1c: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x301A24u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301A1Cu;
    // 0x301a20: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x301a20u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301a24u)) {
        return;
    }
    ctx->pc = 0x301A24u;
label_301a24:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301a24: 0xc6410078  lwc1        $f1, 0x78($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 120), ctx->pc = 0x301A24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301a28: 0xc7a20018  lwc1        $f2, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x301A28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301a2c: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x301a30: 0x46001040  add.s       $f1, $f2, $f0
        bb_f1 = FPU_ADD_S(bb_f2, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x301a34: 0x12e00006  beqz        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x301a34u;
    {
        const bool branch_taken_0x301a34 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x301A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301A34u;
        // 0x301a38: 0xe7a10018  swc1        $f1, 0x18($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x301a38u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x301a34) {
            ctx->pc = 0x301A50u;
            goto label_301a50;
        }
    }
    ctx->pc = 0x301A3Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        // 0x301a3c: 0xc7a00014  lwc1        $f0, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x301A3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301a40: 0x46000847  neg.s       $f1, $f1
        bb_f1 = FPU_NEG_S(bb_f1);
        // 0x301a44: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x301a48: 0xe7a10018  swc1        $f1, 0x18($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301A48u); }
        // 0x301a4c: 0xe7a00014  swc1        $f0, 0x14($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301A4Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_301a50:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301a50: 0xc7a00010  lwc1        $f0, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x301A50u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301a54: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->f[0] = bb_f0; ctx->pc = 0x301A54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301a58: 0xc7a20018  lwc1        $f2, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301A58u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301a5c: 0xe6200178  swc1        $f0, 0x178($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 376), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301A5Cu); }
        // 0x301a60: 0xe621017c  swc1        $f1, 0x17C($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 380), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301A60u); }
        // 0x301a64: 0xe6220180  swc1        $f2, 0x180($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 384), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301A64u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_301a68:
    // 0x301a68: 0x12e00006  beqz        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x301a68u;
    {
        const bool branch_taken_0x301a68 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x301A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301A68u;
        // 0x301a6c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x301a6cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x301a68) {
            ctx->pc = 0x301A84u;
            goto label_301a84;
        }
    }
    ctx->pc = 0x301A70u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x301a70: 0xc7a10008  lwc1        $f1, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x301A70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301a74: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x301a78: 0x46000847  neg.s       $f1, $f1
        bb_f1 = FPU_NEG_S(bb_f1);
        // 0x301a7c: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301A7Cu); }
        // 0x301a80: 0xe7a10008  swc1        $f1, 0x8($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301A80u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_301a84:
    // 0x301a84: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301a88: 0xc0ad88c  jal         func_2B6230
    SET_GPR_U32(ctx, 31, 0x301A90u);
    // 0x301a8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B6230_0x2b6230, 0x2b6230u, 0x301a90u)) {
        return;
    }
    ctx->pc = 0x301A90u;
label_301a90:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x301a90: 0xc640007c  lwc1        $f0, 0x7C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 124), ctx->pc = 0x301A90u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301a94: 0xc6410080  lwc1        $f1, 0x80($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 128), ctx->f[0] = bb_f0; ctx->pc = 0x301A94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301a98: 0xc6420084  lwc1        $f2, 0x84($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 132), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301A98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301a9c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x301aa0: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x301aa4: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301AA4u); }
        // 0x301aa8: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301AA8u); }
        // 0x301aac: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301AACu); }
        // 0x301ab0: 0xe6a3000c  swc1        $f3, 0xC($s5)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 21), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301AB0u); }
        // 0x301ab4: 0x92430291  lbu         $v1, 0x291($s2)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 657), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301AB4u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x301ab8: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x301ab8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x301abc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x301ab8) {
            ctx->pc = 0x301B40u;
            goto label_301b40;
        }
    }
    ctx->pc = 0x301AC0u;
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x301ac0: 0x8e420000  lw          $v0, 0x0($s2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->pc = 0x301AC0u));
        // 0x301ac4: 0xc6540088  lwc1        $f20, 0x88($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 136), ctx->pc = 0x301AC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x301ac8: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x301ac8u;
    {
        const bool branch_taken_0x301ac8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x301ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301AC8u;
        // 0x301acc: 0xc655008c  lwc1        $f21, 0x8C($s2) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 140), 0x301accu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x301ac8) {
            ctx->pc = 0x301AF0u;
            goto label_301af0;
        }
    }
    // 0x301ad0: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x301ad4: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x301ad8: 0xc0c745a  jal         func_31D168
    SET_GPR_U32(ctx, 31, 0x301AE0u);
    // 0x301adc: 0x26240220  addiu       $a0, $s1, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D168_0x31d168, 0x31d168u, 0x301ae0u)) {
        return;
    }
    ctx->pc = 0x301AE0u;
label_301ae0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        // 0x301ae0: 0xc7a10010  lwc1        $f1, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x301AE0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301ae4: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, ctx->f[0]);
        // 0x301ae8: 0xe7a10010  swc1        $f1, 0x10($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[1] = bb_f1; ctx->pc = 0x301AE8u); }
        // 0x301aec: 0x8e420000  lw          $v0, 0x0($s2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->f[1] = bb_f1; ctx->pc = 0x301AECu));
        ctx->f[1] = bb_f1;
    }
label_301af0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x301af0: 0x3c034000  lui         $v1, 0x4000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x301af4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x301af8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x301af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x301afc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x301af8) {
            ctx->pc = 0x301B18u;
            goto label_301b18;
        }
    }
    // 0x301b00: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x301b04: 0xc0c745a  jal         func_31D168
    SET_GPR_U32(ctx, 31, 0x301B0Cu);
    // 0x301b08: 0x26240220  addiu       $a0, $s1, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D168_0x31d168, 0x31d168u, 0x301b0cu)) {
        return;
    }
    ctx->pc = 0x301B0Cu;
label_301b0c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        // 0x301b0c: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x301B0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301b10: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, ctx->f[0]);
        // 0x301b14: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[1] = bb_f1; ctx->pc = 0x301B14u); }
        ctx->f[1] = bb_f1;
    }
label_301b18:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x301b18: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x301B18u)))));
        // 0x301b1c: 0x3c032000  lui         $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x301b20: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x301b24: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x301b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x301b28: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x301b24) {
            ctx->pc = 0x301BA0u;
            goto label_301ba0;
        }
    }
    // 0x301b2c: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x301b30: 0xc0c745a  jal         func_31D168
    SET_GPR_U32(ctx, 31, 0x301B38u);
    // 0x301b34: 0x26240220  addiu       $a0, $s1, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D168_0x31d168, 0x31d168u, 0x301b38u)) {
        return;
    }
label_301b38:
    // 0x301b38: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x301b38u;
    {
        const bool branch_taken_0x301b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B38u;
        // 0x301b3c: 0xc7a10018  lwc1        $f1, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x301b3cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x301b38) {
            ctx->pc = 0x301B98u;
            goto label_301b98;
        }
    }
    ctx->pc = 0x301B40u;
label_301b40:
    // 0x301b40: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x301b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x301b44: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        if (branch_taken_0x301b40) {
            ctx->pc = 0x301BA4u;
            goto label_301ba4;
        }
    }
    // 0x301b48: 0x26300220  addiu       $s0, $s1, 0x220
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    // 0x301b4c: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x301B54u);
    // 0x301b50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301b54u)) {
        return;
    }
    ctx->pc = 0x301B54u;
label_301b54:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301b54: 0xc6420088  lwc1        $f2, 0x88($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 136), ctx->pc = 0x301B54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301b58: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x301b5c: 0xc7a10010  lwc1        $f1, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->f[2] = bb_f2; ctx->pc = 0x301B5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301b60: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x301b64: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x301b68: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x301B70u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301B68u;
    // 0x301b6c: 0xe7a10010  swc1        $f1, 0x10($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x301b6cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301b70u)) {
        return;
    }
    ctx->pc = 0x301B70u;
label_301b70:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301b70: 0xc642008c  lwc1        $f2, 0x8C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 140), ctx->pc = 0x301B70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301b74: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x301b78: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 20), ctx->f[2] = bb_f2; ctx->pc = 0x301B78u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301b7c: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x301b80: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x301b84: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x301B8Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301B84u;
    // 0x301b88: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x301b88u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301b8cu)) {
        return;
    }
    ctx->pc = 0x301B8Cu;
label_301b8c:
    {
        float bb_f0 = ctx->f[0];
        float bb_f2 = 0.0f;
        // 0x301b8c: 0xc6420090  lwc1        $f2, 0x90($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 144), ctx->pc = 0x301B8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301b90: 0xc7a10018  lwc1        $f1, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 24), ctx->f[2] = bb_f2; ctx->pc = 0x301B90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        // 0x301b94: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        ctx->f[0] = bb_f0;
        ctx->f[2] = bb_f2;
    }
label_301b98:
    {
        float bb_f1 = ctx->f[1];
        // 0x301b98: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, ctx->f[0]);
        // 0x301b9c: 0xe7a10018  swc1        $f1, 0x18($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 24), bits, ctx->f[1] = bb_f1; ctx->pc = 0x301B9Cu); }
        ctx->f[1] = bb_f1;
    }
label_301ba0:
    // 0x301ba0: 0x2402fffc  addiu       $v0, $zero, -0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_301ba4:
    // 0x301ba4: 0x16c2001f  bne         $s6, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x301ba4u;
    {
        const bool branch_taken_0x301ba4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x301BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301BA4u;
        // 0x301ba8: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x301ba8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301ba4) {
            ctx->pc = 0x301C24u;
            goto label_301c24;
        }
    }
    ctx->pc = 0x301BACu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x301bac: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x301bb0: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x301bb4: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x301bb4u;
    {
        const bool branch_taken_0x301bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x301bb4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x301BB4u;
            // 0x301bb8: 0xc6810040  lwc1        $f1, 0x40($s4) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 64), 0x301bb8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x301BFCu;
            goto label_301bfc;
        }
    }
    ctx->pc = 0x301BBCu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x301bbc: 0x26820020  addiu       $v0, $s4, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 32)))));
        // 0x301bc0: 0xdba40010  lqc2        $vf4, 0x10($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x301BC0u));
        // 0x301bc4: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x301BC4u));
        // 0x301bc8: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x301bcc: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301BCCu);
        // 0x301bd0: 0xc7a00010  lwc1        $f0, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301BD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301bd4: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301BD4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301bd8: 0x3c014380  lui         $at, 0x4380
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17280 << 16)))));
        // 0x301bdc: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x301be0: 0x3c014360  lui         $at, 0x4360
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17248 << 16)))));
        // 0x301be4: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x301be8: 0x46020001  sub.s       $f0, $f0, $f2
        bb_f0 = FPU_SUB_S(bb_f0, bb_f2);
        // 0x301bec: 0x46030841  sub.s       $f1, $f1, $f3
        bb_f1 = FPU_SUB_S(bb_f1, bb_f3);
        // 0x301bf0: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301BF0u); }
        // 0x301bf4: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301BF4u); }
        // 0x301bf8: 0xc6810040  lwc1        $f1, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 64), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301BF8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
label_301bfc:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x301bfc: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x301c00: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x301c04: 0x0  nop
        // NOP
        // 0x301c08: 0x46010003  div.s       $f0, $f0, $f1
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, ctx->f[1]);
        // 0x301c0c: 0xdba40010  lqc2        $vf4, 0x10($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x301C0Cu));
        // 0x301c10: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x301c14: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x301c18: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x301c1c: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301C1Cu);
        // 0x301c20: 0x8e420004  lw          $v0, 0x4($s2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301C20u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
label_301c24:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r19 = 0;
        // 0x301c24: 0x3c130020  lui         $s3, 0x20
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x301c28: 0x531024  and         $v0, $v0, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r19));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x301c2c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x301c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x301c30: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x301c2c) {
            ctx->pc = 0x301D00u;
            goto label_301d00;
        }
    }
    ctx->pc = 0x301C34u;
    {
        uint64_t bb_r1 = 0;
        // 0x301c34: 0x26300220  addiu       $s0, $s1, 0x220
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
        // 0x301c38: 0x3c013c23  lui         $at, 0x3C23
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15395 << 16)))));
        // 0x301c3c: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x301c40: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x301c44: 0xc0c7442  jal         func_31D108
        SET_GPR_U32(ctx, 31, 0x301C4Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x301c48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301c4cu)) {
        return;
    }
    ctx->pc = 0x301C4Cu;
label_301c4c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x301c4c: 0x824202b8  lb          $v0, 0x2B8($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 696), ctx->pc = 0x301C4Cu)))));
        // 0x301c50: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x301c54: 0x824302b3  lb          $v1, 0x2B3($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 691), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x301C54u)))));
        // 0x301c58: 0x44821000  mtc1        $v0, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x301c5c: 0x0  nop
        // NOP
        // 0x301c60: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x301c64: 0x3c013d00  lui         $at, 0x3D00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15616 << 16)))));
        // 0x301c68: 0x3421adfd  ori         $at, $at, 0xADFD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)44541));
        // 0x301c6c: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x301c70: 0x44830800  mtc1        $v1, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x301c74: 0x0  nop
        // NOP
        // 0x301c78: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x301c7c: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, ctx->f[0]);
        // 0x301c80: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        // 0x301c84: 0x46030842  mul.s       $f1, $f1, $f3
        bb_f1 = FPU_MUL_S(bb_f1, bb_f3);
        // 0x301c88: 0xe6210260  swc1        $f1, 0x260($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 608), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301C88u); }
        // 0x301c8c: 0xe6210268  swc1        $f1, 0x268($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 616), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301C8Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x301c90: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x301C98u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301C90u;
    // 0x301c94: 0xe6210264  swc1        $f1, 0x264($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 612), bits, 0x301c94u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301c98u)) {
        return;
    }
    ctx->pc = 0x301C98u;
label_301c98:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301c98: 0x824202b9  lb          $v0, 0x2B9($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 697), ctx->pc = 0x301C98u)))));
        // 0x301c9c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x301ca0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x301ca4: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x301ca8: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x301cac: 0x0  nop
        // NOP
        // 0x301cb0: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x301cb4: 0x46140842  mul.s       $f1, $f1, $f20
        bb_f1 = FPU_MUL_S(bb_f1, ctx->f[20]);
        // 0x301cb8: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, ctx->f[0]);
        // 0x301cbc: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x301cc0: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x301CC8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301CC0u;
    // 0x301cc4: 0xe621026c  swc1        $f1, 0x26C($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 620), bits, 0x301cc4u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301cc8u)) {
        return;
    }
    ctx->pc = 0x301CC8u;
label_301cc8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301cc8: 0x824202ba  lb          $v0, 0x2BA($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 698), ctx->pc = 0x301CC8u)))));
        // 0x301ccc: 0x3c0138d1  lui         $at, 0x38D1
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)14545 << 16)))));
        // 0x301cd0: 0x3421b717  ori         $at, $at, 0xB717
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)46871));
        // 0x301cd4: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x301cd8: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x301cdc: 0x0  nop
        // NOP
        // 0x301ce0: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x301ce4: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x301ce8: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x301cec: 0x46140840  add.s       $f1, $f1, $f20
        bb_f1 = FPU_ADD_S(bb_f1, ctx->f[20]);
        // 0x301cf0: 0xe6210270  swc1        $f1, 0x270($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 624), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301CF0u); }
        // 0x301cf4: 0xc64002bc  lwc1        $f0, 0x2BC($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 700), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301CF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301cf8: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x301cfc: 0xe6210270  swc1        $f1, 0x270($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 624), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301CFCu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_301d00:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        float bb_f21 = 0.0f;
        // 0x301d00: 0xc6810040  lwc1        $f1, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 64), ctx->pc = 0x301D00u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301d04: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x301d08: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x301d0c: 0x0  nop
        // NOP
        // 0x301d10: 0x46150832  c.eq.s      $f1, $f21
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f21)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x301d14: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[21] = bb_f21;
    }
    // 0x301d18: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x301d18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x301d18) {
            ctx->pc = 0x301D40u;
            goto label_301d40;
        }
    }
    ctx->pc = 0x301D20u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        const float bb_f1 = ctx->f[1];
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x301d20: 0xdba40010  lqc2        $vf4, 0x10($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x301D20u));
        // 0x301d24: 0x44080800  mfc1        $t0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x301d28: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x301d2c: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x301d30: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301D30u);
        // 0x301d34: 0xc620026c  lwc1        $f0, 0x26C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 620), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301D34u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301d38: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x301d3c: 0xe620026c  swc1        $f0, 0x26C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 620), bits, ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301D3Cu); }
        ctx->f[0] = bb_f0;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
label_301d40:
    // 0x301d40: 0x12e00006  beqz        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x301d40u;
    {
        const bool branch_taken_0x301d40 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x301D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D40u;
        // 0x301d44: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x301d44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x301d40) {
            ctx->pc = 0x301D5Cu;
            goto label_301d5c;
        }
    }
    ctx->pc = 0x301D48u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x301d48: 0xc621026c  lwc1        $f1, 0x26C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 620), ctx->pc = 0x301D48u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301d4c: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x301d50: 0x46000847  neg.s       $f1, $f1
        bb_f1 = FPU_NEG_S(bb_f1);
        // 0x301d54: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301D54u); }
        // 0x301d58: 0xe621026c  swc1        $f1, 0x26C($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 620), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301D58u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_301d5c:
    {
        uint64_t bb_r2 = 0;
        // 0x301d5c: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->pc = 0x301D5Cu)))));
        // 0x301d60: 0x531024  and         $v0, $v0, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 19)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x301d64: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x301d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x301d68: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x301d64) {
            ctx->pc = 0x301DDCu;
            goto label_301ddc;
        }
    }
    // 0x301d6c: 0xc07dfbc  jal         func_1F7EF0
    SET_GPR_U32(ctx, 31, 0x301D74u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301D6Cu;
    // 0x301d70: 0xc62c0260  lwc1        $f12, 0x260($s1) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 608), 0x301d70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Sin_0x1f7ef0, 0x1f7ef0u, 0x301d74u)) {
        return;
    }
    ctx->pc = 0x301D74u;
label_301d74:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301d74: 0xc64102a4  lwc1        $f1, 0x2A4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 676), ctx->pc = 0x301D74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301d78: 0xc622026c  lwc1        $f2, 0x26C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 620), ctx->f[1] = bb_f1; ctx->pc = 0x301D78u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301d7c: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x301d80: 0xc62c0264  lwc1        $f12, 0x264($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 612), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301D80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x301d84: 0xc7a00010  lwc1        $f0, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301D84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301d88: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x301d8c: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x301d90: 0xc07dfee  jal         func_1F7FB8
    SET_GPR_U32(ctx, 31, 0x301D98u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301D90u;
    // 0x301d94: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x301d94u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Cos_0x1f7fb8, 0x1f7fb8u, 0x301d98u)) {
        return;
    }
    ctx->pc = 0x301D98u;
label_301d98:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301d98: 0xc64102a8  lwc1        $f1, 0x2A8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 680), ctx->pc = 0x301D98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301d9c: 0xc622026c  lwc1        $f2, 0x26C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 620), ctx->f[1] = bb_f1; ctx->pc = 0x301D9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301da0: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x301da4: 0xc62c0268  lwc1        $f12, 0x268($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 616), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301DA4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x301da8: 0xc7a00014  lwc1        $f0, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 20), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301DA8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301dac: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x301db0: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x301db4: 0xc07dfee  jal         func_1F7FB8
    SET_GPR_U32(ctx, 31, 0x301DBCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301DB4u;
    // 0x301db8: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x301db8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Cos_0x1f7fb8, 0x1f7fb8u, 0x301dbcu)) {
        return;
    }
    ctx->pc = 0x301DBCu;
label_301dbc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301dbc: 0xc64102ac  lwc1        $f1, 0x2AC($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 684), ctx->pc = 0x301DBCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301dc0: 0xc622026c  lwc1        $f2, 0x26C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 620), ctx->f[1] = bb_f1; ctx->pc = 0x301DC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301dc4: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x301dc8: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301DC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301dcc: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x301dd0: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x301dd4: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301DD4u); }
        // 0x301dd8: 0x2a0282d  daddu       $a1, $s5, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_301ddc:
    // 0x301ddc: 0xc0ad8a2  jal         func_2B6288
    SET_GPR_U32(ctx, 31, 0x301DE4u);
    // 0x301de0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cNode_setLocalTranslation_0x2b6288, 0x2b6288u, 0x301de4u)) {
        return;
    }
    ctx->pc = 0x301DE4u;
label_301de4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x301de4: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x301DE4u);
        // 0x301de8: 0x9243028f  lbu         $v1, 0x28F($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 655), ctx->pc = 0x301DE8u))));
        // 0x301dec: 0x60102d  daddu       $v0, $v1, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x301df0: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x301df4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x301df4u;
    {
        const bool branch_taken_0x301df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x301DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301DF4u;
        // 0x301df8: 0xa2230141  sb          $v1, 0x141($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 321), (uint8_t)GPR_U32(ctx, 3), 0x301df8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x301df4) {
            ctx->pc = 0x301E00u;
            goto label_301e00;
        }
    }
    // 0x301dfc: 0xa2200141  sb          $zero, 0x141($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 321), (uint8_t)GPR_U32(ctx, 0), 0x301dfcu);
label_301e00:
    // 0x301e00: 0x92220141  lbu         $v0, 0x141($s1)
    ctx->pc = 0x301e00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 321), 0x301e00u));
    // 0x301e04: 0x14400096  bnez        $v0, . + 4 + (0x96 << 2)
    {
        const bool branch_taken_0x301e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x301e08: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        if (branch_taken_0x301e04) {
            ctx->pc = 0x302060u;
            goto label_302060;
        }
    }
    ctx->pc = 0x301E0Cu;
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x301e0c: 0xc6420094  lwc1        $f2, 0x94($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 148), ctx->pc = 0x301E0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301e10: 0xc6400098  lwc1        $f0, 0x98($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 152), ctx->f[2] = bb_f2; ctx->pc = 0x301E10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301e14: 0xc641009c  lwc1        $f1, 0x9C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 156), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x301E14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301e18: 0xe7a20030  swc1        $f2, 0x30($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301E18u); }
        // 0x301e1c: 0xe7a00034  swc1        $f0, 0x34($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301E1Cu); }
        // 0x301e20: 0xe7a10038  swc1        $f1, 0x38($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301E20u); }
        // 0x301e24: 0xe615000c  swc1        $f21, 0xC($s0)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301E24u); }
        // 0x301e28: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301E28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301e2c: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301E2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301e30: 0xc7a20038  lwc1        $f2, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301E30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301e34: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301E34u); }
        // 0x301e38: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301E38u); }
        // 0x301e3c: 0xe7a20028  swc1        $f2, 0x28($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301E3Cu); }
        // 0x301e40: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301E40u);
        // 0x301e44: 0x4480b000  mtc1        $zero, $f22
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
        // 0x301e48: 0xc04078a  jal         func_101E28
        SET_GPR_U32(ctx, 31, 0x301E50u);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x301e4c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x301e50u)) {
        return;
    }
label_301e50:
    // 0x301e50: 0x4600b034  c.lt.s      $f22, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x301e54: 0x0  nop
    ctx->pc = 0x301e54u;
    // NOP
    // 0x301e58: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x301e58 = (!(ctx->fcr31 & 0x800000));
        // 0x301e5c: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x301e58) {
            ctx->pc = 0x301E98u;
            goto label_301e98;
        }
    }
    ctx->pc = 0x301E60u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x301e60: 0x0  nop
        // NOP
        // 0x301e64: 0x0  nop
        // NOP
        // 0x301e68: 0x4600a883  div.s       $f2, $f21, $f0
        bb_f2 = ps2FpuDivide(ctx->fcr31, ctx->f[21], bb_f0);
        // 0x301e6c: 0xc7a30020  lwc1        $f3, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[2] = bb_f2; ctx->pc = 0x301E6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x301e70: 0xc7a40024  lwc1        $f4, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x301E70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x301e74: 0xc7a10028  lwc1        $f1, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x301E74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301e78: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x301E78u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301e7c: 0xe7a0004c  swc1        $f0, 0x4C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x301E7Cu); }
        // 0x301e80: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x301e84: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x301e88: 0x46022102  mul.s       $f4, $f4, $f2
        bb_f4 = FPU_MUL_S(bb_f4, bb_f2);
        // 0x301e8c: 0xe7a10048  swc1        $f1, 0x48($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x301E8Cu); }
        // 0x301e90: 0xe7a30040  swc1        $f3, 0x40($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x301E90u); }
        // 0x301e94: 0xe7a40044  swc1        $f4, 0x44($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x301E94u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_301e98:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r22 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x301e98: 0x27b60040  addiu       $s6, $sp, 0x40
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x301e9c: 0xdac40000  lqc2        $vf4, 0x0($s6)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x301E9Cu));
        // 0x301ea0: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x301EA0u);
        // 0x301ea4: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x301EA4u)))));
        // 0x301ea8: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x301eac: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x301EACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301eb0: 0x26330220  addiu       $s3, $s1, 0x220
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
        // 0x301eb4: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x301EB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301eb8: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x301ebc: 0xc7a20038  lwc1        $f2, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x301EBCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x301ec0: 0xc65400ac  lwc1        $f20, 0xAC($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 172), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x301EC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        // 0x301ec4: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x301EC4u); }
        // 0x301ec8: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x301EC8u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x301ecc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x301eccu;
    {
        const bool branch_taken_0x301ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x301ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301ECCu;
        // 0x301ed0: 0xe7a20028  swc1        $f2, 0x28($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), bits, 0x301ed0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x301ecc) {
            ctx->pc = 0x301EECu;
            goto label_301eec;
        }
    }
    // 0x301ed4: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x301EDCu);
    // 0x301ed8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301edcu)) {
        return;
    }
    ctx->pc = 0x301EDCu;
label_301edc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x301edc: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x301ee0: 0xc7a10020  lwc1        $f1, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->pc = 0x301EE0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301ee4: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x301ee8: 0xe7a10020  swc1        $f1, 0x20($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301EE8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_301eec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x301eec: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x301EECu)))));
        // 0x301ef0: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x301ef4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x301ef8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x301ef8u;
    {
        const bool branch_taken_0x301ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x301ef8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x301EF8u;
            // 0x301efc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x301efcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x301F1Cu;
            goto label_301f1c;
        }
    }
    // 0x301f00: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x301F08u);
    // 0x301f04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301f08u)) {
        return;
    }
    ctx->pc = 0x301F08u;
label_301f08:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x301f08: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x301f0c: 0xc7a10024  lwc1        $f1, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->pc = 0x301F0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301f10: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x301f14: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301F14u); }
        // 0x301f18: 0x8e420000  lw          $v0, 0x0($s2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301F18u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_301f1c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x301f1c: 0x3c030400  lui         $v1, 0x400
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x301f20: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x301f24: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x301f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x301f28: 0x27b50050  addiu       $s5, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        if (branch_taken_0x301f24) {
            ctx->pc = 0x301F48u;
            goto label_301f48;
        }
    }
    // 0x301f2c: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x301F34u);
    // 0x301f30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301f34u)) {
        return;
    }
    ctx->pc = 0x301F34u;
label_301f34:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x301f34: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x301f38: 0xc7a10028  lwc1        $f1, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[0] = bb_f0; ctx->pc = 0x301F38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301f3c: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x301f40: 0xe7a10028  swc1        $f1, 0x28($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x301F40u); }
        // 0x301f44: 0x27b50050  addiu       $s5, $sp, 0x50
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_301f48:
    // 0x301f48: 0xfba00060  sqc2        $vf0, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[0]), 0x301f48u);
    // 0x301f4c: 0xc04078a  jal         func_101E28
    SET_GPR_U32(ctx, 31, 0x301F54u);
    // 0x301f50: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x301f54u)) {
        return;
    }
label_301f54:
    // 0x301f54: 0x4600b034  c.lt.s      $f22, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x301f58: 0x0  nop
    // NOP
    // 0x301f5c: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x301f5cu;
    {
        const bool branch_taken_0x301f5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x301F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F5Cu;
        // 0x301f60: 0xc7a30020  lwc1        $f3, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x301f60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x301f5c) {
            ctx->pc = 0x301F98u;
            goto label_301f98;
        }
    }
    ctx->pc = 0x301F64u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        // 0x301f64: 0x0  nop
        // NOP
        // 0x301f68: 0x0  nop
        // NOP
        // 0x301f6c: 0x4600a883  div.s       $f2, $f21, $f0
        bb_f2 = ps2FpuDivide(ctx->fcr31, ctx->f[21], bb_f0);
        // 0x301f70: 0xc7a40024  lwc1        $f4, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[2] = bb_f2; ctx->pc = 0x301F70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x301f74: 0xc7a10028  lwc1        $f1, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x301F74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301f78: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x301F78u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301f7c: 0xe7a0006c  swc1        $f0, 0x6C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 108), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x301F7Cu); }
        // 0x301f80: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x301f84: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x301f88: 0x46022102  mul.s       $f4, $f4, $f2
        bb_f4 = FPU_MUL_S(bb_f4, bb_f2);
        // 0x301f8c: 0xe7a10068  swc1        $f1, 0x68($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x301F8Cu); }
        // 0x301f90: 0xe7a30060  swc1        $f3, 0x60($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x301F90u); }
        // 0x301f94: 0xe7a40064  swc1        $f4, 0x64($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x301F94u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_301f98:
    {
        uint64_t bb_r16 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x301f98: 0x27b00060  addiu       $s0, $sp, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x301f9c: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x301F9Cu));
        // 0x301fa0: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x301FA0u);
        // 0x301fa4: 0xc0c7442  jal         func_31D108
        SET_GPR_U32(ctx, 31, 0x301FACu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x301fa8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x301facu)) {
        return;
    }
    ctx->pc = 0x301FACu;
label_301fac:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x301fac: 0xc64100b0  lwc1        $f1, 0xB0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 176), ctx->pc = 0x301FACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x301fb0: 0xc64200a0  lwc1        $f2, 0xA0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 160), ctx->f[1] = bb_f1; ctx->pc = 0x301FB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x301fb4: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x301fb8: 0x46011080  add.s       $f2, $f2, $f1
        bb_f2 = FPU_ADD_S(bb_f2, bb_f1);
        // 0x301fbc: 0xdaa40000  lqc2        $vf4, 0x0($s5)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 21), 0), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x301FBCu));
        // 0x301fc0: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x301FC0u);
        // 0x301fc4: 0xdba40060  lqc2        $vf4, 0x60($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x301FC4u));
        // 0x301fc8: 0x44081000  mfc1        $t0, $f2
        { uint32_t bits; std::memcpy(&bits, &bb_f2, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x301fcc: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x301fd0: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x301fd4: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301FD4u);
        // 0x301fd8: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301FD8u));
        // 0x301fdc: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301FDCu);
        // 0x301fe0: 0xc6800040  lwc1        $f0, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 64), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301FE0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x301fe4: 0xdac40000  lqc2        $vf4, 0x0($s6)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 22), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301FE4u));
        // 0x301fe8: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301FE8u);
        // 0x301fec: 0xdba40060  lqc2        $vf4, 0x60($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301FECu));
        // 0x301ff0: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x301ff4: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x301ff8: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x301ffc: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x301FFCu);
        // 0x302000: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x302000u));
        // 0x302004: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x302004u);
        // 0x302008: 0xc7a20030  lwc1        $f2, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x302008u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x30200c: 0xc7a00034  lwc1        $f0, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x30200Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302010: 0xc7a10038  lwc1        $f1, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x302010u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302014: 0xe7a00024  swc1        $f0, 0x24($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x302014u); }
        // 0x302018: 0xe7a10028  swc1        $f1, 0x28($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x302018u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x30201c: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x30201cu;
    {
        const bool branch_taken_0x30201c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x302020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30201Cu;
        // 0x302020: 0xe7a20020  swc1        $f2, 0x20($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), bits, 0x302020u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30201c) {
            ctx->pc = 0x30202Cu;
            goto label_30202c;
        }
    }
    ctx->pc = 0x302024u;
    {
        float bb_f0 = 0.0f;
        // 0x302024: 0x46001007  neg.s       $f0, $f2
        bb_f0 = FPU_NEG_S(ctx->f[2]);
        // 0x302028: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), bits, ctx->f[0] = bb_f0; ctx->pc = 0x302028u); }
        ctx->f[0] = bb_f0;
    }
label_30202c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x30202c: 0xc7a00020  lwc1        $f0, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x30202Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302030: 0xc7a10024  lwc1        $f1, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->pc = 0x302030u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302034: 0xc7a20028  lwc1        $f2, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302034u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x302038: 0xe6200124  swc1        $f0, 0x124($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 292), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302038u); }
        // 0x30203c: 0xe6210128  swc1        $f1, 0x128($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 296), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x30203Cu); }
        // 0x302040: 0xe622012c  swc1        $f2, 0x12C($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 300), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302040u); }
        // 0x302044: 0xc64100a4  lwc1        $f1, 0xA4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 164), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302044u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302048: 0xe6210130  swc1        $f1, 0x130($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 304), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302048u); }
        // 0x30204c: 0xc64000a8  lwc1        $f0, 0xA8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 168), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x30204Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302050: 0xc6810040  lwc1        $f1, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302050u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302054: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x302058: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x302058u;
    {
        const bool branch_taken_0x302058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302058u;
        // 0x30205c: 0xe6200138  swc1        $f0, 0x138($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 312), bits, 0x30205cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x302058) {
            ctx->pc = 0x302150u;
            goto label_302150;
        }
    }
    ctx->pc = 0x302060u;
label_302060:
    // 0x302060: 0x1456003b  bne         $v0, $s6, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x302060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        // 0x302064: 0x27be0030  addiu       $fp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        if (branch_taken_0x302060) {
            ctx->pc = 0x302150u;
            goto label_302150;
        }
    }
    // 0x302068: 0x26300220  addiu       $s0, $s1, 0x220
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    // 0x30206c: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x302074u);
    // 0x302070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x302074u)) {
        return;
    }
label_302074:
    // 0x302074: 0x46000546  mov.s       $f21, $f0
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x302078: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x302080u);
    // 0x30207c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x302080u)) {
        return;
    }
label_302080:
    // 0x302080: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x302084: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x30208Cu);
    // 0x302088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x30208cu)) {
        return;
    }
    ctx->pc = 0x30208Cu;
label_30208c:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        // 0x30208c: 0xc64400a0  lwc1        $f4, 0xA0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 160), ctx->pc = 0x30208Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x302090: 0xc64500a8  lwc1        $f5, 0xA8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 168), ctx->f[4] = bb_f4; ctx->pc = 0x302090u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x302094: 0xc64600ac  lwc1        $f6, 0xAC($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 172), ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302094u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x302098: 0x46152102  mul.s       $f4, $f4, $f21
        bb_f4 = FPU_MUL_S(bb_f4, ctx->f[21]);
        // 0x30209c: 0x46142942  mul.s       $f5, $f5, $f20
        bb_f5 = FPU_MUL_S(bb_f5, ctx->f[20]);
        // 0x3020a0: 0xc6430094  lwc1        $f3, 0x94($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 148), ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x3020A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x3020a4: 0x46003182  mul.s       $f6, $f6, $f0
        bb_f6 = FPU_MUL_S(bb_f6, bb_f0);
        // 0x3020a8: 0xc6410098  lwc1        $f1, 0x98($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 152), ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x3020A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3020ac: 0xc642009c  lwc1        $f2, 0x9C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 156), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x3020ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x3020b0: 0x460418c0  add.s       $f3, $f3, $f4
        bb_f3 = FPU_ADD_S(bb_f3, bb_f4);
        // 0x3020b4: 0x46050840  add.s       $f1, $f1, $f5
        bb_f1 = FPU_ADD_S(bb_f1, bb_f5);
        // 0x3020b8: 0xc6800040  lwc1        $f0, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 64), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x3020B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x3020bc: 0x46061080  add.s       $f2, $f2, $f6
        bb_f2 = FPU_ADD_S(bb_f2, bb_f6);
        // 0x3020c0: 0x460018c2  mul.s       $f3, $f3, $f0
        bb_f3 = FPU_MUL_S(bb_f3, bb_f0);
        // 0x3020c4: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x3020c8: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x3020cc: 0xe7a30020  swc1        $f3, 0x20($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x3020CCu); }
        // 0x3020d0: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x3020D0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
    }
    // 0x3020d4: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x3020d4u;
    {
        const bool branch_taken_0x3020d4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x3020D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3020D4u;
        // 0x3020d8: 0xe7a20028  swc1        $f2, 0x28($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), bits, 0x3020d8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3020d4) {
            ctx->pc = 0x3020E4u;
            goto label_3020e4;
        }
    }
    ctx->pc = 0x3020DCu;
    {
        float bb_f0 = 0.0f;
        // 0x3020dc: 0x46001807  neg.s       $f0, $f3
        bb_f0 = FPU_NEG_S(ctx->f[3]);
        // 0x3020e0: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), bits, ctx->f[0] = bb_f0; ctx->pc = 0x3020E0u); }
        ctx->f[0] = bb_f0;
    }
label_3020e4:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x3020e4: 0xc7a00020  lwc1        $f0, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3020E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x3020e8: 0xc7a10024  lwc1        $f1, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->pc = 0x3020E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3020ec: 0xc7a20028  lwc1        $f2, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x3020ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x3020f0: 0xe6200124  swc1        $f0, 0x124($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 292), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3020F0u); }
        // 0x3020f4: 0xe6210128  swc1        $f1, 0x128($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 296), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3020F4u); }
        // 0x3020f8: 0xe622012c  swc1        $f2, 0x12C($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 300), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3020F8u); }
        // 0x3020fc: 0xc64000a4  lwc1        $f0, 0xA4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 164), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3020FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x302100: 0x16e00005  bnez        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x302100u;
    {
        const bool branch_taken_0x302100 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x302104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302100u;
        // 0x302104: 0xe6200130  swc1        $f0, 0x130($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 304), bits, 0x302104u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x302100) {
            ctx->pc = 0x302118u;
            goto label_302118;
        }
    }
    // 0x302108: 0xc64000b0  lwc1        $f0, 0xB0($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 176), 0x302108u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x30210c: 0xc6810040  lwc1        $f1, 0x40($s4)
    ctx->pc = 0x30210cu;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 64), 0x30210cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x302110: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x302110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x302114: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        if (branch_taken_0x302110) {
            ctx->pc = 0x302128u;
            goto label_302128;
        }
    }
    ctx->pc = 0x302118u;
label_302118:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x302118: 0xc64000b0  lwc1        $f0, 0xB0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 176), ctx->pc = 0x302118u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x30211c: 0xc6810040  lwc1        $f1, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 64), ctx->f[0] = bb_f0; ctx->pc = 0x30211Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302120: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x302124: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_302128:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x302128: 0xe6200134  swc1        $f0, 0x134($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 308), bits, ctx->pc = 0x302128u); }
        // 0x30212c: 0xc6800040  lwc1        $f0, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 64), ctx->pc = 0x30212Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302130: 0x27be0030  addiu       $fp, $sp, 0x30
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        // 0x302134: 0xc64100b4  lwc1        $f1, 0xB4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 180), ctx->f[0] = bb_f0; ctx->pc = 0x302134u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302138: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x30213c: 0xe6210138  swc1        $f1, 0x138($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 312), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x30213Cu); }
        // 0x302140: 0xc64000b8  lwc1        $f0, 0xB8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 184), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302140u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302144: 0xc6810040  lwc1        $f1, 0x40($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302144u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302148: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x30214c: 0xe620013c  swc1        $f0, 0x13C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 316), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x30214Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_302150:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        float bb_f0 = 0.0f;
        // 0x302150: 0x92420293  lbu         $v0, 0x293($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 659), ctx->pc = 0x302150u))));
        // 0x302154: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x302158: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x30215c: 0xa2220187  sb          $v0, 0x187($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 391), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x30215Cu);
        // 0x302160: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x302160u); }
        // 0x302164: 0xe7c0000c  swc1        $f0, 0xC($fp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x302164u); }
        // 0x302168: 0xe7c00004  swc1        $f0, 0x4($fp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x302168u); }
        // 0x30216c: 0xe7c00008  swc1        $f0, 0x8($fp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x30216Cu); }
        // 0x302170: 0x92230187  lbu         $v1, 0x187($s1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 391), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x302170u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
    // 0x302174: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x302174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x302178: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x302174) {
            ctx->pc = 0x30218Cu;
            goto label_30218c;
        }
    }
    // 0x30217c: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x30217cu;
    {
        const bool branch_taken_0x30217c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30217c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30217Cu;
            // 0x302180: 0xc64000d0  lwc1        $f0, 0xD0($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 208), 0x302180u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3021A0u;
            goto label_3021a0;
        }
    }
    // 0x302184: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x302184u;
    {
        const bool branch_taken_0x302184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302184u;
        // 0x302188: 0xc6800030  lwc1        $f0, 0x30($s4) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 48), 0x302188u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x302184) {
            ctx->pc = 0x3021C0u;
            goto label_3021c0;
        }
    }
    ctx->pc = 0x30218Cu;
label_30218c:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x30218c: 0xc64000c8  lwc1        $f0, 0xC8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 200), ctx->pc = 0x30218Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x302190: 0xc64100e8  lwc1        $f1, 0xE8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 232), ctx->pc = 0x302190u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        // 0x302194: 0xc64200ec  lwc1        $f2, 0xEC($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 236), ctx->pc = 0x302194u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    }
    // 0x302198: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x302198u;
    {
        const bool branch_taken_0x302198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302198u;
        // 0x30219c: 0xc64300f0  lwc1        $f3, 0xF0($s2) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x30219cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x302198) {
            ctx->pc = 0x3021ACu;
            goto label_3021ac;
        }
    }
    ctx->pc = 0x3021A0u;
label_3021a0:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3021a0: 0xc64100c4  lwc1        $f1, 0xC4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 196), ctx->pc = 0x3021A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        // 0x3021a4: 0xc64200c8  lwc1        $f2, 0xC8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 200), ctx->pc = 0x3021A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x3021a8: 0xc64300cc  lwc1        $f3, 0xCC($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 204), ctx->pc = 0x3021A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    }
label_3021ac:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        // 0x3021ac: 0xe7a0003c  swc1        $f0, 0x3C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 60), bits, ctx->pc = 0x3021ACu); }
        // 0x3021b0: 0xe7a10030  swc1        $f1, 0x30($sp)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->pc = 0x3021B0u); }
        // 0x3021b4: 0xe7a20034  swc1        $f2, 0x34($sp)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->pc = 0x3021B4u); }
        // 0x3021b8: 0xe7a30038  swc1        $f3, 0x38($sp)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, ctx->pc = 0x3021B8u); }
        // 0x3021bc: 0xc6800030  lwc1        $f0, 0x30($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 48), ctx->pc = 0x3021BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
    }
label_3021c0:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        // 0x3021c0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x3021c4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x3021c8: 0x0  nop
        // NOP
        // 0x3021cc: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x3021d0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x3021d4: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
    ctx->pc = 0x3021d4u;
    {
        const bool branch_taken_0x3021d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3021d4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3021D4u;
            // 0x3021d8: 0x92230187  lbu         $v1, 0x187($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 391), 0x3021d8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30221Cu;
            goto label_30221c;
        }
    }
    ctx->pc = 0x3021DCu;
    {
        float bb_f0 = 0.0f;
        // 0x3021dc: 0xc6800034  lwc1        $f0, 0x34($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 52), ctx->pc = 0x3021DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x3021e0: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x3021e4: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x3021e8: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x3021e8u;
    {
        const bool branch_taken_0x3021e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3021e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3021E8u;
            // 0x3021ec: 0x92230187  lbu         $v1, 0x187($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 391), 0x3021ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30221Cu;
            goto label_30221c;
        }
    }
    ctx->pc = 0x3021F0u;
    {
        float bb_f0 = 0.0f;
        // 0x3021f0: 0xc6800038  lwc1        $f0, 0x38($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 56), ctx->pc = 0x3021F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x3021f4: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x3021f8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x3021fc: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x3021fcu;
    {
        const bool branch_taken_0x3021fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3021fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3021FCu;
            // 0x302200: 0x92230187  lbu         $v1, 0x187($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 391), 0x302200u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30221Cu;
            goto label_30221c;
        }
    }
    ctx->pc = 0x302204u;
    {
        float bb_f0 = 0.0f;
        // 0x302204: 0xc680003c  lwc1        $f0, 0x3C($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 60), ctx->pc = 0x302204u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302208: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x30220c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x302210: 0x45030021  bc1tl       . + 4 + (0x21 << 2)
    ctx->pc = 0x302210u;
    {
        const bool branch_taken_0x302210 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x302210) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302210u;
            // 0x302214: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x302214u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302298u;
            goto label_302298;
        }
    }
    // 0x302218: 0x92230187  lbu         $v1, 0x187($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 391), 0x302218u));
label_30221c:
    // 0x30221c: 0x28620002  slti        $v0, $v1, 0x2
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x302220: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x302220u;
    {
        const bool branch_taken_0x302220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x302220) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302220u;
            // 0x302224: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x302224u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302298u;
            goto label_302298;
        }
    }
    // 0x302228: 0x462001b  bltzl       $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x302228u;
    {
        const bool branch_taken_0x302228 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x302228) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302228u;
            // 0x30222c: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x30222cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302298u;
            goto label_302298;
        }
    }
    ctx->pc = 0x302230u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x302230: 0x92220186  lbu         $v0, 0x186($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 390), ctx->pc = 0x302230u))));
        // 0x302234: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x302238: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x30223c: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x302240: 0xa2220186  sb          $v0, 0x186($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 390), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x302240u);
        // 0x302244: 0xc6800030  lwc1        $f0, 0x30($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 48), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x302244u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302248: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x30224c: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f2, &tmp, sizeof(tmp)); }
        // 0x302250: 0x44021000  mfc1        $v0, $f2
        { uint32_t bits; std::memcpy(&bits, &bb_f2, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x302254: 0xa222020c  sb          $v0, 0x20C($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 524), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302254u);
        // 0x302258: 0xc6800034  lwc1        $f0, 0x34($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 52), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302258u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x30225c: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x302260: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f2, &tmp, sizeof(tmp)); }
        // 0x302264: 0x44021000  mfc1        $v0, $f2
        { uint32_t bits; std::memcpy(&bits, &bb_f2, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x302268: 0xa222020d  sb          $v0, 0x20D($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 525), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302268u);
        // 0x30226c: 0xc6800038  lwc1        $f0, 0x38($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 56), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x30226Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302270: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x302274: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f2, &tmp, sizeof(tmp)); }
        // 0x302278: 0x44021000  mfc1        $v0, $f2
        { uint32_t bits; std::memcpy(&bits, &bb_f2, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x30227c: 0xa222020e  sb          $v0, 0x20E($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 526), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x30227Cu);
        // 0x302280: 0xc680003c  lwc1        $f0, 0x3C($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 60), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302280u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302284: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x302288: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x30228c: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x302290: 0xa222020f  sb          $v0, 0x20F($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 527), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302290u);
        // 0x302294: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302294u)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_302298:
    // 0x302298: 0x30424000  andi        $v0, $v0, 0x4000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x30229c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x30229cu;
    {
        const bool branch_taken_0x30229c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30229c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30229Cu;
            // 0x3022a0: 0x92220187  lbu         $v0, 0x187($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 391), 0x3022a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3022CCu;
            goto label_3022cc;
        }
    }
    // 0x3022a4: 0xc0c7430  jal         func_31D0C0
    SET_GPR_U32(ctx, 31, 0x3022ACu);
    // 0x3022a8: 0x26240220  addiu       $a0, $s1, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D0C0_0x31d0c0, 0x31d0c0u, 0x3022acu)) {
        return;
    }
    ctx->pc = 0x3022ACu;
label_3022ac:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x3022ac: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x3022b0: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x3022b4: 0x0  nop
        // NOP
        // 0x3022b8: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x3022bc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x3022c0: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x3022c4: 0xa2220185  sb          $v0, 0x185($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 389), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x3022C4u);
        // 0x3022c8: 0x92220187  lbu         $v0, 0x187($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 391), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x3022C8u))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_3022cc:
    // 0x3022cc: 0x54400086  bnel        $v0, $zero, . + 4 + (0x86 << 2)
    ctx->pc = 0x3022ccu;
    {
        const bool branch_taken_0x3022cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3022cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3022CCu;
            // 0x3022d0: 0xae200208  sw          $zero, 0x208($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0), 0x3022d0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3024E8u;
            goto label_3024e8;
        }
    }
    // 0x3022d4: 0x26300220  addiu       $s0, $s1, 0x220
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    // 0x3022d8: 0xc6560124  lwc1        $f22, 0x124($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 292), 0x3022d8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x3022dc: 0xc0c7430  jal         func_31D0C0
    SET_GPR_U32(ctx, 31, 0x3022E4u);
    // 0x3022e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D0C0_0x31d0c0, 0x31d0c0u, 0x3022e4u)) {
        return;
    }
label_3022e4:
    // 0x3022e4: 0x46000546  mov.s       $f21, $f0
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x3022e8: 0xc0c7430  jal         func_31D0C0
    SET_GPR_U32(ctx, 31, 0x3022F0u);
    // 0x3022ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D0C0_0x31d0c0, 0x31d0c0u, 0x3022f0u)) {
        return;
    }
label_3022f0:
    // 0x3022f0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3022f4: 0xc0c7430  jal         func_31D0C0
    SET_GPR_U32(ctx, 31, 0x3022FCu);
    // 0x3022f8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D0C0_0x31d0c0, 0x31d0c0u, 0x3022fcu)) {
        return;
    }
    ctx->pc = 0x3022FCu;
label_3022fc:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        const float bb_f22 = ctx->f[22];
        // 0x3022fc: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 60), ctx->pc = 0x3022FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302300: 0xe7a00048  swc1        $f0, 0x48($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[1] = bb_f1; ctx->pc = 0x302300u); }
        // 0x302304: 0xe7a1004c  swc1        $f1, 0x4C($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), bits, ctx->f[1] = bb_f1; ctx->pc = 0x302304u); }
        // 0x302308: 0xe7b50040  swc1        $f21, 0x40($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[1] = bb_f1; ctx->pc = 0x302308u); }
        // 0x30230c: 0xe7b40044  swc1        $f20, 0x44($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[1] = bb_f1; ctx->pc = 0x30230Cu); }
        // 0x302310: 0x6ba20047  ldl         $v0, 0x47($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, ctx->f[1] = bb_f1; ctx->pc = 0x302310u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x302314: 0x6fa20040  ldr         $v0, 0x40($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x302314u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x302318: 0x6ba3004f  ldl         $v1, 0x4F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x302318u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem << shift))); }
        // 0x30231c: 0x6fa30048  ldr         $v1, 0x48($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x30231Cu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem >> shift))); }
        // 0x302320: 0xb3a20077  sdl         $v0, 0x77($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x302320u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x302320u); }
        // 0x302324: 0xb7a20070  sdr         $v0, 0x70($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x302324u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x302324u); }
        // 0x302328: 0xb3a3007f  sdl         $v1, 0x7F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 127); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x302328u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x302328u); }
        // 0x30232c: 0xb7a30078  sdr         $v1, 0x78($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x30232Cu); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x30232Cu); }
        // 0x302330: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x302334: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x302338: 0xc7a20070  lwc1        $f2, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[4] = bb_f4; ctx->pc = 0x302338u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x30233c: 0xc7a30074  lwc1        $f3, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x30233Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x302340: 0x46162101  sub.s       $f4, $f4, $f22
        bb_f4 = FPU_SUB_S(bb_f4, bb_f22);
        // 0x302344: 0xc7a10078  lwc1        $f1, 0x78($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302344u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302348: 0x46161082  mul.s       $f2, $f2, $f22
        bb_f2 = FPU_MUL_S(bb_f2, bb_f22);
        // 0x30234c: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 124), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x30234Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302350: 0x461618c2  mul.s       $f3, $f3, $f22
        bb_f3 = FPU_MUL_S(bb_f3, bb_f22);
        // 0x302354: 0x46160842  mul.s       $f1, $f1, $f22
        bb_f1 = FPU_MUL_S(bb_f1, bb_f22);
        // 0x302358: 0x46160002  mul.s       $f0, $f0, $f22
        bb_f0 = FPU_MUL_S(bb_f0, bb_f22);
        // 0x30235c: 0xe7a20070  swc1        $f2, 0x70($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x30235Cu); }
        // 0x302360: 0xe7a30074  swc1        $f3, 0x74($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302360u); }
        // 0x302364: 0xe7a10078  swc1        $f1, 0x78($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302364u); }
        // 0x302368: 0xe7a0007c  swc1        $f0, 0x7C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 124), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302368u); }
        // 0x30236c: 0x6ba60077  ldl         $a2, 0x77($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x30236Cu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem << shift))); }
        // 0x302370: 0x6fa60070  ldr         $a2, 0x70($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302370u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem >> shift))); }
        // 0x302374: 0x6ba2007f  ldl         $v0, 0x7F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 127); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302374u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x302378: 0x6fa20078  ldr         $v0, 0x78($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302378u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x30237c: 0xb3a60067  sdl         $a2, 0x67($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x30237Cu); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x30237Cu); }
        // 0x302380: 0xb7a60060  sdr         $a2, 0x60($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302380u); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302380u); }
        // 0x302384: 0xb3a2006f  sdl         $v0, 0x6F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 111); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302384u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302384u); }
        // 0x302388: 0xb7a20068  sdr         $v0, 0x68($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 104); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302388u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302388u); }
        // 0x30238c: 0x6ba50037  ldl         $a1, 0x37($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x30238Cu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem << shift))); }
        // 0x302390: 0x6fa50030  ldr         $a1, 0x30($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302390u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem >> shift))); }
        // 0x302394: 0x6ba6003f  ldl         $a2, 0x3F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302394u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem << shift))); }
        // 0x302398: 0x6fa60038  ldr         $a2, 0x38($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302398u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem >> shift))); }
        // 0x30239c: 0xb3a50087  sdl         $a1, 0x87($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x30239Cu); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x30239Cu); }
        // 0x3023a0: 0xb7a50080  sdr         $a1, 0x80($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023A0u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023A0u); }
        // 0x3023a4: 0xb3a6008f  sdl         $a2, 0x8F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 143); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023A4u); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023A4u); }
        // 0x3023a8: 0xb7a60088  sdr         $a2, 0x88($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 136); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023A8u); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023A8u); }
        // 0x3023ac: 0xc7a10080  lwc1        $f1, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3023b0: 0xc7a20084  lwc1        $f2, 0x84($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x3023b4: 0xc7a30088  lwc1        $f3, 0x88($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x3023b8: 0x46040842  mul.s       $f1, $f1, $f4
        bb_f1 = FPU_MUL_S(bb_f1, bb_f4);
        // 0x3023bc: 0xc7a0008c  lwc1        $f0, 0x8C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 140), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x3023c0: 0x46041082  mul.s       $f2, $f2, $f4
        bb_f2 = FPU_MUL_S(bb_f2, bb_f4);
        // 0x3023c4: 0x460418c2  mul.s       $f3, $f3, $f4
        bb_f3 = FPU_MUL_S(bb_f3, bb_f4);
        // 0x3023c8: 0x46040002  mul.s       $f0, $f0, $f4
        bb_f0 = FPU_MUL_S(bb_f0, bb_f4);
        // 0x3023cc: 0xe7a10080  swc1        $f1, 0x80($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023CCu); }
        // 0x3023d0: 0xe7a20084  swc1        $f2, 0x84($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023D0u); }
        // 0x3023d4: 0xe7a30088  swc1        $f3, 0x88($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023D4u); }
        // 0x3023d8: 0xe7a0008c  swc1        $f0, 0x8C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 140), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023D8u); }
        // 0x3023dc: 0x6ba40087  ldl         $a0, 0x87($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023DCu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem << shift))); }
        // 0x3023e0: 0x6fa40080  ldr         $a0, 0x80($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023E0u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem >> shift))); }
        // 0x3023e4: 0x6ba5008f  ldl         $a1, 0x8F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 143); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023E4u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem << shift))); }
        // 0x3023e8: 0x6fa50088  ldr         $a1, 0x88($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 136); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023E8u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem >> shift))); }
        // 0x3023ec: 0xb3a40077  sdl         $a0, 0x77($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023ECu); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023ECu); }
        // 0x3023f0: 0xb7a40070  sdr         $a0, 0x70($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023F0u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023F0u); }
        // 0x3023f4: 0xb3a5007f  sdl         $a1, 0x7F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 127); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023F4u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023F4u); }
        // 0x3023f8: 0xb7a50078  sdr         $a1, 0x78($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023F8u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023F8u); }
        // 0x3023fc: 0x6ba30067  ldl         $v1, 0x67($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x3023FCu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem << shift))); }
        // 0x302400: 0x6fa30060  ldr         $v1, 0x60($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302400u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem >> shift))); }
        // 0x302404: 0x6ba4006f  ldl         $a0, 0x6F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 111); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302404u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem << shift))); }
        // 0x302408: 0x6fa40068  ldr         $a0, 0x68($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 104); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302408u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem >> shift))); }
        // 0x30240c: 0xb3a30087  sdl         $v1, 0x87($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x30240Cu); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x30240Cu); }
        // 0x302410: 0xb7a30080  sdr         $v1, 0x80($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302410u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302410u); }
        // 0x302414: 0xb3a4008f  sdl         $a0, 0x8F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 143); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302414u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302414u); }
        // 0x302418: 0xb7a40088  sdr         $a0, 0x88($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 136); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302418u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302418u); }
        // 0x30241c: 0xc7a10070  lwc1        $f1, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x30241Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302420: 0xc7a00080  lwc1        $f0, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302420u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302424: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x302428: 0xe7a00080  swc1        $f0, 0x80($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302428u); }
        // 0x30242c: 0xc7a10084  lwc1        $f1, 0x84($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x30242Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302430: 0xc7a00088  lwc1        $f0, 0x88($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302430u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302434: 0xc7a2008c  lwc1        $f2, 0x8C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 140), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302434u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x302438: 0xc7a30074  lwc1        $f3, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302438u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x30243c: 0xc7a40078  lwc1        $f4, 0x78($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x30243Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x302440: 0xc7a5007c  lwc1        $f5, 0x7C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 124), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x302440u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x302444: 0x46030840  add.s       $f1, $f1, $f3
        bb_f1 = FPU_ADD_S(bb_f1, bb_f3);
        // 0x302448: 0x46040000  add.s       $f0, $f0, $f4
        bb_f0 = FPU_ADD_S(bb_f0, bb_f4);
        // 0x30244c: 0xe6360208  swc1        $f22, 0x208($s1)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 520), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x30244Cu); }
        // 0x302450: 0x46051080  add.s       $f2, $f2, $f5
        bb_f2 = FPU_ADD_S(bb_f2, bb_f5);
        // 0x302454: 0xe7a10084  swc1        $f1, 0x84($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302454u); }
        // 0x302458: 0xe7a00088  swc1        $f0, 0x88($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302458u); }
        // 0x30245c: 0xe7a2008c  swc1        $f2, 0x8C($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 140), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x30245Cu); }
        // 0x302460: 0x6ba20087  ldl         $v0, 0x87($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302460u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x302464: 0x6fa20080  ldr         $v0, 0x80($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302464u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x302468: 0x6ba3008f  ldl         $v1, 0x8F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 143); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302468u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem << shift))); }
        // 0x30246c: 0x6fa30088  ldr         $v1, 0x88($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 136); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x30246Cu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem >> shift))); }
        // 0x302470: 0xb3a20057  sdl         $v0, 0x57($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302470u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302470u); }
        // 0x302474: 0xb7a20050  sdr         $v0, 0x50($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302474u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302474u); }
        // 0x302478: 0xb3a3005f  sdl         $v1, 0x5F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302478u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302478u); }
        // 0x30247c: 0xb7a30058  sdr         $v1, 0x58($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x30247Cu); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x30247Cu); }
        // 0x302480: 0x6ba60057  ldl         $a2, 0x57($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302480u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem << shift))); }
        // 0x302484: 0x6fa60050  ldr         $a2, 0x50($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302484u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem >> shift))); }
        // 0x302488: 0x6ba2005f  ldl         $v0, 0x5F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302488u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x30248c: 0x6fa20058  ldr         $v0, 0x58($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x30248Cu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x302490: 0xb3a60037  sdl         $a2, 0x37($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302490u); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302490u); }
        // 0x302494: 0xb7a60030  sdr         $a2, 0x30($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302494u); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302494u); }
        // 0x302498: 0xb3a2003f  sdl         $v0, 0x3F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302498u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x302498u); }
        // 0x30249c: 0xb7a20038  sdr         $v0, 0x38($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x30249Cu); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x30249Cu); }
        // 0x3024a0: 0x6ba50037  ldl         $a1, 0x37($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024A0u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem << shift))); }
        // 0x3024a4: 0x6fa50030  ldr         $a1, 0x30($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024A4u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem >> shift))); }
        // 0x3024a8: 0x6ba6003f  ldl         $a2, 0x3F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024A8u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem << shift))); }
        // 0x3024ac: 0x6fa60038  ldr         $a2, 0x38($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024ACu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem >> shift))); }
        // 0x3024b0: 0xb22501ff  sdl         $a1, 0x1FF($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 511); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024B0u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024B0u); }
        // 0x3024b4: 0xb62501f8  sdr         $a1, 0x1F8($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 504); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024B4u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024B4u); }
        // 0x3024b8: 0xb2260207  sdl         $a2, 0x207($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 519); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024B8u); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024B8u); }
        // 0x3024bc: 0xb6260200  sdr         $a2, 0x200($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 512); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024BCu); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024BCu); }
        // 0x3024c0: 0x6ba40037  ldl         $a0, 0x37($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024C0u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem << shift))); }
        // 0x3024c4: 0x6fa40030  ldr         $a0, 0x30($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024C4u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem >> shift))); }
        // 0x3024c8: 0x6ba5003f  ldl         $a1, 0x3F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024C8u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem << shift))); }
        // 0x3024cc: 0x6fa50038  ldr         $a1, 0x38($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024CCu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem >> shift))); }
        // 0x3024d0: 0xb224018f  sdl         $a0, 0x18F($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 399); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024D0u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024D0u); }
        // 0x3024d4: 0xb6240188  sdr         $a0, 0x188($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 392); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024D4u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024D4u); }
        // 0x3024d8: 0xb2250197  sdl         $a1, 0x197($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 407); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024D8u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024D8u); }
        // 0x3024dc: 0xb6250190  sdr         $a1, 0x190($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 400); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024DCu); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x3024DCu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x3024e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3024e0u;
    {
        const bool branch_taken_0x3024e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3024E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3024E0u;
        // 0x3024e4: 0x92230187  lbu         $v1, 0x187($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 391), 0x3024e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3024e0) {
            ctx->pc = 0x30250Cu;
            goto label_30250c;
        }
    }
    ctx->pc = 0x3024E8u;
label_3024e8:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3024e8: 0x6ba30037  ldl         $v1, 0x37($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, ctx->pc = 0x3024E8u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem << shift))); }
        // 0x3024ec: 0x6fa30030  ldr         $v1, 0x30($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3024ECu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem >> shift))); }
        // 0x3024f0: 0x6ba4003f  ldl         $a0, 0x3F($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3024F0u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem << shift))); }
        // 0x3024f4: 0x6fa40038  ldr         $a0, 0x38($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3024F4u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem >> shift))); }
        // 0x3024f8: 0xb223018f  sdl         $v1, 0x18F($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 399); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3024F8u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3024F8u); }
        // 0x3024fc: 0xb6230188  sdr         $v1, 0x188($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 392); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3024FCu); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3024FCu); }
        // 0x302500: 0xb2240197  sdl         $a0, 0x197($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 407); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x302500u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x302500u); }
        // 0x302504: 0xb6240190  sdr         $a0, 0x190($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 400); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x302504u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x302504u); }
        // 0x302508: 0x92230187  lbu         $v1, 0x187($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 391), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x302508u))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_30250c:
    // 0x30250c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30250c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x302510: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x30250c) {
            ctx->pc = 0x302524u;
            goto label_302524;
        }
    }
    // 0x302514: 0x5062003b  beql        $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x302514u;
    {
        const bool branch_taken_0x302514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x302514) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302514u;
            // 0x302518: 0xc64000c4  lwc1        $f0, 0xC4($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 196), 0x302518u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x302604u;
            goto label_302604;
        }
    }
    // 0x30251c: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x30251cu;
    {
        const bool branch_taken_0x30251c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30251Cu;
        // 0x302520: 0x92430129  lbu         $v1, 0x129($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 297), 0x302520u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30251c) {
            ctx->pc = 0x302664u;
            goto label_302664;
        }
    }
    ctx->pc = 0x302524u;
label_302524:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x302524: 0x6a4200cb  ldl         $v0, 0xCB($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 203); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, ctx->pc = 0x302524u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x302528: 0x6e4200c4  ldr         $v0, 0xC4($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 196); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x302528u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x30252c: 0xb222019f  sdl         $v0, 0x19F($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 415); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30252Cu); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30252Cu); }
        // 0x302530: 0xb6220198  sdr         $v0, 0x198($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 408); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x302530u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x302530u); }
        // 0x302534: 0x6a4600d3  ldl         $a2, 0xD3($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 211); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x302534u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem << shift))); }
        // 0x302538: 0x6e4600cc  ldr         $a2, 0xCC($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 204); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x302538u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem >> shift))); }
        // 0x30253c: 0xb22601a7  sdl         $a2, 0x1A7($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 423); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x30253Cu); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x30253Cu); }
        // 0x302540: 0xb62601a0  sdr         $a2, 0x1A0($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 416); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x302540u); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x302540u); }
        // 0x302544: 0x6a4500db  ldl         $a1, 0xDB($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 219); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x302544u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem << shift))); }
        // 0x302548: 0x6e4500d4  ldr         $a1, 0xD4($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 212); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x302548u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem >> shift))); }
        // 0x30254c: 0xb22501af  sdl         $a1, 0x1AF($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 431); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x30254Cu); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x30254Cu); }
        // 0x302550: 0xb62501a8  sdr         $a1, 0x1A8($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 424); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x302550u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x302550u); }
        // 0x302554: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x302554u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302558: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x302558u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x30255c: 0xc7a20038  lwc1        $f2, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x30255Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x302560: 0x6a4400e3  ldl         $a0, 0xE3($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 227); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302560u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem << shift))); }
        // 0x302564: 0x6e4400dc  ldr         $a0, 0xDC($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 220); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302564u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem >> shift))); }
        // 0x302568: 0xb22401b7  sdl         $a0, 0x1B7($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302568u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302568u); }
        // 0x30256c: 0xb62401b0  sdr         $a0, 0x1B0($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x30256Cu); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x30256Cu); }
        // 0x302570: 0x6a4300eb  ldl         $v1, 0xEB($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 235); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302570u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem << shift))); }
        // 0x302574: 0x6e4300e4  ldr         $v1, 0xE4($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 228); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302574u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem >> shift))); }
        // 0x302578: 0x6a4400f3  ldl         $a0, 0xF3($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 243); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302578u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem << shift))); }
        // 0x30257c: 0x6e4400ec  ldr         $a0, 0xEC($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 236); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x30257Cu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem >> shift))); }
        // 0x302580: 0xb22301bf  sdl         $v1, 0x1BF($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 447); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302580u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302580u); }
        // 0x302584: 0xb62301b8  sdr         $v1, 0x1B8($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 440); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302584u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302584u); }
        // 0x302588: 0xb22401c7  sdl         $a0, 0x1C7($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 455); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302588u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302588u); }
        // 0x30258c: 0xb62401c0  sdr         $a0, 0x1C0($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 448); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x30258Cu); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x30258Cu); }
        // 0x302590: 0xe62001bc  swc1        $f0, 0x1BC($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 444), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302590u); }
        // 0x302594: 0xe62101c0  swc1        $f1, 0x1C0($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 448), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302594u); }
        // 0x302598: 0xe62201c4  swc1        $f2, 0x1C4($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 452), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302598u); }
        // 0x30259c: 0x6a4200fb  ldl         $v0, 0xFB($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x30259Cu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x3025a0: 0x6e4200f4  ldr         $v0, 0xF4($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025A0u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x3025a4: 0x6a430103  ldl         $v1, 0x103($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025A4u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem << shift))); }
        // 0x3025a8: 0x6e4300fc  ldr         $v1, 0xFC($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025A8u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem >> shift))); }
        // 0x3025ac: 0xb22201cf  sdl         $v0, 0x1CF($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 463); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025ACu); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025ACu); }
        // 0x3025b0: 0xb62201c8  sdr         $v0, 0x1C8($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 456); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025B0u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025B0u); }
        // 0x3025b4: 0xb22301d7  sdl         $v1, 0x1D7($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 471); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025B4u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025B4u); }
        // 0x3025b8: 0xb62301d0  sdr         $v1, 0x1D0($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 464); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025B8u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025B8u); }
        // 0x3025bc: 0x6a46010b  ldl         $a2, 0x10B($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 267); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025BCu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem << shift))); }
        // 0x3025c0: 0x6e460104  ldr         $a2, 0x104($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 260); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025C0u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem >> shift))); }
        // 0x3025c4: 0x6a420113  ldl         $v0, 0x113($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 275); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025C4u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x3025c8: 0x6e42010c  ldr         $v0, 0x10C($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 268); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025C8u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x3025cc: 0xb22601df  sdl         $a2, 0x1DF($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 479); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025CCu); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025CCu); }
        // 0x3025d0: 0xb62601d8  sdr         $a2, 0x1D8($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 472); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025D0u); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025D0u); }
        // 0x3025d4: 0xb22201e7  sdl         $v0, 0x1E7($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 487); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025D4u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025D4u); }
        // 0x3025d8: 0xb62201e0  sdr         $v0, 0x1E0($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 480); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025D8u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025D8u); }
        // 0x3025dc: 0x6a45011b  ldl         $a1, 0x11B($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 283); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025DCu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem << shift))); }
        // 0x3025e0: 0x6e450114  ldr         $a1, 0x114($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 276); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025E0u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem >> shift))); }
        // 0x3025e4: 0x6a460123  ldl         $a2, 0x123($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 291); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025E4u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem << shift))); }
        // 0x3025e8: 0x6e46011c  ldr         $a2, 0x11C($s2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r18), 284); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025E8u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem >> shift))); }
        // 0x3025ec: 0xb22501ef  sdl         $a1, 0x1EF($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 495); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025ECu); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025ECu); }
        // 0x3025f0: 0xb62501e8  sdr         $a1, 0x1E8($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 488); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025F0u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025F0u); }
        // 0x3025f4: 0xb22601f7  sdl         $a2, 0x1F7($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 503); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025F4u); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025F4u); }
        // 0x3025f8: 0xb62601f0  sdr         $a2, 0x1F0($s1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r17), 496); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025F8u); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x3025F8u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x3025fc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3025fcu;
    {
        const bool branch_taken_0x3025fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3025FCu;
        // 0x302600: 0x92430129  lbu         $v1, 0x129($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 297), 0x302600u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3025fc) {
            ctx->pc = 0x302664u;
            goto label_302664;
        }
    }
    ctx->pc = 0x302604u;
label_302604:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x302604: 0xe6200198  swc1        $f0, 0x198($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 408), bits, ctx->pc = 0x302604u); }
        // 0x302608: 0xc64100c8  lwc1        $f1, 0xC8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 200), ctx->pc = 0x302608u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x30260c: 0xe621019c  swc1        $f1, 0x19C($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 412), bits, ctx->f[1] = bb_f1; ctx->pc = 0x30260Cu); }
        // 0x302610: 0xc64000cc  lwc1        $f0, 0xCC($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 204), ctx->f[1] = bb_f1; ctx->pc = 0x302610u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302614: 0xe62001a0  swc1        $f0, 0x1A0($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 416), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302614u); }
        // 0x302618: 0xc64100d0  lwc1        $f1, 0xD0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 208), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302618u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x30261c: 0xe62101a4  swc1        $f1, 0x1A4($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 420), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x30261Cu); }
        // 0x302620: 0xc64000d4  lwc1        $f0, 0xD4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 212), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302620u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302624: 0xe62001a8  swc1        $f0, 0x1A8($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 424), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302624u); }
        // 0x302628: 0xc64100d8  lwc1        $f1, 0xD8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 216), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302628u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x30262c: 0xe62101ac  swc1        $f1, 0x1AC($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 428), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x30262Cu); }
        // 0x302630: 0xc64000dc  lwc1        $f0, 0xDC($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 220), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302630u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302634: 0xe62001b0  swc1        $f0, 0x1B0($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 432), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302634u); }
        // 0x302638: 0xc64100e0  lwc1        $f1, 0xE0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 224), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302638u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x30263c: 0xe62101b4  swc1        $f1, 0x1B4($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 436), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x30263Cu); }
        // 0x302640: 0xc64000e4  lwc1        $f0, 0xE4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 228), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302640u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302644: 0xe62001b8  swc1        $f0, 0x1B8($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 440), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302644u); }
        // 0x302648: 0xc64100e8  lwc1        $f1, 0xE8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 232), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302648u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x30264c: 0xe62101bc  swc1        $f1, 0x1BC($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 444), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x30264Cu); }
        // 0x302650: 0xc64000ec  lwc1        $f0, 0xEC($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 236), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302650u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302654: 0xe62001c0  swc1        $f0, 0x1C0($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 448), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302654u); }
        // 0x302658: 0xc64100f0  lwc1        $f1, 0xF0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 240), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302658u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x30265c: 0xe62101c4  swc1        $f1, 0x1C4($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 452), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x30265Cu); }
        // 0x302660: 0x92430129  lbu         $v1, 0x129($s2)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 297), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302660u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_302664:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        // 0x302664: 0x3c040100  lui         $a0, 0x100
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x302668: 0xa2230247  sb          $v1, 0x247($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 583), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x302668u);
        // 0x30266c: 0x92420134  lbu         $v0, 0x134($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 308), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30266Cu))));
        // 0x302670: 0xa222024a  sb          $v0, 0x24A($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 586), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x302670u);
        // 0x302674: 0x92430135  lbu         $v1, 0x135($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 309), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x302674u))));
        // 0x302678: 0xa223024b  sb          $v1, 0x24B($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 587), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x302678u);
        // 0x30267c: 0x964202ca  lhu         $v0, 0x2CA($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 714), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30267Cu))));
        // 0x302680: 0xa6220276  sh          $v0, 0x276($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 630), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x302680u);
        // 0x302684: 0xc6400138  lwc1        $f0, 0x138($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 312), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x302684u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302688: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x30268c: 0xe6200254  swc1        $f0, 0x254($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x30268Cu); }
        // 0x302690: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x302690u)))));
        // 0x302694: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x302698: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x302698u;
    {
        const bool branch_taken_0x302698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x302698) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302698u;
            // 0x30269c: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x30269cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30271Cu;
            goto label_30271c;
        }
    }
    // 0x3026a0: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x3026A8u);
    // 0x3026a4: 0x26240220  addiu       $a0, $s1, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x3026a8u)) {
        return;
    }
    ctx->pc = 0x3026A8u;
label_3026a8:
    {
        float bb_f1 = 0.0f;
        // 0x3026a8: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x3026ac: 0x0  nop
        // NOP
        // 0x3026b0: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x3026b4: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x3026b8: 0x45020018  bc1fl       . + 4 + (0x18 << 2)
    ctx->pc = 0x3026b8u;
    {
        const bool branch_taken_0x3026b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3026b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3026B8u;
            // 0x3026bc: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x3026bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30271Cu;
            goto label_30271c;
        }
    }
    ctx->pc = 0x3026C0u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x3026c0: 0xc6200178  lwc1        $f0, 0x178($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 376), ctx->pc = 0x3026C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x3026c4: 0xc621017c  lwc1        $f1, 0x17C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 380), ctx->f[0] = bb_f0; ctx->pc = 0x3026C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3026c8: 0xc6220180  lwc1        $f2, 0x180($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 384), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x3026C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x3026cc: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x3026d0: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x3026d4: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x3026D4u); }
        // 0x3026d8: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x3026D8u); }
        // 0x3026dc: 0xe7a20038  swc1        $f2, 0x38($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x3026DCu); }
        // 0x3026e0: 0xe7c3000c  swc1        $f3, 0xC($fp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 30), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x3026E0u); }
        // 0x3026e4: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x3026e8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x3026ec: 0xdba40030  lqc2        $vf4, 0x30($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x3026ECu));
        // 0x3026f0: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x3026f4: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x3026f8: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x3026fc: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x3026FCu);
        // 0x302700: 0xc7a10030  lwc1        $f1, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x302700u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302704: 0xc7a00034  lwc1        $f0, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x302704u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302708: 0xc7a20038  lwc1        $f2, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x302708u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x30270c: 0xe6210178  swc1        $f1, 0x178($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 376), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x30270Cu); }
        // 0x302710: 0xe620017c  swc1        $f0, 0x17C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 380), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x302710u); }
        // 0x302714: 0xe6220180  swc1        $f2, 0x180($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 384), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x302714u); }
        // 0x302718: 0x8e430004  lw          $v1, 0x4($s2)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x302718u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
label_30271c:
    {
        uint64_t bb_r2 = 0;
        // 0x30271c: 0x3c020004  lui         $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4 << 16)))));
        // 0x302720: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x302724: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x302724u;
    {
        const bool branch_taken_0x302724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x302724) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302724u;
            // 0x302728: 0x8e230114  lw          $v1, 0x114($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 276), 0x302728u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30273Cu;
            goto label_30273c;
        }
    }
    // 0x30272c: 0x30628000  andi        $v0, $v1, 0x8000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x302730: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x302730u;
    {
        const bool branch_taken_0x302730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x302734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302730u;
        // 0x302734: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 288), 0x302734u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302730) {
            ctx->pc = 0x302754u;
            goto label_302754;
        }
    }
    // 0x302738: 0x8e230114  lw          $v1, 0x114($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 276), 0x302738u));
label_30273c:
    // 0x30273c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x30273cu;
    {
        const bool branch_taken_0x30273c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x302740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30273Cu;
        // 0x302740: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 288), 0x302740u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30273c) {
            ctx->pc = 0x302754u;
            goto label_302754;
        }
    }
    ctx->pc = 0x302744u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x302744: 0x906202f4  lbu         $v0, 0x2F4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 756), ctx->pc = 0x302744u))));
        // 0x302748: 0xa2220274  sb          $v0, 0x274($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 628), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x302748u);
        // 0x30274c: 0x906302f5  lbu         $v1, 0x2F5($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 757), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30274Cu))));
        // 0x302750: 0xa2230275  sb          $v1, 0x275($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 629), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x302750u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_302754:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x302754: 0x7bb10110  lq          $s1, 0x110($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x302754u));
        // 0x302758: 0x7bb20100  lq          $s2, 0x100($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x302758u));
        // 0x30275c: 0x7bb300f0  lq          $s3, 0xF0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x30275Cu));
        // 0x302760: 0x7bb400e0  lq          $s4, 0xE0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x302760u));
        // 0x302764: 0x7bb500d0  lq          $s5, 0xD0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x302764u));
        // 0x302768: 0x7bb600c0  lq          $s6, 0xC0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x302768u));
        // 0x30276c: 0x7bb700b0  lq          $s7, 0xB0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x30276Cu));
        // 0x302770: 0x7bbe00a0  lq          $fp, 0xA0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x302770u));
        // 0x302774: 0xdfbf0090  ld          $ra, 0x90($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x302774u));
        // 0x302778: 0xc7b70148  lwc1        $f23, 0x148($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), ctx->pc = 0x302778u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x30277c: 0xc7b60140  lwc1        $f22, 0x140($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x30277Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x302780: 0xc7b50138  lwc1        $f21, 0x138($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 312), ctx->pc = 0x302780u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x302784: 0xc7b40130  lwc1        $f20, 0x130($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x302784u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x302788: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x30278c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302790u;
}
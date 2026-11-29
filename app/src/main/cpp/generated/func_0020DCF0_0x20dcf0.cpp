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

// Function: func_0020DCF0
// Address: 0x20dcf0 - 0x20e480
void func_0020DCF0_0x20dcf0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020DCF0_0x20dcf0");
#endif

    if (__builtin_expect(ctx->pc != 0x20dcf0u, 0)) {
        switch (ctx->pc) {
            case 0x20dd1cu: goto label_20dd1c;
            case 0x20dd38u: goto label_20dd38;
            case 0x20de1cu: goto label_20de1c;
            case 0x20de20u: goto label_20de20;
            case 0x20de80u: goto label_20de80;
            case 0x20df68u: goto label_20df68;
            case 0x20dffcu: goto label_20dffc;
            case 0x20e0c4u: goto label_20e0c4;
            case 0x20e0d8u: goto label_20e0d8;
            case 0x20e120u: goto label_20e120;
            case 0x20e130u: goto label_20e130;
            case 0x20e1b0u: goto label_20e1b0;
            case 0x20e1fcu: goto label_20e1fc;
            case 0x20e224u: goto label_20e224;
            case 0x20e258u: goto label_20e258;
            case 0x20e268u: goto label_20e268;
            case 0x20e31cu: goto label_20e31c;
            case 0x20e368u: goto label_20e368;
            case 0x20e37cu: goto label_20e37c;
            case 0x20e38cu: goto label_20e38c;
            case 0x20e39cu: goto label_20e39c;
            case 0x20e3acu: goto label_20e3ac;
            case 0x20e400u: goto label_20e400;
            default: break;
        }
    }

    ctx->pc = 0x20dcf0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x20dcf0: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x20dcf4: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x20DCF4u);
        // 0x20dcf8: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x20DCF8u);
        // 0x20dcfc: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x20dd00: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x20DD00u);
        // 0x20dd04: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x20DD04u);
        // 0x20dd08: 0xe7b400a0  swc1        $f20, 0xA0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x20DD08u); }
        // 0x20dd0c: 0x8e220698  lw          $v0, 0x698($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1688), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x20DD0Cu));
        // 0x20dd10: 0x8e3000f0  lw          $s0, 0xF0($s1)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x20DD10u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x20dd14: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x20DD1Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DD14u;
    // 0x20dd18: 0x8c520034  lw          $s2, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 52), 0x20dd18u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x20dd1cu)) {
        return;
    }
    ctx->pc = 0x20DD1Cu;
label_20dd1c:
    {
        uint64_t bb_r1 = 0;
        // 0x20dd1c: 0x8c4500f0  lw          $a1, 0xF0($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), ctx->pc = 0x20DD1Cu));
        // 0x20dd20: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x20dd24: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x20dd28: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x20dd2c: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x20dd30: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x20DD38u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DD30u;
    // 0x20dd34: 0xc62c0104  lwc1        $f12, 0x104($s1) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x20dd34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x20dd38u)) {
        return;
    }
    ctx->pc = 0x20DD38u;
label_20dd38:
    {
        uint64_t bb_r2 = 0;
        // 0x20dd38: 0x8e220698  lw          $v0, 0x698($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1688), ctx->pc = 0x20DD38u)))));
        // 0x20dd3c: 0x2403001e  addiu       $v1, $zero, 0x1E
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        // 0x20dd40: 0x84440046  lh          $a0, 0x46($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 70), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x20DD40u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x20dd44: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20dd44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        // 0x20dd48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x20dd44) {
            ctx->pc = 0x20DD64u;
            goto label_20dd64;
        }
    }
    ctx->pc = 0x20DD4Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20dd4c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20dd50: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20dd54: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DD54u);
        // 0x20dd58: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DD58u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20dd5c: 0x100001c0  b           . + 4 + (0x1C0 << 2)
    ctx->pc = 0x20dd5cu;
    {
        const bool branch_taken_0x20dd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD5Cu;
        // 0x20dd60: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20dd60u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd5c) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
label_20dd64:
    // 0x20dd64: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x20dd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x20dd68: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20dd68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x20dd6c: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        if (branch_taken_0x20dd68) {
            ctx->pc = 0x20DD88u;
            goto label_20dd88;
        }
    }
    ctx->pc = 0x20DD70u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20dd70: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20dd74: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20dd78: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DD78u);
        // 0x20dd7c: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DD7Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20dd80: 0x100001b7  b           . + 4 + (0x1B7 << 2)
    ctx->pc = 0x20dd80u;
    {
        const bool branch_taken_0x20dd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD80u;
        // 0x20dd84: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20dd84u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd80) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
    ctx->pc = 0x20DD88u;
label_20dd88:
    // 0x20dd88: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20dd88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x20dd8c: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        if (branch_taken_0x20dd88) {
            ctx->pc = 0x20DDA8u;
            goto label_20dda8;
        }
    }
    ctx->pc = 0x20DD90u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20dd90: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20dd94: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20dd98: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DD98u);
        // 0x20dd9c: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DD9Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20dda0: 0x100001af  b           . + 4 + (0x1AF << 2)
    ctx->pc = 0x20dda0u;
    {
        const bool branch_taken_0x20dda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDA0u;
        // 0x20dda4: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20dda4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dda0) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
    ctx->pc = 0x20DDA8u;
label_20dda8:
    // 0x20dda8: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20dda8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x20ddac: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        if (branch_taken_0x20dda8) {
            ctx->pc = 0x20DDC8u;
            goto label_20ddc8;
        }
    }
    ctx->pc = 0x20DDB0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20ddb0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20ddb4: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20ddb8: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DDB8u);
        // 0x20ddbc: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DDBCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20ddc0: 0x100001a7  b           . + 4 + (0x1A7 << 2)
    ctx->pc = 0x20ddc0u;
    {
        const bool branch_taken_0x20ddc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDC0u;
        // 0x20ddc4: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20ddc4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ddc0) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
    ctx->pc = 0x20DDC8u;
label_20ddc8:
    // 0x20ddc8: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20ddc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x20ddcc: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        if (branch_taken_0x20ddc8) {
            ctx->pc = 0x20DDE8u;
            goto label_20dde8;
        }
    }
    ctx->pc = 0x20DDD0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20ddd0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20ddd4: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20ddd8: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DDD8u);
        // 0x20dddc: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DDDCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20dde0: 0x1000019f  b           . + 4 + (0x19F << 2)
    ctx->pc = 0x20dde0u;
    {
        const bool branch_taken_0x20dde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDE0u;
        // 0x20dde4: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20dde4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dde0) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
    ctx->pc = 0x20DDE8u;
label_20dde8:
    // 0x20dde8: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x20dde8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x20ddec: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        if (branch_taken_0x20dde8) {
            ctx->pc = 0x20DE28u;
            goto label_20de28;
        }
    }
    // 0x20ddf0: 0x8622054a  lh          $v0, 0x54A($s1)
    ctx->pc = 0x20ddf0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x20ddf0u));
    // 0x20ddf4: 0x1c400006  bgtz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x20ddf4 = (GPR_S64(ctx, 2) > 0);
        // 0x20ddf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x20ddf4) {
            ctx->pc = 0x20DE10u;
            goto label_20de10;
        }
    }
    ctx->pc = 0x20DDFCu;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20ddfc: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20de00: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DE00u);
        // 0x20de04: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DE04u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20de08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20de08u;
    {
        const bool branch_taken_0x20de08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE08u;
        // 0x20de0c: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20de0cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de08) {
            ctx->pc = 0x20DE1Cu;
            goto label_20de1c;
        }
    }
    ctx->pc = 0x20DE10u;
label_20de10:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20de10: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x20DE10u);
        // 0x20de14: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x20DE14u);
        // 0x20de18: 0xa22002f5  sb          $zero, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x20DE18u);
    }
label_20de1c:
    // 0x20de1c: 0xa22002f6  sb          $zero, 0x2F6($s1)
    ctx->pc = 0x20de1cu;
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x20de1cu);
label_20de20:
    // 0x20de20: 0x10000190  b           . + 4 + (0x190 << 2)
    {
        const bool branch_taken_0x20de20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x20de24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x20de20) {
            ctx->pc = 0x20E464u;
            goto label_20e464;
        }
    }
    ctx->pc = 0x20DE28u;
label_20de28:
    // 0x20de28: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x20de28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x20de2c: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        if (branch_taken_0x20de28) {
            ctx->pc = 0x20DE4Cu;
            goto label_20de4c;
        }
    }
    ctx->pc = 0x20DE30u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20de30: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20de34: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20de38: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DE38u);
        // 0x20de3c: 0x102d  daddu       $v0, $zero, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x20de40: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DE40u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20de44: 0x10000186  b           . + 4 + (0x186 << 2)
    ctx->pc = 0x20de44u;
    {
        const bool branch_taken_0x20de44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE44u;
        // 0x20de48: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20de48u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de44) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
    ctx->pc = 0x20DE4Cu;
label_20de4c:
    // 0x20de4c: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20de4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x20de50: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        if (branch_taken_0x20de4c) {
            ctx->pc = 0x20DE6Cu;
            goto label_20de6c;
        }
    }
    ctx->pc = 0x20DE54u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20de54: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20de58: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20de5c: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DE5Cu);
        // 0x20de60: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DE60u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20de64: 0x1000017e  b           . + 4 + (0x17E << 2)
    ctx->pc = 0x20de64u;
    {
        const bool branch_taken_0x20de64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE64u;
        // 0x20de68: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20de68u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de64) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
    ctx->pc = 0x20DE6Cu;
label_20de6c:
    // 0x20de6c: 0x14820019  bne         $a0, $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x20de6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x20de70: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        if (branch_taken_0x20de6c) {
            ctx->pc = 0x20DED4u;
            goto label_20ded4;
        }
    }
    // 0x20de74: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20de78: 0xc0a3b4a  jal         func_28ED28
    SET_GPR_U32(ctx, 31, 0x20DE80u);
    // 0x20de7c: 0x240503e7  addiu       $a1, $zero, 0x3E7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028ED28_0x28ed28, 0x28ed28u, 0x20de80u)) {
        return;
    }
label_20de80:
    // 0x20de80: 0x8622054a  lh          $v0, 0x54A($s1)
    ctx->pc = 0x20de80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x20de80u));
    // 0x20de84: 0x1c40000d  bgtz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x20de84 = (GPR_S64(ctx, 2) > 0);
        // 0x20de88: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x20de84) {
            ctx->pc = 0x20DEBCu;
            goto label_20debc;
        }
    }
    ctx->pc = 0x20DE8Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x20de8c: 0x8e2217ac  lw          $v0, 0x17AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 6060), ctx->pc = 0x20DE8Cu)))));
        // 0x20de90: 0x28420002  slti        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x20de94: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x20de94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20de98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x20de94) {
            ctx->pc = 0x20DEB0u;
            goto label_20deb0;
        }
    }
    ctx->pc = 0x20DE9Cu;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20de9c: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x20dea0: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DEA0u);
        // 0x20dea4: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DEA4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20dea8: 0x1000016d  b           . + 4 + (0x16D << 2)
    ctx->pc = 0x20dea8u;
    {
        const bool branch_taken_0x20dea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DEA8u;
        // 0x20deac: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20deacu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dea8) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
    ctx->pc = 0x20DEB0u;
label_20deb0:
    {
        uint64_t bb_r2 = 0;
        // 0x20deb0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20deb4: 0xa622054a  sh          $v0, 0x54A($s1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x20DEB4u);
        // 0x20deb8: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_20debc:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20debc: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x20DEBCu);
        // 0x20dec0: 0xa22302f7  sb          $v1, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)static_cast<uint32_t>(bb_r3), ctx->pc = 0x20DEC0u);
        // 0x20dec4: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x20dec8: 0xa22302f4  sb          $v1, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r3), ctx->pc = 0x20DEC8u);
    }
    // 0x20decc: 0x10000165  b           . + 4 + (0x165 << 2)
    ctx->pc = 0x20deccu;
    {
        const bool branch_taken_0x20decc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DECCu;
        // 0x20ded0: 0xa22302f5  sb          $v1, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x20ded0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20decc) {
            ctx->pc = 0x20E464u;
            goto label_20e464;
        }
    }
label_20ded4:
    // 0x20ded4: 0x5482000a  bnel        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20ded4u;
    {
        const bool branch_taken_0x20ded4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x20ded4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DED4u;
            // 0x20ded8: 0x84a40046  lh          $a0, 0x46($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 5), 70), 0x20ded8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DF00u;
            goto label_20df00;
        }
    }
    ctx->pc = 0x20DEDCu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x20dedc: 0x3c014170  lui         $at, 0x4170
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16752 << 16)))));
        // 0x20dee0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x20dee4: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20dee8: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20deec: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x20DEECu);
        // 0x20def0: 0xe620054c  swc1        $f0, 0x54C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x20DEF0u); }
        // 0x20def4: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x20DEF4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x20def8: 0x10000159  b           . + 4 + (0x159 << 2)
    ctx->pc = 0x20def8u;
    {
        const bool branch_taken_0x20def8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DEF8u;
        // 0x20defc: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20defcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20def8) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
label_20df00:
    // 0x20df00: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x20df00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x20df04: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20df04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x20df08: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        if (branch_taken_0x20df04) {
            ctx->pc = 0x20DF24u;
            goto label_20df24;
        }
    }
    ctx->pc = 0x20DF0Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20df0c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20df10: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20df14: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DF14u);
        // 0x20df18: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DF18u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20df1c: 0x10000150  b           . + 4 + (0x150 << 2)
    ctx->pc = 0x20df1cu;
    {
        const bool branch_taken_0x20df1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF1Cu;
        // 0x20df20: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20df20u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df1c) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
    ctx->pc = 0x20DF24u;
label_20df24:
    // 0x20df24: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20df24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x20df28: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        if (branch_taken_0x20df24) {
            ctx->pc = 0x20DF44u;
            goto label_20df44;
        }
    }
    ctx->pc = 0x20DF2Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20df2c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20df30: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20df34: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DF34u);
        // 0x20df38: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DF38u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20df3c: 0x10000148  b           . + 4 + (0x148 << 2)
    ctx->pc = 0x20df3cu;
    {
        const bool branch_taken_0x20df3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF3Cu;
        // 0x20df40: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20df40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df3c) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
    ctx->pc = 0x20DF44u;
label_20df44:
    // 0x20df44: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x20df44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x20df48: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        if (branch_taken_0x20df44) {
            ctx->pc = 0x20DF54u;
            goto label_20df54;
        }
    }
    // 0x20df4c: 0x54820012  bnel        $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20df4cu;
    {
        const bool branch_taken_0x20df4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x20df4c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DF4Cu;
            // 0x20df50: 0x8e2216d0  lw          $v0, 0x16D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5840), 0x20df50u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DF98u;
            goto label_20df98;
        }
    }
    ctx->pc = 0x20DF54u;
label_20df54:
    {
        uint64_t bb_r1 = 0;
        // 0x20df54: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x20df58: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x20df5c: 0xae2017a4  sw          $zero, 0x17A4($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 6052), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x20DF5Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x20df60: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x20DF68u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DF60u;
    // 0x20df64: 0xe620054c  swc1        $f0, 0x54C($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1356), bits, 0x20df64u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x20df68u)) {
        return;
    }
label_20df68:
    // 0x20df68: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x20df68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x20df6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x20df6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20df70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x20df6c) {
            ctx->pc = 0x20DF84u;
            goto label_20df84;
        }
    }
    ctx->pc = 0x20DF74u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20df74: 0xa22002f5  sb          $zero, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x20DF74u);
        // 0x20df78: 0xa22202f7  sb          $v0, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x20DF78u);
    }
    // 0x20df7c: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x20df7cu;
    {
        const bool branch_taken_0x20df7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF7Cu;
        // 0x20df80: 0xa22202f4  sb          $v0, 0x2F4($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 2), 0x20df80u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df7c) {
            ctx->pc = 0x20DE1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20de1c;
        }
    }
    ctx->pc = 0x20DF84u;
label_20df84:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20df84: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x20DF84u);
        // 0x20df88: 0xa22202f7  sb          $v0, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x20DF88u);
        // 0x20df8c: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x20DF8Cu);
    }
    // 0x20df90: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x20df90u;
    {
        const bool branch_taken_0x20df90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF90u;
        // 0x20df94: 0xa22202f5  sb          $v0, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x20df94u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df90) {
            ctx->pc = 0x20DE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20de20;
        }
    }
label_20df98:
    // 0x20df98: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x20df98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x20df9c: 0x104000be  beqz        $v0, . + 4 + (0xBE << 2)
    {
        const bool branch_taken_0x20df9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20dfa0: 0x3c02005d  lui         $v0, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x20df9c) {
            ctx->pc = 0x20E298u;
            goto label_20e298;
        }
    }
    // 0x20dfa4: 0x9043b010  lbu         $v1, -0x4FF0($v0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 4294946832), 0x20dfa4u));
    // 0x20dfa8: 0x546000bc  bnel        $v1, $zero, . + 4 + (0xBC << 2)
    ctx->pc = 0x20dfa8u;
    {
        const bool branch_taken_0x20dfa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20dfa8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DFA8u;
            // 0x20dfac: 0x8e2216d0  lw          $v0, 0x16D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5840), 0x20dfacu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E29Cu;
            goto label_20e29c;
        }
    }
    ctx->pc = 0x20DFB0u;
    {
        uint64_t bb_r3 = 0;
        // 0x20dfb0: 0x2483fff7  addiu       $v1, $a0, -0x9
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), 4294967287)))));
        // 0x20dfb4: 0x2c62004d  sltiu       $v0, $v1, 0x4D
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)77) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20dfb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20dfb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20dfbc: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x20dfb8) {
            ctx->pc = 0x20DFD8u;
            goto label_20dfd8;
        }
    }
    ctx->pc = 0x20DFC0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x20dfc0: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x20dfc4: 0x244225a0  addiu       $v0, $v0, 0x25A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 9632)))));
        // 0x20dfc8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x20dfcc: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20DFCCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20dfd0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x20DFD8u: goto label_20dfd8;
            case 0x20E188u: goto label_20e188;
            case 0x20E280u: goto label_20e280;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DFD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_20dfd8:
    // 0x20dfd8: 0x52400019  beql        $s2, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x20dfd8u;
    {
        const bool branch_taken_0x20dfd8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x20dfd8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DFD8u;
            // 0x20dfdc: 0xc6210760  lwc1        $f1, 0x760($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1888), 0x20dfdcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E040u;
            goto label_20e040;
        }
    }
    ctx->pc = 0x20DFE0u;
    {
        uint64_t bb_r1 = 0;
        // 0x20dfe0: 0x8e4500f0  lw          $a1, 0xF0($s2)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 240), ctx->pc = 0x20DFE0u));
        // 0x20dfe4: 0x8e2400f0  lw          $a0, 0xF0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), ctx->pc = 0x20DFE4u));
        // 0x20dfe8: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x20dfec: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x20dff0: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x20dff4: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x20DFFCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DFF4u;
    // 0x20dff8: 0xc62c0104  lwc1        $f12, 0x104($s1) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x20dff8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x20dffcu)) {
        return;
    }
    ctx->pc = 0x20DFFCu;
label_20dffc:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x20dffc: 0x46000046  mov.s       $f1, $f0
        bb_f1 = FPU_MOV_S(bb_f0);
        // 0x20e000: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x20e004: 0x0  nop
        // NOP
        // 0x20e008: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x20e00c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x20e010: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x20e010 = (!(ctx->fcr31 & 0x800000));
        // 0x20e014: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x20e010) {
            ctx->pc = 0x20E01Cu;
            goto label_20e01c;
        }
    }
    // 0x20e018: 0x46000887  neg.s       $f2, $f1
    ctx->pc = 0x20e018u;
    ctx->f[2] = FPU_NEG_S(ctx->f[1]);
label_20e01c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x20e01c: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x20e020: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x20e024: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x20e028: 0x0  nop
        // NOP
        // 0x20e02c: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x20e030: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x20e034: 0x45030099  bc1tl       . + 4 + (0x99 << 2)
    ctx->pc = 0x20e034u;
    {
        const bool branch_taken_0x20e034 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x20e034) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E034u;
            // 0x20e038: 0x8e2216d0  lw          $v0, 0x16D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5840), 0x20e038u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E29Cu;
            goto label_20e29c;
        }
    }
    // 0x20e03c: 0xc6210760  lwc1        $f1, 0x760($s1)
    ctx->pc = 0x20e03cu;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1888), 0x20e03cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_20e040:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x20e040: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x20e044: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x20e048: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x20e04c: 0x0  nop
        // NOP
        // 0x20e050: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x20e054: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x20e058: 0x45020090  bc1fl       . + 4 + (0x90 << 2)
    ctx->pc = 0x20e058u;
    {
        const bool branch_taken_0x20e058 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20e058) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E058u;
            // 0x20e05c: 0x8e2216d0  lw          $v0, 0x16D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5840), 0x20e05cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E29Cu;
            goto label_20e29c;
        }
    }
    ctx->pc = 0x20E060u;
    {
        uint64_t bb_r2 = 0;
        // 0x20e060: 0x8e2216d4  lw          $v0, 0x16D4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5844), ctx->pc = 0x20E060u)))));
        // 0x20e064: 0x30422000  andi        $v0, $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8192));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x20e068: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x20e068u;
    {
        const bool branch_taken_0x20e068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e068) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E068u;
            // 0x20e06c: 0xc620173c  lwc1        $f0, 0x173C($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5948), 0x20e06cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E0A4u;
            goto label_20e0a4;
        }
    }
    ctx->pc = 0x20E070u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20e070: 0x8e2317ac  lw          $v1, 0x17AC($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6060), ctx->pc = 0x20E070u)))));
        // 0x20e074: 0x86220548  lh          $v0, 0x548($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1352), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E074u)))));
        // 0x20e078: 0x62102a  slt         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e07c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20e07cu;
    {
        const bool branch_taken_0x20e07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E07Cu;
        // 0x20e080: 0x96240548  lhu         $a0, 0x548($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1352), 0x20e080u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e07c) {
            ctx->pc = 0x20E08Cu;
            goto label_20e08c;
        }
    }
    // 0x20e084: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20e084u;
    {
        const bool branch_taken_0x20e084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E084u;
        // 0x20e088: 0xa624054a  sh          $a0, 0x54A($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)GPR_U32(ctx, 4), 0x20e088u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e084) {
            ctx->pc = 0x20E090u;
            goto label_20e090;
        }
    }
label_20e08c:
    // 0x20e08c: 0xa623054a  sh          $v1, 0x54A($s1)
    ctx->pc = 0x20e08cu;
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)GPR_U32(ctx, 3), 0x20e08cu);
label_20e090:
    {
        uint64_t bb_r3 = 0;
        // 0x20e090: 0x8e2316d4  lw          $v1, 0x16D4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5844), ctx->pc = 0x20E090u)))));
        // 0x20e094: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x20e098: 0x34634000  ori         $v1, $v1, 0x4000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e09c: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x20e09cu;
    {
        const bool branch_taken_0x20e09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E09Cu;
        // 0x20e0a0: 0xae2316d4  sw          $v1, 0x16D4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5844), GPR_U32(ctx, 3), 0x20e0a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e09c) {
            ctx->pc = 0x20E464u;
            goto label_20e464;
        }
    }
    ctx->pc = 0x20E0A4u;
label_20e0a4:
    {
        float bb_f20 = 0.0f;
        // 0x20e0a4: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x20e0a8: 0x0  nop
        // NOP
        // 0x20e0ac: 0x4600a034  c.lt.s      $f20, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f20, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x20e0b0: 0x0  nop
        // NOP
        ctx->f[20] = bb_f20;
    }
    // 0x20e0b4: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x20e0b4 = (!(ctx->fcr31 & 0x800000));
        // 0x20e0b8: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x20e0b4) {
            ctx->pc = 0x20E150u;
            goto label_20e150;
        }
    }
    // 0x20e0bc: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x20E0C4u);
    // 0x20e0c0: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x20e0c4u)) {
        return;
    }
label_20e0c4:
    // 0x20e0c4: 0x28420003  slti        $v0, $v0, 0x3
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x20e0c8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x20e0c8u;
    {
        const bool branch_taken_0x20e0c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e0c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E0C8u;
            // 0x20e0cc: 0x8e2317ac  lw          $v1, 0x17AC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6060), 0x20e0ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E0F8u;
            goto label_20e0f8;
        }
    }
    // 0x20e0d0: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x20E0D8u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x20e0d8u)) {
        return;
    }
    ctx->pc = 0x20E0D8u;
label_20e0d8:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        // 0x20e0d8: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x20e0dc: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x20e0e0: 0x0  nop
        // NOP
        // 0x20e0e4: 0x46010036  c.le.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x20e0e8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x20e0ec: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x20e0ecu;
    {
        const bool branch_taken_0x20e0ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x20e0ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E0ECu;
            // 0x20e0f0: 0xe634173c  swc1        $f20, 0x173C($s1) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5948), bits, 0x20e0f0u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E0F4u;
            goto label_20e0f4;
        }
    }
label_20e0f4:
    // 0x20e0f4: 0x8e2317ac  lw          $v1, 0x17AC($s1)
    ctx->pc = 0x20e0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6060), 0x20e0f4u));
label_20e0f8:
    {
        uint64_t bb_r2 = 0;
        // 0x20e0f8: 0x86220548  lh          $v0, 0x548($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 1352), ctx->pc = 0x20E0F8u)))));
        // 0x20e0fc: 0x62102a  slt         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x20e100: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20e100u;
    {
        const bool branch_taken_0x20e100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E100u;
        // 0x20e104: 0x96240548  lhu         $a0, 0x548($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1352), 0x20e104u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e100) {
            ctx->pc = 0x20E110u;
            goto label_20e110;
        }
    }
    // 0x20e108: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20e108u;
    {
        const bool branch_taken_0x20e108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E108u;
        // 0x20e10c: 0xa624054a  sh          $a0, 0x54A($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)GPR_U32(ctx, 4), 0x20e10cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e108) {
            ctx->pc = 0x20E114u;
            goto label_20e114;
        }
    }
label_20e110:
    // 0x20e110: 0xa623054a  sh          $v1, 0x54A($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)GPR_U32(ctx, 3), 0x20e110u);
label_20e114:
    // 0x20e114: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e118: 0xc09d08e  jal         func_274238
    SET_GPR_U32(ctx, 31, 0x20E120u);
    // 0x20e11c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00274238_0x274238, 0x274238u, 0x20e120u)) {
        return;
    }
label_20e120:
    // 0x20e120: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20e124: 0xa62017c8  sh          $zero, 0x17C8($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 6088), (uint16_t)GPR_U32(ctx, 0), 0x20e124u);
    // 0x20e128: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x20E130u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E128u;
    // 0x20e12c: 0xae2217c4  sw          $v0, 0x17C4($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 6084), GPR_U32(ctx, 2), 0x20e12cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x20e130u)) {
        return;
    }
    ctx->pc = 0x20E130u;
label_20e130:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x20e130: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x20e134: 0x43001b  divu        $zero, $v0, $v1
        { uint32_t divisor = static_cast<uint32_t>(bb_r3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)static_cast<uint32_t>(bb_r2); } }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e138: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x20e138u;
    {
        const bool branch_taken_0x20e138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e138) {
            ctx->pc = 0x20E13Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E138u;
            // 0x20e13c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E140u;
            goto label_20e140;
        }
    }
label_20e140:
    // 0x20e140: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e144: 0x2010  mfhi        $a0
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x20e148: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x20e148u;
    {
        const bool branch_taken_0x20e148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E148u;
        // 0x20e14c: 0xa22417bf  sb          $a0, 0x17BF($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 6079), (uint8_t)GPR_U32(ctx, 4), 0x20e14cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e148) {
            ctx->pc = 0x20E464u;
            goto label_20e464;
        }
    }
    ctx->pc = 0x20E150u;
label_20e150:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20e150: 0x8e2317ac  lw          $v1, 0x17AC($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6060), ctx->pc = 0x20E150u)))));
        // 0x20e154: 0x86220548  lh          $v0, 0x548($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1352), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E154u)))));
        // 0x20e158: 0x62102a  slt         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e15c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20e15cu;
    {
        const bool branch_taken_0x20e15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E15Cu;
        // 0x20e160: 0x96240548  lhu         $a0, 0x548($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1352), 0x20e160u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e15c) {
            ctx->pc = 0x20E16Cu;
            goto label_20e16c;
        }
    }
    // 0x20e164: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20e164u;
    {
        const bool branch_taken_0x20e164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E164u;
        // 0x20e168: 0xa624054a  sh          $a0, 0x54A($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)GPR_U32(ctx, 4), 0x20e168u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e164) {
            ctx->pc = 0x20E170u;
            goto label_20e170;
        }
    }
label_20e16c:
    // 0x20e16c: 0xa623054a  sh          $v1, 0x54A($s1)
    ctx->pc = 0x20e16cu;
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)GPR_U32(ctx, 3), 0x20e16cu);
label_20e170:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20e170: 0x2402006f  addiu       $v0, $zero, 0x6F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 111)))));
        // 0x20e174: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x20E174u);
        // 0x20e178: 0xa22202f5  sb          $v0, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x20E178u);
        // 0x20e17c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x20e180: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x20e180u;
    {
        const bool branch_taken_0x20e180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E180u;
        // 0x20e184: 0xa22002f4  sb          $zero, 0x2F4($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x20e184u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e180) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
    ctx->pc = 0x20E188u;
label_20e188:
    {
        uint64_t bb_r4 = 0;
        // 0x20e188: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x20e18c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x20e190: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x20e194: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x20e198: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x20e19c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x20e1a0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x20e1a4: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x20e1a8: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x20E1B0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x20e1ac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x20e1b0u)) {
        return;
    }
    ctx->pc = 0x20E1B0u;
label_20e1b0:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x20e1b0: 0x922302b4  lbu         $v1, 0x2B4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 692), ctx->pc = 0x20E1B0u))));
        // 0x20e1b4: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x20e1b8: 0x3c014270  lui         $at, 0x4270
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17008 << 16)))));
        // 0x20e1bc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x20e1c0: 0xafa30000  sw          $v1, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E1C0u);
        // 0x20e1c4: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e1c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20e1c8u;
    {
        const bool branch_taken_0x20e1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E1C8u;
        // 0x20e1cc: 0xe6201740  swc1        $f0, 0x1740($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5952), bits, 0x20e1ccu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e1c8) {
            ctx->pc = 0x20E1DCu;
            goto label_20e1dc;
        }
    }
    // 0x20e1d0: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x20e1d0u));
    // 0x20e1d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20e1d4u;
    {
        const bool branch_taken_0x20e1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E1D4u;
        // 0x20e1d8: 0x8c520010  lw          $s2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 16), 0x20e1d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e1d4) {
            ctx->pc = 0x20E1E0u;
            goto label_20e1e0;
        }
    }
label_20e1dc:
    // 0x20e1dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20e1dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20e1e0:
    // 0x20e1e0: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x20e1e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x20e1e4: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x20e1e0) {
            ctx->pc = 0x20E25Cu;
            goto label_20e25c;
        }
    }
    ctx->pc = 0x20E1E8u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x20e1e8: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x20E1E8u);
        // 0x20e1ec: 0x27b00010  addiu       $s0, $sp, 0x10
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x20e1f0: 0xc62c0104  lwc1        $f12, 0x104($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 260), ctx->pc = 0x20E1F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x20e1f4: 0xc051e62  jal         func_147988
        SET_GPR_U32(ctx, 31, 0x20E1FCu);
    }
    // 0x20e1f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotY_0x147988, 0x147988u, 0x20e1fcu)) {
        return;
    }
    ctx->pc = 0x20E1FCu;
label_20e1fc:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x20e1fc: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x20e200: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x20e204: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x20e208: 0x27a40050  addiu       $a0, $sp, 0x50
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x20e20c: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x20e210: 0xafa00050  sw          $zero, 0x50($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x20E210u);
        // 0x20e214: 0xe7a00058  swc1        $f0, 0x58($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x20E214u); }
        // 0x20e218: 0x80302d  daddu       $a2, $a0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x20e21c: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x20E224u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E21Cu;
    // 0x20e220: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0), 0x20e220u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x20e224u)) {
        return;
    }
    ctx->pc = 0x20E224u;
label_20e224:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x20e224: 0x8e4200f0  lw          $v0, 0xF0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 240), ctx->pc = 0x20E224u)))));
        // 0x20e228: 0xdba40050  lqc2        $vf4, 0x50($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x20E228u));
        // 0x20e22c: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x20E22Cu));
        // 0x20e230: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x20e234: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x20E234u);
        // 0x20e238: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x20e23c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x20e240: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x20e244: 0x2405004c  addiu       $a1, $zero, 0x4C
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        // 0x20e248: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x20e24c: 0x27a70050  addiu       $a3, $sp, 0x50
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x20e250: 0xc0c1a0e  jal         func_306838
        SET_GPR_U32(ctx, 31, 0x20E258u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x20e254: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x20e258u)) {
        return;
    }
label_20e258:
    // 0x20e258: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_20e25c:
    // 0x20e25c: 0x24050064  addiu       $a1, $zero, 0x64
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x20e260: 0xc07e8a0  jal         func_1FA280
    SET_GPR_U32(ctx, 31, 0x20E268u);
    // 0x20e264: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGameLevelPoint_0x1fa280, 0x1fa280u, 0x20e268u)) {
        return;
    }
    ctx->pc = 0x20E268u;
label_20e268:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20e268: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20e26c: 0x24030012  addiu       $v1, $zero, 0x12
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 18)))));
        // 0x20e270: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E270u);
        // 0x20e274: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E274u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e278: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x20e278u;
    {
        const bool branch_taken_0x20e278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E278u;
        // 0x20e27c: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20e27cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e278) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
    ctx->pc = 0x20E280u;
label_20e280:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20e280: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20e284: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20e288: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E288u);
        // 0x20e28c: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E28Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e290: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x20e290u;
    {
        const bool branch_taken_0x20e290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E290u;
        // 0x20e294: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20e294u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e290) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
label_20e298:
    // 0x20e298: 0x8e2216d0  lw          $v0, 0x16D0($s1)
    ctx->pc = 0x20e298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5840), 0x20e298u));
label_20e29c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x20e29c: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x20e2a0: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x20e2a4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e2a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20e2a8u;
    {
        const bool branch_taken_0x20e2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E2A8u;
        // 0x20e2ac: 0x9624054a  lhu         $a0, 0x54A($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x20e2acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e2a8) {
            ctx->pc = 0x20E2C8u;
            goto label_20e2c8;
        }
    }
    // 0x20e2b0: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x20e2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x20e2b4: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x20e2b4 = (GPR_S64(ctx, 2) <= 0);
        // 0x20e2b8: 0x3c02005d  lui         $v0, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x20e2b4) {
            ctx->pc = 0x20E2C8u;
            goto label_20e2c8;
        }
    }
    // 0x20e2bc: 0x9043b010  lbu         $v1, -0x4FF0($v0)
    ctx->pc = 0x20e2bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 4294946832), 0x20e2bcu));
    // 0x20e2c0: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x20e2c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e2c0) {
            ctx->pc = 0x20E314u;
            goto label_20e314;
        }
    }
    ctx->pc = 0x20E2C8u;
label_20e2c8:
    {
        uint64_t bb_r3 = 0;
        // 0x20e2c8: 0x962303ac  lhu         $v1, 0x3AC($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x20E2C8u))));
        // 0x20e2cc: 0x30620008  andi        $v0, $v1, 0x8
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)8);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e2d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x20e2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20e2d4: 0x41400  sll         $v0, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        if (branch_taken_0x20e2d0) {
            ctx->pc = 0x20E2F4u;
            goto label_20e2f4;
        }
    }
    ctx->pc = 0x20E2D8u;
    // 0x20e2d8: 0x1c40000e  bgtz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x20e2d8 = (GPR_S64(ctx, 2) > 0);
        // 0x20e2dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x20e2d8) {
            ctx->pc = 0x20E314u;
            goto label_20e314;
        }
    }
    ctx->pc = 0x20E2E0u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20e2e0: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20e2e4: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E2E4u);
        // 0x20e2e8: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E2E8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e2ec: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x20e2ecu;
    {
        const bool branch_taken_0x20e2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E2ECu;
        // 0x20e2f0: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20e2f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e2ec) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
label_20e2f4:
    // 0x20e2f4: 0x30620024  andi        $v0, $v1, 0x24
    ctx->pc = 0x20e2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)36);
    // 0x20e2f8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x20e2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x20e2fc: 0x41400  sll         $v0, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        if (branch_taken_0x20e2f8) {
            ctx->pc = 0x20E30Cu;
            goto label_20e30c;
        }
    }
    // 0x20e300: 0x30a20020  andi        $v0, $a1, 0x20
    ctx->pc = 0x20e300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32);
    // 0x20e304: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x20e304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20e308: 0x41400  sll         $v0, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        if (branch_taken_0x20e304) {
            ctx->pc = 0x20E338u;
            goto label_20e338;
        }
    }
    ctx->pc = 0x20E30Cu;
label_20e30c:
    // 0x20e30c: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x20e30c = (GPR_S64(ctx, 2) <= 0);
        // 0x20e310: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x20e30c) {
            ctx->pc = 0x20E324u;
            goto label_20e324;
        }
    }
label_20e314:
    // 0x20e314: 0xc09a8ce  jal         func_26A338
    SET_GPR_U32(ctx, 31, 0x20E31Cu);
    // 0x20e318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026A338_0x26a338, 0x26a338u, 0x20e31cu)) {
        return;
    }
    ctx->pc = 0x20E31Cu;
label_20e31c:
    // 0x20e31c: 0x10000051  b           . + 4 + (0x51 << 2)
    {
        const bool branch_taken_0x20e31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x20e320: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x20e31c) {
            ctx->pc = 0x20E464u;
            goto label_20e464;
        }
    }
    ctx->pc = 0x20E324u;
label_20e324:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20e324: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20e328: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E328u);
        // 0x20e32c: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E32Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e330: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x20e330u;
    {
        const bool branch_taken_0x20e330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E330u;
        // 0x20e334: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20e334u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e330) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
    ctx->pc = 0x20E338u;
label_20e338:
    // 0x20e338: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x20e338 = (GPR_S64(ctx, 2) <= 0);
        // 0x20e33c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x20e338) {
            ctx->pc = 0x20E34Cu;
            goto label_20e34c;
        }
    }
    // 0x20e340: 0x8e2217ac  lw          $v0, 0x17AC($s1)
    ctx->pc = 0x20e340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6060), 0x20e340u));
    // 0x20e344: 0x1c400006  bgtz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x20e344 = (GPR_S64(ctx, 2) > 0);
        // 0x20e348: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x20e344) {
            ctx->pc = 0x20E360u;
            goto label_20e360;
        }
    }
    ctx->pc = 0x20E34Cu;
label_20e34c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20e34c: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20e350: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E350u);
        // 0x20e354: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E354u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e358: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x20e358u;
    {
        const bool branch_taken_0x20e358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E358u;
        // 0x20e35c: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20e35cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e358) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
label_20e360:
    // 0x20e360: 0xc08344e  jal         func_20D138
    SET_GPR_U32(ctx, 31, 0x20E368u);
    // 0x20e364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReturnZero_20D138_0x20d138, 0x20d138u, 0x20e368u)) {
        return;
    }
    ctx->pc = 0x20E368u;
label_20e368:
    // 0x20e368: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    {
        const bool branch_taken_0x20e368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x20e36c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x20e368) {
            ctx->pc = 0x20E464u;
            goto label_20e464;
        }
    }
    // 0x20e370: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e374: 0xc0832b2  jal         func_20CAC8
    SET_GPR_U32(ctx, 31, 0x20E37Cu);
    // 0x20e378: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0020CAC8_0x20cac8, 0x20cac8u, 0x20e37cu)) {
        return;
    }
    ctx->pc = 0x20E37Cu;
label_20e37c:
    // 0x20e37c: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x20e37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x20e380: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x20e37c) {
            ctx->pc = 0x20E464u;
            goto label_20e464;
        }
    }
    // 0x20e384: 0xc083340  jal         func_20CD00
    SET_GPR_U32(ctx, 31, 0x20E38Cu);
    // 0x20e388: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0020CD00_0x20cd00, 0x20cd00u, 0x20e38cu)) {
        return;
    }
    ctx->pc = 0x20E38Cu;
label_20e38c:
    // 0x20e38c: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x20e38c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x20e390: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x20e38c) {
            ctx->pc = 0x20E464u;
            goto label_20e464;
        }
    }
    // 0x20e394: 0xc083450  jal         func_20D140
    SET_GPR_U32(ctx, 31, 0x20E39Cu);
    // 0x20e398: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0020D140_0x20d140, 0x20d140u, 0x20e39cu)) {
        return;
    }
    ctx->pc = 0x20E39Cu;
label_20e39c:
    // 0x20e39c: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x20e39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x20e3a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x20e39c) {
            ctx->pc = 0x20E464u;
            goto label_20e464;
        }
    }
    // 0x20e3a4: 0xc0834e6  jal         func_20D398
    SET_GPR_U32(ctx, 31, 0x20E3ACu);
    // 0x20e3a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0020D398_0x20d398, 0x20d398u, 0x20e3acu)) {
        return;
    }
    ctx->pc = 0x20E3ACu;
label_20e3ac:
    // 0x20e3ac: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x20e3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x20e3b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x20e3ac) {
            ctx->pc = 0x20E464u;
            goto label_20e464;
        }
    }
    ctx->pc = 0x20E3B4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x20e3b4: 0x8e220698  lw          $v0, 0x698($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1688), ctx->pc = 0x20E3B4u)))));
        // 0x20e3b8: 0x84430046  lh          $v1, 0x46($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 70), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x20E3B8u)))));
        // 0x20e3bc: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x20e3c0: 0x2c620053  sltiu       $v0, $v1, 0x53
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)83) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e3c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20e3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20e3c8: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x20e3c4) {
            ctx->pc = 0x20E3E4u;
            goto label_20e3e4;
        }
    }
    ctx->pc = 0x20E3CCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x20e3cc: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x20e3d0: 0x244226e0  addiu       $v0, $v0, 0x26E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 9952)))));
        // 0x20e3d4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x20e3d8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E3D8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e3dc: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x20E3E4u: goto label_20e3e4;
            case 0x20E3F8u: goto label_20e3f8;
            case 0x20E430u: goto label_20e430;
            case 0x20E448u: goto label_20e448;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E3DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x20E3E4u;
label_20e3e4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20e3e4: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20e3e8: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x20E3E8u);
        // 0x20e3ec: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x20E3ECu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x20e3f0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x20e3f0u;
    {
        const bool branch_taken_0x20e3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E3F0u;
        // 0x20e3f4: 0xa22002f5  sb          $zero, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x20e3f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e3f0) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
label_20e3f8:
    // 0x20e3f8: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x20E400u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E3F8u;
    // 0x20e3fc: 0xae2017a4  sw          $zero, 0x17A4($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 6052), GPR_U32(ctx, 0), 0x20e3fcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x20e400u)) {
        return;
    }
label_20e400:
    // 0x20e400: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x20e400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x20e404: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x20e404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20e408: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x20e404) {
            ctx->pc = 0x20E41Cu;
            goto label_20e41c;
        }
    }
    ctx->pc = 0x20E40Cu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20e40c: 0xa22002f5  sb          $zero, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x20E40Cu);
        // 0x20e410: 0xa22202f7  sb          $v0, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x20E410u);
    }
    // 0x20e414: 0x1000fe81  b           . + 4 + (-0x17F << 2)
    ctx->pc = 0x20e414u;
    {
        const bool branch_taken_0x20e414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E414u;
        // 0x20e418: 0xa22202f4  sb          $v0, 0x2F4($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 2), 0x20e418u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e414) {
            ctx->pc = 0x20DE1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20de1c;
        }
    }
    ctx->pc = 0x20E41Cu;
label_20e41c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20e41c: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x20E41Cu);
        // 0x20e420: 0xa22202f7  sb          $v0, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x20E420u);
        // 0x20e424: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x20E424u);
    }
    // 0x20e428: 0x1000fe7d  b           . + 4 + (-0x183 << 2)
    ctx->pc = 0x20e428u;
    {
        const bool branch_taken_0x20e428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E428u;
        // 0x20e42c: 0xa22202f5  sb          $v0, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x20e42cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e428) {
            ctx->pc = 0x20DE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20de20;
        }
    }
    ctx->pc = 0x20E430u;
label_20e430:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20e430: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20e434: 0x24030019  addiu       $v1, $zero, 0x19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x20e438: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E438u);
        // 0x20e43c: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E43Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20e440: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20e440u;
    {
        const bool branch_taken_0x20e440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E440u;
        // 0x20e444: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x20e444u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e440) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
    ctx->pc = 0x20E448u;
label_20e448:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20e448: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x20e44c: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E44Cu);
        // 0x20e450: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E450u);
        // 0x20e454: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x20e458: 0xae2017a4  sw          $zero, 0x17A4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6052), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E458u);
        // 0x20e45c: 0xa22302f4  sb          $v1, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x20E45Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_20e460:
    // 0x20e460: 0xa22002f6  sb          $zero, 0x2F6($s1)
    ctx->pc = 0x20e460u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x20e460u);
label_20e464:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x20e464: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x20E464u));
        // 0x20e468: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x20E468u));
        // 0x20e46c: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x20E46Cu));
        // 0x20e470: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x20E470u));
        // 0x20e474: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x20E474u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x20e478: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x20e47c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E480u;
}
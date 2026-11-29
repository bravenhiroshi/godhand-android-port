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

// Function: func_00377BC8
// Address: 0x377bc8 - 0x377cb8
void func_00377BC8_0x377bc8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00377BC8_0x377bc8");
#endif

    if (__builtin_expect(ctx->pc != 0x377bc8u, 0)) {
        switch (ctx->pc) {
            case 0x377bf0u: goto label_377bf0;
            case 0x377c3cu: goto label_377c3c;
            case 0x377c50u: goto label_377c50;
            case 0x377c64u: goto label_377c64;
            case 0x377c78u: goto label_377c78;
            case 0x377c80u: goto label_377c80;
            case 0x377c88u: goto label_377c88;
            case 0x377c90u: goto label_377c90;
            case 0x377c98u: goto label_377c98;
            case 0x377ca0u: goto label_377ca0;
            default: break;
        }
    }

    ctx->pc = 0x377bc8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x377bc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x377bcc: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x377bd0: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x377BD0u);
        // 0x377bd4: 0x240600c4  addiu       $a2, $zero, 0xC4
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
        // 0x377bd8: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x377BD8u);
        // 0x377bdc: 0x3c110077  lui         $s1, 0x77
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)119 << 16));
        // 0x377be0: 0x2630a790  addiu       $s0, $s1, -0x5870
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944656));
        // 0x377be4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x377BE4u);
        // 0x377be8: 0xc0e94bc  jal         func_3A52F0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x377BF0u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x377bec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x377bf0u)) {
        return;
    }
    ctx->pc = 0x377BF0u;
label_377bf0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x377bf0: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x377bf4: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x377bf8: 0x24030d37  addiu       $v1, $zero, 0xD37
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3383)))));
        // 0x377bfc: 0x2489a600  addiu       $t1, $a0, -0x5A00
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294944256)))));
        // 0x377c00: 0x2628a790  addiu       $t0, $s1, -0x5870
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294944656)))));
        // 0x377c04: 0x69260007  ldl         $a2, 0x7($t1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x377C04u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem << shift))); }
        // 0x377c08: 0x6d260000  ldr         $a2, 0x0($t1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x377C08u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r6 = static_cast<uint64_t>((bb_r6 & keepMask) | (mem >> shift))); }
        // 0x377c0c: 0x8d270008  lw          $a3, 0x8($t1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x45A608u)))));
        // 0x377c10: 0xb1060007  sdl         $a2, 0x7($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x377C10u); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x377C10u); }
        // 0x377c14: 0xb5060000  sdr         $a2, 0x0($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x377C14u); uint64_t val = bb_r6; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x377C14u); }
        // 0x377c18: 0xad070008  sw          $a3, 0x8($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x377C18u);
        // 0x377c1c: 0x8526000c  lh          $a2, 0xC($t1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)FAST_READ16(0x45A60Cu)))));
        // 0x377c20: 0xa506000c  sh          $a2, 0xC($t0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 12), (uint16_t)static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x377C20u);
        // 0x377c24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x377c28: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x377c2c: 0xa6030020  sh          $v1, 0x20($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x377C2Cu);
        // 0x377c30: 0xae0200a8  sw          $v0, 0xA8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 168), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x377C30u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x377c34: 0xc0ddf2e  jal         func_377CB8
    SET_GPR_U32(ctx, 31, 0x377C3Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377C34u;
    // 0x377c38: 0xae05001c  sw          $a1, 0x1C($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5), 0x377c38u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00377CB8_0x377cb8, 0x377cb8u, 0x377c3cu)) {
        return;
    }
    ctx->pc = 0x377C3Cu;
label_377c3c:
    {
        uint64_t bb_r4 = 0;
        // 0x377c3c: 0x3c040077  lui         $a0, 0x77
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x377c40: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x377c44: 0x2484a880  addiu       $a0, $a0, -0x5780
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294944896)))));
        // 0x377c48: 0xc0e94bc  jal         func_3A52F0
        SET_GPR_U32(ctx, 31, 0x377C50u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x377c4c: 0x24060104  addiu       $a2, $zero, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x377c50u)) {
        return;
    }
    ctx->pc = 0x377C50u;
label_377c50:
    {
        uint64_t bb_r4 = 0;
        // 0x377c50: 0x3c040077  lui         $a0, 0x77
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x377c54: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x377c58: 0x2484a9c0  addiu       $a0, $a0, -0x5640
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294945216)))));
        // 0x377c5c: 0xc0e94bc  jal         func_3A52F0
        SET_GPR_U32(ctx, 31, 0x377C64u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x377c60: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x377c64u)) {
        return;
    }
    ctx->pc = 0x377C64u;
label_377c64:
    {
        uint64_t bb_r4 = 0;
        // 0x377c64: 0x3c040077  lui         $a0, 0x77
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x377c68: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x377c6c: 0x2484b1c0  addiu       $a0, $a0, -0x4E40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294947264)))));
        // 0x377c70: 0xc0e94bc  jal         func_3A52F0
        SET_GPR_U32(ctx, 31, 0x377C78u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x377c74: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x377c78u)) {
        return;
    }
label_377c78:
    // 0x377c78: 0xc0ddf56  jal         func_377D58
    SET_GPR_U32(ctx, 31, 0x377C80u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00377D58_0x377d58, 0x377d58u, 0x377c80u)) {
        return;
    }
label_377c80:
    // 0x377c80: 0xc0ddf60  jal         func_377D80
    SET_GPR_U32(ctx, 31, 0x377C88u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00377D80_0x377d80, 0x377d80u, 0x377c88u)) {
        return;
    }
label_377c88:
    // 0x377c88: 0xc0ddf8a  jal         func_377E28
    SET_GPR_U32(ctx, 31, 0x377C90u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00377E28_0x377e28, 0x377e28u, 0x377c90u)) {
        return;
    }
label_377c90:
    // 0x377c90: 0xc0ddfb4  jal         func_377ED0
    SET_GPR_U32(ctx, 31, 0x377C98u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00377ED0_0x377ed0, 0x377ed0u, 0x377c98u)) {
        return;
    }
label_377c98:
    // 0x377c98: 0xc0de150  jal         func_378540
    SET_GPR_U32(ctx, 31, 0x377CA0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00378540_0x378540, 0x378540u, 0x377ca0u)) {
        return;
    }
    ctx->pc = 0x377CA0u;
label_377ca0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x377ca0: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x377CA0u));
        // 0x377ca4: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x377CA4u));
        // 0x377ca8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x377CA8u));
    }
    // 0x377cac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x377cb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x377cb4: 0x0  nop
    // NOP
    ctx->pc = 0x377cb8u;
}
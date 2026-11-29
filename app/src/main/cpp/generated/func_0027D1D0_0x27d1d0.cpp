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

// Function: func_0027D1D0
// Address: 0x27d1d0 - 0x27d300
void func_0027D1D0_0x27d1d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0027D1D0_0x27d1d0");
#endif

    ctx->pc = 0x27d1d0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x27d1d0: 0x90a302b4  lbu         $v1, 0x2B4($a1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 692), ctx->pc = 0x27D1D0u));
        // 0x27d1d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x27d1d8: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x27d1dc: 0x4c00002  bltz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x27d1dcu;
    {
        const bool branch_taken_0x27d1dc = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x27D1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D1DCu;
        // 0x27d1e0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x27d1e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d1dc) {
            ctx->pc = 0x27D1E8u;
            goto label_27d1e8;
        }
    }
    // 0x27d1e4: 0xc3102a  slt         $v0, $a2, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_27d1e8:
    // 0x27d1e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x27d1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x27d1ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x27d1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x27d1f0: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        if (branch_taken_0x27d1ec) {
            ctx->pc = 0x27D204u;
            goto label_27d204;
        }
    }
    ctx->pc = 0x27D1F4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x27d1f4: 0x8ca30278  lw          $v1, 0x278($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 632), ctx->pc = 0x27D1F4u)))));
        // 0x27d1f8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x27d1fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27d1fcu;
    {
        const bool branch_taken_0x27d1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D1FCu;
        // 0x27d200: 0x8c490000  lw          $t1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x27d200u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d1fc) {
            ctx->pc = 0x27D208u;
            goto label_27d208;
        }
    }
label_27d204:
    // 0x27d204: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x27d204u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27d208:
    // 0x27d208: 0x1120003b  beqz        $t1, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x27d208 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x27d208) {
            ctx->pc = 0x27D2F8u;
            goto label_27d2f8;
        }
    }
    // 0x27d210: 0x908202b4  lbu         $v0, 0x2B4($a0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 692), 0x27d210u));
    // 0x27d214: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27d214u;
    {
        const bool branch_taken_0x27d214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D214u;
        // 0x27d218: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x27d218u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d214) {
            ctx->pc = 0x27D228u;
            goto label_27d228;
        }
    }
    // 0x27d21c: 0x8c820278  lw          $v0, 0x278($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 632), 0x27d21cu));
    // 0x27d220: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27d220u;
    {
        const bool branch_taken_0x27d220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D220u;
        // 0x27d224: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x27d224u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d220) {
            ctx->pc = 0x27D22Cu;
            goto label_27d22c;
        }
    }
label_27d228:
    // 0x27d228: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x27d228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27d22c:
    // 0x27d22c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x27d22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27d22c) {
            ctx->pc = 0x27D2F8u;
            goto label_27d2f8;
        }
    }
    ctx->pc = 0x27D234u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x27d234: 0x8c4300d0  lw          $v1, 0xD0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 208), ctx->pc = 0x27D234u));
        // 0x27d238: 0xac490148  sw          $t1, 0x148($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 328), GPR_U32(ctx, 9), ctx->pc = 0x27D238u);
        // 0x27d23c: 0xac400100  sw          $zero, 0x100($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 256), GPR_U32(ctx, 0), ctx->pc = 0x27D23Cu);
        // 0x27d240: 0xac400104  sw          $zero, 0x104($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 260), GPR_U32(ctx, 0), ctx->pc = 0x27D240u);
    }
    // 0x27d244: 0x10670007  beq         $v1, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x27d244u;
    {
        const bool branch_taken_0x27d244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x27D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D244u;
        // 0x27d248: 0xac400108  sw          $zero, 0x108($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 264), GPR_U32(ctx, 0), 0x27d248u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d244) {
            ctx->pc = 0x27D264u;
            goto label_27d264;
        }
    }
    ctx->pc = 0x27D24Cu;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x27d24c: 0xc4e00000  lwc1        $f0, 0x0($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->pc = 0x27D24Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d250: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x27D250u); }
        // 0x27d254: 0xc4e10004  lwc1        $f1, 0x4($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), ctx->f[0] = bb_f0; ctx->pc = 0x27D254u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27d258: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D258u); }
        // 0x27d25c: 0xc4e00008  lwc1        $f0, 0x8($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D25Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d260: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D260u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_27d264:
    // 0x27d264: 0x24430100  addiu       $v1, $v0, 0x100
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x27d268: 0x50680008  beql        $v1, $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27d268u;
    {
        const bool branch_taken_0x27d268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x27d268) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27D268u;
            // 0x27d26c: 0xac861584  sw          $a2, 0x1584($a0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 4), 5508), GPR_U32(ctx, 6), 0x27d26cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27D28Cu;
            goto label_27d28c;
        }
    }
    ctx->pc = 0x27D270u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x27d270: 0xc5000000  lwc1        $f0, 0x0($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x27D270u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d274: 0xe4400100  swc1        $f0, 0x100($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 256), bits, ctx->f[0] = bb_f0; ctx->pc = 0x27D274u); }
        // 0x27d278: 0xc5010004  lwc1        $f1, 0x4($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4), ctx->f[0] = bb_f0; ctx->pc = 0x27D278u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27d27c: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D27Cu); }
        // 0x27d280: 0xc5000008  lwc1        $f0, 0x8($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D280u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d284: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D284u); }
        // 0x27d288: 0xac861584  sw          $a2, 0x1584($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 5508), GPR_U32(ctx, 6), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D288u);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_27d28c:
    // 0x27d28c: 0x24821590  addiu       $v0, $a0, 0x1590
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 5520));
    // 0x27d290: 0x10470007  beq         $v0, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x27d290u;
    {
        const bool branch_taken_0x27d290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x27D294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D290u;
        // 0x27d294: 0xac851580  sw          $a1, 0x1580($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 5504), GPR_U32(ctx, 5), 0x27d294u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d290) {
            ctx->pc = 0x27D2B0u;
            goto label_27d2b0;
        }
    }
    ctx->pc = 0x27D298u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x27d298: 0xc4e00000  lwc1        $f0, 0x0($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->pc = 0x27D298u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d29c: 0xe4801590  swc1        $f0, 0x1590($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 5520), bits, ctx->f[0] = bb_f0; ctx->pc = 0x27D29Cu); }
        // 0x27d2a0: 0xc4e10004  lwc1        $f1, 0x4($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), ctx->f[0] = bb_f0; ctx->pc = 0x27D2A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27d2a4: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D2A4u); }
        // 0x27d2a8: 0xc4e00008  lwc1        $f0, 0x8($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D2A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d2ac: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D2ACu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_27d2b0:
    // 0x27d2b0: 0x248215a0  addiu       $v0, $a0, 0x15A0
    ctx->pc = 0x27d2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 5536));
    // 0x27d2b4: 0x10480007  beq         $v0, $t0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x27d2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        // 0x27d2b8: 0x24830110  addiu       $v1, $a0, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
        if (branch_taken_0x27d2b4) {
            ctx->pc = 0x27D2D4u;
            goto label_27d2d4;
        }
    }
    ctx->pc = 0x27D2BCu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x27d2bc: 0xc5000000  lwc1        $f0, 0x0($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x27D2BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d2c0: 0xe48015a0  swc1        $f0, 0x15A0($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 5536), bits, ctx->f[0] = bb_f0; ctx->pc = 0x27D2C0u); }
        // 0x27d2c4: 0xc5010004  lwc1        $f1, 0x4($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4), ctx->f[0] = bb_f0; ctx->pc = 0x27D2C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27d2c8: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D2C8u); }
        // 0x27d2cc: 0xc5000008  lwc1        $f0, 0x8($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D2CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d2d0: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D2D0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_27d2d4:
    // 0x27d2d4: 0x24a20110  addiu       $v0, $a1, 0x110
    ctx->pc = 0x27d2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 272));
    // 0x27d2d8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x27d2d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27d2d8) {
            ctx->pc = 0x27D2F8u;
            goto label_27d2f8;
        }
    }
    ctx->pc = 0x27D2E0u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x27d2e0: 0xc4a00110  lwc1        $f0, 0x110($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 272), ctx->pc = 0x27D2E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d2e4: 0xe4800110  swc1        $f0, 0x110($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 272), bits, ctx->f[0] = bb_f0; ctx->pc = 0x27D2E4u); }
        // 0x27d2e8: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x27D2E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27d2ec: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D2ECu); }
        // 0x27d2f0: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D2F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d2f4: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D2F4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_27d2f8:
    // 0x27d2f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x27d2fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27D300u;
}
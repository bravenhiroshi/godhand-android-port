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

// Function: func_0032A1B0
// Address: 0x32a1b0 - 0x32a4a8
void func_0032A1B0_0x32a1b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0032A1B0_0x32a1b0");
#endif

    if (__builtin_expect(ctx->pc != 0x32a1b0u, 0)) {
        switch (ctx->pc) {
            case 0x32a200u: goto label_32a200;
            case 0x32a21cu: goto label_32a21c;
            case 0x32a290u: goto label_32a290;
            case 0x32a33cu: goto label_32a33c;
            case 0x32a344u: goto label_32a344;
            case 0x32a3dcu: goto label_32a3dc;
            case 0x32a3e8u: goto label_32a3e8;
            case 0x32a3f4u: goto label_32a3f4;
            default: break;
        }
    }

    ctx->pc = 0x32a1b0u;

label_32a1b0:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32a1b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x32a1b4: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32A1B4u);
        // 0x32a1b8: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32a1bc: 0xffb30028  sd          $s3, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r19, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32A1BCu);
        // 0x32a1c0: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32a1c4: 0xffb50038  sd          $s5, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r21, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32A1C4u);
        // 0x32a1c8: 0xc0a82d  daddu       $s5, $a2, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32a1cc: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32A1CCu);
        // 0x32a1d0: 0xffb10018  sd          $s1, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32A1D0u);
        // 0x32a1d4: 0xffb40030  sd          $s4, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32A1D4u);
        // 0x32a1d8: 0xffb60040  sd          $s6, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32A1D8u);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32a1dc: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x32a1dcu;
    {
        const bool branch_taken_0x32a1dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A1DCu;
        // 0x32a1e0: 0xffbf0048  sd          $ra, 0x48($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31), 0x32a1e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a1dc) {
            ctx->pc = 0x32A1F4u;
            goto label_32a1f4;
        }
    }
    ctx->pc = 0x32A1E4u;
    // 0x32a1e4: 0x52600004  beql        $s3, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x32a1e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a1e4) {
            // 0x32a1e8: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
            ctx->pc = 0x32A1F8u;
            goto label_32a1f8;
        }
    }
    ctx->pc = 0x32A1ECu;
    // 0x32a1ec: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x32a1ec = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        // 0x32a1f0: 0x3c10003d  lui         $s0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
        if (branch_taken_0x32a1ec) {
            ctx->pc = 0x32A208u;
            goto label_32a208;
        }
    }
label_32a1f4:
    // 0x32a1f4: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
label_32a1f8:
    // 0x32a1f8: 0xc0cfc4c  jal         func_33F130
    SET_GPR_U32(ctx, 31, 0x32A200u);
    // 0x32a1fc: 0x248420b0  addiu       $a0, $a0, 0x20B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8368));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F130_0x33f130, 0x33f130u, 0x32a200u)) {
        return;
    }
label_32a200:
    // 0x32a200: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x32a200u;
    {
        const bool branch_taken_0x32a200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A200u;
        // 0x32a204: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x32a204u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a200) {
            ctx->pc = 0x32A480u;
            goto label_32a480;
        }
    }
label_32a208:
    // 0x32a208: 0x8e021408  lw          $v0, 0x1408($s0)
    ctx->pc = 0x32a208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5128), 0x32a208u));
    // 0x32a20c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x32a20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x32a210: 0x3c11003d  lui         $s1, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)61 << 16));
        if (branch_taken_0x32a20c) {
            ctx->pc = 0x32A228u;
            goto label_32a228;
        }
    }
    // 0x32a214: 0xc0ca806  jal         func_32A018
    SET_GPR_U32(ctx, 31, 0x32A21Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A018_0x32a018, 0x32a018u, 0x32a21cu)) {
        return;
    }
label_32a21c:
    // 0x32a21c: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x32a21cu;
    {
        const bool branch_taken_0x32a21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A21Cu;
        // 0x32a220: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x32a220u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a21c) {
            ctx->pc = 0x32A480u;
            goto label_32a480;
        }
    }
    // 0x32a224: 0x0  nop
    ctx->pc = 0x32a224u;
    // NOP
label_32a228:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x32a228: 0xae201458  sw          $zero, 0x1458($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 5208), GPR_U32(ctx, 0), ctx->pc = 0x32A228u);
        // 0x32a22c: 0x92430001  lbu         $v1, 0x1($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 1), ctx->pc = 0x32A22Cu))));
        // 0x32a230: 0x2462fffd  addiu       $v0, $v1, -0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967293)))));
        // 0x32a234: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32a238: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    {
        const bool branch_taken_0x32a238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x32a23c: 0x31600  sll         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
        if (branch_taken_0x32a238) {
            ctx->pc = 0x32A3C0u;
            goto label_32a3c0;
        }
    }
    // 0x32a240: 0x82420072  lb          $v0, 0x72($s2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 114), 0x32a240u));
    // 0x32a244: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x32a244u;
    {
        const bool branch_taken_0x32a244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32a244) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A244u;
            // 0x32a248: 0x8e42009c  lw          $v0, 0x9C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 156), 0x32a248u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A278u;
            goto label_32a278;
        }
    }
    ctx->pc = 0x32A24Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x32a24c: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x32a250: 0x8e4400a0  lw          $a0, 0xA0($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 160), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32A250u)))));
        // 0x32a254: 0x8c437418  lw          $v1, 0x7418($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C7418u)))));
        // 0x32a258: 0x8e45009c  lw          $a1, 0x9C($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 156), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32A258u)))));
        // 0x32a25c: 0x641823  subu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x32a260: 0x31040  sll         $v0, $v1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x32a264: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x32a268: 0x210c0  sll         $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3)))));
        // 0x32a26c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x32a270: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x32a274: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_32a278:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32a278: 0xae620000  sw          $v0, 0x0($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2), ctx->pc = 0x32A278u);
        // 0x32a27c: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x32a280: 0x27a60004  addiu       $a2, $sp, 0x4
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4));
        // 0x32a284: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x32a288: 0xc0ca806  jal         func_32A018
        SET_GPR_U32(ctx, 31, 0x32A290u);
    }
    // 0x32a28c: 0x3c16003d  lui         $s6, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A018_0x32a018, 0x32a018u, 0x32a290u)) {
        return;
    }
    ctx->pc = 0x32A290u;
label_32a290:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r20 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        // 0x32a290: 0xc6610000  lwc1        $f1, 0x0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x32A290u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x32a294: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x32a298: 0x26d41454  addiu       $s4, $s6, 0x1454
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 5204)))));
        // 0x32a29c: 0x8fa50000  lw          $a1, 0x0($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[1] = bb_f1; ctx->pc = 0x32A29Cu)))));
        // 0x32a2a0: 0x8fa60004  lw          $a2, 0x4($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[1] = bb_f1; ctx->pc = 0x32A2A0u)))));
        // 0x32a2a4: 0x8e870000  lw          $a3, 0x0($s4)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[1] = bb_f1; ctx->pc = 0x32A2A4u)))));
        // 0x32a2a8: 0x44850000  mtc1        $a1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r5); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x32a2ac: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x32a2b0: 0x44861800  mtc1        $a2, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r6); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x32a2b4: 0x468018e0  cvt.s.w     $f3, $f3
        { int32_t tmp; std::memcpy(&tmp, &bb_f3, sizeof(tmp)); bb_f3 = FPU_CVT_S_W(tmp); }
        // 0x32a2b8: 0x3c01447a  lui         $at, 0x447A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17530 << 16)))));
        // 0x32a2bc: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x32a2c0: 0x44871000  mtc1        $a3, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r7); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x32a2c4: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x32a2c8: 0x3c014270  lui         $at, 0x4270
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17008 << 16)))));
        // 0x32a2cc: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x32a2d0: 0x0  nop
        // NOP
        // 0x32a2d4: 0x0  nop
        // NOP
        // 0x32a2d8: 0x46030003  div.s       $f0, $f0, $f3
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f3);
        // 0x32a2dc: 0x0  nop
        // NOP
        // 0x32a2e0: 0x0  nop
        // NOP
        // 0x32a2e4: 0x46020843  div.s       $f1, $f1, $f2
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f2);
        // 0x32a2e8: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x32a2ec: 0x46050042  mul.s       $f1, $f0, $f5
        bb_f1 = FPU_MUL_S(bb_f0, bb_f5);
        // 0x32a2f0: 0x46012034  c.lt.s      $f4, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f4, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x32a2f4: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x32a2f4u;
    {
        const bool branch_taken_0x32a2f4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x32A2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A2F4u;
        // 0x32a2f8: 0xe6211458  swc1        $f1, 0x1458($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5208), bits, 0x32a2f8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a2f4) {
            ctx->pc = 0x32A310u;
            goto label_32a310;
        }
    }
    ctx->pc = 0x32A2FCu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x32a2fc: 0x3c01c270  lui         $at, 0xC270
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49776 << 16)))));
        // 0x32a300: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x32a304: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x32a308: 0x45020057  bc1fl       . + 4 + (0x57 << 2)
    ctx->pc = 0x32a308u;
    {
        const bool branch_taken_0x32a308 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32a308) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A308u;
            // 0x32a30c: 0x8e420088  lw          $v0, 0x88($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 136), 0x32a30cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A468u;
            goto label_32a468;
        }
    }
label_32a310:
    // 0x32a310: 0x3c02003d  lui         $v0, 0x3D
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x32a314: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32a318: 0x8c43142c  lw          $v1, 0x142C($v0)
    ctx->pc = 0x32a318u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3D142Cu));
    // 0x32a31c: 0x1464000c  bne         $v1, $a0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x32a31c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x32a320: 0x26101408  addiu       $s0, $s0, 0x1408 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5128));
        if (branch_taken_0x32a31c) {
            ctx->pc = 0x32A350u;
            goto label_32a350;
        }
    }
    ctx->pc = 0x32A324u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32a324: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x32a328: 0x8e110000  lw          $s1, 0x0($s0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x32A328u));
        // 0x32a32c: 0x27a60004  addiu       $a2, $sp, 0x4
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4));
        // 0x32a330: 0xae000000  sw          $zero, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), GPR_U32(ctx, 0), ctx->pc = 0x32A330u);
        // 0x32a334: 0xc0ca86c  jal         func_32A1B0
        SET_GPR_U32(ctx, 31, 0x32A33Cu);
    }
    // 0x32a338: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x32A1B0u;
    goto label_32a1b0;
label_32a33c:
    // 0x32a33c: 0xc0ca852  jal         func_32A148
    SET_GPR_U32(ctx, 31, 0x32A344u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A33Cu;
    // 0x32a340: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17), 0x32a340u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_PostInc_D_003D1428_32A148_0x32a148, 0x32a148u, 0x32a344u)) {
        return;
    }
    ctx->pc = 0x32A344u;
label_32a344:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32a344: 0x8e870000  lw          $a3, 0x0($s4)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x32A344u));
        // 0x32a348: 0x8fa50000  lw          $a1, 0x0($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x32A348u));
        // 0x32a34c: 0x8fa60004  lw          $a2, 0x4($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x32A34Cu));
    }
label_32a350:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x32a350: 0x44860800  mtc1        $a2, $f1
        { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x32a354: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x32a358: 0x3c014f00  lui         $at, 0x4F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)20224 << 16)))));
        // 0x32a35c: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x32a360: 0x44850000  mtc1        $a1, $f0
        { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x32a364: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x32a368: 0x44871000  mtc1        $a3, $f2
        { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x32a36c: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x32a370: 0x0  nop
        // NOP
        // 0x32a374: 0x0  nop
        // NOP
        // 0x32a378: 0x46010003  div.s       $f0, $f0, $f1
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f1);
        // 0x32a37c: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x32a380: 0x46001836  c.le.s      $f3, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f3, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x32a384: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x32a388: 0x44030800  mfc1        $v1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x32a38c: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x32a38cu;
    {
        const bool branch_taken_0x32a38c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32a38c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A38Cu;
            // 0x32a390: 0xae43009c  sw          $v1, 0x9C($s2) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 3), 0x32a390u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A3ACu;
            goto label_32a3ac;
        }
    }
    ctx->pc = 0x32A394u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x32a394: 0x46030001  sub.s       $f0, $f0, $f3
        bb_f0 = FPU_SUB_S(bb_f0, ctx->f[3]);
        // 0x32a398: 0x3c028000  lui         $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x32a39c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x32a3a0: 0x44030800  mfc1        $v1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x32a3a4: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x32a3a8: 0xae43009c  sw          $v1, 0x9C($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 156), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x32A3A8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_32a3ac:
    // 0x32a3ac: 0x3c03003c  lui         $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x32a3b0: 0x8c627418  lw          $v0, 0x7418($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3C7418u));
    // 0x32a3b4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x32a3b4u;
    {
        const bool branch_taken_0x32a3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A3B4u;
        // 0x32a3b8: 0xae4200a0  sw          $v0, 0xA0($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 2), 0x32a3b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a3b4) {
            ctx->pc = 0x32A464u;
            goto label_32a464;
        }
    }
    // 0x32a3bc: 0x0  nop
    ctx->pc = 0x32a3bcu;
    // NOP
label_32a3c0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x32a3c0: 0x24030005  addiu       $v1, $zero, 0x5
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x32a3c4: 0x21603  sra         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32a3c8: 0x54430025  bnel        $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x32a3c8u;
    {
        const bool branch_taken_0x32a3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x32a3c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A3C8u;
            // 0x32a3cc: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0), 0x32a3ccu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A460u;
            goto label_32a460;
        }
    }
    // 0x32a3d0: 0x8e440004  lw          $a0, 0x4($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x32a3d0u));
    // 0x32a3d4: 0xc0c9dfa  jal         func_3277E8
    SET_GPR_U32(ctx, 31, 0x32A3DCu);
    // 0x32a3d8: 0x3c16003d  lui         $s6, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_Obj33C8_18_77E8_0x3277e8, 0x3277e8u, 0x32a3dcu)) {
        return;
    }
label_32a3dc:
    // 0x32a3dc: 0x8e440004  lw          $a0, 0x4($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x32a3dcu));
    // 0x32a3e0: 0xc0c9de2  jal         func_327788
    SET_GPR_U32(ctx, 31, 0x32A3E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A3E0u;
    // 0x32a3e4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x32a3e4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_Obj33C8_14_7788_0x327788, 0x327788u, 0x32a3e8u)) {
        return;
    }
label_32a3e8:
    // 0x32a3e8: 0x8e440004  lw          $a0, 0x4($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x32a3e8u));
    // 0x32a3ec: 0xc0c9dee  jal         func_3277B8
    SET_GPR_U32(ctx, 31, 0x32A3F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A3ECu;
    // 0x32a3f0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2), 0x32a3f0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_0033CEF0_77B8_0x3277b8, 0x3277b8u, 0x32a3f4u)) {
        return;
    }
    ctx->pc = 0x32A3F4u;
label_32a3f4:
    {
        uint64_t bb_r3 = 0;
        // 0x32a3f4: 0x24030010  addiu       $v1, $zero, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16)))));
        // 0x32a3f8: 0x62001a  div         $zero, $v1, $v0
        { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32a3fc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x32a3fcu;
    {
        const bool branch_taken_0x32a3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a3fc) {
            ctx->pc = 0x32A400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A3FCu;
            // 0x32a400: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A404u;
            goto label_32a404;
        }
    }
    ctx->pc = 0x32A404u;
label_32a404:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x32a404: 0x8fa20000  lw          $v0, 0x0($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x32A404u)))));
        // 0x32a408: 0xc7a20004  lwc1        $f2, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32A408u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x32a40c: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x32a410: 0xc6c11454  lwc1        $f1, 0x1454($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 5204), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[2] = bb_f2; ctx->pc = 0x32A410u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x32a414: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x32a418: 0x1812  mflo        $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(ctx->lo));
        // 0x32a41c: 0x432818  mult        $a1, $v0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x32a420: 0x44850000  mtc1        $a1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r5); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x32a424: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x32a428: 0xafa50000  sw          $a1, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x32A428u);
        // 0x32a42c: 0x0  nop
        // NOP
        // 0x32a430: 0x0  nop
        // NOP
        // 0x32a434: 0x46020003  div.s       $f0, $f0, $f2
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f2);
        // 0x32a438: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x32a43c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x32a440: 0x44030800  mfc1        $v1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x32a444: 0xae630000  sw          $v1, 0x0($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x32A444u);
        // 0x32a448: 0x8e42009c  lw          $v0, 0x9C($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 156), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x32A448u)))));
        // 0x32a44c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x32a450: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x32a454: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x32a454u;
    {
        const bool branch_taken_0x32a454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A454u;
        // 0x32a458: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3), 0x32a458u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a454) {
            ctx->pc = 0x32A464u;
            goto label_32a464;
        }
    }
    // 0x32a45c: 0x0  nop
    // NOP
label_32a460:
    // 0x32a460: 0x3c16003d  lui         $s6, 0x3D
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
label_32a464:
    // 0x32a464: 0x8e420088  lw          $v0, 0x88($s2)
    ctx->pc = 0x32a464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 136), 0x32a464u));
label_32a468:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x32a468: 0x8e630000  lw          $v1, 0x0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), ctx->pc = 0x32A468u)))));
        // 0x32a46c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x32a470: 0xae630000  sw          $v1, 0x0($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32A470u);
        // 0x32a474: 0x8ec21454  lw          $v0, 0x1454($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 5204), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32A474u)))));
        // 0x32a478: 0xaea20000  sw          $v0, 0x0($s5)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 21), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32A478u);
        // 0x32a47c: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32A47Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_32a480:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32a480: 0xdfb10018  ld          $s1, 0x18($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x32A480u));
        // 0x32a484: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x32A484u));
        // 0x32a488: 0xdfb30028  ld          $s3, 0x28($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x32A488u));
        // 0x32a48c: 0xdfb40030  ld          $s4, 0x30($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x32A48Cu));
        // 0x32a490: 0xdfb50038  ld          $s5, 0x38($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x32A490u));
        // 0x32a494: 0xdfb60040  ld          $s6, 0x40($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x32A494u));
        // 0x32a498: 0xdfbf0048  ld          $ra, 0x48($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x32A498u));
    }
    // 0x32a49c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x32a4a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x32a4a4: 0x0  nop
    // NOP
    ctx->pc = 0x32a4a8u;
}
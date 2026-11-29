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

// Function: func_0032B1C8
// Address: 0x32b1c8 - 0x32b300
void func_0032B1C8_0x32b1c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0032B1C8_0x32b1c8");
#endif

    if (__builtin_expect(ctx->pc != 0x32b1c8u, 0)) {
        switch (ctx->pc) {
            case 0x32b22cu: goto label_32b22c;
            case 0x32b25cu: goto label_32b25c;
            case 0x32b268u: goto label_32b268;
            case 0x32b28cu: goto label_32b28c;
            default: break;
        }
    }

    ctx->pc = 0x32b1c8u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32b1c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x32b1cc: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32B1CCu);
        // 0x32b1d0: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32b1d4: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r19, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32B1D4u);
        // 0x32b1d8: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32b1dc: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32B1DCu);
        // 0x32b1e0: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32B1E0u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32b1e4: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x32b1e4u;
    {
        const bool branch_taken_0x32b1e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x32B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B1E4u;
        // 0x32b1e8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31), 0x32b1e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b1e4) {
            ctx->pc = 0x32B210u;
            goto label_32b210;
        }
    }
    ctx->pc = 0x32B1ECu;
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32b1ec: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x32b1f0: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32B1F0u));
        // 0x32b1f4: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32B1F4u));
        // 0x32b1f8: 0x24842560  addiu       $a0, $a0, 0x2560
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 9568)))));
        // 0x32b1fc: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32B1FCu));
        // 0x32b200: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32B200u));
        // 0x32b204: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32B204u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x32b208: 0x80cfc4c  j           func_33F130
    // 0x32b20c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->pc = 0x33F130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33F130u, 0x32B208u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_32b210:
    // 0x32b210: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x32b210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 20), 0x32b210u));
    // 0x32b214: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x32b214 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x32b218: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32b214) {
            ctx->pc = 0x32B230u;
            goto label_32b230;
        }
    }
    ctx->pc = 0x32B21Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x32b21c: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x32B21Cu)))));
        // 0x32b220: 0x8c620024  lw          $v0, 0x24($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32B220u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32b224: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32B22Cu);
        // 0x32b228: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x32B224u, 0x32B22Cu, "JALR")) {
            return;
        }
    }
label_32b22c:
    // 0x32b22c: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32b230:
    // 0x32b230: 0x82230002  lb          $v1, 0x2($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 2), 0x32b230u));
    // 0x32b234: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x32b234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32b238: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x32b238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x32b23c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x32b238) {
            ctx->pc = 0x32B2D4u;
            goto label_32b2d4;
        }
    }
    // 0x32b240: 0x8223006c  lb          $v1, 0x6C($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 108), 0x32b240u));
    // 0x32b244: 0x54620024  bnel        $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x32b244u;
    {
        const bool branch_taken_0x32b244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32b244) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B244u;
            // 0x32b248: 0xa233006c  sb          $s3, 0x6C($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 108), (uint8_t)GPR_U32(ctx, 19), 0x32b248u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B2D8u;
            goto label_32b2d8;
        }
    }
    // 0x32b24c: 0x56600022  bnel        $s3, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x32b24cu;
    {
        const bool branch_taken_0x32b24c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b24c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B24Cu;
            // 0x32b250: 0xa233006c  sb          $s3, 0x6C($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 108), (uint8_t)GPR_U32(ctx, 19), 0x32b250u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B2D8u;
            goto label_32b2d8;
        }
    }
    // 0x32b254: 0xc0c9dc2  jal         func_327708
    SET_GPR_U32(ctx, 31, 0x32B25Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B254u;
    // 0x32b258: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x32b258u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetField_30_0x327708, 0x327708u, 0x32b25cu)) {
        return;
    }
label_32b25c:
    // 0x32b25c: 0x8e240004  lw          $a0, 0x4($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x32b25cu));
    // 0x32b260: 0xc0c9e0c  jal         func_327830
    SET_GPR_U32(ctx, 31, 0x32B268u);
    // 0x32b264: 0x509021  addu        $s2, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00327830_0x327830, 0x327830u, 0x32b268u)) {
        return;
    }
    ctx->pc = 0x32B268u;
label_32b268:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        // 0x32b268: 0x8e240004  lw          $a0, 0x4($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), ctx->pc = 0x32B268u));
        // 0x32b26c: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32b270: 0x260207ff  addiu       $v0, $s0, 0x7FF
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2047));
        // 0x32b274: 0x26050ffe  addiu       $a1, $s0, 0xFFE
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4094));
        // 0x32b278: 0x28430000  slti        $v1, $v0, 0x0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x32b27c: 0xa3100b  movn        $v0, $a1, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x32b280: 0x212c3  sra         $v0, $v0, 11
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
        // 0x32b284: 0xc0c9e1e  jal         func_327878
        SET_GPR_U32(ctx, 31, 0x32B28Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x32b288: 0x282c0  sll         $s0, $v0, 11 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    if (!runtime->callDirectStatic(rdram, ctx, &GetVia4_Obj33C8_GetField_34_7878_327878_0x327878, 0x327878u, 0x32b28cu)) {
        return;
    }
    ctx->pc = 0x32B28Cu;
label_32b28c:
    {
        uint64_t bb_r4 = 0;
        // 0x32b28c: 0x244307ff  addiu       $v1, $v0, 0x7FF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
        // 0x32b290: 0x24420ffe  addiu       $v0, $v0, 0xFFE
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4094));
        // 0x32b294: 0x28640000  slti        $a0, $v1, 0x0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x32b298: 0x44180b  movn        $v1, $v0, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        // 0x32b29c: 0x31ac3  sra         $v1, $v1, 11
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 11));
        // 0x32b2a0: 0x31ac0  sll         $v1, $v1, 11
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
        // 0x32b2a4: 0x701823  subu        $v1, $v1, $s0
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x32b2a8: 0x1c600003  bgtz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x32b2a8 = (GPR_S64(ctx, 3) > 0);
        // 0x32b2ac: 0x2501023  subu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        if (branch_taken_0x32b2a8) {
            ctx->pc = 0x32B2B8u;
            goto label_32b2b8;
        }
    }
    // 0x32b2b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x32b2b0u;
    {
        const bool branch_taken_0x32b2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B2B0u;
        // 0x32b2b4: 0xae2000c4  sw          $zero, 0xC4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 0), 0x32b2b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b2b0) {
            ctx->pc = 0x32B2D4u;
            goto label_32b2d4;
        }
    }
label_32b2b8:
    // 0x32b2b8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x32b2b8u;
    {
        const bool branch_taken_0x32b2b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b2b8) {
            ctx->pc = 0x32B2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B2B8u;
            // 0x32b2bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B2C0u;
            goto label_32b2c0;
        }
    }
    ctx->pc = 0x32B2C0u;
label_32b2c0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x32b2c0: 0x43001a  div         $zero, $v0, $v1
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x32b2c4: 0x1012  mflo        $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(ctx->lo));
        // 0x32b2c8: 0x432018  mult        $a0, $v0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x32b2cc: 0x901021  addu        $v0, $a0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 16))))));
        // 0x32b2d0: 0xae2200c4  sw          $v0, 0xC4($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 196), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32B2D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_32b2d4:
    // 0x32b2d4: 0xa233006c  sb          $s3, 0x6C($s1)
    ctx->pc = 0x32b2d4u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 108), (uint8_t)GPR_U32(ctx, 19), 0x32b2d4u);
label_32b2d8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32b2d8: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x32B2D8u));
        // 0x32b2dc: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x32B2DCu));
        // 0x32b2e0: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x32B2E0u));
        // 0x32b2e4: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x32B2E4u));
        // 0x32b2e8: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x32B2E8u));
    }
    // 0x32b2ec: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x32b2f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B2F4u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32b2f4: 0x0  nop
        // NOP
        // 0x32b2f8: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x32b2fc: 0x0  nop
        // NOP
        ctx->pc = 0x32b300u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}
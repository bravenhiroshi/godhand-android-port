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

// Function: __sjpopnthrow
// Address: 0x3205b8 - 0x3206d0
void ps2___sjpopnthrow_0x3205b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___sjpopnthrow_0x3205b8");
#endif

    if (__builtin_expect(ctx->pc != 0x3205b8u, 0)) {
        switch (ctx->pc) {
            case 0x320620u: goto label_320620;
            case 0x320680u: goto label_320680;
            case 0x32069cu: goto label_32069c;
            default: break;
        }
    }

    ctx->pc = 0x3205b8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3205b8: 0x3c03003c  lui         $v1, 0x3C
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        // 0x3205bc: 0x27bdf8b0  addiu       $sp, $sp, -0x750
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294965424)))));
        // 0x3205c0: 0x8c62490c  lw          $v0, 0x490C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3C490Cu));
        // 0x3205c4: 0xffbf06e0  sd          $ra, 0x6E0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1760), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205C4u);
        // 0x3205c8: 0xffbe06d0  sd          $fp, 0x6D0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1744), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205C8u);
        // 0x3205cc: 0xffb706c0  sd          $s7, 0x6C0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1728), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205CCu);
        // 0x3205d0: 0xffb606b0  sd          $s6, 0x6B0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1712), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205D0u);
        // 0x3205d4: 0xffb506a0  sd          $s5, 0x6A0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1696), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205D4u);
        // 0x3205d8: 0xffb40690  sd          $s4, 0x690($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1680), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205D8u);
        // 0x3205dc: 0xffb30680  sd          $s3, 0x680($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1664), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205DCu);
        // 0x3205e0: 0xffb20670  sd          $s2, 0x670($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1648), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205E0u);
        // 0x3205e4: 0xffb10660  sd          $s1, 0x660($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1632), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205E4u);
        // 0x3205e8: 0xffb00650  sd          $s0, 0x650($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1616), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205E8u);
        // 0x3205ec: 0xe7bf0748  swc1        $f31, 0x748($sp)
        { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1864), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205ECu); }
        // 0x3205f0: 0xe7be0740  swc1        $f30, 0x740($sp)
        { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1856), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205F0u); }
        // 0x3205f4: 0xe7bd0738  swc1        $f29, 0x738($sp)
        { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1848), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205F4u); }
        // 0x3205f8: 0xe7bc0730  swc1        $f28, 0x730($sp)
        { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1840), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205F8u); }
        // 0x3205fc: 0xe7bb0728  swc1        $f27, 0x728($sp)
        { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1832), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3205FCu); }
        // 0x320600: 0xe7ba0720  swc1        $f26, 0x720($sp)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1824), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x320600u); }
        // 0x320604: 0xe7b90718  swc1        $f25, 0x718($sp)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1816), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x320604u); }
        // 0x320608: 0xe7b80710  swc1        $f24, 0x710($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1808), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x320608u); }
        // 0x32060c: 0xe7b70708  swc1        $f23, 0x708($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1800), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32060Cu); }
        // 0x320610: 0xe7b60700  swc1        $f22, 0x700($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1792), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x320610u); }
        // 0x320614: 0xe7b506f8  swc1        $f21, 0x6F8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1784), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x320614u); }
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x320618: 0x40f809  jalr        $v0
    ctx->pc = 0x320618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x320620u);
        ctx->pc = 0x32061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320618u;
        // 0x32061c: 0xe7b406f0  swc1        $f20, 0x6F0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1776), bits, 0x32061cu); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x320618u, 0x320620u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x320620u;
label_320620:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x320620: 0x8c430004  lw          $v1, 0x4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x320620u)))));
        // 0x320624: 0x24420004  addiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x320628: 0xafa20640  sw          $v0, 0x640($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1600), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x320628u);
        // 0x32062c: 0x24620004  addiu       $v0, $v1, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x320630: 0xafa20644  sw          $v0, 0x644($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1604), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x320630u);
        // 0x320634: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x320634u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x320638: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x320638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x32063c: 0x3c020032  lui         $v0, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50 << 16));
        if (branch_taken_0x320638) {
            ctx->pc = 0x3206BCu;
            goto label_3206bc;
        }
    }
    ctx->pc = 0x320640u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x320640: 0xafa30000  sw          $v1, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r3), ctx->pc = 0x320640u);
        // 0x320644: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), ctx->pc = 0x320644u);
        // 0x320648: 0x27a30008  addiu       $v1, $sp, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 8)))));
        // 0x32064c: 0xafbd0008  sw          $sp, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), static_cast<uint32_t>(bb_r29), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32064Cu);
        // 0x320650: 0x24420660  addiu       $v0, $v0, 0x660
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1632)))));
        // 0x320654: 0xac620004  sw          $v0, 0x4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x320654u);
        // 0x320658: 0xafbd0648  sw          $sp, 0x648($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1608), static_cast<uint32_t>(bb_r29), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x320658u);
        // 0x32065c: 0xac7d0008  sw          $sp, 0x8($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), static_cast<uint32_t>(bb_r29), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32065Cu);
        // 0x320660: 0x8fa30640  lw          $v1, 0x640($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1600), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x320660u)))));
        // 0x320664: 0x8fa60648  lw          $a2, 0x648($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1608), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x320664u)))));
        // 0x320668: 0xac660000  sw          $a2, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x320668u);
        // 0x32066c: 0x8fa20644  lw          $v0, 0x644($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1604), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x32066Cu)))));
        // 0x320670: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x320670u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x320674: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x320674u;
    {
        const bool branch_taken_0x320674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x320678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320674u;
        // 0x320678: 0x8fa60648  lw          $a2, 0x648($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1608), 0x320678u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320674) {
            ctx->pc = 0x3206B0u;
            goto label_3206b0;
        }
    }
    // 0x32067c: 0x0  nop
    ctx->pc = 0x32067cu;
    // NOP
label_320680:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x320680: 0x8c620000  lw          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x320680u));
        // 0x320684: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x320688: 0x8c640008  lw          $a0, 0x8($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->pc = 0x320688u));
        // 0x32068c: 0x8fa60644  lw          $a2, 0x644($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 1604), ctx->pc = 0x32068Cu));
        // 0x320690: 0x8c630004  lw          $v1, 0x4($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->pc = 0x320690u)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x320694: 0x60f809  jalr        $v1
    ctx->pc = 0x320694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32069Cu);
        ctx->pc = 0x320698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320694u;
        // 0x320698: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2), 0x320698u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x320694u, 0x32069Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32069Cu;
label_32069c:
    {
        uint64_t bb_r3 = 0;
        // 0x32069c: 0x8fa30644  lw          $v1, 0x644($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 1604), ctx->pc = 0x32069Cu)))));
        // 0x3206a0: 0x8c620000  lw          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3206A0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3206a4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x3206a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3206a8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3206a4) {
            ctx->pc = 0x320680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_320680;
        }
    }
    // 0x3206ac: 0x8fa60648  lw          $a2, 0x648($sp)
    ctx->pc = 0x3206acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1608), 0x3206acu));
label_3206b0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3206b0: 0x8fa30640  lw          $v1, 0x640($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 1600), ctx->pc = 0x3206B0u)))));
        // 0x3206b4: 0x8cc20000  lw          $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3206B4u)))));
        // 0x3206b8: 0xac620000  sw          $v0, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3206B8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3206bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        // 0x3206bc: 0x8fa60640  lw          $a2, 0x640($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 1600), ctx->pc = 0x3206BCu)))));
        // 0x3206c0: 0x8cc20000  lw          $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3206C0u)))));
        // 0x3206c4: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3206C4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3206c8: 0xc0c8110  jal         func_320440
    SET_GPR_U32(ctx, 31, 0x3206D0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3206C8u;
    // 0x3206cc: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3), 0x3206ccu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___sjthrow_0x320440, 0x320440u, 0x3206d0u)) {
        return;
    }
    ctx->pc = 0x3206D0u;
}
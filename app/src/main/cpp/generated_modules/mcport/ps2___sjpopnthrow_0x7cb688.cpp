#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: __sjpopnthrow
// Address: 0x7cb688 - 0x7cb7a0
void ps2___sjpopnthrow_0x7cb688(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___sjpopnthrow_0x7cb688");
#endif

    if (__builtin_expect(ctx->pc != 0x7cb688u, 0)) {
        switch (ctx->pc) {
            case 0x7cb6f0u: goto label_7cb6f0;
            case 0x7cb750u: goto label_7cb750;
            case 0x7cb76cu: goto label_7cb76c;
            default: break;
        }
    }


    ctx->pc = 0x7cb688u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cb688: 0x3c03007d  lui         $v1, 0x7D
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)125 << 16));
        // 0x7cb68c: 0x27bdf8b0  addiu       $sp, $sp, -0x750
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294965424)))));
        // 0x7cb690: 0x8c6201a4  lw          $v0, 0x1A4($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7D01A4u));
        // 0x7cb694: 0xffbf06e0  sd          $ra, 0x6E0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1760), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB694u);
        // 0x7cb698: 0xffbe06d0  sd          $fp, 0x6D0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1744), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB698u);
        // 0x7cb69c: 0xffb706c0  sd          $s7, 0x6C0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1728), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB69Cu);
        // 0x7cb6a0: 0xffb606b0  sd          $s6, 0x6B0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1712), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6A0u);
        // 0x7cb6a4: 0xffb506a0  sd          $s5, 0x6A0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1696), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6A4u);
        // 0x7cb6a8: 0xffb40690  sd          $s4, 0x690($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1680), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6A8u);
        // 0x7cb6ac: 0xffb30680  sd          $s3, 0x680($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1664), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6ACu);
        // 0x7cb6b0: 0xffb20670  sd          $s2, 0x670($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1648), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6B0u);
        // 0x7cb6b4: 0xffb10660  sd          $s1, 0x660($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1632), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6B4u);
        // 0x7cb6b8: 0xffb00650  sd          $s0, 0x650($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1616), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6B8u);
        // 0x7cb6bc: 0xe7bf0748  swc1        $f31, 0x748($sp)
        { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1864), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6BCu); }
        // 0x7cb6c0: 0xe7be0740  swc1        $f30, 0x740($sp)
        { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1856), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6C0u); }
        // 0x7cb6c4: 0xe7bd0738  swc1        $f29, 0x738($sp)
        { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1848), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6C4u); }
        // 0x7cb6c8: 0xe7bc0730  swc1        $f28, 0x730($sp)
        { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1840), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6C8u); }
        // 0x7cb6cc: 0xe7bb0728  swc1        $f27, 0x728($sp)
        { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1832), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6CCu); }
        // 0x7cb6d0: 0xe7ba0720  swc1        $f26, 0x720($sp)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1824), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6D0u); }
        // 0x7cb6d4: 0xe7b90718  swc1        $f25, 0x718($sp)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1816), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6D4u); }
        // 0x7cb6d8: 0xe7b80710  swc1        $f24, 0x710($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1808), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6D8u); }
        // 0x7cb6dc: 0xe7b70708  swc1        $f23, 0x708($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1800), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6DCu); }
        // 0x7cb6e0: 0xe7b60700  swc1        $f22, 0x700($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1792), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6E0u); }
        // 0x7cb6e4: 0xe7b506f8  swc1        $f21, 0x6F8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1784), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB6E4u); }
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7cb6e8: 0x40f809  jalr        $v0
    ctx->pc = 0x7cb6e8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7CB6F0u);
        ctx->pc = 0x7CB6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB6E8u;
        // 0x7cb6ec: 0xe7b406f0  swc1        $f20, 0x6F0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1776), bits, 0x7cb6ecu); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7CB6E8u, 0x7CB6F0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CB6F0u;
label_7cb6f0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cb6f0: 0x8c430004  lw          $v1, 0x4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x7CB6F0u)))));
        // 0x7cb6f4: 0x24420004  addiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x7cb6f8: 0xafa20640  sw          $v0, 0x640($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1600), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CB6F8u);
        // 0x7cb6fc: 0x24620004  addiu       $v0, $v1, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x7cb700: 0xafa20644  sw          $v0, 0x644($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1604), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CB700u);
        // 0x7cb704: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CB704u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7cb708: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x7cb708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7cb70c: 0x3c02007d  lui         $v0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7cb708) {
            ctx->pc = 0x7CB78Cu;
            goto label_7cb78c;
        }
    }
    ctx->pc = 0x7CB710u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cb710: 0xafa30000  sw          $v1, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r3), ctx->pc = 0x7CB710u);
        // 0x7cb714: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), ctx->pc = 0x7CB714u);
        // 0x7cb718: 0x27a30008  addiu       $v1, $sp, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 8)))));
        // 0x7cb71c: 0xafbd0008  sw          $sp, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), static_cast<uint32_t>(bb_r29), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CB71Cu);
        // 0x7cb720: 0x2442b730  addiu       $v0, $v0, -0x48D0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294948656)))));
        // 0x7cb724: 0xac620004  sw          $v0, 0x4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CB724u);
        // 0x7cb728: 0xafbd0648  sw          $sp, 0x648($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1608), static_cast<uint32_t>(bb_r29), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CB728u);
        // 0x7cb72c: 0xac7d0008  sw          $sp, 0x8($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), static_cast<uint32_t>(bb_r29), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CB72Cu);
        // 0x7cb730: 0x8fa30640  lw          $v1, 0x640($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1600), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CB730u)))));
        // 0x7cb734: 0x8fa60648  lw          $a2, 0x648($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1608), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CB734u)))));
        // 0x7cb738: 0xac660000  sw          $a2, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x7CB738u);
        // 0x7cb73c: 0x8fa20644  lw          $v0, 0x644($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1604), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x7CB73Cu)))));
        // 0x7cb740: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x7CB740u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x7cb744: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7cb744u;
    {
        const bool branch_taken_0x7cb744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB744u;
        // 0x7cb748: 0x8fa60648  lw          $a2, 0x648($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1608), 0x7cb748u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb744) {
            ctx->pc = 0x7CB780u;
            goto label_7cb780;
        }
    }
    // 0x7cb74c: 0x0  nop
    ctx->pc = 0x7cb74cu;
    // NOP
label_7cb750:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x7cb750: 0x8c620000  lw          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x7CB750u));
        // 0x7cb754: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x7cb758: 0x8c640008  lw          $a0, 0x8($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->pc = 0x7CB758u));
        // 0x7cb75c: 0x8fa60644  lw          $a2, 0x644($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 1604), ctx->pc = 0x7CB75Cu));
        // 0x7cb760: 0x8c630004  lw          $v1, 0x4($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->pc = 0x7CB760u)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7cb764: 0x60f809  jalr        $v1
    ctx->pc = 0x7cb764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7CB76Cu);
        ctx->pc = 0x7CB768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB764u;
        // 0x7cb768: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2), 0x7cb768u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7CB764u, 0x7CB76Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CB76Cu;
label_7cb76c:
    {
        uint64_t bb_r3 = 0;
        // 0x7cb76c: 0x8fa30644  lw          $v1, 0x644($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 1604), ctx->pc = 0x7CB76Cu)))));
        // 0x7cb770: 0x8c620000  lw          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CB770u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7cb774: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x7cb774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7cb778: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7cb774) {
            ctx->pc = 0x7CB750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7cb750;
        }
    }
    // 0x7cb77c: 0x8fa60648  lw          $a2, 0x648($sp)
    ctx->pc = 0x7cb77cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1608), 0x7cb77cu));
label_7cb780:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x7cb780: 0x8fa30640  lw          $v1, 0x640($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 1600), ctx->pc = 0x7CB780u)))));
        // 0x7cb784: 0x8cc20000  lw          $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CB784u)))));
        // 0x7cb788: 0xac620000  sw          $v0, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CB788u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_7cb78c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        // 0x7cb78c: 0x8fa60640  lw          $a2, 0x640($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 1600), ctx->pc = 0x7CB78Cu)))));
        // 0x7cb790: 0x8cc20000  lw          $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x7CB790u)))));
        // 0x7cb794: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x7CB794u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x7cb798: 0xc1f2d44  jal         func_7CB510
    SET_GPR_U32(ctx, 31, 0x7CB7A0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CB798u;
    // 0x7cb79c: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3), 0x7cb79cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___sjthrow_0x7cb510, 0x7CB510u, 0x7CB7A0u)) {
        return;
    }
    ctx->pc = 0x7CB7A0u;
}
} // namespace gh_mcport

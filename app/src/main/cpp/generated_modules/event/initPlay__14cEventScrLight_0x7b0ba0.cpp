#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: initPlay__14cEventScrLight
// Address: 0x7b0ba0 - 0x7b0f78
void initPlay__14cEventScrLight_0x7b0ba0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("initPlay__14cEventScrLight_0x7b0ba0");
#endif

    if (__builtin_expect(ctx->pc != 0x7b0ba0u, 0)) {
        switch (ctx->pc) {
            case 0x7b0bc8u: goto label_7b0bc8;
            case 0x7b0be4u: goto label_7b0be4;
            case 0x7b0bf0u: goto label_7b0bf0;
            case 0x7b0c14u: goto label_7b0c14;
            case 0x7b0d48u: goto label_7b0d48;
            default: break;
        }
    }


    ctx->pc = 0x7b0ba0u;

    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7b0ba0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x7b0ba4: 0x3c05007b  lui         $a1, 0x7B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7b0ba8: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B0BA8u);
        // 0x7b0bac: 0x24a54ed0  addiu       $a1, $a1, 0x4ED0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 20176)))));
        // 0x7b0bb0: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b0bb4: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B0BB4u);
        // 0x7b0bb8: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B0BB8u);
        // 0x7b0bbc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B0BBCu);
        // 0x7b0bc0: 0xc1ecdfc  jal         func_7B37F0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7B0BC8u))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7b0bc4: 0x3c110060  lui         $s1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)96 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &mappingSeq__t15cEventSeqPlayer1Z17cEventSeqScrLightPc_0x7b37f0, 0x7B37F0u, 0x7B0BC8u)) {
        return;
    }
    ctx->pc = 0x7B0BC8u;
label_7b0bc8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        // 0x7b0bc8: 0x26304700  addiu       $s0, $s1, 0x4700
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 18176)))));
        // 0x7b0bcc: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x7b0bd0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b0bd4: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x7b0bd8: 0x8c436288  lw          $v1, 0x6288($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 25224), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x7B0BD8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7b0bdc: 0xc0b6378  jal         func_2D8DE0
    SET_GPR_U32(ctx, 31, 0x7B0BE4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0BDCu;
    // 0x7b0be0: 0xae430018  sw          $v1, 0x18($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3), 0x7b0be0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cWorldLight_Gaibu_set_off_0x2d8de0, 0x2D8DE0u, 0x7B0BE4u)) {
        return;
    }
label_7b0be4:
    // 0x7b0be4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0be8: 0xc0b6102  jal         func_2D8408
    SET_GPR_U32(ctx, 31, 0x7B0BF0u);
    // 0x7b0bec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cWorldLight_Light_curent_set_0x2d8408, 0x2D8408u, 0x7B0BF0u)) {
        return;
    }
    ctx->pc = 0x7B0BF0u;
label_7b0bf0:
    {
        uint64_t bb_r3 = 0;
        // 0x7b0bf0: 0x3c030075  lui         $v1, 0x75
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x7b0bf4: 0x2644001c  addiu       $a0, $s2, 0x1C
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        // 0x7b0bf8: 0x24634c38  addiu       $v1, $v1, 0x4C38
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 19512)))));
        // 0x7b0bfc: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b0c00: 0xac60000c  sw          $zero, 0xC($v1)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x754C44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x754C44u, _value); } while (0);
        // 0x7b0c04: 0x24060060  addiu       $a2, $zero, 0x60
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        // 0x7b0c08: 0xa0600004  sb          $zero, 0x4($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x754C3Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x754C3Cu, _value); } while (0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7b0c0c: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x7B0C14u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0C0Cu;
    // 0x7b0c10: 0xac600008  sw          $zero, 0x8($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0), 0x7b0c10u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::memset_0x3a52f0, 0x3A52F0u, 0x7B0C14u)) {
        return;
    }
    ctx->pc = 0x7B0C14u;
label_7b0c14:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x7b0c14: 0xc6010030  lwc1        $f1, 0x30($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), ctx->pc = 0x7B0C14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7b0c18: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b0c1c: 0xe6410028  swc1        $f1, 0x28($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 40), bits, ctx->f[1] = bb_f1; ctx->pc = 0x7B0C1Cu); }
        // 0x7b0c20: 0xc6000034  lwc1        $f0, 0x34($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 52), ctx->f[1] = bb_f1; ctx->pc = 0x7B0C20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0c24: 0xe640002c  swc1        $f0, 0x2C($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 44), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C24u); }
        // 0x7b0c28: 0xc6010038  lwc1        $f1, 0x38($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7b0c2c: 0xe6410030  swc1        $f1, 0x30($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C2Cu); }
        // 0x7b0c30: 0xc600003c  lwc1        $f0, 0x3C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0c34: 0xe6400034  swc1        $f0, 0x34($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 52), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C34u); }
        // 0x7b0c38: 0xc6010050  lwc1        $f1, 0x50($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7b0c3c: 0xe6410038  swc1        $f1, 0x38($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C3Cu); }
        // 0x7b0c40: 0xc6000054  lwc1        $f0, 0x54($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C40u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0c44: 0xe640003c  swc1        $f0, 0x3C($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 60), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C44u); }
        // 0x7b0c48: 0xc6010058  lwc1        $f1, 0x58($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C48u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7b0c4c: 0xe6410040  swc1        $f1, 0x40($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C4Cu); }
        // 0x7b0c50: 0xc600005c  lwc1        $f0, 0x5C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 92), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C50u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0c54: 0xe6400044  swc1        $f0, 0x44($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C54u); }
        // 0x7b0c58: 0x92224700  lbu         $v0, 0x4700($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 18176), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C58u))));
        // 0x7b0c5c: 0xa2420048  sb          $v0, 0x48($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 72), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C5Cu);
        // 0x7b0c60: 0x92030001  lbu         $v1, 0x1($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C60u))));
        // 0x7b0c64: 0xa2430049  sb          $v1, 0x49($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 73), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C64u);
        // 0x7b0c68: 0x92020002  lbu         $v0, 0x2($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C68u))));
        // 0x7b0c6c: 0xa242004a  sb          $v0, 0x4A($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 74), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C6Cu);
        // 0x7b0c70: 0x92030003  lbu         $v1, 0x3($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C70u))));
        // 0x7b0c74: 0xa243004b  sb          $v1, 0x4B($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 75), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C74u);
        // 0x7b0c78: 0x92020004  lbu         $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C78u))));
        // 0x7b0c7c: 0xa242004c  sb          $v0, 0x4C($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 76), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C7Cu);
        // 0x7b0c80: 0x92030005  lbu         $v1, 0x5($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C80u))));
        // 0x7b0c84: 0xa243004d  sb          $v1, 0x4D($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 77), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C84u);
        // 0x7b0c88: 0x92020006  lbu         $v0, 0x6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C88u))));
        // 0x7b0c8c: 0xa242004e  sb          $v0, 0x4E($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 78), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C8Cu);
        // 0x7b0c90: 0x92030007  lbu         $v1, 0x7($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C90u))));
        // 0x7b0c94: 0xa243004f  sb          $v1, 0x4F($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 79), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C94u);
        // 0x7b0c98: 0x92020060  lbu         $v0, 0x60($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C98u))));
        // 0x7b0c9c: 0xa2420050  sb          $v0, 0x50($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0C9Cu);
        // 0x7b0ca0: 0x92030061  lbu         $v1, 0x61($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 97), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CA0u))));
        // 0x7b0ca4: 0xa2430051  sb          $v1, 0x51($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 81), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CA4u);
        // 0x7b0ca8: 0x92020062  lbu         $v0, 0x62($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 98), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CA8u))));
        // 0x7b0cac: 0xa2420052  sb          $v0, 0x52($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 82), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CACu);
        // 0x7b0cb0: 0x92030063  lbu         $v1, 0x63($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 99), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CB0u))));
        // 0x7b0cb4: 0xa2430053  sb          $v1, 0x53($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 83), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CB4u);
        // 0x7b0cb8: 0x92020008  lbu         $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CB8u))));
        // 0x7b0cbc: 0xa2420054  sb          $v0, 0x54($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CBCu);
        // 0x7b0cc0: 0x92030009  lbu         $v1, 0x9($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CC0u))));
        // 0x7b0cc4: 0xa2430055  sb          $v1, 0x55($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 85), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CC4u);
        // 0x7b0cc8: 0x9202000a  lbu         $v0, 0xA($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 10), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CC8u))));
        // 0x7b0ccc: 0xa2420056  sb          $v0, 0x56($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 86), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CCCu);
        // 0x7b0cd0: 0x9203000b  lbu         $v1, 0xB($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 11), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CD0u))));
        // 0x7b0cd4: 0xa2430057  sb          $v1, 0x57($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 87), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CD4u);
        // 0x7b0cd8: 0x9202000c  lbu         $v0, 0xC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CD8u))));
        // 0x7b0cdc: 0xa2420058  sb          $v0, 0x58($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 88), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CDCu);
        // 0x7b0ce0: 0x9203000d  lbu         $v1, 0xD($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 13), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CE0u))));
        // 0x7b0ce4: 0xa2430059  sb          $v1, 0x59($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 89), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CE4u);
        // 0x7b0ce8: 0x9202000e  lbu         $v0, 0xE($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CE8u))));
        // 0x7b0cec: 0xa242005a  sb          $v0, 0x5A($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 90), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CECu);
        // 0x7b0cf0: 0x9203000f  lbu         $v1, 0xF($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 15), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CF0u))));
        // 0x7b0cf4: 0xa243005b  sb          $v1, 0x5B($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 91), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CF4u);
        // 0x7b0cf8: 0xc6000010  lwc1        $f0, 0x10($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CF8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0cfc: 0xe640005c  swc1        $f0, 0x5C($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 92), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0CFCu); }
        // 0x7b0d00: 0xc6010014  lwc1        $f1, 0x14($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D00u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7b0d04: 0xe6410060  swc1        $f1, 0x60($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 96), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D04u); }
        // 0x7b0d08: 0xc6000064  lwc1        $f0, 0x64($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0d0c: 0xe6400064  swc1        $f0, 0x64($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 100), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D0Cu); }
        // 0x7b0d10: 0xc6010068  lwc1        $f1, 0x68($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 104), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7b0d14: 0xe6410068  swc1        $f1, 0x68($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 104), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D14u); }
        // 0x7b0d18: 0xc6000018  lwc1        $f0, 0x18($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0d1c: 0xe640006c  swc1        $f0, 0x6C($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 108), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D1Cu); }
        // 0x7b0d20: 0xc601001c  lwc1        $f1, 0x1C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7b0d24: 0xe6410070  swc1        $f1, 0x70($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 112), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D24u); }
        // 0x7b0d28: 0xc6010020  lwc1        $f1, 0x20($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7b0d2c: 0x8e460014  lw          $a2, 0x14($s2)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D2Cu));
        // 0x7b0d30: 0xe6410074  swc1        $f1, 0x74($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 116), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D30u); }
        // 0x7b0d34: 0x8e440010  lw          $a0, 0x10($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D34u));
        // 0x7b0d38: 0xc6000024  lwc1        $f0, 0x24($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0D38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x7b0d3c: 0x10c00081  beqz        $a2, . + 4 + (0x81 << 2)
    ctx->pc = 0x7b0d3cu;
    {
        const bool branch_taken_0x7b0d3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0D3Cu;
        // 0x7b0d40: 0xe6400078  swc1        $f0, 0x78($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 120), bits, 0x7b0d40u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0d3c) {
            ctx->pc = 0x7B0F44u;
            goto label_7b0f44;
        }
    }
    // 0x7b0d44: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x7b0d44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7b0d48:
    {
        float bb_f0 = 0.0f;
        // 0x7b0d48: 0xc480001c  lwc1        $f0, 0x1C($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 28), ctx->pc = 0x7B0D48u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0d4c: 0x46020032  c.eq.s      $f0, $f2
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7b0d50: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x7b0d54: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    ctx->pc = 0x7b0d54u;
    {
        const bool branch_taken_0x7b0d54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b0d54) {
            ctx->pc = 0x7B0D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0D54u;
            // 0x7b0d58: 0xc4800040  lwc1        $f0, 0x40($a0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 64), 0x7b0d58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0DBCu;
            goto label_7b0dbc;
        }
    }
    ctx->pc = 0x7B0D5Cu;
    {
        float bb_f0 = 0.0f;
        // 0x7b0d5c: 0xc4800020  lwc1        $f0, 0x20($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 32), ctx->pc = 0x7B0D5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0d60: 0x46020032  c.eq.s      $f0, $f2
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7b0d64: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x7b0d68: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x7b0d68u;
    {
        const bool branch_taken_0x7b0d68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b0d68) {
            ctx->pc = 0x7B0D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0D68u;
            // 0x7b0d6c: 0xc4800040  lwc1        $f0, 0x40($a0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 64), 0x7b0d6cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0DBCu;
            goto label_7b0dbc;
        }
    }
    ctx->pc = 0x7B0D70u;
    {
        float bb_f0 = 0.0f;
        // 0x7b0d70: 0xc4800024  lwc1        $f0, 0x24($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 36), ctx->pc = 0x7B0D70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0d74: 0x46020032  c.eq.s      $f0, $f2
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7b0d78: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x7b0d7c: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x7b0d7cu;
    {
        const bool branch_taken_0x7b0d7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b0d7c) {
            ctx->pc = 0x7B0D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0D7Cu;
            // 0x7b0d80: 0xc4800040  lwc1        $f0, 0x40($a0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 64), 0x7b0d80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0DBCu;
            goto label_7b0dbc;
        }
    }
    ctx->pc = 0x7B0D84u;
    {
        float bb_f0 = 0.0f;
        // 0x7b0d84: 0xc4800028  lwc1        $f0, 0x28($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 40), ctx->pc = 0x7B0D84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0d88: 0x46020032  c.eq.s      $f0, $f2
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7b0d8c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x7b0d90: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x7b0d90u;
    {
        const bool branch_taken_0x7b0d90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b0d90) {
            ctx->pc = 0x7B0D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0D90u;
            // 0x7b0d94: 0xc4800040  lwc1        $f0, 0x40($a0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 64), 0x7b0d94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0DBCu;
            goto label_7b0dbc;
        }
    }
    ctx->pc = 0x7B0D98u;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x7b0d98: 0xc6400038  lwc1        $f0, 0x38($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), ctx->pc = 0x7B0D98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0d9c: 0xe480001c  swc1        $f0, 0x1C($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 28), bits, ctx->f[0] = bb_f0; ctx->pc = 0x7B0D9Cu); }
        // 0x7b0da0: 0xc641003c  lwc1        $f1, 0x3C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 60), ctx->f[0] = bb_f0; ctx->pc = 0x7B0DA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7b0da4: 0xe4810020  swc1        $f1, 0x20($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0DA4u); }
        // 0x7b0da8: 0xc6400040  lwc1        $f0, 0x40($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0DA8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0dac: 0xe4800024  swc1        $f0, 0x24($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0DACu); }
        // 0x7b0db0: 0xc6410044  lwc1        $f1, 0x44($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0DB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7b0db4: 0xe4810028  swc1        $f1, 0x28($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0DB4u); }
        // 0x7b0db8: 0xc4800040  lwc1        $f0, 0x40($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0DB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_7b0dbc:
    {
        float bb_f1 = 0.0f;
        // 0x7b0dbc: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x7b0dc0: 0x0  nop
        // NOP
        // 0x7b0dc4: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7b0dc8: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x7b0dcc: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x7b0dccu;
    {
        const bool branch_taken_0x7b0dcc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b0dcc) {
            ctx->pc = 0x7B0DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0DCCu;
            // 0x7b0dd0: 0xc4800048  lwc1        $f0, 0x48($a0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 72), 0x7b0dd0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0E20u;
            goto label_7b0e20;
        }
    }
    ctx->pc = 0x7B0DD4u;
    {
        float bb_f0 = 0.0f;
        // 0x7b0dd4: 0xc4800044  lwc1        $f0, 0x44($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 68), ctx->pc = 0x7B0DD4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0dd8: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7b0ddc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x7b0de0: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x7b0de0u;
    {
        const bool branch_taken_0x7b0de0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b0de0) {
            ctx->pc = 0x7B0DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0DE0u;
            // 0x7b0de4: 0xc4800048  lwc1        $f0, 0x48($a0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 72), 0x7b0de4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0E20u;
            goto label_7b0e20;
        }
    }
    ctx->pc = 0x7B0DE8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x7b0de8: 0x9242004c  lbu         $v0, 0x4C($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 76), ctx->pc = 0x7B0DE8u))));
        // 0x7b0dec: 0xa0820030  sb          $v0, 0x30($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 48), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B0DECu);
        // 0x7b0df0: 0x9243004d  lbu         $v1, 0x4D($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 77), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B0DF0u))));
        // 0x7b0df4: 0xa0830031  sb          $v1, 0x31($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 49), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0DF4u);
        // 0x7b0df8: 0x9242004e  lbu         $v0, 0x4E($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 78), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0DF8u))));
        // 0x7b0dfc: 0xa0820032  sb          $v0, 0x32($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 50), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0DFCu);
        // 0x7b0e00: 0x9243004f  lbu         $v1, 0x4F($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 79), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0E00u))));
        // 0x7b0e04: 0xa0830033  sb          $v1, 0x33($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 51), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0E04u);
        // 0x7b0e08: 0xc640005c  lwc1        $f0, 0x5C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0E08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0e0c: 0xe4800040  swc1        $f0, 0x40($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 64), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x7B0E0Cu); }
        // 0x7b0e10: 0xc6410060  lwc1        $f1, 0x60($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x7B0E10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7b0e14: 0xe4810044  swc1        $f1, 0x44($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 68), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0E14u); }
        // 0x7b0e18: 0xc4800048  lwc1        $f0, 0x48($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 72), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0E18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0e1c: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_7b0e20:
    // 0x7b0e20: 0x0  nop
    // NOP
    // 0x7b0e24: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b0e28: 0x0  nop
    // NOP
    // 0x7b0e2c: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x7b0e2cu;
    {
        const bool branch_taken_0x7b0e2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b0e2c) {
            ctx->pc = 0x7B0E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0E2Cu;
            // 0x7b0e30: 0xc4800050  lwc1        $f0, 0x50($a0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 80), 0x7b0e30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0E7Cu;
            goto label_7b0e7c;
        }
    }
    ctx->pc = 0x7B0E34u;
    {
        float bb_f0 = 0.0f;
        // 0x7b0e34: 0xc480004c  lwc1        $f0, 0x4C($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 76), ctx->pc = 0x7B0E34u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0e38: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7b0e3c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x7b0e40: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x7b0e40u;
    {
        const bool branch_taken_0x7b0e40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b0e40) {
            ctx->pc = 0x7B0E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0E40u;
            // 0x7b0e44: 0xc4800050  lwc1        $f0, 0x50($a0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 80), 0x7b0e44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0E7Cu;
            goto label_7b0e7c;
        }
    }
    ctx->pc = 0x7B0E48u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x7b0e48: 0x92420050  lbu         $v0, 0x50($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), ctx->pc = 0x7B0E48u))));
        // 0x7b0e4c: 0xa0820034  sb          $v0, 0x34($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 52), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B0E4Cu);
        // 0x7b0e50: 0x92430051  lbu         $v1, 0x51($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 81), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B0E50u))));
        // 0x7b0e54: 0xa0830035  sb          $v1, 0x35($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 53), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0E54u);
        // 0x7b0e58: 0x92420052  lbu         $v0, 0x52($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 82), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0E58u))));
        // 0x7b0e5c: 0xa0820036  sb          $v0, 0x36($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 54), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0E5Cu);
        // 0x7b0e60: 0x92430053  lbu         $v1, 0x53($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 83), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0E60u))));
        // 0x7b0e64: 0xa0830037  sb          $v1, 0x37($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 55), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0E64u);
        // 0x7b0e68: 0xc6400064  lwc1        $f0, 0x64($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0E68u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0e6c: 0xe4800048  swc1        $f0, 0x48($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 72), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x7B0E6Cu); }
        // 0x7b0e70: 0xc6410068  lwc1        $f1, 0x68($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 104), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x7B0E70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7b0e74: 0xe481004c  swc1        $f1, 0x4C($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 76), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0E74u); }
        // 0x7b0e78: 0xc4800050  lwc1        $f0, 0x50($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0E78u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_7b0e7c:
    {
        float bb_f1 = 0.0f;
        // 0x7b0e7c: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x7b0e80: 0x0  nop
        // NOP
        // 0x7b0e84: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7b0e88: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x7b0e8c: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x7b0e8cu;
    {
        const bool branch_taken_0x7b0e8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b0e8c) {
            ctx->pc = 0x7B0E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0E8Cu;
            // 0x7b0e90: 0xc4800058  lwc1        $f0, 0x58($a0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 88), 0x7b0e90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0EE0u;
            goto label_7b0ee0;
        }
    }
    ctx->pc = 0x7B0E94u;
    {
        float bb_f0 = 0.0f;
        // 0x7b0e94: 0xc4800054  lwc1        $f0, 0x54($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 84), ctx->pc = 0x7B0E94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0e98: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7b0e9c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x7b0ea0: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x7b0ea0u;
    {
        const bool branch_taken_0x7b0ea0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b0ea0) {
            ctx->pc = 0x7B0EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0EA0u;
            // 0x7b0ea4: 0xc4800058  lwc1        $f0, 0x58($a0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 88), 0x7b0ea4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0EE0u;
            goto label_7b0ee0;
        }
    }
    ctx->pc = 0x7B0EA8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x7b0ea8: 0x92420054  lbu         $v0, 0x54($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), ctx->pc = 0x7B0EA8u))));
        // 0x7b0eac: 0xa0820038  sb          $v0, 0x38($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 56), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B0EACu);
        // 0x7b0eb0: 0x92430055  lbu         $v1, 0x55($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 85), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B0EB0u))));
        // 0x7b0eb4: 0xa0830039  sb          $v1, 0x39($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 57), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0EB4u);
        // 0x7b0eb8: 0x92420056  lbu         $v0, 0x56($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 86), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0EB8u))));
        // 0x7b0ebc: 0xa082003a  sb          $v0, 0x3A($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 58), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0EBCu);
        // 0x7b0ec0: 0x92430057  lbu         $v1, 0x57($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 87), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0EC0u))));
        // 0x7b0ec4: 0xa083003b  sb          $v1, 0x3B($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 59), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0EC4u);
        // 0x7b0ec8: 0xc640006c  lwc1        $f0, 0x6C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 108), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0EC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0ecc: 0xe4800050  swc1        $f0, 0x50($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 80), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x7B0ECCu); }
        // 0x7b0ed0: 0xc6410070  lwc1        $f1, 0x70($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x7B0ED0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7b0ed4: 0xe4810054  swc1        $f1, 0x54($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 84), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0ED4u); }
        // 0x7b0ed8: 0xc4800058  lwc1        $f0, 0x58($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 88), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0ED8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0edc: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_7b0ee0:
    // 0x7b0ee0: 0x0  nop
    // NOP
    // 0x7b0ee4: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b0ee8: 0x0  nop
    ctx->pc = 0x7b0ee8u;
    // NOP
    // 0x7b0eec: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x7b0eec = (!(ctx->fcr31 & 0x800000));
        // 0x7b0ef0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x7b0eec) {
            ctx->pc = 0x7B0F38u;
            goto label_7b0f38;
        }
    }
    ctx->pc = 0x7B0EF4u;
    {
        float bb_f0 = 0.0f;
        // 0x7b0ef4: 0xc480005c  lwc1        $f0, 0x5C($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 92), ctx->pc = 0x7B0EF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0ef8: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7b0efc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x7b0f00: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x7b0f00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b0f00) {
            ctx->pc = 0x7B0F38u;
            goto label_7b0f38;
        }
    }
    ctx->pc = 0x7B0F08u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x7b0f08: 0x92420058  lbu         $v0, 0x58($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 88), ctx->pc = 0x7B0F08u))));
        // 0x7b0f0c: 0xa082003c  sb          $v0, 0x3C($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 60), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B0F0Cu);
        // 0x7b0f10: 0x92430059  lbu         $v1, 0x59($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 89), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B0F10u))));
        // 0x7b0f14: 0xa083003d  sb          $v1, 0x3D($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 61), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0F14u);
        // 0x7b0f18: 0x9242005a  lbu         $v0, 0x5A($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 90), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0F18u))));
        // 0x7b0f1c: 0xa082003e  sb          $v0, 0x3E($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 62), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0F1Cu);
        // 0x7b0f20: 0x9243005b  lbu         $v1, 0x5B($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 91), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0F20u))));
        // 0x7b0f24: 0xa083003f  sb          $v1, 0x3F($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 63), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0F24u);
        // 0x7b0f28: 0xc6400074  lwc1        $f0, 0x74($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 116), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B0F28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7b0f2c: 0xe4800058  swc1        $f0, 0x58($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 88), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x7B0F2Cu); }
        // 0x7b0f30: 0xc6410078  lwc1        $f1, 0x78($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 120), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x7B0F30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7b0f34: 0xe481005c  swc1        $f1, 0x5C($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 92), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7B0F34u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_7b0f38:
    // 0x7b0f38: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x7b0f38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7b0f3c: 0x1440ff82  bnez        $v0, . + 4 + (-0x7E << 2)
    {
        const bool branch_taken_0x7b0f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7b0f40: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        if (branch_taken_0x7b0f3c) {
            ctx->pc = 0x7B0D48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7b0d48;
        }
    }
    ctx->pc = 0x7B0F44u;
label_7b0f44:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b0f44: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x7b0f48: 0x3c037fff  lui         $v1, 0x7FFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x7b0f4c: 0x8c449b70  lw          $a0, -0x6490($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x569B70u)))));
        // 0x7b0f50: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x7b0f54: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7B0F54u));
        // 0x7b0f58: 0x8c820014  lw          $v0, 0x14($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7B0F58u)))));
        // 0x7b0f5c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7B0F5Cu));
        // 0x7b0f60: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x7b0f64: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7B0F64u));
        // 0x7b0f68: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7B0F68u));
        // 0x7b0f6c: 0xac820014  sw          $v0, 0x14($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7B0F6Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7b0f70: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7b0f74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0F78u;
}
} // namespace gh_event

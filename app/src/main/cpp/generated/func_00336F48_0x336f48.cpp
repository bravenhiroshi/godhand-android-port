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

// Function: func_00336F48
// Address: 0x336f48 - 0x337240
void func_00336F48_0x336f48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00336F48_0x336f48");
#endif

    if (__builtin_expect(ctx->pc != 0x336f48u, 0)) {
        switch (ctx->pc) {
            case 0x336fccu: goto label_336fcc;
            case 0x336fe8u: goto label_336fe8;
            case 0x337024u: goto label_337024;
            case 0x33705cu: goto label_33705c;
            case 0x337080u: goto label_337080;
            case 0x3370a0u: goto label_3370a0;
            case 0x3370d4u: goto label_3370d4;
            case 0x337104u: goto label_337104;
            case 0x337108u: goto label_337108;
            case 0x337138u: goto label_337138;
            case 0x337160u: goto label_337160;
            case 0x33717cu: goto label_33717c;
            case 0x337180u: goto label_337180;
            case 0x3371bcu: goto label_3371bc;
            case 0x3371ccu: goto label_3371cc;
            case 0x3371dcu: goto label_3371dc;
            case 0x3371e0u: goto label_3371e0;
            default: break;
        }
    }

    ctx->pc = 0x336f48u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x336f48: 0x3c02003e  lui         $v0, 0x3E
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
        // 0x336f4c: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x336f50: 0x8c430710  lw          $v1, 0x710($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3E0710u));
        // 0x336f54: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336F54u);
        // 0x336f58: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336F58u);
        // 0x336f5c: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336F5Cu);
        // 0x336f60: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336F60u);
        // 0x336f64: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336F64u);
        // 0x336f68: 0xffb50028  sd          $s5, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336F68u);
        // 0x336f6c: 0xffb60030  sd          $s6, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336F6Cu);
        // 0x336f70: 0xffb70038  sd          $s7, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336F70u);
        // 0x336f74: 0xffbe0040  sd          $fp, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x336F74u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x336f78: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x336f78u;
    {
        const bool branch_taken_0x336f78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x336F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336F78u;
        // 0x336f7c: 0xffbf0048  sd          $ra, 0x48($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31), 0x336f7cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x336f78) {
            ctx->pc = 0x336FA0u;
            goto label_336fa0;
        }
    }
    ctx->pc = 0x336F80u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x336f80: 0x3c020004  lui         $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4 << 16)))));
        // 0x336f84: 0x3c15003e  lui         $s5, 0x3E
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)62 << 16));
        // 0x336f88: 0x24030010  addiu       $v1, $zero, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16)))));
        // 0x336f8c: 0x3c04003e  lui         $a0, 0x3E
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
        // 0x336f90: 0x34421000  ori         $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4096));
        // 0x336f94: 0xaea30708  sw          $v1, 0x708($s5)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r3)); ps2TraceGuestWrite(rdram, 0x3E0708u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3E0708u, _value); } while (0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x336f98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x336f98u;
    {
        const bool branch_taken_0x336f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336F98u;
        // 0x336f9c: 0xac82070c  sw          $v0, 0x70C($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 1804), GPR_U32(ctx, 2), 0x336f9cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x336f98) {
            ctx->pc = 0x336FA4u;
            goto label_336fa4;
        }
    }
label_336fa0:
    // 0x336fa0: 0x3c15003e  lui         $s5, 0x3E
    ctx->pc = 0x336fa0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)62 << 16));
label_336fa4:
    {
        uint64_t bb_r19 = 0;
        // 0x336fa4: 0x3c13003e  lui         $s3, 0x3E
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x336fa8: 0x26700714  addiu       $s0, $s3, 0x714
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 1812));
        // 0x336fac: 0x8e020000  lw          $v0, 0x0($s0)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3E0714u));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x336fb0: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x336fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x336fb0) {
            // 0x336fb4: 0x3c10003e  lui         $s0, 0x3E (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)62 << 16));
            ctx->pc = 0x337048u;
            goto label_337048;
        }
    }
    ctx->pc = 0x336FB8u;
    {
        uint64_t bb_r18 = 0;
        // 0x336fb8: 0x3c12003e  lui         $s2, 0x3E
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x336fbc: 0x2651070c  addiu       $s1, $s2, 0x70C
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1804));
        // 0x336fc0: 0x8e240000  lw          $a0, 0x0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3E070Cu));
        // 0x336fc4: 0xc0ed65a  jal         func_3B5968
        SET_GPR_U32(ctx, 31, 0x336FCCu);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x336fc8: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->pc = 0x3B5968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B5968u, 0x336FC4u, 0x336FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_336fcc:
    // 0x336fcc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x336fccu;
    {
        const bool branch_taken_0x336fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x336FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336FCCu;
        // 0x336fd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x336fd0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x336fcc) {
            ctx->pc = 0x337008u;
            goto label_337008;
        }
    }
    ctx->pc = 0x336FD4u;
    {
        uint64_t bb_r4 = 0;
        // 0x336fd4: 0x8e250000  lw          $a1, 0x0($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x336FD4u));
        // 0x336fd8: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x336fdc: 0x24845438  addiu       $a0, $a0, 0x5438
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 21560)))));
        // 0x336fe0: 0xc0c9832  jal         func_3260C8
        SET_GPR_U32(ctx, 31, 0x336FE8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x336fe4: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003260C8_0x3260c8, 0x3260c8u, 0x336fe8u)) {
        return;
    }
label_336fe8:
    // 0x336fe8: 0x0  nop
    // NOP
    // 0x336fec: 0x0  nop
    // NOP
    // 0x336ff0: 0x0  nop
    // NOP
    // 0x336ff4: 0x0  nop
    // NOP
    // 0x336ff8: 0x0  nop
    ctx->pc = 0x336ff8u;
    // NOP
    // 0x336ffc: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x336ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x336ffc) {
            ctx->pc = 0x336FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336fe8;
        }
    }
    // 0x337004: 0x0  nop
    ctx->pc = 0x337004u;
    // NOP
label_337008:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = 0;
        // 0x337008: 0x26700714  addiu       $s0, $s3, 0x714
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 1812)))));
        // 0x33700c: 0x8e45070c  lw          $a1, 0x70C($s2)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 1804), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x33700Cu));
        // 0x337010: 0x8e060000  lw          $a2, 0x0($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x337010u));
        // 0x337014: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x337018: 0x24845480  addiu       $a0, $a0, 0x5480
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 21632)))));
        // 0x33701c: 0xc0c9832  jal         func_3260C8
        SET_GPR_U32(ctx, 31, 0x337024u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x337020: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003260C8_0x3260c8, 0x3260c8u, 0x337024u)) {
        return;
    }
    ctx->pc = 0x337024u;
label_337024:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x337024: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x337024u)))));
        // 0x337028: 0x2405ffc0  addiu       $a1, $zero, -0x40
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967232)))));
        // 0x33702c: 0x3c04003e  lui         $a0, 0x3E
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x337030: 0x24630040  addiu       $v1, $v1, 0x40
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 64)))));
        // 0x337034: 0x3c10003e  lui         $s0, 0x3E
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x337038: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        // 0x33703c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x337040: 0xa082071c  sb          $v0, 0x71C($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1820), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x337040u);
        // 0x337044: 0xae030718  sw          $v1, 0x718($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1816), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x337044u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_337048:
    {
        uint64_t bb_r20 = 0;
        // 0x337048: 0x3c14003e  lui         $s4, 0x3E
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x33704c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x337050: 0x26840768  addiu       $a0, $s4, 0x768
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r20), 1896));
        // 0x337054: 0xc0e94bc  jal         func_3A52F0
        SET_GPR_U32(ctx, 31, 0x33705Cu);
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x337058: 0x24060300  addiu       $a2, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x33705cu)) {
        return;
    }
label_33705c:
    // 0x33705c: 0x8e110718  lw          $s1, 0x718($s0)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1816), 0x33705cu));
    // 0x337060: 0x8ea20708  lw          $v0, 0x708($s5)
    ctx->pc = 0x337060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 1800), 0x337060u));
    // 0x337064: 0x1840006a  blez        $v0, . + 4 + (0x6A << 2)
    {
        const bool branch_taken_0x337064 = (GPR_S64(ctx, 2) <= 0);
        // 0x337068: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x337064) {
            ctx->pc = 0x337210u;
            goto label_337210;
        }
    }
    // 0x33706c: 0x3c16003e  lui         $s6, 0x3E
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)62 << 16));
    // 0x337070: 0x982d  daddu       $s3, $zero, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337074: 0x3c1e0045  lui         $fp, 0x45
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)69 << 16));
    // 0x337078: 0x3c170045  lui         $s7, 0x45
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)69 << 16));
    // 0x33707c: 0x26820768  addiu       $v0, $s4, 0x768
    ctx->pc = 0x33707cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1896));
label_337080:
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x337080: 0x3223003f  andi        $v1, $s1, 0x3F
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)63);
        // 0x337084: 0x2628021  addu        $s0, $s3, $v0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), GPR_U32(ctx, 2)));
        // 0x337088: 0x26730018  addiu       $s3, $s3, 0x18
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 24)))));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x33708c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x33708cu;
    {
        const bool branch_taken_0x33708c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x337090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33708Cu;
        // 0x337090: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0), 0x337090u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33708c) {
            ctx->pc = 0x3370C0u;
            goto label_3370c0;
        }
    }
    // 0x337094: 0x3c020045  lui         $v0, 0x45
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
    // 0x337098: 0xc0c9832  jal         func_3260C8
    SET_GPR_U32(ctx, 31, 0x3370A0u);
    // 0x33709c: 0x244454b0  addiu       $a0, $v0, 0x54B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 21680));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003260C8_0x3260c8, 0x3260c8u, 0x3370a0u)) {
        return;
    }
label_3370a0:
    // 0x3370a0: 0x0  nop
    // NOP
    // 0x3370a4: 0x0  nop
    // NOP
    // 0x3370a8: 0x0  nop
    // NOP
    // 0x3370ac: 0x0  nop
    // NOP
    // 0x3370b0: 0x0  nop
    ctx->pc = 0x3370b0u;
    // NOP
    // 0x3370b4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x3370b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3370b4) {
            ctx->pc = 0x3370A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3370a0;
        }
    }
    // 0x3370bc: 0x0  nop
    ctx->pc = 0x3370bcu;
    // NOP
label_3370c0:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3370c0: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3370c4: 0x26310100  addiu       $s1, $s1, 0x100
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 256)))));
        // 0x3370c8: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3370cc: 0xc0cebb4  jal         func_33AED0
        SET_GPR_U32(ctx, 31, 0x3370D4u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3370d0: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    if (!runtime->callDirectStatic(rdram, ctx, &SJUNI_CreateRmt_0x33aed0, 0x33aed0u, 0x3370d4u)) {
        return;
    }
    ctx->pc = 0x3370D4u;
label_3370d4:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3370d4: 0x121a00  sll         $v1, $s2, 8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r18), 8)))));
        // 0x3370d8: 0x26c50a68  addiu       $a1, $s6, 0xA68
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 2664)))));
        // 0x3370dc: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3370e0: 0x652821  addu        $a1, $v1, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r5))))));
        // 0x3370e4: 0x3223003f  andi        $v1, $s1, 0x3F
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 17) & (uint64_t)(uint16_t)63));
        // 0x3370e8: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x3370ec: 0x24060100  addiu       $a2, $zero, 0x100
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x3370f0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3370f0u;
    {
        const bool branch_taken_0x3370f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3370F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3370F0u;
        // 0x3370f4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2), 0x3370f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3370f0) {
            ctx->pc = 0x337128u;
            goto label_337128;
        }
    }
    // 0x3370f8: 0x3c020045  lui         $v0, 0x45
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
    // 0x3370fc: 0xc0c9832  jal         func_3260C8
    SET_GPR_U32(ctx, 31, 0x337104u);
    // 0x337100: 0x244454e0  addiu       $a0, $v0, 0x54E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 21728));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003260C8_0x3260c8, 0x3260c8u, 0x337104u)) {
        return;
    }
label_337104:
    // 0x337104: 0x0  nop
    // NOP
label_337108:
    // 0x337108: 0x0  nop
    // NOP
    // 0x33710c: 0x0  nop
    // NOP
    // 0x337110: 0x0  nop
    // NOP
    // 0x337114: 0x0  nop
    // NOP
    // 0x337118: 0x0  nop
    ctx->pc = 0x337118u;
    // NOP
    // 0x33711c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x33711c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33711c) {
            ctx->pc = 0x337108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337108;
        }
    }
    // 0x337124: 0x0  nop
    ctx->pc = 0x337124u;
    // NOP
label_337128:
    // 0x337128: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x337128 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x33712c: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x337128) {
            ctx->pc = 0x337158u;
            goto label_337158;
        }
    }
    // 0x337130: 0xc0c9832  jal         func_3260C8
    SET_GPR_U32(ctx, 31, 0x337138u);
    // 0x337134: 0x24445518  addiu       $a0, $v0, 0x5518 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 21784));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003260C8_0x3260c8, 0x3260c8u, 0x337138u)) {
        return;
    }
label_337138:
    // 0x337138: 0x0  nop
    // NOP
    // 0x33713c: 0x0  nop
    // NOP
    // 0x337140: 0x0  nop
    // NOP
    // 0x337144: 0x0  nop
    // NOP
    // 0x337148: 0x0  nop
    ctx->pc = 0x337148u;
    // NOP
    // 0x33714c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x33714c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33714c) {
            ctx->pc = 0x337138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337138;
        }
    }
    // 0x337154: 0x0  nop
    // NOP
label_337158:
    // 0x337158: 0xc0ce864  jal         func_33A190
    SET_GPR_U32(ctx, 31, 0x337160u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033A190_0x33a190, 0x33a190u, 0x337160u)) {
        return;
    }
label_337160:
    // 0x337160: 0x24034000  addiu       $v1, $zero, 0x4000
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x337164: 0xae020008  sw          $v0, 0x8($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2), 0x337164u);
    // 0x337168: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x337168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33716c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x33716c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x337170: 0x26060010  addiu       $a2, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        if (branch_taken_0x33716c) {
            ctx->pc = 0x3371A0u;
            goto label_3371a0;
        }
    }
    // 0x337174: 0xc0c9832  jal         func_3260C8
    SET_GPR_U32(ctx, 31, 0x33717Cu);
    // 0x337178: 0x27c45548  addiu       $a0, $fp, 0x5548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 21832));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003260C8_0x3260c8, 0x3260c8u, 0x33717cu)) {
        return;
    }
label_33717c:
    // 0x33717c: 0x0  nop
    // NOP
label_337180:
    // 0x337180: 0x0  nop
    // NOP
    // 0x337184: 0x0  nop
    // NOP
    // 0x337188: 0x0  nop
    // NOP
    // 0x33718c: 0x0  nop
    // NOP
    // 0x337190: 0x0  nop
    ctx->pc = 0x337190u;
    // NOP
    // 0x337194: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x337194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x337194) {
            ctx->pc = 0x337180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337180;
        }
    }
    // 0x33719c: 0x0  nop
    ctx->pc = 0x33719cu;
    // NOP
label_3371a0:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3371a0: 0x8e040008  lw          $a0, 0x8($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x3371A0u)))));
        // 0x3371a4: 0xae030014  sw          $v1, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3371A4u);
        // 0x3371a8: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3371A8u)))));
        // 0x3371ac: 0xae110010  sw          $s1, 0x10($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3371ACu);
        // 0x3371b0: 0x8c620020  lw          $v0, 0x20($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3371B0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3371b4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3371BCu);
        // 0x3371b8: 0x26314000  addiu       $s1, $s1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16384));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3371B4u, 0x3371BCu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3371BCu;
label_3371bc:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3371bc: 0x8e040008  lw          $a0, 0x8($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x3371BCu));
        // 0x3371c0: 0x8e050004  lw          $a1, 0x4($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x3371C0u));
        // 0x3371c4: 0xc0ced0a  jal         func_33B428
        SET_GPR_U32(ctx, 31, 0x3371CCu);
    }
    // 0x3371c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &SJX_Create_0x33b428, 0x33b428u, 0x3371ccu)) {
        return;
    }
label_3371cc:
    // 0x3371cc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3371ccu;
    {
        const bool branch_taken_0x3371cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3371D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3371CCu;
        // 0x3371d0: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2), 0x3371d0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3371cc) {
            ctx->pc = 0x337200u;
            goto label_337200;
        }
    }
    // 0x3371d4: 0xc0c9832  jal         func_3260C8
    SET_GPR_U32(ctx, 31, 0x3371DCu);
    // 0x3371d8: 0x26e45580  addiu       $a0, $s7, 0x5580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 21888));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003260C8_0x3260c8, 0x3260c8u, 0x3371dcu)) {
        return;
    }
label_3371dc:
    // 0x3371dc: 0x0  nop
    // NOP
label_3371e0:
    // 0x3371e0: 0x0  nop
    // NOP
    // 0x3371e4: 0x0  nop
    // NOP
    // 0x3371e8: 0x0  nop
    // NOP
    // 0x3371ec: 0x0  nop
    // NOP
    // 0x3371f0: 0x0  nop
    ctx->pc = 0x3371f0u;
    // NOP
    // 0x3371f4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x3371f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3371f4) {
            ctx->pc = 0x3371E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3371e0;
        }
    }
    // 0x3371fc: 0x0  nop
    ctx->pc = 0x3371fcu;
    // NOP
label_337200:
    {
        uint64_t bb_r2 = 0;
        // 0x337200: 0x8ea20708  lw          $v0, 0x708($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 1800), ctx->pc = 0x337200u)))));
        // 0x337204: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x337208: 0x1440ff9d  bnez        $v0, . + 4 + (-0x63 << 2)
    {
        const bool branch_taken_0x337208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x33720c: 0x26820768  addiu       $v0, $s4, 0x768 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1896));
        if (branch_taken_0x337208) {
            ctx->pc = 0x337080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337080;
        }
    }
    ctx->pc = 0x337210u;
label_337210:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x337210: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x337210u));
        // 0x337214: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x337214u));
        // 0x337218: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x337218u));
        // 0x33721c: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x33721Cu));
        // 0x337220: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x337220u));
        // 0x337224: 0xdfb50028  ld          $s5, 0x28($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x337224u));
        // 0x337228: 0xdfb60030  ld          $s6, 0x30($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x337228u));
        // 0x33722c: 0xdfb70038  ld          $s7, 0x38($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x33722Cu));
        // 0x337230: 0xdfbe0040  ld          $fp, 0x40($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x337230u));
        // 0x337234: 0xdfbf0048  ld          $ra, 0x48($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x337234u));
    }
    // 0x337238: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33723c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x337240u;
}
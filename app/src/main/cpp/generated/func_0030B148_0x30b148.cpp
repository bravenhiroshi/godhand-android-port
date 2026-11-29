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

// Function: func_0030B148
// Address: 0x30b148 - 0x30b298
void func_0030B148_0x30b148(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0030B148_0x30b148");
#endif

    if (__builtin_expect(ctx->pc != 0x30b148u, 0)) {
        switch (ctx->pc) {
            case 0x30b1a8u: goto label_30b1a8;
            case 0x30b1d4u: goto label_30b1d4;
            case 0x30b1e4u: goto label_30b1e4;
            case 0x30b20cu: goto label_30b20c;
            case 0x30b22cu: goto label_30b22c;
            default: break;
        }
    }

    ctx->pc = 0x30b148u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30b148: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x30b14c: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x30b150: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B150u);
        // 0x30b154: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B154u);
        // 0x30b158: 0x3c100075  lui         $s0, 0x75
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)117 << 16));
        // 0x30b15c: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B15Cu);
        // 0x30b160: 0x245174a0  addiu       $s1, $v0, 0x74A0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856));
        // 0x30b164: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B164u);
        // 0x30b168: 0x40982d  daddu       $s3, $v0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x30b16c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B16Cu);
        // 0x30b170: 0x8e033d80  lw          $v1, 0x3D80($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x753D80u)))));
        // 0x30b174: 0x8e220578  lw          $v0, 0x578($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A18u)))));
        // 0x30b178: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x30b17c: 0xae033d80  sw          $v1, 0x3D80($s0)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r3)); ps2TraceGuestWrite(rdram, 0x753D80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x753D80u, _value); } while (0);
        // 0x30b180: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x30b184: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x30b184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30b188: 0x3c120075  lui         $s2, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x30b184) {
            ctx->pc = 0x30B1ECu;
            goto label_30b1ec;
        }
    }
    // 0x30b18c: 0x8e423d84  lw          $v0, 0x3D84($s2)
    ctx->pc = 0x30b18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 15748), 0x30b18cu));
    // 0x30b190: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x30b190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30b194: 0x3c041000  lui         $a0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x30b190) {
            ctx->pc = 0x30B1D8u;
            goto label_30b1d8;
        }
    }
    ctx->pc = 0x30B198u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x30b198: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x30b19c: 0x3484a000  ori         $a0, $a0, 0xA000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)40960));
        // 0x30b1a0: 0xc0e5d54  jal         func_397550
        SET_GPR_U32(ctx, 31, 0x30B1A8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x30b1a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x397550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x397550u, 0x30B1A0u, 0x30B1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B1A8u;
label_30b1a8:
    // 0x30b1a8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x30b1a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x30b1ac: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x30b1a8) {
            ctx->pc = 0x30B1DCu;
            goto label_30b1dc;
        }
    }
    ctx->pc = 0x30B1B0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x30b1b0: 0x92230569  lbu         $v1, 0x569($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 1385), ctx->pc = 0x30B1B0u))));
        // 0x30b1b4: 0x8e023d80  lw          $v0, 0x3D80($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 15744), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30B1B4u)))));
        // 0x30b1b8: 0x43102b  sltu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x30b1bc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x30b1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x30b1c0: 0x3c050075  lui         $a1, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x30b1bc) {
            ctx->pc = 0x30B1DCu;
            goto label_30b1dc;
        }
    }
    ctx->pc = 0x30B1C4u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x30b1c4: 0x3c041000  lui         $a0, 0x1000
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
        // 0x30b1c8: 0x24a52d80  addiu       $a1, $a1, 0x2D80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 11648)))));
        // 0x30b1cc: 0xc0e5cfa  jal         func_3973E8
        SET_GPR_U32(ctx, 31, 0x30B1D4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x30b1d0: 0x3484a000  ori         $a0, $a0, 0xA000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)40960);
    ctx->pc = 0x3973E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3973E8u, 0x30B1CCu, 0x30B1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_30b1d4:
    // 0x30b1d4: 0xae403d84  sw          $zero, 0x3D84($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 15748), GPR_U32(ctx, 0), 0x30b1d4u);
label_30b1d8:
    // 0x30b1d8: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
label_30b1dc:
    // 0x30b1dc: 0xc0b29a4  jal         func_2CA690
    SET_GPR_U32(ctx, 31, 0x30B1E4u);
    // 0x30b1e0: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002CA690_0x2ca690, 0x2ca690u, 0x30b1e4u)) {
        return;
    }
    ctx->pc = 0x30B1E4u;
label_30b1e4:
    // 0x30b1e4: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x30b1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x30b1e8: 0x3c021200  lui         $v0, 0x1200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4608 << 16));
        if (branch_taken_0x30b1e4) {
            ctx->pc = 0x30B250u;
            goto label_30b250;
        }
    }
label_30b1ec:
    // 0x30b1ec: 0x3c110075  lui         $s1, 0x75
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)117 << 16));
    // 0x30b1f0: 0x8e223d84  lw          $v0, 0x3D84($s1)
    ctx->pc = 0x30b1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x753D84u));
    // 0x30b1f4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x30b1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30b1f8: 0x3c041000  lui         $a0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x30b1f4) {
            ctx->pc = 0x30B230u;
            goto label_30b230;
        }
    }
    ctx->pc = 0x30B1FCu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x30b1fc: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x30b200: 0x3484a000  ori         $a0, $a0, 0xA000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)40960));
        // 0x30b204: 0xc0e5d54  jal         func_397550
        SET_GPR_U32(ctx, 31, 0x30B20Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x30b208: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x397550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x397550u, 0x30B204u, 0x30B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B20Cu;
label_30b20c:
    // 0x30b20c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x30b20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x30b210: 0x3c03003c  lui         $v1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x30b20c) {
            ctx->pc = 0x30B234u;
            goto label_30b234;
        }
    }
    ctx->pc = 0x30B214u;
    {
        uint64_t bb_r5 = 0;
        // 0x30b214: 0x3c050075  lui         $a1, 0x75
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x30b218: 0x3c041000  lui         $a0, 0x1000
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
        // 0x30b21c: 0x8e023d80  lw          $v0, 0x3D80($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 15744), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x30B21Cu));
        // 0x30b220: 0x24a52d80  addiu       $a1, $a1, 0x2D80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 11648)))));
        // 0x30b224: 0xc0e5cfa  jal         func_3973E8
        SET_GPR_U32(ctx, 31, 0x30B22Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x30b228: 0x3484a000  ori         $a0, $a0, 0xA000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)40960);
    ctx->pc = 0x3973E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3973E8u, 0x30B224u, 0x30B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_30b22c:
    // 0x30b22c: 0xae203d84  sw          $zero, 0x3D84($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 15748), GPR_U32(ctx, 0), 0x30b22cu);
label_30b230:
    // 0x30b230: 0x3c03003c  lui         $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_30b234:
    // 0x30b234: 0x8c623cd4  lw          $v0, 0x3CD4($v1)
    ctx->pc = 0x30b234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 15572), 0x30b234u));
    // 0x30b238: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30b238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30b23c: 0x3c021200  lui         $v0, 0x1200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4608 << 16));
        if (branch_taken_0x30b238) {
            ctx->pc = 0x30B250u;
            goto label_30b250;
        }
    }
    // 0x30b240: 0xac603cd4  sw          $zero, 0x3CD4($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 15572), GPR_U32(ctx, 0), 0x30b240u);
    // 0x30b244: 0x3c021000  lui         $v0, 0x1000
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x30b248: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x30b248u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0));
    // 0x30b24c: 0x3c021200  lui         $v0, 0x1200
    ctx->pc = 0x30b24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4608 << 16));
label_30b250:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30b250: 0x266474a0  addiu       $a0, $s3, 0x74A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 29856)))));
        // 0x30b254: 0x34421000  ori         $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4096));
        // 0x30b258: 0xdc430000  ld          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30B258u)));
        // 0x30b25c: 0x31b7a  dsrl        $v1, $v1, 13
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 >> 13));
        // 0x30b260: 0x30630001  andi        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        // 0x30b264: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x30b268: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x30b26c: 0xac830214  sw          $v1, 0x214($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 532), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30B26Cu);
        // 0x30b270: 0xf  sync
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x30b274: 0x42000038  ei
        ctx->cop0_status |= 0x10000; // Enable interrupts
        // 0x30b278: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30B278u));
        // 0x30b27c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x30b280: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30B280u));
        // 0x30b284: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30B284u));
        // 0x30b288: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30B288u));
        // 0x30b28c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30B28Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x30b290: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x30b294: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30B298u;
}
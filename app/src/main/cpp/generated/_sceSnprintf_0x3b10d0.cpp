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

// Function: _sceSnprintf
// Address: 0x3b10d0 - 0x3b1de8
void _sceSnprintf_0x3b10d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_sceSnprintf_0x3b10d0");
#endif

    if (__builtin_expect(ctx->pc != 0x3b10d0u, 0)) {
        switch (ctx->pc) {
            case 0x3b1130u: goto label_3b1130;
            case 0x3b1150u: goto label_3b1150;
            case 0x3b11b0u: goto label_3b11b0;
            case 0x3b11dcu: goto label_3b11dc;
            case 0x3b1238u: goto label_3b1238;
            case 0x3b1300u: goto label_3b1300;
            case 0x3b1408u: goto label_3b1408;
            case 0x3b14f8u: goto label_3b14f8;
            case 0x3b1508u: goto label_3b1508;
            case 0x3b1520u: goto label_3b1520;
            case 0x3b15b8u: goto label_3b15b8;
            case 0x3b15c8u: goto label_3b15c8;
            case 0x3b15e0u: goto label_3b15e0;
            case 0x3b161cu: goto label_3b161c;
            case 0x3b164cu: goto label_3b164c;
            case 0x3b1660u: goto label_3b1660;
            case 0x3b166cu: goto label_3b166c;
            case 0x3b169cu: goto label_3b169c;
            case 0x3b16b0u: goto label_3b16b0;
            case 0x3b16c4u: goto label_3b16c4;
            case 0x3b16d8u: goto label_3b16d8;
            case 0x3b16ecu: goto label_3b16ec;
            case 0x3b1700u: goto label_3b1700;
            case 0x3b1730u: goto label_3b1730;
            case 0x3b1780u: goto label_3b1780;
            case 0x3b1840u: goto label_3b1840;
            case 0x3b1958u: goto label_3b1958;
            case 0x3b1978u: goto label_3b1978;
            case 0x3b19b0u: goto label_3b19b0;
            case 0x3b19c8u: goto label_3b19c8;
            case 0x3b19e0u: goto label_3b19e0;
            case 0x3b19f8u: goto label_3b19f8;
            case 0x3b1a18u: goto label_3b1a18;
            case 0x3b1a30u: goto label_3b1a30;
            case 0x3b1a70u: goto label_3b1a70;
            case 0x3b1a94u: goto label_3b1a94;
            case 0x3b1ad0u: goto label_3b1ad0;
            case 0x3b1af0u: goto label_3b1af0;
            case 0x3b1b20u: goto label_3b1b20;
            case 0x3b1b40u: goto label_3b1b40;
            case 0x3b1b80u: goto label_3b1b80;
            case 0x3b1ba0u: goto label_3b1ba0;
            case 0x3b1bc8u: goto label_3b1bc8;
            case 0x3b1be0u: goto label_3b1be0;
            case 0x3b1bf8u: goto label_3b1bf8;
            case 0x3b1c10u: goto label_3b1c10;
            case 0x3b1c40u: goto label_3b1c40;
            case 0x3b1c60u: goto label_3b1c60;
            case 0x3b1ca0u: goto label_3b1ca0;
            case 0x3b1cc0u: goto label_3b1cc0;
            case 0x3b1ce8u: goto label_3b1ce8;
            case 0x3b1d00u: goto label_3b1d00;
            case 0x3b1d18u: goto label_3b1d18;
            case 0x3b1d30u: goto label_3b1d30;
            case 0x3b1d68u: goto label_3b1d68;
            case 0x3b1db0u: goto label_3b1db0;
            default: break;
        }
    }

    ctx->pc = 0x3b10d0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x3b10d0: 0x27bdfee0  addiu       $sp, $sp, -0x120
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967008)))));
        // 0x3b10d4: 0xffbe0100  sd          $fp, 0x100($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), bb_r30, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B10D4u);
        // 0x3b10d8: 0x27a2001f  addiu       $v0, $sp, 0x1F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 31)))));
        // 0x3b10dc: 0xffb600e0  sd          $s6, 0xE0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), bb_r22, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B10DCu);
        // 0x3b10e0: 0x100f02d  daddu       $fp, $t0, $zero
        static_cast<void>(bb_r30 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b10e4: 0xffbf0110  sd          $ra, 0x110($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B10E4u);
        // 0x3b10e8: 0xe0b02d  daddu       $s6, $a3, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b10ec: 0xffb700f0  sd          $s7, 0xF0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B10ECu);
        // 0x3b10f0: 0xffb500d0  sd          $s5, 0xD0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B10F0u);
        // 0x3b10f4: 0xffb400c0  sd          $s4, 0xC0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B10F4u);
        // 0x3b10f8: 0xffb300b0  sd          $s3, 0xB0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B10F8u);
        // 0x3b10fc: 0xffb200a0  sd          $s2, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B10FCu);
        // 0x3b1100: 0xffb10090  sd          $s1, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B1100u);
        // 0x3b1104: 0xffb00080  sd          $s0, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B1104u);
        // 0x3b1108: 0xafa60040  sw          $a2, 0x40($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B1108u);
        // 0x3b110c: 0xafa40044  sw          $a0, 0x44($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), GPR_U32(ctx, 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B110Cu);
        // 0x3b1110: 0xafa50048  sw          $a1, 0x48($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B1110u);
        // 0x3b1114: 0x92c50000  lbu         $a1, 0x0($s6)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B1114u))));
        // 0x3b1118: 0xafa2004c  sw          $v0, 0x4C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B1118u);
        // 0x3b111c: 0xa0102d  daddu       $v0, $a1, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x3b1120: 0x1040031c  beqz        $v0, . + 4 + (0x31C << 2)
    ctx->pc = 0x3b1120u;
    {
        const bool branch_taken_0x3b1120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1120u;
        // 0x3b1124: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0), 0x3b1124u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1120) {
            ctx->pc = 0x3B1D94u;
            goto label_3b1d94;
        }
    }
    ctx->pc = 0x3B1128u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1128: 0x27a30040  addiu       $v1, $sp, 0x40
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x3b112c: 0xafa3005c  sw          $v1, 0x5C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B112Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3b1130:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3b1130: 0x21600  sll         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 24)))));
        // 0x3b1134: 0xa82d  daddu       $s5, $zero, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b1138: 0x23603  sra         $a2, $v0, 24
        SET_GPR_S32(ctx, 6, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24));
        // 0x3b113c: 0xafa00050  sw          $zero, 0x50($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B113Cu);
        // 0x3b1140: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b1144: 0x24020025  addiu       $v0, $zero, 0x25
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 37)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b1148: 0x14c20300  bne         $a2, $v0, . + 4 + (0x300 << 2)
    ctx->pc = 0x3b1148u;
    {
        const bool branch_taken_0x3b1148 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x3B114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1148u;
        // 0x3b114c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0), 0x3b114cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1148) {
            ctx->pc = 0x3B1D4Cu;
            goto label_3b1d4c;
        }
    }
    ctx->pc = 0x3B1150u;
label_3b1150:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x3b1150: 0x26d60001  addiu       $s6, $s6, 0x1
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 1)))));
        // 0x3b1154: 0x92c50000  lbu         $a1, 0x0($s6)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x3B1154u))));
        // 0x3b1158: 0x24a2ffe0  addiu       $v0, $a1, -0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967264)))));
        // 0x3b115c: 0x21600  sll         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 24)))));
        // 0x3b1160: 0x22603  sra         $a0, $v0, 24
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24)))));
        // 0x3b1164: 0x2c830059  sltiu       $v1, $a0, 0x59
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)89) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x3b1168: 0x106001cc  beqz        $v1, . + 4 + (0x1CC << 2)
    {
        const bool branch_taken_0x3b1168 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3b116c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1168) {
            ctx->pc = 0x3B189Cu;
            goto label_3b189c;
        }
    }
    ctx->pc = 0x3B1170u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x3b1170: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3b1174: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x3b1178: 0x2442fec0  addiu       $v0, $v0, -0x140
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966976)))));
        // 0x3b117c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3b1180: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B1180u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b1184: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3B118Cu: goto label_3b118c;
            case 0x3B1194u: goto label_3b1194;
            case 0x3B119Cu: goto label_3b119c;
            case 0x3B11A4u: goto label_3b11a4;
            case 0x3B11ECu: goto label_3b11ec;
            case 0x3B1274u: goto label_3b1274;
            case 0x3B127Cu: goto label_3b127c;
            case 0x3B1284u: goto label_3b1284;
            case 0x3B128Cu: goto label_3b128c;
            case 0x3B1294u: goto label_3b1294;
            case 0x3B1348u: goto label_3b1348;
            case 0x3B1374u: goto label_3b1374;
            case 0x3B1434u: goto label_3b1434;
            case 0x3B154Cu: goto label_3b154c;
            case 0x3B1610u: goto label_3b1610;
            case 0x3B1674u: goto label_3b1674;
            case 0x3B17B8u: goto label_3b17b8;
            case 0x3B17F0u: goto label_3b17f0;
            case 0x3B189Cu: goto label_3b189c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1184u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3B118Cu;
label_3b118c:
    // 0x3b118c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    {
        const bool branch_taken_0x3b118c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1190: 0x36b50001  ori         $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)1);
        if (branch_taken_0x3b118c) {
            ctx->pc = 0x3B1150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1150;
        }
    }
    ctx->pc = 0x3B1194u;
label_3b1194:
    // 0x3b1194: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    {
        const bool branch_taken_0x3b1194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1198: 0x36b50002  ori         $s5, $s5, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)2);
        if (branch_taken_0x3b1194) {
            ctx->pc = 0x3B1150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1150;
        }
    }
    ctx->pc = 0x3B119Cu;
label_3b119c:
    // 0x3b119c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    {
        const bool branch_taken_0x3b119c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b11a0: 0x36b50004  ori         $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)4);
        if (branch_taken_0x3b119c) {
            ctx->pc = 0x3B1150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1150;
        }
    }
label_3b11a4:
    // 0x3b11a4: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b11a8: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3b11ac: 0x0  nop
    ctx->pc = 0x3b11acu;
    // NOP
label_3b11b0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x3b11b0: 0x2062018  mult        $a0, $s0, $a2
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x3b11b4: 0x51e00  sll         $v1, $a1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 24)))));
        // 0x3b11b8: 0x26d60001  addiu       $s6, $s6, 0x1
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 1)))));
        // 0x3b11bc: 0x31e03  sra         $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 24)))));
        // 0x3b11c0: 0x92c50000  lbu         $a1, 0x0($s6)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x3B11C0u))));
        // 0x3b11c4: 0x2484ffd0  addiu       $a0, $a0, -0x30
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967248)))));
        // 0x3b11c8: 0x24a2ffd0  addiu       $v0, $a1, -0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967248)))));
        // 0x3b11cc: 0x2c42000a  sltiu       $v0, $v0, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x3b11d0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x3b11d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3b11d4: 0x838021  addu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        if (branch_taken_0x3b11d0) {
            ctx->pc = 0x3B11B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b11b0;
        }
    }
    // 0x3b11d8: 0xafb00050  sw          $s0, 0x50($sp)
    ctx->pc = 0x3b11d8u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16), 0x3b11d8u);
label_3b11dc:
    // 0x3b11dc: 0x10a002e7  beqz        $a1, . + 4 + (0x2E7 << 2)
    {
        const bool branch_taken_0x3b11dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x3b11e0: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        if (branch_taken_0x3b11dc) {
            ctx->pc = 0x3B1D7Cu;
            goto label_3b1d7c;
        }
    }
    ctx->pc = 0x3B11E4u;
    // 0x3b11e4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    {
        const bool branch_taken_0x3b11e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b11e8: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        if (branch_taken_0x3b11e4) {
            ctx->pc = 0x3B1150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1150;
        }
    }
    ctx->pc = 0x3B11ECu;
label_3b11ec:
    {
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x3b11ec: 0x26d60001  addiu       $s6, $s6, 0x1
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 1)))));
        // 0x3b11f0: 0x36b50020  ori         $s5, $s5, 0x20
        static_cast<void>(bb_r21 = static_cast<uint64_t>(bb_r21 | (uint64_t)(uint16_t)32));
        // 0x3b11f4: 0x82c30000  lb          $v1, 0x0($s6)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x3B11F4u));
        // 0x3b11f8: 0x2402002a  addiu       $v0, $zero, 0x2A
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x3b11fc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3b11fcu;
    {
        const bool branch_taken_0x3b11fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3B1200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B11FCu;
        // 0x3b1200: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 0), 0x3b1200u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b11fc) {
            ctx->pc = 0x3B1220u;
            goto label_3b1220;
        }
    }
    ctx->pc = 0x3B1204u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x3b1204: 0x27de0008  addiu       $fp, $fp, 0x8
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r30), 8)))));
        // 0x3b1208: 0x2402fffe  addiu       $v0, $zero, -0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967294)))));
        // 0x3b120c: 0x8fd0fff8  lw          $s0, -0x8($fp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 4294967288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B120Cu)))));
        // 0x3b1210: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x3b1214: 0x50102a  slt         $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r16)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x3b1218: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    {
        const bool branch_taken_0x3b1218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b121c: 0x202400b  movn        $t0, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 16));
        if (branch_taken_0x3b1218) {
            ctx->pc = 0x3B1150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1150;
        }
    }
    ctx->pc = 0x3B1220u;
label_3b1220:
    {
        uint64_t bb_r2 = 0;
        // 0x3b1220: 0x24a2ffd0  addiu       $v0, $a1, -0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), 4294967248)))));
        // 0x3b1224: 0x2c42000a  sltiu       $v0, $v0, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b1228: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3b1228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b122c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1228) {
            ctx->pc = 0x3B1260u;
            goto label_3b1260;
        }
    }
    // 0x3b1230: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3b1234: 0x0  nop
    ctx->pc = 0x3b1234u;
    // NOP
label_3b1238:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x3b1238: 0x2062018  mult        $a0, $s0, $a2
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x3b123c: 0x51e00  sll         $v1, $a1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 24)))));
        // 0x3b1240: 0x26d60001  addiu       $s6, $s6, 0x1
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 1)))));
        // 0x3b1244: 0x31e03  sra         $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 24)))));
        // 0x3b1248: 0x92c50000  lbu         $a1, 0x0($s6)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x3B1248u))));
        // 0x3b124c: 0x2484ffd0  addiu       $a0, $a0, -0x30
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967248)))));
        // 0x3b1250: 0x24a2ffd0  addiu       $v0, $a1, -0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967248)))));
        // 0x3b1254: 0x2c42000a  sltiu       $v0, $v0, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x3b1258: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x3b1258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3b125c: 0x838021  addu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        if (branch_taken_0x3b1258) {
            ctx->pc = 0x3B1238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1238;
        }
    }
    ctx->pc = 0x3B1260u;
label_3b1260:
    {
        uint64_t bb_r2 = 0;
        // 0x3b1260: 0x2402fffe  addiu       $v0, $zero, -0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967294)))));
        // 0x3b1264: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x3b1268: 0x50102a  slt         $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b126c: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    {
        const bool branch_taken_0x3b126c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1270: 0x202400b  movn        $t0, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 16));
        if (branch_taken_0x3b126c) {
            ctx->pc = 0x3B11DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b11dc;
        }
    }
    ctx->pc = 0x3B1274u;
label_3b1274:
    // 0x3b1274: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    {
        const bool branch_taken_0x3b1274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1278: 0x36b50008  ori         $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)8);
        if (branch_taken_0x3b1274) {
            ctx->pc = 0x3B1150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1150;
        }
    }
    ctx->pc = 0x3B127Cu;
label_3b127c:
    // 0x3b127c: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    {
        const bool branch_taken_0x3b127c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1280: 0x36b50010  ori         $s5, $s5, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)16);
        if (branch_taken_0x3b127c) {
            ctx->pc = 0x3B1150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1150;
        }
    }
    ctx->pc = 0x3B1284u;
label_3b1284:
    // 0x3b1284: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    {
        const bool branch_taken_0x3b1284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1288: 0x36b50040  ori         $s5, $s5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)64);
        if (branch_taken_0x3b1284) {
            ctx->pc = 0x3B1150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1150;
        }
    }
    ctx->pc = 0x3B128Cu;
label_3b128c:
    // 0x3b128c: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    {
        const bool branch_taken_0x3b128c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1290: 0x36b50080  ori         $s5, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)128);
        if (branch_taken_0x3b128c) {
            ctx->pc = 0x3B1150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1150;
        }
    }
label_3b1294:
    // 0x3b1294: 0x32a20040  andi        $v0, $s5, 0x40
    ctx->pc = 0x3b1294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
    // 0x3b1298: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b1298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b129c: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        if (branch_taken_0x3b1298) {
            ctx->pc = 0x3B12ACu;
            goto label_3b12ac;
        }
    }
    // 0x3b12a0: 0x27de0008  addiu       $fp, $fp, 0x8
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x3b12a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3b12a4u;
    {
        const bool branch_taken_0x3b12a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B12A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B12A4u;
        // 0x3b12a8: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 30), 4294967288), 0x3b12a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b12a4) {
            ctx->pc = 0x3B12C0u;
            goto label_3b12c0;
        }
    }
    ctx->pc = 0x3B12ACu;
label_3b12ac:
    // 0x3b12ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b12ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b12b0: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        if (branch_taken_0x3b12ac) {
            ctx->pc = 0x3B12BCu;
            goto label_3b12bc;
        }
    }
    // 0x3b12b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3b12b4u;
    {
        const bool branch_taken_0x3b12b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B12B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B12B4u;
        // 0x3b12b8: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 30), 4294967288), 0x3b12b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b12b4) {
            ctx->pc = 0x3B12C0u;
            goto label_3b12c0;
        }
    }
label_3b12bc:
    // 0x3b12bc: 0x9fd0fff8  lwu         $s0, -0x8($fp)
    SET_GPR_ZE32(ctx, 16, READ32_PC(ADD32(GPR_U32(ctx, 30), 4294967288), 0x3b12bcu));
label_3b12c0:
    // 0x3b12c0: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x3b12c0u;
    {
        const bool branch_taken_0x3b12c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B12C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B12C0u;
        // 0x3b12c4: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 76), 0x3b12c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b12c0) {
            ctx->pc = 0x3B12F0u;
            goto label_3b12f0;
        }
    }
    // 0x3b12c8: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x3b12c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
    // 0x3b12cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b12cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b12d0: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        if (branch_taken_0x3b12cc) {
            ctx->pc = 0x3B12DCu;
            goto label_3b12dc;
        }
    }
    ctx->pc = 0x3B12D4u;
    // 0x3b12d4: 0x11000017  beqz        $t0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x3b12d4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        // 0x3b12d8: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        if (branch_taken_0x3b12d4) {
            ctx->pc = 0x3B1334u;
            goto label_3b1334;
        }
    }
label_3b12dc:
    // 0x3b12dc: 0x26d70001  addiu       $s7, $s6, 0x1
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x3b12e0: 0xa2220000  sb          $v0, 0x0($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2), 0x3b12e0u);
    // 0x3b12e4: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x3b12e4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
    // 0x3b12e8: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x3b12e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b12ec: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x3b12e8) {
            ctx->pc = 0x3B1338u;
            goto label_3b1338;
        }
    }
    ctx->pc = 0x3B12F0u;
label_3b12f0:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3b12f0: 0x26d70001  addiu       $s7, $s6, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        // 0x3b12f4: 0x32a30010  andi        $v1, $s5, 0x10
        SET_GPR_U64(ctx, 3, bb_r21 & (uint64_t)(uint16_t)16);
        // 0x3b12f8: 0x32b40100  andi        $s4, $s5, 0x100
        SET_GPR_U64(ctx, 20, bb_r21 & (uint64_t)(uint16_t)256);
        // 0x3b12fc: 0x32b30001  andi        $s3, $s5, 0x1
        SET_GPR_U64(ctx, 19, bb_r21 & (uint64_t)(uint16_t)1);
    }
label_3b1300:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3b1300: 0x32020007  andi        $v0, $s0, 0x7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r16 & (uint64_t)(uint16_t)7));
        // 0x3b1304: 0x64420030  daddiu      $v0, $v0, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)48));
        // 0x3b1308: 0x1080fa  dsrl        $s0, $s0, 3
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 >> 3));
        // 0x3b130c: 0x304200ff  andi        $v0, $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)255));
        // 0x3b1310: 0xa2220000  sb          $v0, 0x0($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1310u);
        // 0x3b1314: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3b1318: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x3b1318 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b1318) {
            ctx->pc = 0x3B1300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1300;
        }
    }
    ctx->pc = 0x3B1320u;
    // 0x3b1320: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3b1320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3b1324: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        if (branch_taken_0x3b1320) {
            ctx->pc = 0x3B133Cu;
            goto label_3b133c;
        }
    }
    // 0x3b1328: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x3b1328u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2), 0x3b1328u);
    // 0x3b132c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b132c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1330: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x3b132c) {
            ctx->pc = 0x3B133Cu;
            goto label_3b133c;
        }
    }
label_3b1334:
    // 0x3b1334: 0x32b40100  andi        $s4, $s5, 0x100
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_3b1338:
    // 0x3b1338: 0x32b30001  andi        $s3, $s5, 0x1
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_3b133c:
    // 0x3b133c: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x3b133cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 76), 0x3b133cu));
    // 0x3b1340: 0x10000162  b           . + 4 + (0x162 << 2)
    {
        const bool branch_taken_0x3b1340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1344: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x3b1340) {
            ctx->pc = 0x3B18CCu;
            goto label_3b18cc;
        }
    }
label_3b1348:
    // 0x3b1348: 0x3c020046  lui         $v0, 0x46
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x3b134c: 0x32a30010  andi        $v1, $s5, 0x10
    ctx->pc = 0x3b134cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
    // 0x3b1350: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x3b1350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3b1354: 0x2444fe90  addiu       $a0, $v0, -0x170 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966928));
        if (branch_taken_0x3b1350) {
            ctx->pc = 0x3B139Cu;
            goto label_3b139c;
        }
    }
    ctx->pc = 0x3B1358u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1358: 0x24020030  addiu       $v0, $zero, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 48)))));
        // 0x3b135c: 0x24030078  addiu       $v1, $zero, 0x78
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 120)))));
        // 0x3b1360: 0xa3a20020  sb          $v0, 0x20($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B1360u);
        // 0x3b1364: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x3b1368: 0xa3a30021  sb          $v1, 0x21($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 33), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B1368u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3b136c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3b136cu;
    {
        const bool branch_taken_0x3b136c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B136Cu;
        // 0x3b1370: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2), 0x3b1370u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b136c) {
            ctx->pc = 0x3B139Cu;
            goto label_3b139c;
        }
    }
label_3b1374:
    // 0x3b1374: 0x3c020046  lui         $v0, 0x46
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x3b1378: 0x32a30010  andi        $v1, $s5, 0x10
    ctx->pc = 0x3b1378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
    // 0x3b137c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3b137c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3b1380: 0x2444fea8  addiu       $a0, $v0, -0x158 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966952));
        if (branch_taken_0x3b137c) {
            ctx->pc = 0x3B139Cu;
            goto label_3b139c;
        }
    }
    ctx->pc = 0x3B1384u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1384: 0x24020030  addiu       $v0, $zero, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 48)))));
        // 0x3b1388: 0x24030058  addiu       $v1, $zero, 0x58
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 88)))));
        // 0x3b138c: 0x24050002  addiu       $a1, $zero, 0x2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x3b1390: 0xa3a20020  sb          $v0, 0x20($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1390u);
        // 0x3b1394: 0xafa50054  sw          $a1, 0x54($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1394u);
        // 0x3b1398: 0xa3a30021  sb          $v1, 0x21($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 33), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1398u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_3b139c:
    // 0x3b139c: 0x32a20040  andi        $v0, $s5, 0x40
    ctx->pc = 0x3b139cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
    // 0x3b13a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b13a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b13a4: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        if (branch_taken_0x3b13a0) {
            ctx->pc = 0x3B13B4u;
            goto label_3b13b4;
        }
    }
    // 0x3b13a8: 0x27de0008  addiu       $fp, $fp, 0x8
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x3b13ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3b13acu;
    {
        const bool branch_taken_0x3b13ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B13B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B13ACu;
        // 0x3b13b0: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 30), 4294967288), 0x3b13b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b13ac) {
            ctx->pc = 0x3B13C8u;
            goto label_3b13c8;
        }
    }
    ctx->pc = 0x3B13B4u;
label_3b13b4:
    // 0x3b13b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b13b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b13b8: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        if (branch_taken_0x3b13b4) {
            ctx->pc = 0x3B13C4u;
            goto label_3b13c4;
        }
    }
    // 0x3b13bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3b13bcu;
    {
        const bool branch_taken_0x3b13bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B13C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B13BCu;
        // 0x3b13c0: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 30), 4294967288), 0x3b13c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b13bc) {
            ctx->pc = 0x3B13C8u;
            goto label_3b13c8;
        }
    }
label_3b13c4:
    // 0x3b13c4: 0x9fd0fff8  lwu         $s0, -0x8($fp)
    SET_GPR_ZE32(ctx, 16, READ32_PC(ADD32(GPR_U32(ctx, 30), 4294967288), 0x3b13c4u));
label_3b13c8:
    // 0x3b13c8: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x3b13c8u;
    {
        const bool branch_taken_0x3b13c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B13CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B13C8u;
        // 0x3b13cc: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 76), 0x3b13ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b13c8) {
            ctx->pc = 0x3B13FCu;
            goto label_3b13fc;
        }
    }
    // 0x3b13d0: 0x32a20020  andi        $v0, $s5, 0x20
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
    // 0x3b13d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3b13d4u;
    {
        const bool branch_taken_0x3b13d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B13D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B13D4u;
        // 0x3b13d8: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0), 0x3b13d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b13d4) {
            ctx->pc = 0x3B13E4u;
            goto label_3b13e4;
        }
    }
    ctx->pc = 0x3B13DCu;
    // 0x3b13dc: 0x11000086  beqz        $t0, . + 4 + (0x86 << 2)
    {
        const bool branch_taken_0x3b13dc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        // 0x3b13e0: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        if (branch_taken_0x3b13dc) {
            ctx->pc = 0x3B15F8u;
            goto label_3b15f8;
        }
    }
    ctx->pc = 0x3B13E4u;
label_3b13e4:
    {
        uint64_t bb_r2 = 0;
        // 0x3b13e4: 0x24020030  addiu       $v0, $zero, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 48)))));
        // 0x3b13e8: 0x26d70001  addiu       $s7, $s6, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        // 0x3b13ec: 0xa2220000  sb          $v0, 0x0($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B13ECu);
        // 0x3b13f0: 0x32b40100  andi        $s4, $s5, 0x100
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b13f4: 0x10000081  b           . + 4 + (0x81 << 2)
    {
        const bool branch_taken_0x3b13f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b13f8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x3b13f4) {
            ctx->pc = 0x3B15FCu;
            goto label_3b15fc;
        }
    }
    ctx->pc = 0x3B13FCu;
label_3b13fc:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3b13fc: 0x26d70001  addiu       $s7, $s6, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        // 0x3b1400: 0x32b40100  andi        $s4, $s5, 0x100
        SET_GPR_U64(ctx, 20, bb_r21 & (uint64_t)(uint16_t)256);
        // 0x3b1404: 0x32b30001  andi        $s3, $s5, 0x1
        SET_GPR_U64(ctx, 19, bb_r21 & (uint64_t)(uint16_t)1);
    }
label_3b1408:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3b1408: 0x3202000f  andi        $v0, $s0, 0xF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r16 & (uint64_t)(uint16_t)15));
        // 0x3b140c: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x3b1410: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x3b1414: 0x10813a  dsrl        $s0, $s0, 4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 >> 4));
        // 0x3b1418: 0x821021  addu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2))))));
        // 0x3b141c: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B141Cu))));
        // 0x3b1420: 0xa2230000  sb          $v1, 0x0($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1420u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b1424: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x3b1424 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x3b1428: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x3b1424) {
            ctx->pc = 0x3B1408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1408;
        }
    }
    // 0x3b142c: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x3b142cu;
    {
        const bool branch_taken_0x3b142c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B142Cu;
        // 0x3b1430: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 76), 0x3b1430u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b142c) {
            ctx->pc = 0x3B1604u;
            goto label_3b1604;
        }
    }
label_3b1434:
    // 0x3b1434: 0x32a20040  andi        $v0, $s5, 0x40
    ctx->pc = 0x3b1434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
    // 0x3b1438: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b1438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b143c: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        if (branch_taken_0x3b1438) {
            ctx->pc = 0x3B144Cu;
            goto label_3b144c;
        }
    }
    // 0x3b1440: 0x27de0008  addiu       $fp, $fp, 0x8
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x3b1444: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3b1444u;
    {
        const bool branch_taken_0x3b1444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1444u;
        // 0x3b1448: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 30), 4294967288), 0x3b1448u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1444) {
            ctx->pc = 0x3B1460u;
            goto label_3b1460;
        }
    }
    ctx->pc = 0x3B144Cu;
label_3b144c:
    // 0x3b144c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b144c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b1450: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        if (branch_taken_0x3b144c) {
            ctx->pc = 0x3B145Cu;
            goto label_3b145c;
        }
    }
    // 0x3b1454: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3b1454u;
    {
        const bool branch_taken_0x3b1454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1454u;
        // 0x3b1458: 0x87d0fff8  lh          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 30), 4294967288), 0x3b1458u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1454) {
            ctx->pc = 0x3B1460u;
            goto label_3b1460;
        }
    }
label_3b145c:
    // 0x3b145c: 0x8fd0fff8  lw          $s0, -0x8($fp)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 4294967288), 0x3b145cu));
label_3b1460:
    // 0x3b1460: 0x600000d  bltz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x3b1460u;
    {
        const bool branch_taken_0x3b1460 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x3B1464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1460u;
        // 0x3b1464: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 76), 0x3b1464u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1460) {
            ctx->pc = 0x3B1498u;
            goto label_3b1498;
        }
    }
    // 0x3b1468: 0x32a20002  andi        $v0, $s5, 0x2
    ctx->pc = 0x3b1468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2);
    // 0x3b146c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b146c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b1470: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        if (branch_taken_0x3b146c) {
            ctx->pc = 0x3B1480u;
            goto label_3b1480;
        }
    }
    // 0x3b1474: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3b1478: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3b1478u;
    {
        const bool branch_taken_0x3b1478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1478u;
        // 0x3b147c: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3), 0x3b147cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1478) {
            ctx->pc = 0x3B14A4u;
            goto label_3b14a4;
        }
    }
label_3b1480:
    // 0x3b1480: 0x32a20008  andi        $v0, $s5, 0x8
    ctx->pc = 0x3b1480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)8);
    // 0x3b1484: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3b1484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b1488: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        if (branch_taken_0x3b1484) {
            ctx->pc = 0x3B14A8u;
            goto label_3b14a8;
        }
    }
    // 0x3b148c: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3b1490: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3b1490u;
    {
        const bool branch_taken_0x3b1490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1490u;
        // 0x3b1494: 0xafa40054  sw          $a0, 0x54($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4), 0x3b1494u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1490) {
            ctx->pc = 0x3B14A4u;
            goto label_3b14a4;
        }
    }
    ctx->pc = 0x3B1498u;
label_3b1498:
    {
        uint64_t bb_r5 = 0;
        // 0x3b1498: 0x2402002d  addiu       $v0, $zero, 0x2D
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        // 0x3b149c: 0x24050001  addiu       $a1, $zero, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3b14a0: 0xafa50054  sw          $a1, 0x54($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 84), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B14A0u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_3b14a4:
    // 0x3b14a4: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x3b14a4u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2), 0x3b14a4u);
label_3b14a8:
    // 0x3b14a8: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3b14a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x3b14ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3b14a8) {
            ctx->pc = 0x3B14DCu;
            goto label_3b14dc;
        }
    }
    // 0x3b14b0: 0x32a20020  andi        $v0, $s5, 0x20
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
    // 0x3b14b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3b14b4u;
    {
        const bool branch_taken_0x3b14b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B14B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B14B4u;
        // 0x3b14b8: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 76), 0x3b14b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b14b4) {
            ctx->pc = 0x3B14C4u;
            goto label_3b14c4;
        }
    }
    ctx->pc = 0x3B14BCu;
    // 0x3b14bc: 0x1100001e  beqz        $t0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x3b14bc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        // 0x3b14c0: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        if (branch_taken_0x3b14bc) {
            ctx->pc = 0x3B1538u;
            goto label_3b1538;
        }
    }
label_3b14c4:
    // 0x3b14c4: 0x24020030  addiu       $v0, $zero, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3b14c8: 0x26d70001  addiu       $s7, $s6, 0x1
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x3b14cc: 0x32b40100  andi        $s4, $s5, 0x100
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
    // 0x3b14d0: 0x2471ffff  addiu       $s1, $v1, -0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3b14d4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3b14d4u;
    {
        const bool branch_taken_0x3b14d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B14D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B14D4u;
        // 0x3b14d8: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2), 0x3b14d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b14d4) {
            ctx->pc = 0x3B153Cu;
            goto label_3b153c;
        }
    }
    ctx->pc = 0x3B14DCu;
label_3b14dc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3b14dc: 0x10182f  dsubu       $v1, $zero, $s0
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) - GPR_U64(ctx, 16));
        // 0x3b14e0: 0x50102a  slt         $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0));
        // 0x3b14e4: 0x62800a  movz        $s0, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b14e8: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x3b14e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x3b14ec: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        if (branch_taken_0x3b14e8) {
            ctx->pc = 0x3B1538u;
            goto label_3b1538;
        }
    }
    ctx->pc = 0x3B14F0u;
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3b14f0: 0x32b40100  andi        $s4, $s5, 0x100
        SET_GPR_U64(ctx, 20, bb_r21 & (uint64_t)(uint16_t)256);
        // 0x3b14f4: 0x32b30001  andi        $s3, $s5, 0x1
        SET_GPR_U64(ctx, 19, bb_r21 & (uint64_t)(uint16_t)1);
    }
label_3b14f8:
    // 0x3b14f8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b14fc: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3b1500: 0xc0ee208  jal         func_3B8820
    SET_GPR_U32(ctx, 31, 0x3B1508u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1500u;
    // 0x3b1504: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8), 0x3b1504u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___moddi3_0x3b8820, 0x3b8820u, 0x3b1508u)) {
        return;
    }
    ctx->pc = 0x3B1508u;
label_3b1508:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3b1508: 0x64420030  daddiu      $v0, $v0, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)48));
        // 0x3b150c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b1510: 0x304200ff  andi        $v0, $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)255));
        // 0x3b1514: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b1518: 0xc0edff8  jal         func_3B7FE0
    SET_GPR_U32(ctx, 31, 0x3B1520u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1518u;
    // 0x3b151c: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2), 0x3b151cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___divdi3_0x3b7fe0, 0x3b7fe0u, 0x3b1520u)) {
        return;
    }
    ctx->pc = 0x3B1520u;
label_3b1520:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3b1520: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x3b1524: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3b1528: 0x1600fff3  bnez        $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x3b1528u;
    {
        const bool branch_taken_0x3b1528 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1528u;
        // 0x3b152c: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x3b152cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1528) {
            ctx->pc = 0x3B14F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b14f8;
        }
    }
    // 0x3b1530: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3b1530u;
    {
        const bool branch_taken_0x3b1530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1530u;
        // 0x3b1534: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 76), 0x3b1534u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1530) {
            ctx->pc = 0x3B1544u;
            goto label_3b1544;
        }
    }
label_3b1538:
    // 0x3b1538: 0x32b40100  andi        $s4, $s5, 0x100
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_3b153c:
    // 0x3b153c: 0x32b30001  andi        $s3, $s5, 0x1
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x3b1540: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x3b1540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 76), 0x3b1540u));
label_3b1544:
    // 0x3b1544: 0x100000e1  b           . + 4 + (0xE1 << 2)
    {
        const bool branch_taken_0x3b1544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1548: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x3b1544) {
            ctx->pc = 0x3B18CCu;
            goto label_3b18cc;
        }
    }
label_3b154c:
    // 0x3b154c: 0x32a20040  andi        $v0, $s5, 0x40
    ctx->pc = 0x3b154cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
    // 0x3b1550: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b1550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b1554: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        if (branch_taken_0x3b1550) {
            ctx->pc = 0x3B1564u;
            goto label_3b1564;
        }
    }
    // 0x3b1558: 0x27de0008  addiu       $fp, $fp, 0x8
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x3b155c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3b155cu;
    {
        const bool branch_taken_0x3b155c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B155Cu;
        // 0x3b1560: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 30), 4294967288), 0x3b1560u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b155c) {
            ctx->pc = 0x3B1578u;
            goto label_3b1578;
        }
    }
    ctx->pc = 0x3B1564u;
label_3b1564:
    // 0x3b1564: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b1564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b1568: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        if (branch_taken_0x3b1564) {
            ctx->pc = 0x3B1574u;
            goto label_3b1574;
        }
    }
    // 0x3b156c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3b156cu;
    {
        const bool branch_taken_0x3b156c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B156Cu;
        // 0x3b1570: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 30), 4294967288), 0x3b1570u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b156c) {
            ctx->pc = 0x3B1578u;
            goto label_3b1578;
        }
    }
label_3b1574:
    // 0x3b1574: 0x9fd0fff8  lwu         $s0, -0x8($fp)
    SET_GPR_ZE32(ctx, 16, READ32_PC(ADD32(GPR_U32(ctx, 30), 4294967288), 0x3b1574u));
label_3b1578:
    // 0x3b1578: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x3b1578u;
    {
        const bool branch_taken_0x3b1578 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1578u;
        // 0x3b157c: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 76), 0x3b157cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1578) {
            ctx->pc = 0x3B15A8u;
            goto label_3b15a8;
        }
    }
    // 0x3b1580: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x3b1580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
    // 0x3b1584: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b1584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b1588: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        if (branch_taken_0x3b1584) {
            ctx->pc = 0x3B1594u;
            goto label_3b1594;
        }
    }
    ctx->pc = 0x3B158Cu;
    // 0x3b158c: 0x1100001a  beqz        $t0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x3b158c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        // 0x3b1590: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        if (branch_taken_0x3b158c) {
            ctx->pc = 0x3B15F8u;
            goto label_3b15f8;
        }
    }
label_3b1594:
    // 0x3b1594: 0x26d70001  addiu       $s7, $s6, 0x1
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x3b1598: 0xa2220000  sb          $v0, 0x0($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2), 0x3b1598u);
    // 0x3b159c: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x3b159cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
    // 0x3b15a0: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x3b15a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b15a4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x3b15a0) {
            ctx->pc = 0x3B15FCu;
            goto label_3b15fc;
        }
    }
    ctx->pc = 0x3B15A8u;
label_3b15a8:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3b15a8: 0x26d70001  addiu       $s7, $s6, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        // 0x3b15ac: 0x32b40100  andi        $s4, $s5, 0x100
        SET_GPR_U64(ctx, 20, bb_r21 & (uint64_t)(uint16_t)256);
        // 0x3b15b0: 0x32b30001  andi        $s3, $s5, 0x1
        SET_GPR_U64(ctx, 19, bb_r21 & (uint64_t)(uint16_t)1);
        // 0x3b15b4: 0x0  nop
        // NOP
    }
label_3b15b8:
    // 0x3b15b8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b15bc: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3b15c0: 0xc0ee516  jal         func_3B9458
    SET_GPR_U32(ctx, 31, 0x3B15C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B15C0u;
    // 0x3b15c4: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8), 0x3b15c4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___umoddi3_0x3b9458, 0x3b9458u, 0x3b15c8u)) {
        return;
    }
    ctx->pc = 0x3B15C8u;
label_3b15c8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3b15c8: 0x64420030  daddiu      $v0, $v0, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)48));
        // 0x3b15cc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b15d0: 0x304200ff  andi        $v0, $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)255));
        // 0x3b15d4: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b15d8: 0xc0ee3a2  jal         func_3B8E88
    SET_GPR_U32(ctx, 31, 0x3B15E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B15D8u;
    // 0x3b15dc: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2), 0x3b15dcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___udivdi3_0x3b8e88, 0x3b8e88u, 0x3b15e0u)) {
        return;
    }
    ctx->pc = 0x3B15E0u;
label_3b15e0:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3b15e0: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x3b15e4: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3b15e8: 0x1600fff3  bnez        $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x3b15e8u;
    {
        const bool branch_taken_0x3b15e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B15ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B15E8u;
        // 0x3b15ec: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x3b15ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b15e8) {
            ctx->pc = 0x3B15B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b15b8;
        }
    }
    // 0x3b15f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3b15f0u;
    {
        const bool branch_taken_0x3b15f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B15F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B15F0u;
        // 0x3b15f4: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 76), 0x3b15f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b15f0) {
            ctx->pc = 0x3B1604u;
            goto label_3b1604;
        }
    }
label_3b15f8:
    // 0x3b15f8: 0x32b40100  andi        $s4, $s5, 0x100
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_3b15fc:
    // 0x3b15fc: 0x32b30001  andi        $s3, $s5, 0x1
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x3b1600: 0x8fa2004c  lw          $v0, 0x4C($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 76), 0x3b1600u));
label_3b1604:
    // 0x3b1604: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x3b1604u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3b1608: 0x100000b1  b           . + 4 + (0xB1 << 2)
    {
        const bool branch_taken_0x3b1608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b160c: 0x512023  subu        $a0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        if (branch_taken_0x3b1608) {
            ctx->pc = 0x3B18D0u;
            goto label_3b18d0;
        }
    }
label_3b1610:
    // 0x3b1610: 0x27de0008  addiu       $fp, $fp, 0x8
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x3b1614: 0xc0c7ab8  jal         func_31EAE0
    SET_GPR_U32(ctx, 31, 0x3B161Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1614u;
    // 0x3b1618: 0xdfc4fff8  ld          $a0, -0x8($fp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64_PC(ADD32(GPR_U32(ctx, 30), 4294967288), 0x3b1618u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &dptofp_0x31eae0, 0x31eae0u, 0x3b161cu)) {
        return;
    }
    ctx->pc = 0x3B161Cu;
label_3b161c:
    {
        float bb_f0 = ctx->f[0];
        float bb_f12 = 0.0f;
        // 0x3b161c: 0x46000306  mov.s       $f12, $f0
        bb_f12 = FPU_MOV_S(bb_f0);
        // 0x3b1620: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x3b1624: 0x46006032  c.eq.s      $f12, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f12, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x3b1628: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
    // 0x3b162c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x3b162cu;
    {
        const bool branch_taken_0x3b162c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x3B1630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B162Cu;
        // 0x3b1630: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 72), 0x3b1630u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b162c) {
            ctx->pc = 0x3B1644u;
            goto label_3b1644;
        }
    }
    // 0x3b1634: 0x24060030  addiu       $a2, $zero, 0x30
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3b1638: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x3b1638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 92), 0x3b1638u));
    // 0x3b163c: 0x100001c7  b           . + 4 + (0x1C7 << 2)
    {
        const bool branch_taken_0x3b163c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1640: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        if (branch_taken_0x3b163c) {
            ctx->pc = 0x3B1D5Cu;
            goto label_3b1d5c;
        }
    }
label_3b1644:
    // 0x3b1644: 0xc0c7b74  jal         func_31EDD0
    SET_GPR_U32(ctx, 31, 0x3B164Cu);
    // 0x3b1648: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &fptodp_0x31edd0, 0x31edd0u, 0x3b164cu)) {
        return;
    }
    ctx->pc = 0x3B164Cu;
label_3b164c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b164c: 0x8fa40044  lw          $a0, 0x44($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->pc = 0x3B164Cu));
        // 0x3b1650: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b1654: 0x8fa50048  lw          $a1, 0x48($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B1654u));
    }
    // 0x3b1658: 0xc0ec3be  jal         func_3B0EF8
    SET_GPR_U32(ctx, 31, 0x3B1660u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1658u;
    // 0x3b165c: 0x8fa6005c  lw          $a2, 0x5C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 92), 0x3b165cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &printfloat_0x3b0ef8, 0x3b0ef8u, 0x3b1660u)) {
        return;
    }
    ctx->pc = 0x3B1660u;
label_3b1660:
    {
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1660: 0x8fa50058  lw          $a1, 0x58($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x3B1660u)))));
        // 0x3b1664: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 2))))));
        // 0x3b1668: 0xafa50058  sw          $a1, 0x58($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1668u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_3b166c:
    // 0x3b166c: 0x100001c3  b           . + 4 + (0x1C3 << 2)
    ctx->pc = 0x3b166cu;
    {
        const bool branch_taken_0x3b166c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B166Cu;
        // 0x3b1670: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 0), 0x3b1670u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b166c) {
            ctx->pc = 0x3B1D7Cu;
            goto label_3b1d7c;
        }
    }
    ctx->pc = 0x3B1674u;
label_3b1674:
    {
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x3b1674: 0x27de0008  addiu       $fp, $fp, 0x8
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r30), 8)))));
        // 0x3b1678: 0x8fc3fff8  lw          $v1, -0x8($fp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 4294967288), Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B1678u));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x3b167c: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x3b167c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x3b1680: 0x32a20020  andi        $v0, $s5, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
        if (branch_taken_0x3b167c) {
            ctx->pc = 0x3B1708u;
            goto label_3b1708;
        }
    }
    ctx->pc = 0x3B1684u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1684: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B1684u));
        // 0x3b1688: 0x24060028  addiu       $a2, $zero, 0x28
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        // 0x3b168c: 0x8fa5005c  lw          $a1, 0x5C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), ctx->pc = 0x3B168Cu));
        // 0x3b1690: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->pc = 0x3B1690u));
    }
    // 0x3b1694: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B169Cu);
        // 0x3b1698: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1694u, 0x3B169Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B169Cu;
label_3b169c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b169c: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B169Cu));
        // 0x3b16a0: 0x2406006e  addiu       $a2, $zero, 0x6E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        // 0x3b16a4: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->pc = 0x3B16A4u));
    }
    // 0x3b16a8: 0x60f809  jalr        $v1
    ctx->pc = 0x3b16a8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B16B0u);
        ctx->pc = 0x3B16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16A8u;
        // 0x3b16ac: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 92), 0x3b16acu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B16A8u, 0x3B16B0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B16B0u;
label_3b16b0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b16b0: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B16B0u));
        // 0x3b16b4: 0x24060075  addiu       $a2, $zero, 0x75
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
        // 0x3b16b8: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->pc = 0x3B16B8u));
    }
    // 0x3b16bc: 0x60f809  jalr        $v1
    ctx->pc = 0x3b16bcu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B16C4u);
        ctx->pc = 0x3B16C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16BCu;
        // 0x3b16c0: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 92), 0x3b16c0u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B16BCu, 0x3B16C4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B16C4u;
label_3b16c4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b16c4: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B16C4u));
        // 0x3b16c8: 0x2406006c  addiu       $a2, $zero, 0x6C
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        // 0x3b16cc: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->pc = 0x3B16CCu));
    }
    // 0x3b16d0: 0x60f809  jalr        $v1
    ctx->pc = 0x3b16d0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B16D8u);
        ctx->pc = 0x3B16D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16D0u;
        // 0x3b16d4: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 92), 0x3b16d4u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B16D0u, 0x3B16D8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B16D8u;
label_3b16d8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b16d8: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B16D8u));
        // 0x3b16dc: 0x2406006c  addiu       $a2, $zero, 0x6C
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        // 0x3b16e0: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->pc = 0x3B16E0u));
    }
    // 0x3b16e4: 0x60f809  jalr        $v1
    ctx->pc = 0x3b16e4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B16ECu);
        ctx->pc = 0x3B16E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16E4u;
        // 0x3b16e8: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 92), 0x3b16e8u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B16E4u, 0x3B16ECu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B16ECu;
label_3b16ec:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b16ec: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B16ECu));
        // 0x3b16f0: 0x24060029  addiu       $a2, $zero, 0x29
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        // 0x3b16f4: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->pc = 0x3B16F4u));
    }
    // 0x3b16f8: 0x60f809  jalr        $v1
    ctx->pc = 0x3b16f8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1700u);
        ctx->pc = 0x3B16FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16F8u;
        // 0x3b16fc: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 92), 0x3b16fcu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B16F8u, 0x3B1700u, "JALR")) {
            return;
        }
    }
label_3b1700:
    // 0x3b1700: 0x1000019e  b           . + 4 + (0x19E << 2)
    ctx->pc = 0x3b1700u;
    {
        const bool branch_taken_0x3b1700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1700u;
        // 0x3b1704: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 0), 0x3b1704u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1700) {
            ctx->pc = 0x3B1D7Cu;
            goto label_3b1d7c;
        }
    }
    ctx->pc = 0x3B1708u;
label_3b1708:
    // 0x3b1708: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x3b1708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b170c: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1708) {
            ctx->pc = 0x3B1768u;
            goto label_3b1768;
        }
    }
    ctx->pc = 0x3B1710u;
    // 0x3b1710: 0x19000010  blez        $t0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x3b1710 = (GPR_S64(ctx, 8) <= 0);
        // 0x3b1714: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1710) {
            ctx->pc = 0x3B1754u;
            goto label_3b1754;
        }
    }
    // 0x3b1718: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3b1718u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3b1718u));
    // 0x3b171c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3b171c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b1720: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x3b171c) {
            ctx->pc = 0x3B1754u;
            goto label_3b1754;
        }
    }
    ctx->pc = 0x3B1724u;
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3b1724: 0x26d70001  addiu       $s7, $s6, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        // 0x3b1728: 0x32b40100  andi        $s4, $s5, 0x100
        SET_GPR_U64(ctx, 20, bb_r21 & (uint64_t)(uint16_t)256);
        // 0x3b172c: 0x32b30001  andi        $s3, $s5, 0x1
        SET_GPR_U64(ctx, 19, bb_r21 & (uint64_t)(uint16_t)1);
    }
label_3b1730:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3b1730: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x3b1734: 0x208102a  slt         $v0, $s0, $t0
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b1738: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x3b1738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b173c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1738) {
            ctx->pc = 0x3B17B0u;
            goto label_3b17b0;
        }
    }
    // 0x3b1740: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3b1740u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3b1740u));
    // 0x3b1744: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x3b1744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3b1748: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x3b1744) {
            ctx->pc = 0x3B1730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1730;
        }
    }
    ctx->pc = 0x3B174Cu;
    // 0x3b174c: 0x10000060  b           . + 4 + (0x60 << 2)
    {
        const bool branch_taken_0x3b174c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1750: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b174c) {
            ctx->pc = 0x3B18D0u;
            goto label_3b18d0;
        }
    }
    ctx->pc = 0x3B1754u;
label_3b1754:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3b1754: 0x26d70001  addiu       $s7, $s6, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        // 0x3b1758: 0x32b40100  andi        $s4, $s5, 0x100
        SET_GPR_U64(ctx, 20, bb_r21 & (uint64_t)(uint16_t)256);
        // 0x3b175c: 0x32b30001  andi        $s3, $s5, 0x1
        SET_GPR_U64(ctx, 19, bb_r21 & (uint64_t)(uint16_t)1);
    }
    // 0x3b1760: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x3b1760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1760) {
            ctx->pc = 0x3B17B0u;
            goto label_3b17b0;
        }
    }
label_3b1768:
    // 0x3b1768: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3b1768u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3b1768u));
    // 0x3b176c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3b176c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b1770: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b176c) {
            ctx->pc = 0x3B17A4u;
            goto label_3b17a4;
        }
    }
    ctx->pc = 0x3B1774u;
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3b1774: 0x26d70001  addiu       $s7, $s6, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        // 0x3b1778: 0x32b40100  andi        $s4, $s5, 0x100
        SET_GPR_U64(ctx, 20, bb_r21 & (uint64_t)(uint16_t)256);
        // 0x3b177c: 0x32b30001  andi        $s3, $s5, 0x1
        SET_GPR_U64(ctx, 19, bb_r21 & (uint64_t)(uint16_t)1);
    }
label_3b1780:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3b1780: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x3b1784: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x3b1788: 0x82220000  lb          $v0, 0x0($s1)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3B1788u));
        // 0x3b178c: 0x0  nop
        // NOP
        // 0x3b1790: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3b1794: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x3b1794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b1794) {
            ctx->pc = 0x3B1780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1780;
        }
    }
    ctx->pc = 0x3B179Cu;
    // 0x3b179c: 0x1000004c  b           . + 4 + (0x4C << 2)
    {
        const bool branch_taken_0x3b179c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b17a0: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b179c) {
            ctx->pc = 0x3B18D0u;
            goto label_3b18d0;
        }
    }
    ctx->pc = 0x3B17A4u;
label_3b17a4:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3b17a4: 0x26d70001  addiu       $s7, $s6, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        // 0x3b17a8: 0x32b40100  andi        $s4, $s5, 0x100
        SET_GPR_U64(ctx, 20, bb_r21 & (uint64_t)(uint16_t)256);
        // 0x3b17ac: 0x32b30001  andi        $s3, $s5, 0x1
        SET_GPR_U64(ctx, 19, bb_r21 & (uint64_t)(uint16_t)1);
    }
label_3b17b0:
    // 0x3b17b0: 0x10000047  b           . + 4 + (0x47 << 2)
    {
        const bool branch_taken_0x3b17b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b17b4: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b17b0) {
            ctx->pc = 0x3B18D0u;
            goto label_3b18d0;
        }
    }
    ctx->pc = 0x3B17B8u;
label_3b17b8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x3b17b8: 0x27de0008  addiu       $fp, $fp, 0x8
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r30), 8)))));
        // 0x3b17bc: 0x8fb1004c  lw          $s1, 0x4C($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B17BCu)))));
        // 0x3b17c0: 0x83d0fff8  lb          $s0, -0x8($fp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 4294967288), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B17C0u)))));
        // 0x3b17c4: 0x36b50100  ori         $s5, $s5, 0x100
        static_cast<void>(bb_r21 = static_cast<uint64_t>(bb_r21 | (uint64_t)(uint16_t)256));
        // 0x3b17c8: 0x24080001  addiu       $t0, $zero, 0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3b17cc: 0x26d70001  addiu       $s7, $s6, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        // 0x3b17d0: 0x320200ff  andi        $v0, $s0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r16 & (uint64_t)(uint16_t)255));
        // 0x3b17d4: 0x32b40100  andi        $s4, $s5, 0x100
        SET_GPR_U64(ctx, 20, bb_r21 & (uint64_t)(uint16_t)256);
        // 0x3b17d8: 0xa2220000  sb          $v0, 0x0($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B17D8u);
        // 0x3b17dc: 0x32b30001  andi        $s3, $s5, 0x1
        SET_GPR_U64(ctx, 19, bb_r21 & (uint64_t)(uint16_t)1);
        // 0x3b17e0: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x3b17e4: 0x8fa5004c  lw          $a1, 0x4C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B17E4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x3b17e8: 0x10000038  b           . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x3b17e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b17ec: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x3b17e8) {
            ctx->pc = 0x3B18CCu;
            goto label_3b18cc;
        }
    }
    ctx->pc = 0x3B17F0u;
label_3b17f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x3b17f0: 0x27de0008  addiu       $fp, $fp, 0x8
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r30), 8)))));
        // 0x3b17f4: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3b17f8: 0x9fd0fff8  lwu         $s0, -0x8($fp)
        SET_GPR_ZE32(ctx, 16, READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 4294967288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3B17F8u));
        // 0x3b17fc: 0x2444fe90  addiu       $a0, $v0, -0x170
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966928));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x3b1800: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x3b1800u;
    {
        const bool branch_taken_0x3b1800 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1800u;
        // 0x3b1804: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 76), 0x3b1804u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1800) {
            ctx->pc = 0x3B1830u;
            goto label_3b1830;
        }
    }
    // 0x3b1808: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x3b1808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
    // 0x3b180c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b180c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b1810: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        if (branch_taken_0x3b180c) {
            ctx->pc = 0x3B181Cu;
            goto label_3b181c;
        }
    }
    ctx->pc = 0x3B1814u;
    // 0x3b1814: 0x11000015  beqz        $t0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x3b1814 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        // 0x3b1818: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        if (branch_taken_0x3b1814) {
            ctx->pc = 0x3B186Cu;
            goto label_3b186c;
        }
    }
label_3b181c:
    // 0x3b181c: 0x26d70001  addiu       $s7, $s6, 0x1
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x3b1820: 0xa2220000  sb          $v0, 0x0($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2), 0x3b1820u);
    // 0x3b1824: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x3b1824u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
    // 0x3b1828: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x3b1828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b182c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x3b1828) {
            ctx->pc = 0x3B1870u;
            goto label_3b1870;
        }
    }
    ctx->pc = 0x3B1830u;
label_3b1830:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3b1830: 0x26d70001  addiu       $s7, $s6, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        // 0x3b1834: 0x32b40100  andi        $s4, $s5, 0x100
        SET_GPR_U64(ctx, 20, bb_r21 & (uint64_t)(uint16_t)256);
        // 0x3b1838: 0x32b30001  andi        $s3, $s5, 0x1
        SET_GPR_U64(ctx, 19, bb_r21 & (uint64_t)(uint16_t)1);
        // 0x3b183c: 0x0  nop
        // NOP
    }
label_3b1840:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3b1840: 0x3202000f  andi        $v0, $s0, 0xF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r16 & (uint64_t)(uint16_t)15));
        // 0x3b1844: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x3b1848: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x3b184c: 0x10813a  dsrl        $s0, $s0, 4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 >> 4));
        // 0x3b1850: 0x821021  addu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2))))));
        // 0x3b1854: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1854u))));
        // 0x3b1858: 0xa2230000  sb          $v1, 0x0($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1858u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b185c: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x3b185c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x3b1860: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x3b185c) {
            ctx->pc = 0x3B1840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1840;
        }
    }
    ctx->pc = 0x3B1864u;
    // 0x3b1864: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b1864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1868: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        if (branch_taken_0x3b1864) {
            ctx->pc = 0x3B1878u;
            goto label_3b1878;
        }
    }
label_3b186c:
    // 0x3b186c: 0x32b40100  andi        $s4, $s5, 0x100
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_3b1870:
    // 0x3b1870: 0x32b30001  andi        $s3, $s5, 0x1
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x3b1874: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x3b1874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3b1878:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1878: 0x24030078  addiu       $v1, $zero, 0x78
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 120)))));
        // 0x3b187c: 0xa3a20020  sb          $v0, 0x20($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B187Cu);
        // 0x3b1880: 0x26320001  addiu       $s2, $s1, 0x1
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1));
        // 0x3b1884: 0x8fa2004c  lw          $v0, 0x4C($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B1884u)))));
        // 0x3b1888: 0xa3a30021  sb          $v1, 0x21($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 33), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B1888u);
        // 0x3b188c: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x3b1890: 0x512023  subu        $a0, $v0, $s1
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r17)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3b1894: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3b1894u;
    {
        const bool branch_taken_0x3b1894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1894u;
        // 0x3b1898: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3), 0x3b1898u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1894) {
            ctx->pc = 0x3B18D0u;
            goto label_3b18d0;
        }
    }
label_3b189c:
    // 0x3b189c: 0x61600  sll         $v0, $a2, 24
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x3b18a0: 0x10400135  beqz        $v0, . + 4 + (0x135 << 2)
    ctx->pc = 0x3b18a0u;
    {
        const bool branch_taken_0x3b18a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B18A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B18A0u;
        // 0x3b18a4: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 76), 0x3b18a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b18a0) {
            ctx->pc = 0x3B1D78u;
            goto label_3b1d78;
        }
    }
    ctx->pc = 0x3B18A8u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3b18a8: 0x36b50100  ori         $s5, $s5, 0x100
        static_cast<void>(bb_r21 = static_cast<uint64_t>(bb_r21 | (uint64_t)(uint16_t)256));
        // 0x3b18ac: 0x24080001  addiu       $t0, $zero, 0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3b18b0: 0x26d70001  addiu       $s7, $s6, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        // 0x3b18b4: 0xa2250000  sb          $a1, 0x0($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint8_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3B18B4u);
        // 0x3b18b8: 0x32b40100  andi        $s4, $s5, 0x100
        SET_GPR_U64(ctx, 20, bb_r21 & (uint64_t)(uint16_t)256);
        // 0x3b18bc: 0x8fa5004c  lw          $a1, 0x4C($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 76), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3B18BCu)))));
        // 0x3b18c0: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x3b18c4: 0x26320001  addiu       $s2, $s1, 0x1
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1));
        // 0x3b18c8: 0x32b30001  andi        $s3, $s5, 0x1
        SET_GPR_U64(ctx, 19, bb_r21 & (uint64_t)(uint16_t)1);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_3b18cc:
    // 0x3b18cc: 0xb12023  subu        $a0, $a1, $s1
    ctx->pc = 0x3b18ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
label_3b18d0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b18d0: 0x100102d  daddu       $v0, $t0, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b18d4: 0x8fa50050  lw          $a1, 0x50($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B18D4u)))));
        // 0x3b18d8: 0x82102a  slt         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x3b18dc: 0x1044023  subu        $t0, $t0, $a0
        SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), static_cast<uint32_t>(bb_r4)));
        // 0x3b18e0: 0x2400a  movz        $t0, $zero, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
        // 0x3b18e4: 0xa41823  subu        $v1, $a1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r4))))));
        // 0x3b18e8: 0x8fa20054  lw          $v0, 0x54($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B18E8u)))));
        // 0x3b18ec: 0x2448821  addu        $s1, $s2, $a0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), static_cast<uint32_t>(bb_r4)));
        // 0x3b18f0: 0x621823  subu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3b18f4: 0x681823  subu        $v1, $v1, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 8))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3b18f8: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x3b18f8u;
    {
        const bool branch_taken_0x3b18f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B18FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B18F8u;
        // 0x3b18fc: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3), 0x3b18fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b18f8) {
            ctx->pc = 0x3B191Cu;
            goto label_3b191c;
        }
    }
    // 0x3b1900: 0x32a20004  andi        $v0, $s5, 0x4
    ctx->pc = 0x3b1900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4);
    // 0x3b1904: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3b1904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b1908: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        if (branch_taken_0x3b1904) {
            ctx->pc = 0x3B193Cu;
            goto label_3b193c;
        }
    }
    // 0x3b190c: 0x8fa40050  lw          $a0, 0x50($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x3b190cu));
    // 0x3b1910: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x3b1910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3b1914: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3b1914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1918: 0x28820001  slti        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1) ? 1 : 0);
        if (branch_taken_0x3b1914) {
            ctx->pc = 0x3B1938u;
            goto label_3b1938;
        }
    }
label_3b191c:
    // 0x3b191c: 0x32a30024  andi        $v1, $s5, 0x24
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)36);
    // 0x3b1920: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3b1920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3b1924: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3b1924 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x3b1928: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        if (branch_taken_0x3b1924) {
            ctx->pc = 0x3B193Cu;
            goto label_3b193c;
        }
    }
    ctx->pc = 0x3B192Cu;
    {
        uint64_t bb_r5 = 0;
        // 0x3b192c: 0x8fa50050  lw          $a1, 0x50($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 80), ctx->pc = 0x3B192Cu)))));
        // 0x3b1930: 0x24030030  addiu       $v1, $zero, 0x30
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        // 0x3b1934: 0x28a20001  slti        $v0, $a1, 0x1
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)1) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_3b1938:
    // 0x3b1938: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x3b1938u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_3b193c:
    // 0x3b193c: 0x12600042  beqz        $s3, . + 4 + (0x42 << 2)
    ctx->pc = 0x3b193cu;
    {
        const bool branch_taken_0x3b193c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B193Cu;
        // 0x3b1940: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 84), 0x3b1940u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b193c) {
            ctx->pc = 0x3B1A48u;
            goto label_3b1a48;
        }
    }
    ctx->pc = 0x3B1944u;
    // 0x3b1944: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x3b1944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b1948: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1944) {
            ctx->pc = 0x3B199Cu;
            goto label_3b199c;
        }
    }
    // 0x3b194c: 0x27b30020  addiu       $s3, $sp, 0x20
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3b1950: 0x251a02b  sltu        $s4, $s2, $s1
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3b1954: 0x0  nop
    ctx->pc = 0x3b1954u;
    // NOP
label_3b1958:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1958: 0x2701021  addu        $v0, $s3, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r16))))));
        // 0x3b195c: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B195Cu));
        // 0x3b1960: 0x80460000  lb          $a2, 0x0($v0)
        SET_GPR_S32(ctx, 6, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B1960u));
        // 0x3b1964: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x3b1968: 0x8fa5005c  lw          $a1, 0x5C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1968u));
        // 0x3b196c: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B196Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b1970: 0x60f809  jalr        $v1
    ctx->pc = 0x3b1970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1978u);
        ctx->pc = 0x3B1974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1970u;
        // 0x3b1974: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8), 0x3b1974u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1970u, 0x3B1978u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1978u;
label_3b1978:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1978: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x3B1978u)))));
        // 0x3b197c: 0x8fa50054  lw          $a1, 0x54($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B197Cu)))));
        // 0x3b1980: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x3b1984: 0x7ba80070  lq          $t0, 0x70($sp)
        SET_GPR_VEC(ctx, 8, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1984u));
        // 0x3b1988: 0x205102a  slt         $v0, $s0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r5)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3b198c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3b198cu;
    {
        const bool branch_taken_0x3b198c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B1990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B198Cu;
        // 0x3b1990: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4), 0x3b1990u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b198c) {
            ctx->pc = 0x3B1958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1958;
        }
    }
    ctx->pc = 0x3B1994u;
    // 0x3b1994: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x3b1994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b1994) {
            ctx->pc = 0x3B19A0u;
            goto label_3b19a0;
        }
    }
label_3b199c:
    // 0x3b199c: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x3b199cu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3b19a0:
    // 0x3b19a0: 0x1900000d  blez        $t0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3b19a0 = (GPR_S64(ctx, 8) <= 0);
        if (branch_taken_0x3b19a0) {
            ctx->pc = 0x3B19D8u;
            goto label_3b19d8;
        }
    }
    // 0x3b19a8: 0x100802d  daddu       $s0, $t0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b19ac: 0x0  nop
    ctx->pc = 0x3b19acu;
    // NOP
label_3b19b0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b19b0: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B19B0u));
        // 0x3b19b4: 0x24060030  addiu       $a2, $zero, 0x30
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        // 0x3b19b8: 0x8fa5005c  lw          $a1, 0x5C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), ctx->pc = 0x3B19B8u));
        // 0x3b19bc: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->pc = 0x3B19BCu));
    }
    // 0x3b19c0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B19C8u);
        // 0x3b19c4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B19C0u, 0x3B19C8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B19C8u;
label_3b19c8:
    {
        uint64_t bb_r4 = 0;
        // 0x3b19c8: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 88), ctx->pc = 0x3B19C8u)))));
        // 0x3b19cc: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2))))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b19d0: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3b19d0u;
    {
        const bool branch_taken_0x3b19d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B19D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B19D0u;
        // 0x3b19d4: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4), 0x3b19d4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b19d0) {
            ctx->pc = 0x3B19B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b19b0;
        }
    }
label_3b19d8:
    // 0x3b19d8: 0x1280000d  beqz        $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x3b19d8u;
    {
        const bool branch_taken_0x3b19d8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B19DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B19D8u;
        // 0x3b19dc: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x3b19dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b19d8) {
            ctx->pc = 0x3B1A10u;
            goto label_3b1a10;
        }
    }
    ctx->pc = 0x3B19E0u;
label_3b19e0:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b19e0: 0x82460000  lb          $a2, 0x0($s2)
        SET_GPR_S32(ctx, 6, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->pc = 0x3B19E0u));
        // 0x3b19e4: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B19E4u));
        // 0x3b19e8: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x3b19ec: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x3B19ECu));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x3b19f0: 0x60f809  jalr        $v1
    ctx->pc = 0x3b19f0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B19F8u);
        ctx->pc = 0x3B19F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B19F0u;
        // 0x3b19f4: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 92), 0x3b19f4u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B19F0u, 0x3B19F8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B19F8u;
label_3b19f8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x3b19f8: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 88), ctx->pc = 0x3B19F8u)))));
        // 0x3b19fc: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x3b1a00: 0x251102b  sltu        $v0, $s2, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b1a04: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3b1a04u;
    {
        const bool branch_taken_0x3b1a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B1A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1A04u;
        // 0x3b1a08: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4), 0x3b1a08u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1a04) {
            ctx->pc = 0x3B19E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b19e0;
        }
    }
    // 0x3b1a0c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x3b1a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x3b1a0cu));
label_3b1a10:
    // 0x3b1a10: 0x18a0ff16  blez        $a1, . + 4 + (-0xEA << 2)
    {
        const bool branch_taken_0x3b1a10 = (GPR_S64(ctx, 5) <= 0);
        // 0x3b1a14: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1a10) {
            ctx->pc = 0x3B166Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b166c;
        }
    }
    ctx->pc = 0x3B1A18u;
label_3b1a18:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1a18: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B1A18u));
        // 0x3b1a1c: 0x24060020  addiu       $a2, $zero, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x3b1a20: 0x8fa5005c  lw          $a1, 0x5C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), ctx->pc = 0x3B1A20u));
        // 0x3b1a24: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->pc = 0x3B1A24u));
    }
    // 0x3b1a28: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1A30u);
        // 0x3b1a2c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1A28u, 0x3B1A30u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1A30u;
label_3b1a30:
    {
        uint64_t bb_r4 = 0;
        // 0x3b1a30: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 88), ctx->pc = 0x3B1A30u)))));
        // 0x3b1a34: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2))))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b1a38: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3b1a38u;
    {
        const bool branch_taken_0x3b1a38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B1A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1A38u;
        // 0x3b1a3c: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4), 0x3b1a3cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1a38) {
            ctx->pc = 0x3B1A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1a18;
        }
    }
    // 0x3b1a40: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x3b1a40u;
    {
        const bool branch_taken_0x3b1a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1A40u;
        // 0x3b1a44: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 0), 0x3b1a44u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1a40) {
            ctx->pc = 0x3B1D7Cu;
            goto label_3b1d7c;
        }
    }
label_3b1a48:
    // 0x3b1a48: 0x32a20004  andi        $v0, $s5, 0x4
    ctx->pc = 0x3b1a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4);
    // 0x3b1a4c: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
    {
        const bool branch_taken_0x3b1a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b1a50: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        if (branch_taken_0x3b1a4c) {
            ctx->pc = 0x3B1C2Cu;
            goto label_3b1c2c;
        }
    }
    // 0x3b1a54: 0x14e2002e  bne         $a3, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x3b1a54u;
    {
        const bool branch_taken_0x3b1a54 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x3B1A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1A54u;
        // 0x3b1a58: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x3b1a58u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1a54) {
            ctx->pc = 0x3B1B10u;
            goto label_3b1b10;
        }
    }
    // 0x3b1a5c: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x3b1a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 84), 0x3b1a5cu));
    // 0x3b1a60: 0x10a00016  beqz        $a1, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x3b1a60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x3b1a64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1a60) {
            ctx->pc = 0x3B1ABCu;
            goto label_3b1abc;
        }
    }
    // 0x3b1a68: 0x27b30020  addiu       $s3, $sp, 0x20
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3b1a6c: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x3b1a6cu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3b1a70:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1a70: 0x2701021  addu        $v0, $s3, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r16))))));
        // 0x3b1a74: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B1A74u));
        // 0x3b1a78: 0x80460000  lb          $a2, 0x0($v0)
        SET_GPR_S32(ctx, 6, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B1A78u));
        // 0x3b1a7c: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x3b1a80: 0x8fa5005c  lw          $a1, 0x5C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1A80u));
        // 0x3b1a84: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1A84u));
        // 0x3b1a88: 0x7fa70060  sq          $a3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1A88u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b1a8c: 0x60f809  jalr        $v1
    ctx->pc = 0x3b1a8cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1A94u);
        ctx->pc = 0x3B1A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1A8Cu;
        // 0x3b1a90: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8), 0x3b1a90u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1A8Cu, 0x3B1A94u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1A94u;
label_3b1a94:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1a94: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x3B1A94u)))));
        // 0x3b1a98: 0x8fa50054  lw          $a1, 0x54($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B1A98u)))));
        // 0x3b1a9c: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x3b1aa0: 0x7ba70060  lq          $a3, 0x60($sp)
        SET_GPR_VEC(ctx, 7, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1AA0u));
        // 0x3b1aa4: 0xafa40058  sw          $a0, 0x58($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1AA4u);
        // 0x3b1aa8: 0x205102a  slt         $v0, $s0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r5)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3b1aac: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x3b1aacu;
    {
        const bool branch_taken_0x3b1aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B1AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1AACu;
        // 0x3b1ab0: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x3b1ab0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1aac) {
            ctx->pc = 0x3B1A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1a70;
        }
    }
    // 0x3b1ab4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3b1ab4u;
    {
        const bool branch_taken_0x3b1ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1AB4u;
        // 0x3b1ab8: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x3b1ab8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1ab4) {
            ctx->pc = 0x3B1AC4u;
            goto label_3b1ac4;
        }
    }
label_3b1abc:
    // 0x3b1abc: 0x251a02b  sltu        $s4, $s2, $s1
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3b1ac0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x3b1ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x3b1ac0u));
label_3b1ac4:
    // 0x3b1ac4: 0x1840003d  blez        $v0, . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x3b1ac4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x3b1ac4) {
            ctx->pc = 0x3B1BBCu;
            goto label_3b1bbc;
        }
    }
    // 0x3b1acc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b1accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b1ad0:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1ad0: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B1AD0u));
        // 0x3b1ad4: 0xe0302d  daddu       $a2, $a3, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b1ad8: 0x8fa5005c  lw          $a1, 0x5C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), ctx->pc = 0x3B1AD8u));
        // 0x3b1adc: 0x2610ffff  addiu       $s0, $s0, -0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967295)))));
        // 0x3b1ae0: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1AE0u));
        // 0x3b1ae4: 0x7fa70060  sq          $a3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 7), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1AE4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b1ae8: 0x60f809  jalr        $v1
    ctx->pc = 0x3b1ae8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1AF0u);
        ctx->pc = 0x3B1AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1AE8u;
        // 0x3b1aec: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8), 0x3b1aecu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1AE8u, 0x3B1AF0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1AF0u;
label_3b1af0:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1af0: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x3B1AF0u)))));
        // 0x3b1af4: 0x7ba70060  lq          $a3, 0x60($sp)
        SET_GPR_VEC(ctx, 7, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B1AF4u));
        // 0x3b1af8: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2))))));
        // 0x3b1afc: 0x7ba80070  lq          $t0, 0x70($sp)
        SET_GPR_VEC(ctx, 8, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B1AFCu));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b1b00: 0x1600fff3  bnez        $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x3b1b00u;
    {
        const bool branch_taken_0x3b1b00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B1B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1B00u;
        // 0x3b1b04: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4), 0x3b1b04u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1b00) {
            ctx->pc = 0x3B1AD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1ad0;
        }
    }
    ctx->pc = 0x3B1B08u;
    // 0x3b1b08: 0x1000002c  b           . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x3b1b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b1b08) {
            ctx->pc = 0x3B1BBCu;
            goto label_3b1bbc;
        }
    }
    ctx->pc = 0x3B1B10u;
label_3b1b10:
    // 0x3b1b10: 0x18a00015  blez        $a1, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x3b1b10 = (GPR_S64(ctx, 5) <= 0);
        // 0x3b1b14: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1b10) {
            ctx->pc = 0x3B1B68u;
            goto label_3b1b68;
        }
    }
    // 0x3b1b18: 0x251a02b  sltu        $s4, $s2, $s1
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3b1b1c: 0x0  nop
    ctx->pc = 0x3b1b1cu;
    // NOP
label_3b1b20:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1b20: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B1B20u));
        // 0x3b1b24: 0xe0302d  daddu       $a2, $a3, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b1b28: 0x8fa5005c  lw          $a1, 0x5C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), ctx->pc = 0x3B1B28u));
        // 0x3b1b2c: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x3b1b30: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1B30u));
        // 0x3b1b34: 0x7fa70060  sq          $a3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 7), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1B34u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b1b38: 0x60f809  jalr        $v1
    ctx->pc = 0x3b1b38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1B40u);
        ctx->pc = 0x3B1B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1B38u;
        // 0x3b1b3c: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8), 0x3b1b3cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1B38u, 0x3B1B40u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1B40u;
label_3b1b40:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1b40: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x3B1B40u)))));
        // 0x3b1b44: 0x8fa50050  lw          $a1, 0x50($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B1B44u)))));
        // 0x3b1b48: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x3b1b4c: 0x7ba70060  lq          $a3, 0x60($sp)
        SET_GPR_VEC(ctx, 7, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1B4Cu));
        // 0x3b1b50: 0xafa40058  sw          $a0, 0x58($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1B50u);
        // 0x3b1b54: 0x205102a  slt         $v0, $s0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r5)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3b1b58: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x3b1b58u;
    {
        const bool branch_taken_0x3b1b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B1B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1B58u;
        // 0x3b1b5c: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x3b1b5cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1b58) {
            ctx->pc = 0x3B1B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1b20;
        }
    }
    // 0x3b1b60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3b1b60u;
    {
        const bool branch_taken_0x3b1b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1B60u;
        // 0x3b1b64: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 84), 0x3b1b64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1b60) {
            ctx->pc = 0x3B1B70u;
            goto label_3b1b70;
        }
    }
label_3b1b68:
    // 0x3b1b68: 0x251a02b  sltu        $s4, $s2, $s1
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3b1b6c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x3b1b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 84), 0x3b1b6cu));
label_3b1b70:
    // 0x3b1b70: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x3b1b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b1b74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1b70) {
            ctx->pc = 0x3B1BBCu;
            goto label_3b1bbc;
        }
    }
    // 0x3b1b78: 0x27b30020  addiu       $s3, $sp, 0x20
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3b1b7c: 0x0  nop
    ctx->pc = 0x3b1b7cu;
    // NOP
label_3b1b80:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1b80: 0x2701021  addu        $v0, $s3, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r16))))));
        // 0x3b1b84: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B1B84u));
        // 0x3b1b88: 0x80460000  lb          $a2, 0x0($v0)
        SET_GPR_S32(ctx, 6, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B1B88u));
        // 0x3b1b8c: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x3b1b90: 0x8fa5005c  lw          $a1, 0x5C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1B90u));
        // 0x3b1b94: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1B94u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b1b98: 0x60f809  jalr        $v1
    ctx->pc = 0x3b1b98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1BA0u);
        ctx->pc = 0x3B1B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1B98u;
        // 0x3b1b9c: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8), 0x3b1b9cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1B98u, 0x3B1BA0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1BA0u;
label_3b1ba0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1ba0: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x3B1BA0u)))));
        // 0x3b1ba4: 0x8fa50054  lw          $a1, 0x54($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B1BA4u)))));
        // 0x3b1ba8: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x3b1bac: 0x7ba80070  lq          $t0, 0x70($sp)
        SET_GPR_VEC(ctx, 8, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1BACu));
        // 0x3b1bb0: 0x205102a  slt         $v0, $s0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r5)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3b1bb4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3b1bb4u;
    {
        const bool branch_taken_0x3b1bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B1BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1BB4u;
        // 0x3b1bb8: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4), 0x3b1bb8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1bb4) {
            ctx->pc = 0x3B1B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1b80;
        }
    }
    ctx->pc = 0x3B1BBCu;
label_3b1bbc:
    // 0x3b1bbc: 0x1900000c  blez        $t0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3b1bbc = (GPR_S64(ctx, 8) <= 0);
        if (branch_taken_0x3b1bbc) {
            ctx->pc = 0x3B1BF0u;
            goto label_3b1bf0;
        }
    }
    // 0x3b1bc4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3b1bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3b1bc8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1bc8: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B1BC8u));
        // 0x3b1bcc: 0x24060030  addiu       $a2, $zero, 0x30
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        // 0x3b1bd0: 0x8fa5005c  lw          $a1, 0x5C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), ctx->pc = 0x3B1BD0u));
        // 0x3b1bd4: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->pc = 0x3B1BD4u));
    }
    // 0x3b1bd8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1BE0u);
        // 0x3b1bdc: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1BD8u, 0x3B1BE0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1BE0u;
label_3b1be0:
    {
        uint64_t bb_r4 = 0;
        // 0x3b1be0: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 88), ctx->pc = 0x3B1BE0u)))));
        // 0x3b1be4: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2))))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b1be8: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3b1be8u;
    {
        const bool branch_taken_0x3b1be8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B1BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1BE8u;
        // 0x3b1bec: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4), 0x3b1becu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1be8) {
            ctx->pc = 0x3B1BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1bc8;
        }
    }
label_3b1bf0:
    // 0x3b1bf0: 0x52800062  beql        $s4, $zero, . + 4 + (0x62 << 2)
    ctx->pc = 0x3b1bf0u;
    {
        const bool branch_taken_0x3b1bf0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b1bf0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B1BF0u;
            // 0x3b1bf4: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 0), 0x3b1bf4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B1D7Cu;
            goto label_3b1d7c;
        }
    }
    ctx->pc = 0x3B1BF8u;
label_3b1bf8:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1bf8: 0x82460000  lb          $a2, 0x0($s2)
        SET_GPR_S32(ctx, 6, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->pc = 0x3B1BF8u));
        // 0x3b1bfc: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B1BFCu));
        // 0x3b1c00: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x3b1c04: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x3B1C04u));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x3b1c08: 0x60f809  jalr        $v1
    ctx->pc = 0x3b1c08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1C10u);
        ctx->pc = 0x3B1C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1C08u;
        // 0x3b1c0c: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 92), 0x3b1c0cu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1C08u, 0x3B1C10u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1C10u;
label_3b1c10:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x3b1c10: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 88), ctx->pc = 0x3B1C10u)))));
        // 0x3b1c14: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x3b1c18: 0x251102b  sltu        $v0, $s2, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b1c1c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3b1c1cu;
    {
        const bool branch_taken_0x3b1c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B1C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1C1Cu;
        // 0x3b1c20: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4), 0x3b1c20u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1c1c) {
            ctx->pc = 0x3B1BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1bf8;
        }
    }
    // 0x3b1c24: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x3b1c24u;
    {
        const bool branch_taken_0x3b1c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1C24u;
        // 0x3b1c28: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 0), 0x3b1c28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1c24) {
            ctx->pc = 0x3B1D7Cu;
            goto label_3b1d7c;
        }
    }
label_3b1c2c:
    // 0x3b1c2c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x3b1c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x3b1c2cu));
    // 0x3b1c30: 0x18a00015  blez        $a1, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x3b1c30 = (GPR_S64(ctx, 5) <= 0);
        // 0x3b1c34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1c30) {
            ctx->pc = 0x3B1C88u;
            goto label_3b1c88;
        }
    }
    // 0x3b1c38: 0x251a02b  sltu        $s4, $s2, $s1
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3b1c3c: 0x0  nop
    ctx->pc = 0x3b1c3cu;
    // NOP
label_3b1c40:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1c40: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B1C40u));
        // 0x3b1c44: 0xe0302d  daddu       $a2, $a3, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b1c48: 0x8fa5005c  lw          $a1, 0x5C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), ctx->pc = 0x3B1C48u));
        // 0x3b1c4c: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x3b1c50: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1C50u));
        // 0x3b1c54: 0x7fa70060  sq          $a3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 7), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1C54u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b1c58: 0x60f809  jalr        $v1
    ctx->pc = 0x3b1c58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1C60u);
        ctx->pc = 0x3B1C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1C58u;
        // 0x3b1c5c: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8), 0x3b1c5cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1C58u, 0x3B1C60u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1C60u;
label_3b1c60:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1c60: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x3B1C60u)))));
        // 0x3b1c64: 0x8fa50050  lw          $a1, 0x50($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B1C64u)))));
        // 0x3b1c68: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x3b1c6c: 0x7ba70060  lq          $a3, 0x60($sp)
        SET_GPR_VEC(ctx, 7, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1C6Cu));
        // 0x3b1c70: 0xafa40058  sw          $a0, 0x58($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1C70u);
        // 0x3b1c74: 0x205102a  slt         $v0, $s0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r5)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3b1c78: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x3b1c78u;
    {
        const bool branch_taken_0x3b1c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B1C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1C78u;
        // 0x3b1c7c: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x3b1c7cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1c78) {
            ctx->pc = 0x3B1C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1c40;
        }
    }
    // 0x3b1c80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3b1c80u;
    {
        const bool branch_taken_0x3b1c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1C80u;
        // 0x3b1c84: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 84), 0x3b1c84u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1c80) {
            ctx->pc = 0x3B1C90u;
            goto label_3b1c90;
        }
    }
label_3b1c88:
    // 0x3b1c88: 0x251a02b  sltu        $s4, $s2, $s1
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3b1c8c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x3b1c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 84), 0x3b1c8cu));
label_3b1c90:
    // 0x3b1c90: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x3b1c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b1c94: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1c90) {
            ctx->pc = 0x3B1CDCu;
            goto label_3b1cdc;
        }
    }
    // 0x3b1c98: 0x27b30020  addiu       $s3, $sp, 0x20
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3b1c9c: 0x0  nop
    ctx->pc = 0x3b1c9cu;
    // NOP
label_3b1ca0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1ca0: 0x2701021  addu        $v0, $s3, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r16))))));
        // 0x3b1ca4: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B1CA4u));
        // 0x3b1ca8: 0x80460000  lb          $a2, 0x0($v0)
        SET_GPR_S32(ctx, 6, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B1CA8u));
        // 0x3b1cac: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x3b1cb0: 0x8fa5005c  lw          $a1, 0x5C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1CB0u));
        // 0x3b1cb4: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3B1CB4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b1cb8: 0x60f809  jalr        $v1
    ctx->pc = 0x3b1cb8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1CC0u);
        ctx->pc = 0x3B1CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1CB8u;
        // 0x3b1cbc: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8), 0x3b1cbcu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1CB8u, 0x3B1CC0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1CC0u;
label_3b1cc0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1cc0: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x3B1CC0u)))));
        // 0x3b1cc4: 0x8fa50054  lw          $a1, 0x54($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B1CC4u)))));
        // 0x3b1cc8: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x3b1ccc: 0x7ba80070  lq          $t0, 0x70($sp)
        SET_GPR_VEC(ctx, 8, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1CCCu));
        // 0x3b1cd0: 0x205102a  slt         $v0, $s0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r5)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3b1cd4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3b1cd4u;
    {
        const bool branch_taken_0x3b1cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B1CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1CD4u;
        // 0x3b1cd8: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4), 0x3b1cd8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1cd4) {
            ctx->pc = 0x3B1CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1ca0;
        }
    }
    ctx->pc = 0x3B1CDCu;
label_3b1cdc:
    // 0x3b1cdc: 0x1900000c  blez        $t0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3b1cdc = (GPR_S64(ctx, 8) <= 0);
        if (branch_taken_0x3b1cdc) {
            ctx->pc = 0x3B1D10u;
            goto label_3b1d10;
        }
    }
    // 0x3b1ce4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3b1ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3b1ce8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1ce8: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B1CE8u));
        // 0x3b1cec: 0x24060030  addiu       $a2, $zero, 0x30
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        // 0x3b1cf0: 0x8fa5005c  lw          $a1, 0x5C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), ctx->pc = 0x3B1CF0u));
        // 0x3b1cf4: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->pc = 0x3B1CF4u));
    }
    // 0x3b1cf8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1D00u);
        // 0x3b1cfc: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1CF8u, 0x3B1D00u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1D00u;
label_3b1d00:
    {
        uint64_t bb_r4 = 0;
        // 0x3b1d00: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 88), ctx->pc = 0x3B1D00u)))));
        // 0x3b1d04: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2))))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b1d08: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3b1d08u;
    {
        const bool branch_taken_0x3b1d08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D08u;
        // 0x3b1d0c: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4), 0x3b1d0cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d08) {
            ctx->pc = 0x3B1CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1ce8;
        }
    }
label_3b1d10:
    // 0x3b1d10: 0x5280001a  beql        $s4, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x3b1d10u;
    {
        const bool branch_taken_0x3b1d10 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b1d10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B1D10u;
            // 0x3b1d14: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 0), 0x3b1d14u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B1D7Cu;
            goto label_3b1d7c;
        }
    }
    ctx->pc = 0x3B1D18u;
label_3b1d18:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1d18: 0x82460000  lb          $a2, 0x0($s2)
        SET_GPR_S32(ctx, 6, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->pc = 0x3B1D18u));
        // 0x3b1d1c: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3B1D1Cu));
        // 0x3b1d20: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x3b1d24: 0x8fa30044  lw          $v1, 0x44($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x3B1D24u));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x3b1d28: 0x60f809  jalr        $v1
    ctx->pc = 0x3b1d28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1D30u);
        ctx->pc = 0x3B1D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D28u;
        // 0x3b1d2c: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 92), 0x3b1d2cu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1D28u, 0x3B1D30u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1D30u;
label_3b1d30:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x3b1d30: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 88), ctx->pc = 0x3B1D30u)))));
        // 0x3b1d34: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x3b1d38: 0x251102b  sltu        $v0, $s2, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b1d3c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3b1d3cu;
    {
        const bool branch_taken_0x3b1d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D3Cu;
        // 0x3b1d40: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4), 0x3b1d40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d3c) {
            ctx->pc = 0x3B1D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1d18;
        }
    }
    // 0x3b1d44: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3b1d44u;
    {
        const bool branch_taken_0x3b1d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D44u;
        // 0x3b1d48: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 0), 0x3b1d48u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d44) {
            ctx->pc = 0x3B1D7Cu;
            goto label_3b1d7c;
        }
    }
label_3b1d4c:
    // 0x3b1d4c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x3b1d4cu;
    {
        const bool branch_taken_0x3b1d4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D4Cu;
        // 0x3b1d50: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 72), 0x3b1d50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d4c) {
            ctx->pc = 0x3B1D78u;
            goto label_3b1d78;
        }
    }
    // 0x3b1d54: 0x26d70001  addiu       $s7, $s6, 0x1
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x3b1d58: 0x8fa5005c  lw          $a1, 0x5C($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 92), 0x3b1d58u));
label_3b1d5c:
    // 0x3b1d5c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x3b1d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 68), 0x3b1d5cu));
    // 0x3b1d60: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1D68u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1D60u, 0x3B1D68u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1D68u;
label_3b1d68:
    {
        uint64_t bb_r4 = 0;
        // 0x3b1d68: 0x8fa40058  lw          $a0, 0x58($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 88), ctx->pc = 0x3B1D68u)))));
        // 0x3b1d6c: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2))))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b1d70: 0x1000fe3e  b           . + 4 + (-0x1C2 << 2)
    ctx->pc = 0x3b1d70u;
    {
        const bool branch_taken_0x3b1d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D70u;
        // 0x3b1d74: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4), 0x3b1d74u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d70) {
            ctx->pc = 0x3B166Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b166c;
        }
    }
label_3b1d78:
    // 0x3b1d78: 0x26d70001  addiu       $s7, $s6, 0x1
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_3b1d7c:
    // 0x3b1d7c: 0x2e5b00b  movn        $s6, $s7, $a1
    ctx->pc = 0x3b1d7cu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 23));
    // 0x3b1d80: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x3b1d80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 0), 0x3b1d80u));
    // 0x3b1d84: 0x1440fcea  bnez        $v0, . + 4 + (-0x316 << 2)
    {
        const bool branch_taken_0x3b1d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3b1d88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1d84) {
            ctx->pc = 0x3B1130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1130;
        }
    }
    // 0x3b1d8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3b1d8cu;
    {
        const bool branch_taken_0x3b1d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D8Cu;
        // 0x3b1d90: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 72), 0x3b1d90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d8c) {
            ctx->pc = 0x3B1DA0u;
            goto label_3b1da0;
        }
    }
    ctx->pc = 0x3B1D94u;
label_3b1d94:
    {
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1d94: 0x27a50040  addiu       $a1, $sp, 0x40
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x3b1d98: 0xafa5005c  sw          $a1, 0x5C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1D98u);
        // 0x3b1d9c: 0x8fa40048  lw          $a0, 0x48($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B1D9Cu));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_3b1da0:
    // 0x3b1da0: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1da4: 0x8fa30044  lw          $v1, 0x44($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 68), 0x3b1da4u));
    // 0x3b1da8: 0x60f809  jalr        $v1
    ctx->pc = 0x3b1da8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1DB0u);
        ctx->pc = 0x3B1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1DA8u;
        // 0x3b1dac: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 92), 0x3b1dacu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B1DA8u, 0x3B1DB0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1DB0u;
label_3b1db0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b1db0: 0x8fa20058  lw          $v0, 0x58($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x3B1DB0u));
        // 0x3b1db4: 0xdfbf0110  ld          $ra, 0x110($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x3B1DB4u));
        // 0x3b1db8: 0xdfbe0100  ld          $fp, 0x100($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x3B1DB8u));
        // 0x3b1dbc: 0xdfb700f0  ld          $s7, 0xF0($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x3B1DBCu));
        // 0x3b1dc0: 0xdfb600e0  ld          $s6, 0xE0($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x3B1DC0u));
        // 0x3b1dc4: 0xdfb500d0  ld          $s5, 0xD0($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x3B1DC4u));
        // 0x3b1dc8: 0xdfb400c0  ld          $s4, 0xC0($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x3B1DC8u));
        // 0x3b1dcc: 0xdfb300b0  ld          $s3, 0xB0($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x3B1DCCu));
        // 0x3b1dd0: 0xdfb200a0  ld          $s2, 0xA0($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x3B1DD0u));
        // 0x3b1dd4: 0xdfb10090  ld          $s1, 0x90($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x3B1DD4u));
        // 0x3b1dd8: 0xdfb00080  ld          $s0, 0x80($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x3B1DD8u));
    }
    // 0x3b1ddc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b1de0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b1de4: 0x0  nop
    // NOP
    ctx->pc = 0x3b1de8u;
}
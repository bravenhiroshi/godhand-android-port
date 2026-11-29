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

// Function: write_int__FR7ostreamUxi
// Address: 0x388660 - 0x388a00
void write_int__FR7ostreamUxi_0x388660(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("write_int__FR7ostreamUxi_0x388660");
#endif

    if (__builtin_expect(ctx->pc != 0x388660u, 0)) {
        switch (ctx->pc) {
            case 0x3886c8u: goto label_3886c8;
            case 0x388730u: goto label_388730;
            case 0x388790u: goto label_388790;
            case 0x388798u: goto label_388798;
            case 0x3887b4u: goto label_3887b4;
            case 0x3887d8u: goto label_3887d8;
            case 0x388898u: goto label_388898;
            case 0x3888d0u: goto label_3888d0;
            case 0x3888f4u: goto label_3888f4;
            case 0x388920u: goto label_388920;
            case 0x388944u: goto label_388944;
            case 0x388970u: goto label_388970;
            case 0x388998u: goto label_388998;
            case 0x3889ccu: goto label_3889cc;
            default: break;
        }
    }

    ctx->pc = 0x388660u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x388660: 0x27bdff20  addiu       $sp, $sp, -0xE0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967072)))));
        // 0x388664: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x388668: 0xffbe00c0  sd          $fp, 0xC0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bb_r30, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388668u);
        // 0x38866c: 0x2442d0f8  addiu       $v0, $v0, -0x2F08
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294955256)))));
        // 0x388670: 0xffb700b0  sd          $s7, 0xB0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), bb_r23, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388670u);
        // 0x388674: 0x80f02d  daddu       $fp, $a0, $zero
        static_cast<void>(bb_r30 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x388678: 0xffb10050  sd          $s1, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r17, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x388678u);
        // 0x38867c: 0xc0b82d  daddu       $s7, $a2, $zero
        static_cast<void>(bb_r23 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x388680: 0xffb00040  sd          $s0, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r16, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x388680u);
        // 0x388684: 0x27b10022  addiu       $s1, $sp, 0x22
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 34)))));
        // 0x388688: 0xffbf00d0  sd          $ra, 0xD0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x388688u);
        // 0x38868c: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x388690: 0xffb600a0  sd          $s6, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x388690u);
        // 0x388694: 0xffb50090  sd          $s5, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x388694u);
        // 0x388698: 0xffb40080  sd          $s4, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x388698u);
        // 0x38869c: 0xffb30070  sd          $s3, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x38869Cu);
        // 0x3886a0: 0xffb20060  sd          $s2, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r18, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3886A0u);
        // 0x3886a4: 0x8fd20000  lw          $s2, 0x0($fp)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3886A4u)))));
        // 0x3886a8: 0xafa20030  sw          $v0, 0x30($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3886A8u);
        // 0x3886ac: 0x24020020  addiu       $v0, $zero, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 32)))));
        // 0x3886b0: 0xde440010  ld          $a0, 0x10($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3886B0u)));
        // 0x3886b4: 0xafa00034  sw          $zero, 0x34($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3886B4u);
        // 0x3886b8: 0x30830070  andi        $v1, $a0, 0x70
        SET_GPR_U64(ctx, 3, bb_r4 & (uint64_t)(uint16_t)112);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x3886bc: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3886bcu;
    {
        const bool branch_taken_0x3886bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3886C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3886BCu;
        // 0x3886c0: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0), 0x3886c0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3886bc) {
            ctx->pc = 0x38870Cu;
            goto label_38870c;
        }
    }
    // 0x3886c4: 0x0  nop
    ctx->pc = 0x3886c4u;
    // NOP
label_3886c8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3886c8: 0x32020007  andi        $v0, $s0, 0x7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r16 & (uint64_t)(uint16_t)7));
        // 0x3886cc: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x3886d0: 0x64420030  daddiu      $v0, $v0, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)48));
        // 0x3886d4: 0x1080fa  dsrl        $s0, $s0, 3
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 >> 3));
        // 0x3886d8: 0x304300ff  andi        $v1, $v0, 0xFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)255));
        // 0x3886dc: 0xa2230000  sb          $v1, 0x0($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3886DCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3886e0: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x3886e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3886e0) {
            ctx->pc = 0x3886C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3886c8;
        }
    }
    ctx->pc = 0x3886E8u;
    {
        uint64_t bb_r2 = 0;
        // 0x3886e8: 0xde420010  ld          $v0, 0x10($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 18), 16), ctx->pc = 0x3886E8u)));
        // 0x3886ec: 0x30420080  andi        $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3886f0: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    {
        const bool branch_taken_0x3886f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3886f4: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        if (branch_taken_0x3886f0) {
            ctx->pc = 0x388820u;
            goto label_388820;
        }
    }
    // 0x3886f8: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x3886f8u;
    {
        const bool branch_taken_0x3886f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3886FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3886F8u;
        // 0x3886fc: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 56), 0x3886fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3886f8) {
            ctx->pc = 0x388824u;
            goto label_388824;
        }
    }
    // 0x388700: 0x2631ffff  addiu       $s1, $s1, -0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x388704: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x388704u;
    {
        const bool branch_taken_0x388704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388704u;
        // 0x388708: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2), 0x388708u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x388704) {
            ctx->pc = 0x388820u;
            goto label_388820;
        }
    }
label_38870c:
    // 0x38870c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x38870cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x388710: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x388710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x388714: 0x30820200  andi        $v0, $a0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)512);
        if (branch_taken_0x388710) {
            ctx->pc = 0x388774u;
            goto label_388774;
        }
    }
    ctx->pc = 0x388718u;
    // 0x388718: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x388718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38871c: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x388718) {
            ctx->pc = 0x388728u;
            goto label_388728;
        }
    }
    ctx->pc = 0x388720u;
    // 0x388720: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x388720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x388724: 0x2444d100  addiu       $a0, $v0, -0x2F00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955264));
        if (branch_taken_0x388720) {
            ctx->pc = 0x388730u;
            goto label_388730;
        }
    }
    ctx->pc = 0x388728u;
label_388728:
    {
        uint64_t bb_r2 = 0;
        // 0x388728: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x38872c: 0x2444d118  addiu       $a0, $v0, -0x2EE8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294955288));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_388730:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x388730: 0x3203000f  andi        $v1, $s0, 0xF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r16 & (uint64_t)(uint16_t)15));
        // 0x388734: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x388738: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x38873c: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x388740: 0x10813a  dsrl        $s0, $s0, 4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 >> 4));
        // 0x388744: 0x831821  addu        $v1, $a0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r3))))));
        // 0x388748: 0x90620000  lbu         $v0, 0x0($v1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x388748u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x38874c: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x38874cu;
    {
        const bool branch_taken_0x38874c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x388750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38874Cu;
        // 0x388750: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2), 0x388750u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38874c) {
            ctx->pc = 0x388730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_388730;
        }
    }
    ctx->pc = 0x388754u;
    {
        uint64_t bb_r2 = 0;
        // 0x388754: 0xde420010  ld          $v0, 0x10($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 18), 16), ctx->pc = 0x388754u)));
        // 0x388758: 0x30420080  andi        $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38875c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x38875c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x388760: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        if (branch_taken_0x38875c) {
            ctx->pc = 0x388820u;
            goto label_388820;
        }
    }
    // 0x388764: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x388768: 0xafa40030  sw          $a0, 0x30($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4), 0x388768u);
    // 0x38876c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x38876cu;
    {
        const bool branch_taken_0x38876c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38876Cu;
        // 0x388770: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2), 0x388770u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38876c) {
            ctx->pc = 0x388820u;
            goto label_388820;
        }
    }
    ctx->pc = 0x388774u;
label_388774:
    {
        uint64_t bb_r2 = 0;
        // 0x388774: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x388778: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x38877c: 0x50102b  sltu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x388780: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x388780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x388784: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388780) {
            ctx->pc = 0x3887C4u;
            goto label_3887c4;
        }
    }
    ctx->pc = 0x388788u;
    {
        uint64_t bb_r19 = 0;
        // 0x388788: 0x3c13ffff  lui         $s3, 0xFFFF
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x38878c: 0x13983e  dsrl32      $s3, $s3, 0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_388790:
    // 0x388790: 0xc0ee516  jal         func_3B9458
    SET_GPR_U32(ctx, 31, 0x388798u);
    // 0x388794: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___umoddi3_0x3b9458, 0x3b9458u, 0x388798u)) {
        return;
    }
    ctx->pc = 0x388798u;
label_388798:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x388798: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x38879c: 0x64420030  daddiu      $v0, $v0, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)48));
        // 0x3887a0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3887a4: 0x304200ff  andi        $v0, $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)255));
        // 0x3887a8: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3887ac: 0xc0ee3a2  jal         func_3B8E88
    SET_GPR_U32(ctx, 31, 0x3887B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3887ACu;
    // 0x3887b0: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2), 0x3887b0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___udivdi3_0x3b8e88, 0x3b8e88u, 0x3887b4u)) {
        return;
    }
    ctx->pc = 0x3887B4u;
label_3887b4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = 0;
        // 0x3887b4: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3887b8: 0x270102b  sltu        $v0, $s3, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 19) < (uint64_t)bb_r16) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3887bc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x3887bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3887c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3887bc) {
            ctx->pc = 0x388790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_388790;
        }
    }
    ctx->pc = 0x3887C4u;
label_3887c4:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x3887c4: 0x10183c  dsll32      $v1, $s0, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 16) << (32 + 0)));
        // 0x3887c8: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x3887cc: 0x2404000a  addiu       $a0, $zero, 0xA
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x3887d0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3887d4: 0x64001b  divu        $zero, $v1, $a0
        { uint32_t divisor = static_cast<uint32_t>(bb_r4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)static_cast<uint32_t>(bb_r3); } }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_3887d8:
    // 0x3887d8: 0x50850001  beql        $a0, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x3887d8u;
    {
        const bool branch_taken_0x3887d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x3887d8) {
            ctx->pc = 0x3887DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3887D8u;
            // 0x3887dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3887E0u;
            goto label_3887e0;
        }
    }
    ctx->pc = 0x3887E0u;
label_3887e0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3887e0: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x3887e4: 0x1010  mfhi        $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(ctx->hi));
        // 0x3887e8: 0x1812  mflo        $v1
        SET_GPR_U64(ctx, 3, ctx->lo);
        // 0x3887ec: 0x24420030  addiu       $v0, $v0, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 48)))));
        // 0x3887f0: 0xa2220000  sb          $v0, 0x0($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3887F0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3887f4: 0x50850001  beql        $a0, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x3887f4u;
    {
        const bool branch_taken_0x3887f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x3887f4) {
            ctx->pc = 0x3887F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3887F4u;
            // 0x3887f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3887FCu;
            goto label_3887fc;
        }
    }
label_3887fc:
    // 0x3887fc: 0x5460fff6  bnel        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x3887fcu;
    {
        const bool branch_taken_0x3887fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3887fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3887FCu;
            // 0x388800: 0x64001b  divu        $zero, $v1, $a0 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3887D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3887d8;
        }
    }
    ctx->pc = 0x388804u;
    // 0x388804: 0x1ae00006  blez        $s7, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x388804 = (GPR_S64(ctx, 23) <= 0);
        // 0x388808: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x388804) {
            ctx->pc = 0x388820u;
            goto label_388820;
        }
    }
    ctx->pc = 0x38880Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38880c: 0xde420010  ld          $v0, 0x10($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 18), 16), ctx->pc = 0x38880Cu)));
        // 0x388810: 0xafa30038  sw          $v1, 0x38($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x388810u);
        // 0x388814: 0x30420400  andi        $v0, $v0, 0x400
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1024));
        // 0x388818: 0x2180a  movz        $v1, $zero, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        // 0x38881c: 0xafa30038  sw          $v1, 0x38($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38881Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_388820:
    // 0x388820: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x388820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 56), 0x388820u));
label_388824:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r22 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x388824: 0x2622ffde  addiu       $v0, $s1, -0x22
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967262));
        // 0x388828: 0x3a2b023  subu        $s6, $sp, $v0
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r29), GPR_U32(ctx, 2))))));
        // 0x38882c: 0x2403ffff  addiu       $v1, $zero, -0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x388830: 0x2c41021  addu        $v0, $s6, $a0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r4)));
        // 0x388834: 0x77182a  slt         $v1, $v1, $s7
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
        // 0x388838: 0x24450001  addiu       $a1, $v0, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        // 0x38883c: 0x8e440008  lw          $a0, 0x8($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38883Cu)))));
        // 0x388840: 0xa3100a  movz        $v0, $a1, $v1
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x388844: 0xde460010  ld          $a2, 0x10($s2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x388844u)));
        // 0x388848: 0x8fa30034  lw          $v1, 0x34($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x388848u));
        // 0x38884c: 0x982d  daddu       $s3, $zero, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x388850: 0x82550018  lb          $s5, 0x18($s2)
        SET_GPR_S32(ctx, 21, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x388850u));
        // 0x388854: 0x30d4000e  andi        $s4, $a2, 0xE
        SET_GPR_U64(ctx, 20, bb_r6 & (uint64_t)(uint16_t)14);
        // 0x388858: 0x431021  addu        $v0, $v0, $v1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        // 0x38885c: 0xae400008  sw          $zero, 0x8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x38885Cu);
        // 0x388860: 0x821823  subu        $v1, $a0, $v0
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2)));
        // 0x388864: 0x82202a  slt         $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0));
        // 0x388868: 0x64980a  movz        $s3, $v1, $a0
        if (bb_r4 == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x38886c: 0x1a60000d  blez        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x38886cu;
    {
        const bool branch_taken_0x38886c = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x388870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38886Cu;
        // 0x388870: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x388870u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38886c) {
            ctx->pc = 0x3888A4u;
            goto label_3888a4;
        }
    }
    // 0x388874: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x388874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x388878: 0x1282000a  beq         $s4, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x388878 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        // 0x38887c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x388878) {
            ctx->pc = 0x3888A4u;
            goto label_3888a4;
        }
    }
    ctx->pc = 0x388880u;
    // 0x388880: 0x12820008  beq         $s4, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x388880 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        // 0x388884: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388880) {
            ctx->pc = 0x3888A4u;
            goto label_3888a4;
        }
    }
    // 0x388888: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38888c: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388890: 0xc0e384e  jal         func_38E138
    SET_GPR_U32(ctx, 31, 0x388898u);
    // 0x388894: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_padn_0x38e138, 0x38e138u, 0x388898u)) {
        return;
    }
label_388898:
    // 0x388898: 0x50102a  slt         $v0, $v0, $s0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x38889c: 0x54400041  bnel        $v0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x38889cu;
    {
        const bool branch_taken_0x38889c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38889c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38889Cu;
            // 0x3888a0: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 0), 0x3888a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3889A4u;
            goto label_3889a4;
        }
    }
label_3888a4:
    // 0x3888a4: 0x6e00003  bltz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x3888a4u;
    {
        const bool branch_taken_0x3888a4 = (GPR_S64(ctx, 23) < 0);
        ctx->pc = 0x3888A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3888A4u;
        // 0x3888a8: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 56), 0x3888a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3888a4) {
            ctx->pc = 0x3888B4u;
            goto label_3888b4;
        }
    }
    // 0x3888ac: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x3888acu;
    {
        const bool branch_taken_0x3888ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3888B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3888ACu;
        // 0x3888b0: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 52), 0x3888b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3888ac) {
            ctx->pc = 0x3888D8u;
            goto label_3888d8;
        }
    }
    ctx->pc = 0x3888B4u;
label_3888b4:
    {
        uint64_t bb_r2 = 0;
        // 0x3888b4: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x3888b8: 0x2403002b  addiu       $v1, $zero, 0x2B
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        // 0x3888bc: 0x57102a  slt         $v0, $v0, $s7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0));
        // 0x3888c0: 0x2404002d  addiu       $a0, $zero, 0x2D
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        // 0x3888c4: 0x62200b  movn        $a0, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        // 0x3888c8: 0xc0e3aca  jal         func_38EB28
        SET_GPR_U32(ctx, 31, 0x3888D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3888cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_putc_0x38eb28, 0x38eb28u, 0x3888d0u)) {
        return;
    }
label_3888d0:
    // 0x3888d0: 0x4400033  bltz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x3888d0u;
    {
        const bool branch_taken_0x3888d0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x3888D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3888D0u;
        // 0x3888d4: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 52), 0x3888d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3888d0) {
            ctx->pc = 0x3889A0u;
            goto label_3889a0;
        }
    }
    ctx->pc = 0x3888D8u;
label_3888d8:
    // 0x3888d8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3888d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3888dc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3888d8) {
            ctx->pc = 0x3888FCu;
            goto label_3888fc;
        }
    }
    ctx->pc = 0x3888E0u;
    {
        uint64_t bb_r3 = 0;
        // 0x3888e0: 0x8e430050  lw          $v1, 0x50($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 80), ctx->pc = 0x3888E0u)))));
        // 0x3888e4: 0x8fa50030  lw          $a1, 0x30($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3888E4u));
        // 0x3888e8: 0x8c620034  lw          $v0, 0x34($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3888E8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3888ec: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3888F4u);
        // 0x3888f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3888ECu, 0x3888F4u, "JALR")) {
            return;
        }
    }
label_3888f4:
    // 0x3888f4: 0x5040002b  beql        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x3888f4u;
    {
        const bool branch_taken_0x3888f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3888f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3888F4u;
            // 0x3888f8: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 0), 0x3888f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3889A4u;
            goto label_3889a4;
        }
    }
label_3888fc:
    // 0x3888fc: 0x24020008  addiu       $v0, $zero, 0x8
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x388900: 0x5682000b  bnel        $s4, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x388900u;
    {
        const bool branch_taken_0x388900 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x388900) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388900u;
            // 0x388904: 0x8e430050  lw          $v1, 0x50($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 80), 0x388904u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388930u;
            goto label_388930;
        }
    }
    ctx->pc = 0x388908u;
    // 0x388908: 0x1a600008  blez        $s3, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x388908 = (GPR_S64(ctx, 19) <= 0);
        // 0x38890c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388908) {
            ctx->pc = 0x38892Cu;
            goto label_38892c;
        }
    }
    // 0x388910: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388914: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388918: 0xc0e384e  jal         func_38E138
    SET_GPR_U32(ctx, 31, 0x388920u);
    // 0x38891c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_padn_0x38e138, 0x38e138u, 0x388920u)) {
        return;
    }
label_388920:
    // 0x388920: 0x50102a  slt         $v0, $v0, $s0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x388924: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x388924u;
    {
        const bool branch_taken_0x388924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x388924) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388924u;
            // 0x388928: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 0), 0x388928u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3889A4u;
            goto label_3889a4;
        }
    }
label_38892c:
    // 0x38892c: 0x8e430050  lw          $v1, 0x50($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 80), 0x38892cu));
label_388930:
    // 0x388930: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388934: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388938: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x388938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 52), 0x388938u));
    // 0x38893c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388944u);
        // 0x388940: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38893Cu, 0x388944u, "JALR")) {
            return;
        }
    }
label_388944:
    // 0x388944: 0x54560017  bnel        $v0, $s6, . + 4 + (0x17 << 2)
    ctx->pc = 0x388944u;
    {
        const bool branch_taken_0x388944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x388944) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388944u;
            // 0x388948: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 0), 0x388948u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3889A4u;
            goto label_3889a4;
        }
    }
    // 0x38894c: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x388950: 0x5682000b  bnel        $s4, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x388950u;
    {
        const bool branch_taken_0x388950 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x388950) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388950u;
            // 0x388954: 0x8fc30000  lw          $v1, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 0), 0x388954u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388980u;
            goto label_388980;
        }
    }
    ctx->pc = 0x388958u;
    // 0x388958: 0x1a600008  blez        $s3, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x388958 = (GPR_S64(ctx, 19) <= 0);
        // 0x38895c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388958) {
            ctx->pc = 0x38897Cu;
            goto label_38897c;
        }
    }
    // 0x388960: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388964: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388968: 0xc0e384e  jal         func_38E138
    SET_GPR_U32(ctx, 31, 0x388970u);
    // 0x38896c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_padn_0x38e138, 0x38e138u, 0x388970u)) {
        return;
    }
label_388970:
    // 0x388970: 0x50102a  slt         $v0, $v0, $s0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x388974: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x388974u;
    {
        const bool branch_taken_0x388974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x388974) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x388974u;
            // 0x388978: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 0), 0x388978u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3889A4u;
            goto label_3889a4;
        }
    }
label_38897c:
    // 0x38897c: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x38897cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 0), 0x38897cu));
label_388980:
    {
        uint64_t bb_r2 = 0;
        // 0x388980: 0xdc620010  ld          $v0, 0x10($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 3), 16), ctx->pc = 0x388980u)));
        // 0x388984: 0x30426000  andi        $v0, $v0, 0x6000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)24576));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x388988: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x388988u;
    {
        const bool branch_taken_0x388988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388988u;
        // 0x38898c: 0xdfbf00d0  ld          $ra, 0xD0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 208), 0x38898cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388988) {
            ctx->pc = 0x3889D0u;
            goto label_3889d0;
        }
    }
    // 0x388990: 0xc0e2552  jal         func_389548
    SET_GPR_U32(ctx, 31, 0x388998u);
    // 0x388994: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &do_osfx__7ostream_0x389548, 0x389548u, 0x388998u)) {
        return;
    }
label_388998:
    // 0x388998: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x388998u;
    {
        const bool branch_taken_0x388998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388998u;
        // 0x38899c: 0xdfbf00d0  ld          $ra, 0xD0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 208), 0x38899cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388998) {
            ctx->pc = 0x3889D0u;
            goto label_3889d0;
        }
    }
label_3889a0:
    // 0x3889a0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x3889a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 0), 0x3889a0u));
label_3889a4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x3889a4: 0x9082001a  lbu         $v0, 0x1A($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 26), ctx->pc = 0x3889A4u))));
        // 0x3889a8: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        // 0x3889ac: 0xa082001a  sb          $v0, 0x1A($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 26), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3889ACu);
        // 0x3889b0: 0x8fc30000  lw          $v1, 0x0($fp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 30), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3889B0u)))));
        // 0x3889b4: 0xdc620010  ld          $v0, 0x10($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3889B4u)));
        // 0x3889b8: 0x30426000  andi        $v0, $v0, 0x6000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)24576));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3889bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3889bcu;
    {
        const bool branch_taken_0x3889bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3889C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3889BCu;
        // 0x3889c0: 0xdfbf00d0  ld          $ra, 0xD0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 208), 0x3889c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3889bc) {
            ctx->pc = 0x3889D0u;
            goto label_3889d0;
        }
    }
    // 0x3889c4: 0xc0e2552  jal         func_389548
    SET_GPR_U32(ctx, 31, 0x3889CCu);
    // 0x3889c8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &do_osfx__7ostream_0x389548, 0x389548u, 0x3889ccu)) {
        return;
    }
label_3889cc:
    // 0x3889cc: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x3889ccu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 208), 0x3889ccu));
label_3889d0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3889d0: 0xdfbe00c0  ld          $fp, 0xC0($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x3889D0u));
        // 0x3889d4: 0xdfb700b0  ld          $s7, 0xB0($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x3889D4u));
        // 0x3889d8: 0xdfb600a0  ld          $s6, 0xA0($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x3889D8u));
        // 0x3889dc: 0xdfb50090  ld          $s5, 0x90($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x3889DCu));
        // 0x3889e0: 0xdfb40080  ld          $s4, 0x80($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x3889E0u));
        // 0x3889e4: 0xdfb30070  ld          $s3, 0x70($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x3889E4u));
        // 0x3889e8: 0xdfb20060  ld          $s2, 0x60($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x3889E8u));
        // 0x3889ec: 0xdfb10050  ld          $s1, 0x50($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3889ECu));
        // 0x3889f0: 0xdfb00040  ld          $s0, 0x40($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3889F0u));
    }
    // 0x3889f4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3889f8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3889F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3889fc: 0x0  nop
    // NOP
    ctx->pc = 0x388a00u;
}
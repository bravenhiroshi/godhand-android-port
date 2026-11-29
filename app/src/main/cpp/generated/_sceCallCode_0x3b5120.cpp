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

// Function: _sceCallCode
// Address: 0x3b5120 - 0x3b52f0
void _sceCallCode_0x3b5120(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_sceCallCode_0x3b5120");
#endif

    if (__builtin_expect(ctx->pc != 0x3b5120u, 0)) {
        switch (ctx->pc) {
            case 0x3b5160u: goto label_3b5160;
            case 0x3b5178u: goto label_3b5178;
            case 0x3b51a0u: goto label_3b51a0;
            case 0x3b520cu: goto label_3b520c;
            case 0x3b524cu: goto label_3b524c;
            case 0x3b525cu: goto label_3b525c;
            case 0x3b5264u: goto label_3b5264;
            case 0x3b5278u: goto label_3b5278;
            case 0x3b5288u: goto label_3b5288;
            case 0x3b5298u: goto label_3b5298;
            case 0x3b52a0u: goto label_3b52a0;
            default: break;
        }
    }

    ctx->pc = 0x3b5120u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b5120: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x3b5124: 0xffb600a0  sd          $s6, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), bb_r22, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B5124u);
        // 0x3b5128: 0xffb10050  sd          $s1, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B5128u);
        // 0x3b512c: 0xa0b02d  daddu       $s6, $a1, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b5130: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b5134: 0xffb700b0  sd          $s7, 0xB0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), bb_r23, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B5134u);
        // 0x3b5138: 0xffb30070  sd          $s3, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r19, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B5138u);
        // 0x3b513c: 0x2c0202d  daddu       $a0, $s6, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r22 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b5140: 0xffbf00c0  sd          $ra, 0xC0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B5140u);
        // 0x3b5144: 0x3c170078  lui         $s7, 0x78
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x3b5148: 0xffb50090  sd          $s5, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B5148u);
        // 0x3b514c: 0x26f3ffc0  addiu       $s3, $s7, -0x40
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r23), 4294967232)))));
        // 0x3b5150: 0xffb40080  sd          $s4, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B5150u);
        // 0x3b5154: 0xffb20060  sd          $s2, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B5154u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b5158: 0xc0ecfb2  jal         func_3B3EC8
    SET_GPR_U32(ctx, 31, 0x3B5160u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5158u;
    // 0x3b515c: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16), 0x3b515cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_sceFsWaitS_0x3b3ec8, 0x3b3ec8u, 0x3b5160u)) {
        return;
    }
label_3b5160:
    // 0x3b5160: 0x3c020040  lui         $v0, 0x40
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x3b5164: 0x8c43aedc  lw          $v1, -0x5124($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3FAEDCu));
    // 0x3b5168: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3b5168u;
    {
        const bool branch_taken_0x3b5168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b5168) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5168u;
            // 0x3b516c: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3b516cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B517Cu;
            goto label_3b517c;
        }
    }
    // 0x3b5170: 0xc0ecfd4  jal         func_3B3F50
    SET_GPR_U32(ctx, 31, 0x3B5178u);
    ctx->pc = 0x3B3F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B3F50u, 0x3B5170u, 0x3B5178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_3b5178:
    // 0x3b5178: 0x92220000  lbu         $v0, 0x0($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3b5178u));
label_3b517c:
    // 0x3b517c: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b5180: 0x21e00  sll         $v1, $v0, 24
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x3b5184: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x3b5184u;
    {
        const bool branch_taken_0x3b5184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B5188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5184u;
        // 0x3b5188: 0xa262000c  sb          $v0, 0xC($s3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 2), 0x3b5188u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b5184) {
            ctx->pc = 0x3B51CCu;
            goto label_3b51cc;
        }
    }
    ctx->pc = 0x3B518Cu;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3b518c: 0x3c050046  lui         $a1, 0x46
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
        // 0x3b5190: 0x27b20030  addiu       $s2, $sp, 0x30
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        // 0x3b5194: 0x3c150078  lui         $s5, 0x78
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)120 << 16));
        // 0x3b5198: 0x3c140078  lui         $s4, 0x78
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)120 << 16));
        // 0x3b519c: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_3b51a0:
    // 0x3b51a0: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x3b51a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x3b51a4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3b51a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b51a8: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        if (branch_taken_0x3b51a4) {
            ctx->pc = 0x3B51DCu;
            goto label_3b51dc;
        }
    }
    ctx->pc = 0x3B51ACu;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x3b51ac: 0x2702021  addu        $a0, $s3, $s0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16))))));
        // 0x3b51b0: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 2), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B51B0u))));
        // 0x3b51b4: 0xa083000c  sb          $v1, 0xC($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B51B4u);
        // 0x3b51b8: 0x31e00  sll         $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 24)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b51bc: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x3b51bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b51bc) {
            // 0x3b51c0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->pc = 0x3B51A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b51a0;
        }
    }
    ctx->pc = 0x3B51C4u;
    // 0x3b51c4: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3b51c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b51c8: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        if (branch_taken_0x3b51c4) {
            ctx->pc = 0x3B51E0u;
            goto label_3b51e0;
        }
    }
label_3b51cc:
    // 0x3b51cc: 0x3c050046  lui         $a1, 0x46
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x3b51d0: 0x27b20030  addiu       $s2, $sp, 0x30
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3b51d4: 0x3c150078  lui         $s5, 0x78
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)120 << 16));
    // 0x3b51d8: 0x3c140078  lui         $s4, 0x78
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)120 << 16));
label_3b51dc:
    // 0x3b51dc: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x3b51dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_3b51e0:
    // 0x3b51e0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b51e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x3b51e4: 0x24a201c8  addiu       $v0, $a1, 0x1C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 456));
        if (branch_taken_0x3b51e0) {
            ctx->pc = 0x3B51F0u;
            goto label_3b51f0;
        }
    }
    // 0x3b51e8: 0xa260040b  sb          $zero, 0x40B($s3)
    WRITE8_PC(ADD32(GPR_U32(ctx, 19), 1035), (uint8_t)GPR_U32(ctx, 0), 0x3b51e8u);
    // 0x3b51ec: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x3b51ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_3b51f0:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b51f0: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3b51f4: 0xafa30014  sw          $v1, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B51F4u);
        // 0x3b51f8: 0x27a40010  addiu       $a0, $sp, 0x10
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x3b51fc: 0xafa20024  sw          $v0, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B51FCu);
        // 0x3b5200: 0x26940c00  addiu       $s4, $s4, 0xC00
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 3072)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x3b5204: 0xc0ebf28  jal         func_3AFCA0
    SET_GPR_U32(ctx, 31, 0x3B520Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5204u;
    // 0x3b5208: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0), 0x3b5208u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &CreateSema_0x3afca0, 0x3afca0u, 0x3b520cu)) {
        return;
    }
    ctx->pc = 0x3B520Cu;
label_3b520c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r17 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b520c: 0x40882d  daddu       $s1, $v0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b5210: 0xae720004  sw          $s2, 0x4($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), GPR_U32(ctx, 18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3B5210u);
        // 0x3b5214: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x3b5218: 0xae710000  sw          $s1, 0x0($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), static_cast<uint32_t>(bb_r17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3B5218u);
        // 0x3b521c: 0xae620008  sw          $v0, 0x8($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3B521Cu);
        // 0x3b5220: 0x26a416c0  addiu       $a0, $s5, 0x16C0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 5824));
        // 0x3b5224: 0x2c0282d  daddu       $a1, $s6, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b5228: 0x26e7ffc0  addiu       $a3, $s7, -0x40
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967232));
        // 0x3b522c: 0x2608000d  addiu       $t0, $s0, 0xD
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
        // 0x3b5230: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b5234: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3B5234u);
        // 0x3b5238: 0x280482d  daddu       $t1, $s4, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b523c: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3B523Cu);
        // 0x3b5240: 0x240a0004  addiu       $t2, $zero, 0x4
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x3b5244: 0xc0ece56  jal         func_3B3958
        SET_GPR_U32(ctx, 31, 0x3B524Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3b5248: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceFsSifCallRpc_0x3b3958, 0x3b3958u, 0x3b524cu)) {
        return;
    }
    ctx->pc = 0x3B524Cu;
label_3b524c:
    // 0x3b524c: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3b524c = (GPR_S64(ctx, 2) >= 0);
        // 0x3b5250: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x3b524c) {
            ctx->pc = 0x3B526Cu;
            goto label_3b526c;
        }
    }
    // 0x3b5254: 0xc0ebf2c  jal         func_3AFCB0
    SET_GPR_U32(ctx, 31, 0x3B525Cu);
    // 0x3b5258: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DeleteSema_0x3afcb0, 0x3afcb0u, 0x3b525cu)) {
        return;
    }
label_3b525c:
    // 0x3b525c: 0xc0ecfbe  jal         func_3B3EF8
    SET_GPR_U32(ctx, 31, 0x3B5264u);
    if (!runtime->callDirectStatic(rdram, ctx, &SignalSema_3B3EF8_0x3b3ef8, 0x3b3ef8u, 0x3b5264u)) {
        return;
    }
    ctx->pc = 0x3B5264u;
label_3b5264:
    // 0x3b5264: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x3b5264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b5268: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        if (branch_taken_0x3b5264) {
            ctx->pc = 0x3B52A4u;
            goto label_3b52a4;
        }
    }
label_3b526c:
    // 0x3b526c: 0x2821025  or          $v0, $s4, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x3b5270: 0xc0ecfbe  jal         func_3B3EF8
    SET_GPR_U32(ctx, 31, 0x3B5278u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5270u;
    // 0x3b5274: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x3b5274u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SignalSema_3B3EF8_0x3b3ef8, 0x3b3ef8u, 0x3b5278u)) {
        return;
    }
    ctx->pc = 0x3B5278u;
label_3b5278:
    // 0x3b5278: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3b5278 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b5278) {
            ctx->pc = 0x3B5290u;
            goto label_3b5290;
        }
    }
    // 0x3b5280: 0xc0ebf2c  jal         func_3AFCB0
    SET_GPR_U32(ctx, 31, 0x3B5288u);
    // 0x3b5284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DeleteSema_0x3afcb0, 0x3afcb0u, 0x3b5288u)) {
        return;
    }
    ctx->pc = 0x3B5288u;
label_3b5288:
    // 0x3b5288: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3b5288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b528c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        if (branch_taken_0x3b5288) {
            ctx->pc = 0x3B52A4u;
            goto label_3b52a4;
        }
    }
label_3b5290:
    // 0x3b5290: 0xc0ebf38  jal         func_3AFCE0
    SET_GPR_U32(ctx, 31, 0x3B5298u);
    // 0x3b5294: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &WaitSema_0x3afce0, 0x3afce0u, 0x3b5298u)) {
        return;
    }
label_3b5298:
    // 0x3b5298: 0xc0ebf2c  jal         func_3AFCB0
    SET_GPR_U32(ctx, 31, 0x3B52A0u);
    // 0x3b529c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DeleteSema_0x3afcb0, 0x3afcb0u, 0x3b52a0u)) {
        return;
    }
label_3b52a0:
    // 0x3b52a0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x3b52a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x3b52a0u));
label_3b52a4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b52a4: 0xdfbf00c0  ld          $ra, 0xC0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x3B52A4u));
        // 0x3b52a8: 0xdfb700b0  ld          $s7, 0xB0($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x3B52A8u));
        // 0x3b52ac: 0xdfb600a0  ld          $s6, 0xA0($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x3B52ACu));
        // 0x3b52b0: 0xdfb50090  ld          $s5, 0x90($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x3B52B0u));
        // 0x3b52b4: 0xdfb40080  ld          $s4, 0x80($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x3B52B4u));
        // 0x3b52b8: 0xdfb30070  ld          $s3, 0x70($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x3B52B8u));
        // 0x3b52bc: 0xdfb20060  ld          $s2, 0x60($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x3B52BCu));
        // 0x3b52c0: 0xdfb10050  ld          $s1, 0x50($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3B52C0u));
        // 0x3b52c4: 0xdfb00040  ld          $s0, 0x40($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3B52C4u));
    }
    // 0x3b52c8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b52cc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B52C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B52D0u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b52d0: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x3b52d4: 0x0  nop
        // NOP
        // 0x3b52d8: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x3b52dc: 0x0  nop
        // NOP
        // 0x3b52e0: 0x27bd0090  addiu       $sp, $sp, 0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 144)))));
        // 0x3b52e4: 0x0  nop
        // NOP
        // 0x3b52e8: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x3b52ec: 0x0  nop
        // NOP
        ctx->pc = 0x3b52f0u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}
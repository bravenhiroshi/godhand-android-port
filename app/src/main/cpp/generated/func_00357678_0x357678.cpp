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

// Function: func_00357678
// Address: 0x357678 - 0x357720
void func_00357678_0x357678(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00357678_0x357678");
#endif

    if (__builtin_expect(ctx->pc != 0x357678u, 0)) {
        switch (ctx->pc) {
            case 0x3576a8u: goto label_3576a8;
            case 0x3576bcu: goto label_3576bc;
            case 0x3576e0u: goto label_3576e0;
            case 0x3576f4u: goto label_3576f4;
            default: break;
        }
    }

    ctx->pc = 0x357678u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x357678: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x35767c: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x357680: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x357680u);
        // 0x357684: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x357684u);
        // 0x357688: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35768c: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35768Cu);
        // 0x357690: 0x26300a0c  addiu       $s0, $s1, 0xA0C
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 2572)))));
        // 0x357694: 0x8e020014  lw          $v0, 0x14($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x357694u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x357698: 0x5443000b  bnel        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x357698u;
    {
        const bool branch_taken_0x357698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x357698) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x357698u;
            // 0x35769c: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 24), 0x35769cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3576C8u;
            goto label_3576c8;
        }
    }
    // 0x3576a0: 0xc0d31fc  jal         func_34C7F0
    SET_GPR_U32(ctx, 31, 0x3576A8u);
    // 0x3576a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034C7F0_0x34c7f0, 0x34c7f0u, 0x3576a8u)) {
        return;
    }
label_3576a8:
    // 0x3576a8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3576a8u;
    {
        const bool branch_taken_0x3576a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3576a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3576A8u;
            // 0x3576ac: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 24), 0x3576acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3576C8u;
            goto label_3576c8;
        }
    }
    // 0x3576b0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3576b4: 0xc0d31f4  jal         func_34C7D0
    SET_GPR_U32(ctx, 31, 0x3576BCu);
    // 0x3576b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034C7D0_0x34c7d0, 0x34c7d0u, 0x3576bcu)) {
        return;
    }
label_3576bc:
    // 0x3576bc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3576bcu;
    {
        const bool branch_taken_0x3576bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3576bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3576BCu;
            // 0x3576c0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0), 0x3576c0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3576C4u;
            goto label_3576c4;
        }
    }
label_3576c4:
    // 0x3576c4: 0x8e060018  lw          $a2, 0x18($s0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 24), 0x3576c4u));
label_3576c8:
    // 0x3576c8: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3576cc: 0x54c2000e  bnel        $a2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3576ccu;
    {
        const bool branch_taken_0x3576cc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x3576cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3576CCu;
            // 0x3576d0: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x3576d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x357708u;
            goto label_357708;
        }
    }
    // 0x3576d4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3576d8: 0xc0d31fc  jal         func_34C7F0
    SET_GPR_U32(ctx, 31, 0x3576E0u);
    // 0x3576dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034C7F0_0x34c7f0, 0x34c7f0u, 0x3576e0u)) {
        return;
    }
label_3576e0:
    // 0x3576e0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3576e0u;
    {
        const bool branch_taken_0x3576e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3576e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3576E0u;
            // 0x3576e4: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 24), 0x3576e4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x357704u;
            goto label_357704;
        }
    }
    // 0x3576e8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3576ec: 0xc0d31f4  jal         func_34C7D0
    SET_GPR_U32(ctx, 31, 0x3576F4u);
    // 0x3576f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034C7D0_0x34c7d0, 0x34c7d0u, 0x3576f4u)) {
        return;
    }
label_3576f4:
    // 0x3576f4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3576f4u;
    {
        const bool branch_taken_0x3576f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3576f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3576F4u;
            // 0x3576f8: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 24), 0x3576f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x357704u;
            goto label_357704;
        }
    }
    // 0x3576fc: 0xae000018  sw          $zero, 0x18($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0), 0x3576fcu);
    // 0x357700: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357704:
    // 0x357704: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x357704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x357704u));
label_357708:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x357708: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x35770c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x35770Cu));
        // 0x357710: 0xdfb10008  ld          $s1, 0x8($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x357710u)));
        // 0x357714: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x357714u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x357718: 0x80d65f4  j           func_3597D0
    // 0x35771c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x3597D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3597D0u, 0x357718u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x357720u;
}
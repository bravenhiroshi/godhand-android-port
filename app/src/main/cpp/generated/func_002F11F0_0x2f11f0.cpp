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

// Function: func_002F11F0
// Address: 0x2f11f0 - 0x2f12b8
void func_002F11F0_0x2f11f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002F11F0_0x2f11f0");
#endif

    if (__builtin_expect(ctx->pc != 0x2f11f0u, 0)) {
        switch (ctx->pc) {
            case 0x2f123cu: goto label_2f123c;
            case 0x2f12a0u: goto label_2f12a0;
            default: break;
        }
    }

    ctx->pc = 0x2f11f0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2f11f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2f11f4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F11F4u);
        // 0x2f11f8: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F11F8u);
        // 0x2f11fc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f1200: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F1200u);
        // 0x2f1204: 0x3c110062  lui         $s1, 0x62
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)98 << 16));
        // 0x2f1208: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2f120c: 0x8e050110  lw          $a1, 0x110($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 272), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F120Cu)))));
        // 0x2f1210: 0x248419a0  addiu       $a0, $a0, 0x19A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 6560)))));
        // 0x2f1214: 0x90a2016c  lbu         $v0, 0x16C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 364), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F1214u))));
        // 0x2f1218: 0xae0202b0  sw          $v0, 0x2B0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 688), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F1218u);
        // 0x2f121c: 0x90a30170  lbu         $v1, 0x170($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 368), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F121Cu))));
        // 0x2f1220: 0xae0302b4  sw          $v1, 0x2B4($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 692), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F1220u);
        // 0x2f1224: 0x8ca20174  lw          $v0, 0x174($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 372), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F1224u)))));
        // 0x2f1228: 0xae22b674  sw          $v0, -0x498C($s1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x61B674u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x61B674u, _value); } while (0);
        // 0x2f122c: 0x8e0602b4  lw          $a2, 0x2B4($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F122Cu));
        // 0x2f1230: 0x8e0502b0  lw          $a1, 0x2B0($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 688), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F1230u)))));
        // 0x2f1234: 0xc0c180c  jal         func_306030
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2F123Cu))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2f1238: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00306030_0x306030, 0x306030u, 0x2f123cu)) {
        return;
    }
label_2f123c:
    // 0x2f123c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2f123cu;
    {
        const bool branch_taken_0x2f123c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f123c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F123Cu;
            // 0x2f1240: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x2f1240u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1258u;
            goto label_2f1258;
        }
    }
    ctx->pc = 0x2F1244u;
    {
        uint64_t bb_r4 = 0;
        // 0x2f1244: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2f1248: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x2f124c: 0x8c8602b0  lw          $a2, 0x2B0($a0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 688), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2F124Cu));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2f1250: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x2f1250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2f1254: 0x24a5ec08  addiu       $a1, $a1, -0x13F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962184));
        if (branch_taken_0x2f1250) {
            ctx->pc = 0x2F1298u;
            goto label_2f1298;
        }
    }
    ctx->pc = 0x2F1258u;
label_2f1258:
    {
        uint64_t bb_r2 = 0;
        // 0x2f1258: 0x3c020054  lui         $v0, 0x54
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)84 << 16)))));
        // 0x2f125c: 0x34425345  ori         $v0, $v0, 0x5345
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)21317));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2f1260: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2f1260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x2f1264: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2f1260) {
            ctx->pc = 0x2F128Cu;
            goto label_2f128c;
        }
    }
    ctx->pc = 0x2F1268u;
    {
        uint64_t bb_r2 = 0;
        // 0x2f1268: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2f126c: 0x3c03003c  lui         $v1, 0x3C
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        // 0x2f1270: 0x3c040062  lui         $a0, 0x62
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)98 << 16));
        // 0x2f1274: 0xa0403bb0  sb          $zero, 0x3BB0($v0)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3C3BB0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3C3BB0u, _value); } while (0);
        // 0x2f1278: 0xac603bb4  sw          $zero, 0x3BB4($v1)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3C3BB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3C3BB4u, _value); } while (0);
        // 0x2f127c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2f1280: 0xae20b674  sw          $zero, -0x498C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294948468), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2F1280u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2f1284: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2f1284u;
    {
        const bool branch_taken_0x2f1284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1284u;
        // 0x2f1288: 0xa080b670  sb          $zero, -0x4990($a0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 4), 4294948464), (uint8_t)GPR_U32(ctx, 0), 0x2f1288u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1284) {
            ctx->pc = 0x2F12A4u;
            goto label_2f12a4;
        }
    }
    ctx->pc = 0x2F128Cu;
label_2f128c:
    {
        uint64_t bb_r5 = 0;
        // 0x2f128c: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2f1290: 0x8c8602b0  lw          $a2, 0x2B0($a0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 688), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2F1290u));
        // 0x2f1294: 0x24a5ec28  addiu       $a1, $a1, -0x13D8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294962216)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_2f1298:
    // 0x2f1298: 0xc0b67da  jal         func_2D9F68
    SET_GPR_U32(ctx, 31, 0x2F12A0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1298u;
    // 0x2f129c: 0x8c8702b4  lw          $a3, 0x2B4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 692), 0x2f129cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D9F68_0x2d9f68, 0x2d9f68u, 0x2f12a0u)) {
        return;
    }
label_2f12a0:
    // 0x2f12a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f12a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f12a4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f12a4: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2F12A4u));
        // 0x2f12a8: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2F12A8u));
        // 0x2f12ac: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2F12ACu));
    }
    // 0x2f12b0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2f12b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F12B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F12B8u;
}
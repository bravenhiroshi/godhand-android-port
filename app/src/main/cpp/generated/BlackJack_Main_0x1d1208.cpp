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

// Function: BlackJack_Main
// Address: 0x1d1208 - 0x1d1330
void BlackJack_Main_0x1d1208(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("BlackJack_Main_0x1d1208");
#endif

    if (__builtin_expect(ctx->pc != 0x1d1208u, 0)) {
        switch (ctx->pc) {
            case 0x1d1258u: goto label_1d1258;
            case 0x1d126cu: goto label_1d126c;
            case 0x1d1280u: goto label_1d1280;
            case 0x1d1294u: goto label_1d1294;
            case 0x1d12a8u: goto label_1d12a8;
            case 0x1d12bcu: goto label_1d12bc;
            case 0x1d12d0u: goto label_1d12d0;
            case 0x1d12e4u: goto label_1d12e4;
            case 0x1d12f8u: goto label_1d12f8;
            case 0x1d1304u: goto label_1d1304;
            case 0x1d130cu: goto label_1d130c;
            case 0x1d1314u: goto label_1d1314;
            default: break;
        }
    }

    ctx->pc = 0x1d1208u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d1208: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x1d120c: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x1d1210: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D1210u);
        // 0x1d1214: 0x2463df58  addiu       $v1, $v1, -0x20A8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294958936)))));
        // 0x1d1218: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D1218u);
        // 0x1d121c: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D121Cu);
        // 0x1d1220: 0x24110004  addiu       $s1, $zero, 0x4
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x1d1224: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D1224u);
        // 0x1d1228: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d122c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D122Cu);
        // 0x1d1230: 0x265317d4  addiu       $s3, $s2, 0x17D4
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 6100));
        // 0x1d1234: 0x260802d  daddu       $s0, $s3, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d1238: 0x8e421804  lw          $v0, 0x1804($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 6148), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D1238u)))));
        // 0x1d123c: 0x210c0  sll         $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3)))));
        // 0x1d1240: 0x432821  addu        $a1, $v0, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x1d1244: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1d1248: 0x84a40000  lh          $a0, 0x0($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D1248u)))));
        // 0x1d124c: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D124Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1d1250: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D1258u);
        // 0x1d1254: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1D1250u, 0x1D1258u, "JALR")) {
            return;
        }
    }
label_1d1258:
    // 0x1d1258: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d1258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1d1258u));
    // 0x1d125c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1d125c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1d1260: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x1d125c) {
            ctx->pc = 0x1D126Cu;
            goto label_1d126c;
        }
    }
    // 0x1d1264: 0xc07433a  jal         func_1D0CE8
    SET_GPR_U32(ctx, 31, 0x1D126Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D0CE8_0x1d0ce8, 0x1d0ce8u, 0x1d126cu)) {
        return;
    }
    ctx->pc = 0x1D126Cu;
label_1d126c:
    // 0x1d126c: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x1d126c = (GPR_S64(ctx, 17) >= 0);
        // 0x1d1270: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x1d126c) {
            ctx->pc = 0x1D1258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1258;
        }
    }
    ctx->pc = 0x1D1274u;
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x1d1274: 0x260802d  daddu       $s0, $s3, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d1278: 0x24110004  addiu       $s1, $zero, 0x4
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x1d127c: 0x265317e8  addiu       $s3, $s2, 0x17E8
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 6120)))));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_1d1280:
    // 0x1d1280: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d1280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1d1280u));
    // 0x1d1284: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1d1284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1d1288: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x1d1284) {
            ctx->pc = 0x1D1294u;
            goto label_1d1294;
        }
    }
    // 0x1d128c: 0xc07437e  jal         func_1D0DF8
    SET_GPR_U32(ctx, 31, 0x1D1294u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D0DF8_0x1d0df8, 0x1d0df8u, 0x1d1294u)) {
        return;
    }
    ctx->pc = 0x1D1294u;
label_1d1294:
    // 0x1d1294: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x1d1294 = (GPR_S64(ctx, 17) >= 0);
        // 0x1d1298: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x1d1294) {
            ctx->pc = 0x1D1280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1280;
        }
    }
    // 0x1d129c: 0x260802d  daddu       $s0, $s3, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d12a0: 0x24110004  addiu       $s1, $zero, 0x4
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d12a4: 0x0  nop
    // NOP
label_1d12a8:
    // 0x1d12a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d12a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1d12a8u));
    // 0x1d12ac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1d12ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1d12b0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x1d12ac) {
            ctx->pc = 0x1D12BCu;
            goto label_1d12bc;
        }
    }
    // 0x1d12b4: 0xc07433a  jal         func_1D0CE8
    SET_GPR_U32(ctx, 31, 0x1D12BCu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D0CE8_0x1d0ce8, 0x1d0ce8u, 0x1d12bcu)) {
        return;
    }
    ctx->pc = 0x1D12BCu;
label_1d12bc:
    // 0x1d12bc: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x1d12bc = (GPR_S64(ctx, 17) >= 0);
        // 0x1d12c0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x1d12bc) {
            ctx->pc = 0x1D12A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d12a8;
        }
    }
    // 0x1d12c4: 0x260802d  daddu       $s0, $s3, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d12c8: 0x24110004  addiu       $s1, $zero, 0x4
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d12cc: 0x0  nop
    // NOP
label_1d12d0:
    // 0x1d12d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d12d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1d12d0u));
    // 0x1d12d4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1d12d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1d12d8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x1d12d4) {
            ctx->pc = 0x1D12E4u;
            goto label_1d12e4;
        }
    }
    // 0x1d12dc: 0xc07437e  jal         func_1D0DF8
    SET_GPR_U32(ctx, 31, 0x1D12E4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D0DF8_0x1d0df8, 0x1d0df8u, 0x1d12e4u)) {
        return;
    }
    ctx->pc = 0x1D12E4u;
label_1d12e4:
    // 0x1d12e4: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x1d12e4 = (GPR_S64(ctx, 17) >= 0);
        // 0x1d12e8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x1d12e4) {
            ctx->pc = 0x1D12D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d12d0;
        }
    }
    // 0x1d12ec: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1d12f0: 0xc07e9c4  jal         func_1FA710
    SET_GPR_U32(ctx, 31, 0x1D12F8u);
    // 0x1d12f4: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGold_0x1fa710, 0x1fa710u, 0x1d12f8u)) {
        return;
    }
label_1d12f8:
    // 0x1d12f8: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d12fc: 0xc0755e0  jal         func_1D5780
    SET_GPR_U32(ctx, 31, 0x1D1304u);
    // 0x1d1300: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D5780_0x1d5780, 0x1d5780u, 0x1d1304u)) {
        return;
    }
label_1d1304:
    // 0x1d1304: 0xc0753de  jal         func_1D4F78
    SET_GPR_U32(ctx, 31, 0x1D130Cu);
    // 0x1d1308: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &BlackJackId_Move_0x1d4f78, 0x1d4f78u, 0x1d130cu)) {
        return;
    }
label_1d130c:
    // 0x1d130c: 0xc0753f4  jal         func_1D4FD0
    SET_GPR_U32(ctx, 31, 0x1D1314u);
    // 0x1d1310: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &BlackJackId__Trans_0x1d4fd0, 0x1d4fd0u, 0x1d1314u)) {
        return;
    }
    ctx->pc = 0x1D1314u;
label_1d1314:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d1314: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1D1314u));
        // 0x1d1318: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1D1318u));
        // 0x1d131c: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1D131Cu));
        // 0x1d1320: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1D1320u));
        // 0x1d1324: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1D1324u));
    }
    // 0x1d1328: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1d132c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1330u;
}
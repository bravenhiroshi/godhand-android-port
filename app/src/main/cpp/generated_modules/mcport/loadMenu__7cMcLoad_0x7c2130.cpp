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
// Function: loadMenu__7cMcLoad
// Address: 0x7c2130 - 0x7c2510
void loadMenu__7cMcLoad_0x7c2130(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("loadMenu__7cMcLoad_0x7c2130");
#endif

    if (__builtin_expect(ctx->pc != 0x7c2130u, 0)) {
        switch (ctx->pc) {
            case 0x7c217cu: goto label_7c217c;
            case 0x7c2190u: goto label_7c2190;
            case 0x7c21a8u: goto label_7c21a8;
            case 0x7c21b8u: goto label_7c21b8;
            case 0x7c21d8u: goto label_7c21d8;
            case 0x7c21f4u: goto label_7c21f4;
            case 0x7c221cu: goto label_7c221c;
            case 0x7c224cu: goto label_7c224c;
            case 0x7c2280u: goto label_7c2280;
            case 0x7c22f0u: goto label_7c22f0;
            case 0x7c2374u: goto label_7c2374;
            case 0x7c239cu: goto label_7c239c;
            case 0x7c23d4u: goto label_7c23d4;
            case 0x7c2420u: goto label_7c2420;
            case 0x7c248cu: goto label_7c248c;
            case 0x7c24d4u: goto label_7c24d4;
            case 0x7c24e4u: goto label_7c24e4;
            case 0x7c24f4u: goto label_7c24f4;
            default: break;
        }
    }


    ctx->pc = 0x7c2130u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c2130: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x7c2134: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C2134u);
        // 0x7c2138: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C2138u);
        // 0x7c213c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c2140: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C2140u);
        // 0x7c2144: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C2144u);
        // 0x7c2148: 0x8e2300f4  lw          $v1, 0xF4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 244), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C2148u)))));
        // 0x7c214c: 0x2c620005  sltiu       $v0, $v1, 0x5
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7c2150: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    {
        const bool branch_taken_0x7c2150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c2154: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c2150) {
            ctx->pc = 0x7C2294u;
            goto label_7c2294;
        }
    }
    ctx->pc = 0x7C2158u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x7c2158: 0x3c02007d  lui         $v0, 0x7D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7c215c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x7c2160: 0x24420a50  addiu       $v0, $v0, 0xA50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 2640)))));
        // 0x7c2164: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x7c2168: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C2168u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c216c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        // 0x7c2170: 0x3c10007d  lui         $s0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)125 << 16));
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C2174u: goto label_7c2174;
            case 0x7C2198u: goto label_7c2198;
            case 0x7C21CCu: goto label_7c21cc;
            case 0x7C220Cu: goto label_7c220c;
            case 0x7C2238u: goto label_7c2238;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C216Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_7c2174:
    // 0x7c2174: 0xc1f1eb8  jal         func_7C7AE0
    SET_GPR_U32(ctx, 31, 0x7C217Cu);
    // 0x7c2178: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearProgressCnt__6cMcSys_0x7c7ae0, 0x7C7AE0u, 0x7C217Cu)) {
        return;
    }
    ctx->pc = 0x7C217Cu;
label_7c217c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c217c: 0xae200078  sw          $zero, 0x78($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 120), GPR_U32(ctx, 0), ctx->pc = 0x7C217Cu);
        // 0x7c2180: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c2184: 0x8e2500d4  lw          $a1, 0xD4($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 212), ctx->pc = 0x7C2184u));
        // 0x7c2188: 0xc1f1fec  jal         func_7C7FB0
        SET_GPR_U32(ctx, 31, 0x7C2190u);
    }
    // 0x7c218c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetPrintSaveData__6cMcSysii_0x7c7fb0, 0x7C7FB0u, 0x7C2190u)) {
        return;
    }
    ctx->pc = 0x7C2190u;
label_7c2190:
    {
        uint64_t bb_r2 = 0;
        // 0x7c2190: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x7c2194: 0xae2200f4  sw          $v0, 0xF4($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 244), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C2194u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7c2198:
    // 0x7c2198: 0x3c10007d  lui         $s0, 0x7D
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)125 << 16));
    // 0x7c219c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c21a0: 0xc1f0e34  jal         func_7C38D0
    SET_GPR_U32(ctx, 31, 0x7C21A8u);
    // 0x7c21a4: 0x26041740  addiu       $a0, $s0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5952));
    if (!runtime->callDirectStatic(rdram, ctx, &GetConnect__7cMcPortb_0x7c38d0, 0x7C38D0u, 0x7C21A8u)) {
        return;
    }
    ctx->pc = 0x7C21A8u;
label_7c21a8:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c21a8: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c21ac: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r2), ctx->pc = 0x7C21ACu);
        // 0x7c21b0: 0xc1f0b7a  jal         func_7C2DE8
        SET_GPR_U32(ctx, 31, 0x7C21B8u);
    }
    // 0x7c21b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ASyncCommandCheck__7cMcLoadi_0x7c2de8, 0x7C2DE8u, 0x7C21B8u)) {
        return;
    }
    ctx->pc = 0x7C21B8u;
label_7c21b8:
    // 0x7c21b8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7c21b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7c21bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x7c21b8) {
            ctx->pc = 0x7C21C8u;
            goto label_7c21c8;
        }
    }
    ctx->pc = 0x7C21C0u;
    // 0x7c21c0: 0x10000030  b           . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x7c21c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c21c4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x7c21c0) {
            ctx->pc = 0x7C2284u;
            goto label_7c2284;
        }
    }
label_7c21c8:
    // 0x7c21c8: 0xae2200f4  sw          $v0, 0xF4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c21c8u);
label_7c21cc:
    // 0x7c21cc: 0x26041740  addiu       $a0, $s0, 0x1740
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5952));
    // 0x7c21d0: 0xc1f0c92  jal         func_7C3248
    SET_GPR_U32(ctx, 31, 0x7C21D8u);
    // 0x7c21d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C21D8u)) {
        return;
    }
    ctx->pc = 0x7C21D8u;
label_7c21d8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c21d8: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c21dc: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c21e0: 0x1602002d  bne         $s0, $v0, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x7c21e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x7c21e4: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x7c21e0) {
            ctx->pc = 0x7C2298u;
            goto label_7c2298;
        }
    }
    // 0x7c21e8: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7c21e8u));
    // 0x7c21ec: 0xc1f0b90  jal         func_7C2E40
    SET_GPR_U32(ctx, 31, 0x7C21F4u);
    // 0x7c21f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetInfoCheck__7cMcLoadi_0x7c2e40, 0x7C2E40u, 0x7C21F4u)) {
        return;
    }
    ctx->pc = 0x7C21F4u;
label_7c21f4:
    // 0x7c21f4: 0x54500003  bnel        $v0, $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7c21f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7c21f4) {
            // 0x7c21f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->pc = 0x7C2204u;
            goto label_7c2204;
        }
    }
    // 0x7c21fc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x7c21fcu;
    {
        const bool branch_taken_0x7c21fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C21FCu;
        // 0x7c2200: 0xae2200f4  sw          $v0, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c2200u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c21fc) {
            ctx->pc = 0x7C2294u;
            goto label_7c2294;
        }
    }
label_7c2204:
    // 0x7c2204: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x7c2204u;
    {
        const bool branch_taken_0x7c2204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2204u;
        // 0x7c2208: 0xae2200f4  sw          $v0, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c2208u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2204) {
            ctx->pc = 0x7C24F4u;
            goto label_7c24f4;
        }
    }
label_7c220c:
    // 0x7c220c: 0x3c04007d  lui         $a0, 0x7D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)125 << 16));
    // 0x7c2210: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2214: 0xc1f0c92  jal         func_7C3248
    SET_GPR_U32(ctx, 31, 0x7C221Cu);
    // 0x7c2218: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C221Cu)) {
        return;
    }
label_7c221c:
    // 0x7c221c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c2220: 0x144300b5  bne         $v0, $v1, . + 4 + (0xB5 << 2)
    ctx->pc = 0x7c2220u;
    {
        const bool branch_taken_0x7c2220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7C2224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2220u;
        // 0x7c2224: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x7c2224u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2220) {
            ctx->pc = 0x7C24F8u;
            goto label_7c24f8;
        }
    }
    ctx->pc = 0x7C2228u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c2228: 0xae2000e8  sw          $zero, 0xE8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 232), GPR_U32(ctx, 0), ctx->pc = 0x7C2228u);
        // 0x7c222c: 0xae2000f0  sw          $zero, 0xF0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), GPR_U32(ctx, 0), ctx->pc = 0x7C222Cu);
    }
    // 0x7c2230: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x7c2230u;
    {
        const bool branch_taken_0x7c2230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2230u;
        // 0x7c2234: 0xae2000f4  sw          $zero, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 0), 0x7c2234u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2230) {
            ctx->pc = 0x7C24F8u;
            goto label_7c24f8;
        }
    }
    ctx->pc = 0x7C2238u;
label_7c2238:
    {
        uint64_t bb_r2 = 0;
        // 0x7c2238: 0x3c02007d  lui         $v0, 0x7D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7c223c: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c2240: 0x24501740  addiu       $s0, $v0, 0x1740
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5952));
        // 0x7c2244: 0xc1f0c92  jal         func_7C3248
        SET_GPR_U32(ctx, 31, 0x7C224Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c2248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C224Cu)) {
        return;
    }
label_7c224c:
    // 0x7c224c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c2250: 0x544300a9  bnel        $v0, $v1, . + 4 + (0xA9 << 2)
    ctx->pc = 0x7c2250u;
    {
        const bool branch_taken_0x7c2250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7c2250) {
            ctx->pc = 0x7C2254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C2250u;
            // 0x7c2254: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x7c2254u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C24F8u;
            goto label_7c24f8;
        }
    }
    ctx->pc = 0x7C2258u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c2258: 0x8e2500d8  lw          $a1, 0xD8($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 216), ctx->pc = 0x7C2258u));
        // 0x7c225c: 0x24030014  addiu       $v1, $zero, 0x14
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        // 0x7c2260: 0x8e2200d4  lw          $v0, 0xD4($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 212), ctx->pc = 0x7C2260u));
    }
    // 0x7c2264: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7c2264u;
    {
        const bool branch_taken_0x7c2264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c2264) {
            ctx->pc = 0x7C2268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C2264u;
            // 0x7c2268: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C226Cu;
            goto label_7c226c;
        }
    }
    ctx->pc = 0x7C226Cu;
label_7c226c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x7c226c: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x7c2270: 0x43001a  div         $zero, $v0, $v1
        { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x7c2274: 0x2810  mfhi        $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(ctx->hi));
        // 0x7c2278: 0xc1f0c7c  jal         func_7C31F0
        SET_GPR_U32(ctx, 31, 0x7C2280u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7c227c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetDirName__7cMcPorti_0x7c31f0, 0x7C31F0u, 0x7C2280u)) {
        return;
    }
label_7c2280:
    // 0x7c2280: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7c2280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7c2284:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c2284: 0xae2000e8  sw          $zero, 0xE8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 232), GPR_U32(ctx, 0), ctx->pc = 0x7C2284u);
        // 0x7c2288: 0xae2200f0  sw          $v0, 0xF0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), GPR_U32(ctx, 2), ctx->pc = 0x7C2288u);
    }
    // 0x7c228c: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x7c228cu;
    {
        const bool branch_taken_0x7c228c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C228Cu;
        // 0x7c2290: 0xae2000f4  sw          $zero, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 0), 0x7c2290u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c228c) {
            ctx->pc = 0x7C24F4u;
            goto label_7c24f4;
        }
    }
label_7c2294:
    // 0x7c2294: 0x3c030074  lui         $v1, 0x74
    ctx->pc = 0x7c2294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
label_7c2298:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x7c2298: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x7c229c: 0x246374a0  addiu       $v1, $v1, 0x74A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29856)))));
        // 0x7c22a0: 0xdc6401a0  ld          $a0, 0x1A0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 416), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C22A0u)));
        // 0x7c22a4: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c22a8: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    {
        const bool branch_taken_0x7c22a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c22ac: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x7c22a8) {
            ctx->pc = 0x7C23A4u;
            goto label_7c23a4;
        }
    }
    ctx->pc = 0x7C22B0u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c22b0: 0x8e2200d8  lw          $v0, 0xD8($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 216), ctx->pc = 0x7C22B0u));
        // 0x7c22b4: 0x24030014  addiu       $v1, $zero, 0x14
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        // 0x7c22b8: 0x8e2400d4  lw          $a0, 0xD4($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 212), ctx->pc = 0x7C22B8u));
    }
    // 0x7c22bc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7c22bcu;
    {
        const bool branch_taken_0x7c22bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c22bc) {
            ctx->pc = 0x7C22C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C22BCu;
            // 0x7c22c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C22C4u;
            goto label_7c22c4;
        }
    }
    ctx->pc = 0x7C22C4u;
label_7c22c4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7c22c4: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x7c22c8: 0x83001a  div         $zero, $a0, $v1
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r4));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x7c22cc: 0x1010  mfhi        $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(ctx->hi));
        // 0x7c22d0: 0x43001a  div         $zero, $v0, $v1
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x7c22d4: 0x2810  mfhi        $a1
        SET_GPR_U64(ctx, 5, ctx->hi);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c22d8: 0x4a1000f  bgez        $a1, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x7c22d8 = (GPR_S64(ctx, 5) >= 0);
        // 0x7c22dc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x7c22d8) {
            ctx->pc = 0x7C2318u;
            goto label_7c2318;
        }
    }
    // 0x7c22e0: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c22e4: 0x3c050060  lui         $a1, 0x60
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    // 0x7c22e8: 0x26230088  addiu       $v1, $s1, 0x88
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 136));
    // 0x7c22ec: 0x0  nop
    // NOP
label_7c22f0:
    // 0x7c22f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7c22f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x7c22f0u));
    // 0x7c22f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7c22f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7c22f8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x7c22f4) {
            ctx->pc = 0x7C2310u;
            goto label_7c2310;
        }
    }
    // 0x7c22fc: 0x0  nop
    ctx->pc = 0x7c22fcu;
    // NOP
    // 0x7c2300: 0x1880fffb  blez        $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x7c2300 = (GPR_S64(ctx, 4) <= 0);
        // 0x7c2304: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x7c2300) {
            ctx->pc = 0x7C22F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7c22f0;
        }
    }
    ctx->pc = 0x7C2308u;
    // 0x7c2308: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x7c2308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c230c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c2308) {
            ctx->pc = 0x7C234Cu;
            goto label_7c234c;
        }
    }
    ctx->pc = 0x7C2310u;
label_7c2310:
    // 0x7c2310: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x7c2310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c2314: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7c2310) {
            ctx->pc = 0x7C234Cu;
            goto label_7c234c;
        }
    }
    ctx->pc = 0x7C2318u;
label_7c2318:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x7c2318: 0x24a3001f  addiu       $v1, $a1, 0x1F
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 31));
        // 0x7c231c: 0x45102a  slt         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0));
        // 0x7c2320: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x7c2324: 0xa2180b  movn        $v1, $a1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
        // 0x7c2328: 0x31943  sra         $v1, $v1, 5
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
        // 0x7c232c: 0xa42004  sllv        $a0, $a0, $a1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 5) & 0x1F)))));
        // 0x7c2330: 0x31880  sll         $v1, $v1, 2
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        // 0x7c2334: 0x3c050060  lui         $a1, 0x60
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
        // 0x7c2338: 0x2231821  addu        $v1, $s1, $v1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        // 0x7c233c: 0x8c620088  lw          $v0, 0x88($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 136), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7C233Cu)))));
        // 0x7c2340: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        // 0x7c2344: 0x2102b  sltu        $v0, $zero, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r2) ? 1 : 0));
        // 0x7c2348: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_7c234c:
    // 0x7c234c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c234cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c2350: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x7c2350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x7c2354: 0x24a4ee00  addiu       $a0, $a1, -0x1200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962688));
        if (branch_taken_0x7c2350) {
            ctx->pc = 0x7C2380u;
            goto label_7c2380;
        }
    }
    // 0x7c2358: 0x24060160  addiu       $a2, $zero, 0x160
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
    // 0x7c235c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2360: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7c2364: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7c2368: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c236c: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x7C2374u);
    // 0x7c2370: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7C2374u)) {
        return;
    }
label_7c2374:
    // 0x7c2374: 0x24030004  addiu       $v1, $zero, 0x4
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7c2378: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x7c2378u;
    {
        const bool branch_taken_0x7c2378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2378u;
        // 0x7c237c: 0xae2300f4  sw          $v1, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 3), 0x7c237cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2378) {
            ctx->pc = 0x7C24C4u;
            goto label_7c24c4;
        }
    }
label_7c2380:
    // 0x7c2380: 0x24060122  addiu       $a2, $zero, 0x122
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 290));
    // 0x7c2384: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2388: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7c238c: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7c2390: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2394: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x7C239Cu);
    // 0x7c2398: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7C239Cu)) {
        return;
    }
    ctx->pc = 0x7C239Cu;
label_7c239c:
    // 0x7c239c: 0x1000004a  b           . + 4 + (0x4A << 2)
    {
        const bool branch_taken_0x7c239c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c23a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c239c) {
            ctx->pc = 0x7C24C8u;
            goto label_7c24c8;
        }
    }
    ctx->pc = 0x7C23A4u;
label_7c23a4:
    {
        uint64_t bb_r2 = 0;
        // 0x7c23a4: 0x3c022000  lui         $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x7c23a8: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c23ac: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x7c23ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c23b0: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7c23ac) {
            ctx->pc = 0x7C23F0u;
            goto label_7c23f0;
        }
    }
    ctx->pc = 0x7C23B4u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7c23b4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c23b8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7c23bc: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        // 0x7c23c0: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c23c4: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c23c8: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c23cc: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x7C23D4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c23d0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7C23D4u)) {
        return;
    }
    ctx->pc = 0x7C23D4u;
label_7c23d4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c23d4: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x7c23d8: 0x24020007  addiu       $v0, $zero, 0x7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 7)))));
        // 0x7c23dc: 0xae23007c  sw          $v1, 0x7C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 124), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C23DCu);
        // 0x7c23e0: 0xae2200f0  sw          $v0, 0xF0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C23E0u);
        // 0x7c23e4: 0xae2000f4  sw          $zero, 0xF4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 244), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C23E4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c23e8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x7c23e8u;
    {
        const bool branch_taken_0x7c23e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C23ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C23E8u;
        // 0x7c23ec: 0xae2000e8  sw          $zero, 0xE8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 0), 0x7c23ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c23e8) {
            ctx->pc = 0x7C24C4u;
            goto label_7c24c4;
        }
    }
    ctx->pc = 0x7C23F0u;
label_7c23f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x7c23f0: 0xdc6301b0  ld          $v1, 0x1B0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 432), ctx->pc = 0x7C23F0u)));
        // 0x7c23f4: 0x3c020100  lui         $v0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x7c23f8: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c23fc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x7c23fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c2400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c23fc) {
            ctx->pc = 0x7C245Cu;
            goto label_7c245c;
        }
    }
    ctx->pc = 0x7C2404u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7c2404: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7c2408: 0x24060161  addiu       $a2, $zero, 0x161
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        // 0x7c240c: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c2410: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c2414: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c2418: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x7C2420u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c241c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7C2420u)) {
        return;
    }
label_7c2420:
    // 0x7c2420: 0x8e2200d8  lw          $v0, 0xD8($s1)
    ctx->pc = 0x7c2420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 216), 0x7c2420u));
    // 0x7c2424: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7c2424 = (GPR_S64(ctx, 2) <= 0);
        // 0x7c2428: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x7c2424) {
            ctx->pc = 0x7C2434u;
            goto label_7c2434;
        }
    }
    // 0x7c242c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x7c242cu;
    {
        const bool branch_taken_0x7c242c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C242Cu;
        // 0x7c2430: 0xae2200d8  sw          $v0, 0xD8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 2), 0x7c2430u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c242c) {
            ctx->pc = 0x7C24C4u;
            goto label_7c24c4;
        }
    }
    ctx->pc = 0x7C2434u;
label_7c2434:
    {
        uint64_t bb_r2 = 0;
        // 0x7c2434: 0x8e2200d4  lw          $v0, 0xD4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 212), ctx->pc = 0x7C2434u)))));
        // 0x7c2438: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c243c: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7c243cu;
    {
        const bool branch_taken_0x7c243c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x7C2440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C243Cu;
        // 0x7c2440: 0xae2200d4  sw          $v0, 0xD4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 212), GPR_U32(ctx, 2), 0x7c2440u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c243c) {
            ctx->pc = 0x7C2454u;
            goto label_7c2454;
        }
    }
    ctx->pc = 0x7C2444u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c2444: 0x24020011  addiu       $v0, $zero, 0x11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 17)))));
        // 0x7c2448: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x7c244c: 0xae2200d4  sw          $v0, 0xD4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 212), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C244Cu);
        // 0x7c2450: 0xae2300d8  sw          $v1, 0xD8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 216), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C2450u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_7c2454:
    // 0x7c2454: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x7c2454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c2458: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7c2454) {
            ctx->pc = 0x7C24C4u;
            goto label_7c24c4;
        }
    }
    ctx->pc = 0x7C245Cu;
label_7c245c:
    {
        uint64_t bb_r2 = 0;
        // 0x7c245c: 0x3c020200  lui         $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x7c2460: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c2464: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x7c2464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c2468: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7c2464) {
            ctx->pc = 0x7C24C4u;
            goto label_7c24c4;
        }
    }
    ctx->pc = 0x7C246Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7c246c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c2470: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7c2474: 0x24060161  addiu       $a2, $zero, 0x161
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        // 0x7c2478: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c247c: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c2480: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c2484: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x7C248Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c2488: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7C248Cu)) {
        return;
    }
    ctx->pc = 0x7C248Cu;
label_7c248c:
    {
        uint64_t bb_r3 = 0;
        // 0x7c248c: 0x8e2300d8  lw          $v1, 0xD8($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 216), ctx->pc = 0x7C248Cu)))));
        // 0x7c2490: 0x28620002  slti        $v0, $v1, 0x2
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c2494: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7c2494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c2498: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        if (branch_taken_0x7c2494) {
            ctx->pc = 0x7C24A4u;
            goto label_7c24a4;
        }
    }
    // 0x7c249c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7c249cu;
    {
        const bool branch_taken_0x7c249c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C24A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C249Cu;
        // 0x7c24a0: 0xae2200d8  sw          $v0, 0xD8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 2), 0x7c24a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c249c) {
            ctx->pc = 0x7C24C4u;
            goto label_7c24c4;
        }
    }
    ctx->pc = 0x7C24A4u;
label_7c24a4:
    {
        uint64_t bb_r2 = 0;
        // 0x7c24a4: 0x8e2200d4  lw          $v0, 0xD4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 212), ctx->pc = 0x7C24A4u)))));
        // 0x7c24a8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x7c24ac: 0x28430012  slti        $v1, $v0, 0x12
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)18) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c24b0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7c24b0u;
    {
        const bool branch_taken_0x7c24b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C24B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C24B0u;
        // 0x7c24b4: 0xae2200d4  sw          $v0, 0xD4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 212), GPR_U32(ctx, 2), 0x7c24b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c24b0) {
            ctx->pc = 0x7C24C0u;
            goto label_7c24c0;
        }
    }
    ctx->pc = 0x7C24B8u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c24b8: 0xae2000d4  sw          $zero, 0xD4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 212), GPR_U32(ctx, 0), ctx->pc = 0x7C24B8u);
        // 0x7c24bc: 0xae2000d8  sw          $zero, 0xD8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 216), GPR_U32(ctx, 0), ctx->pc = 0x7C24BCu);
    }
label_7c24c0:
    // 0x7c24c0: 0x2412ffff  addiu       $s2, $zero, -0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7c24c4:
    // 0x7c24c4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c24c8:
    // 0x7c24c8: 0x24050005  addiu       $a1, $zero, 0x5
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7c24cc: 0xc1f2254  jal         func_7C8950
    SET_GPR_U32(ctx, 31, 0x7C24D4u);
    // 0x7c24d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &SetIdDisp__6cMcSysQ26cMcSys11eMcIdMarkNob_0x7c8950, 0x7C8950u, 0x7C24D4u)) {
        return;
    }
label_7c24d4:
    // 0x7c24d4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c24d8: 0x24050005  addiu       $a1, $zero, 0x5
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7c24dc: 0xc1f227a  jal         func_7C89E8
    SET_GPR_U32(ctx, 31, 0x7C24E4u);
    // 0x7c24e0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyIdWorldPos__6cMcSysQ26cMcSys11eMcIdMarkNoT1_0x7c89e8, 0x7C89E8u, 0x7C24E4u)) {
        return;
    }
label_7c24e4:
    // 0x7c24e4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c24e8: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c24ec: 0xc1f1fec  jal         func_7C7FB0
    SET_GPR_U32(ctx, 31, 0x7C24F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C24ECu;
    // 0x7c24f0: 0x8c8500d4  lw          $a1, 0xD4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 212), 0x7c24f0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetPrintSaveData__6cMcSysii_0x7c7fb0, 0x7C7FB0u, 0x7C24F4u)) {
        return;
    }
label_7c24f4:
    // 0x7c24f4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7c24f4u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x7c24f4u));
label_7c24f8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c24f8: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7C24F8u));
        // 0x7c24fc: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7C24FCu));
        // 0x7c2500: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7C2500u));
    }
    // 0x7c2504: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7c2508: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7c250c: 0x0  nop
    // NOP
    ctx->pc = 0x7c2510u;
}
} // namespace gh_mcport

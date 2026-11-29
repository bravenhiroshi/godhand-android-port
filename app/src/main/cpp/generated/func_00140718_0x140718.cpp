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

// Function: func_00140718
// Address: 0x140718 - 0x140860
void func_00140718_0x140718(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00140718_0x140718");
#endif

    if (__builtin_expect(ctx->pc != 0x140718u, 0)) {
        switch (ctx->pc) {
            case 0x14078cu: goto label_14078c;
            case 0x1407b0u: goto label_1407b0;
            case 0x1407c4u: goto label_1407c4;
            case 0x140808u: goto label_140808;
            case 0x14081cu: goto label_14081c;
            default: break;
        }
    }

    ctx->pc = 0x140718u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x140718: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x14071c: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14071Cu);
        // 0x140720: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140720u);
        // 0x140724: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x140728: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140728u);
        // 0x14072c: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x140730: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140730u);
        // 0x140734: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140734u);
        // 0x140738: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140738u);
        // 0x14073c: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14073Cu);
        // 0x140740: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140740u);
        // 0x140744: 0x82620384  lb          $v0, 0x384($s3)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 900), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140744u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x140748: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x140748u;
    {
        const bool branch_taken_0x140748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140748u;
        // 0x14074c: 0x92630384  lbu         $v1, 0x384($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 900), 0x14074cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140748) {
            ctx->pc = 0x140758u;
            goto label_140758;
        }
    }
    // 0x140750: 0x50c00039  beql        $a2, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x140750u;
    {
        const bool branch_taken_0x140750 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x140750) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140750u;
            // 0x140754: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x140754u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140838u;
            goto label_140838;
        }
    }
    ctx->pc = 0x140758u;
label_140758:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x140758: 0x24120050  addiu       $s2, $zero, 0x50
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 80)))));
        // 0x14075c: 0x2463000a  addiu       $v1, $v1, 0xA
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 10)))));
        // 0x140760: 0x2121018  mult        $v0, $s0, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r16)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r18)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x140764: 0xa2630384  sb          $v1, 0x384($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 900), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x140764u);
        // 0x140768: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14076c: 0x26160001  addiu       $s6, $s0, 0x1
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1));
        // 0x140770: 0x24140001  addiu       $s4, $zero, 0x1
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x140774: 0x2611ffff  addiu       $s1, $s0, -0x1
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967295));
        // 0x140778: 0x244200c0  addiu       $v0, $v0, 0xC0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 192)))));
        // 0x14077c: 0x2621021  addu        $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r2))))));
        // 0x140780: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x140784: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x14078Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140784u;
    // 0x140788: 0xae62035c  sw          $v0, 0x35C($s3) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 860), GPR_U32(ctx, 2), 0x140788u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x14078cu)) {
        return;
    }
label_14078c:
    // 0x14078c: 0x24030080  addiu       $v1, $zero, 0x80
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x140790: 0x6200011  bltz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x140790u;
    {
        const bool branch_taken_0x140790 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x140794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140790u;
        // 0x140794: 0xa043004f  sb          $v1, 0x4F($v0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 2), 79), (uint8_t)GPR_U32(ctx, 3), 0x140794u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x140790) {
            ctx->pc = 0x1407D8u;
            goto label_1407d8;
        }
    }
    ctx->pc = 0x140798u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x140798: 0x2321018  mult        $v0, $s1, $s2
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r18)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x14079c: 0x24150020  addiu       $s5, $zero, 0x20
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x1407a0: 0x26720360  addiu       $s2, $s3, 0x360
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 864)))));
        // 0x1407a4: 0x244200c0  addiu       $v0, $v0, 0xC0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 192)))));
        // 0x1407a8: 0x538021  addu        $s0, $v0, $s3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r19)));
        // 0x1407ac: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_1407b0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1407b0: 0xae500000  sw          $s0, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), static_cast<uint32_t>(bb_r16), ctx->pc = 0x1407B0u);
        // 0x1407b4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1407b8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1407bc: 0xc0aa904  jal         func_2AA410
        SET_GPR_U32(ctx, 31, 0x1407C4u);
    }
    // 0x1407c0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x1407c4u)) {
        return;
    }
    ctx->pc = 0x1407C4u;
label_1407c4:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x1407c4: 0x26940001  addiu       $s4, $s4, 0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 1)))));
        // 0x1407c8: 0xa055004f  sb          $s5, 0x4F($v0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 2), 79), (uint8_t)GPR_U32(ctx, 21), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x1407C8u);
        // 0x1407cc: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x1407d0: 0x621fff7  bgez        $s1, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x1407d0 = (GPR_S64(ctx, 17) >= 0);
        // 0x1407d4: 0x2610ffb0  addiu       $s0, $s0, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967216));
        if (branch_taken_0x1407d0) {
            ctx->pc = 0x1407B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1407b0;
        }
    }
    ctx->pc = 0x1407D8u;
label_1407d8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r17 = 0;
        // 0x1407d8: 0x92620358  lbu         $v0, 0x358($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 856), ctx->pc = 0x1407D8u))));
        // 0x1407dc: 0x2c0882d  daddu       $s1, $s6, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1407e0: 0x222102a  slt         $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x1407e4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x1407e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1407e8: 0x24030050  addiu       $v1, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        if (branch_taken_0x1407e4) {
            ctx->pc = 0x140834u;
            goto label_140834;
        }
    }
    ctx->pc = 0x1407ECu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x1407ec: 0x141080  sll         $v0, $s4, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r20), 2)))));
        // 0x1407f0: 0x2231818  mult        $v1, $s1, $v1
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x1407f4: 0x2442035c  addiu       $v0, $v0, 0x35C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 860)))));
        // 0x1407f8: 0x539021  addu        $s2, $v0, $s3
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r19)));
        // 0x1407fc: 0x24140020  addiu       $s4, $zero, 0x20
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 32)))));
        // 0x140800: 0x246300c0  addiu       $v1, $v1, 0xC0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 192)))));
        // 0x140804: 0x738021  addu        $s0, $v1, $s3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r19)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
label_140808:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x140808: 0xae500000  sw          $s0, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), static_cast<uint32_t>(bb_r16), ctx->pc = 0x140808u);
        // 0x14080c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x140810: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x140814: 0xc0aa904  jal         func_2AA410
        SET_GPR_U32(ctx, 31, 0x14081Cu);
    }
    // 0x140818: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x14081cu)) {
        return;
    }
    ctx->pc = 0x14081Cu;
label_14081c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x14081c: 0x26520004  addiu       $s2, $s2, 0x4
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4)))));
        // 0x140820: 0xa054004f  sb          $s4, 0x4F($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 79), (uint8_t)GPR_U32(ctx, 20), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x140820u);
        // 0x140824: 0x92620358  lbu         $v0, 0x358($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 856), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x140824u))));
        // 0x140828: 0x222102a  slt         $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 17) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x14082c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x14082c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x140830: 0x26100050  addiu       $s0, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        if (branch_taken_0x14082c) {
            ctx->pc = 0x140808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140808;
        }
    }
label_140834:
    // 0x140834: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x140834u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x140834u));
label_140838:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x140838: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x140838u));
        // 0x14083c: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x14083Cu));
        // 0x140840: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x140840u));
        // 0x140844: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x140844u));
        // 0x140848: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x140848u));
        // 0x14084c: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x14084Cu));
        // 0x140850: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x140850u));
    }
    // 0x140854: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x140858: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x14085c: 0x0  nop
    // NOP
    ctx->pc = 0x140860u;
}
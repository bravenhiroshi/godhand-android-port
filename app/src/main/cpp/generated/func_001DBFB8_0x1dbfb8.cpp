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

// Function: func_001DBFB8
// Address: 0x1dbfb8 - 0x1dc1a8
void func_001DBFB8_0x1dbfb8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001DBFB8_0x1dbfb8");
#endif

    if (__builtin_expect(ctx->pc != 0x1dbfb8u, 0)) {
        switch (ctx->pc) {
            case 0x1dc040u: goto label_1dc040;
            case 0x1dc068u: goto label_1dc068;
            case 0x1dc0c8u: goto label_1dc0c8;
            case 0x1dc0e8u: goto label_1dc0e8;
            default: break;
        }
    }

    ctx->pc = 0x1dbfb8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r12 = 0;
        uint64_t bb_r13 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1dbfb8: 0x8c823004  lw          $v0, 0x3004($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12292), ctx->pc = 0x1DBFB8u)))));
        // 0x1dbfbc: 0xc0c82d  daddu       $t9, $a2, $zero
        SET_GPR_U64(ctx, 25, (uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dbfc0: 0xe0782d  daddu       $t7, $a3, $zero
        SET_GPR_U64(ctx, 15, (uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dbfc4: 0x8c8d3008  lw          $t5, 0x3008($a0)
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12296), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1DBFC4u)))));
        // 0x1dbfc8: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x1DBFC8u)))));
        // 0x1dbfcc: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1dbfd0: 0x8c87300c  lw          $a3, 0x300C($a0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12300), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DBFD0u)))));
        // 0x1dbfd4: 0xa0c02d  daddu       $t8, $a1, $zero
        SET_GPR_U64(ctx, 24, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dbfd8: 0x8c620604  lw          $v0, 0x604($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1540), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DBFD8u)))));
        // 0x1dbfdc: 0x240c0001  addiu       $t4, $zero, 0x1
        static_cast<void>(bb_r12 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1dbfe0: 0x8c863010  lw          $a2, 0x3010($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12304), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DBFE0u)))));
        // 0x1dbfe4: 0x27ae0010  addiu       $t6, $sp, 0x10
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x1dbfe8: 0xa7a20000  sh          $v0, 0x0($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DBFE8u);
        // 0x1dbfec: 0x8da30000  lw          $v1, 0x0($t5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r13), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DBFECu)))));
        // 0x1dbff0: 0x8c853014  lw          $a1, 0x3014($a0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12308), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DBFF0u)))));
        // 0x1dbff4: 0x8c620604  lw          $v0, 0x604($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1540), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DBFF4u)))));
        // 0x1dbff8: 0x202d  daddu       $a0, $zero, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1dbffc: 0xa7a20002  sh          $v0, 0x2($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 2), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DBFFCu);
        // 0x1dc000: 0x8ce30000  lw          $v1, 0x0($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC000u)))));
        // 0x1dc004: 0x8c620604  lw          $v0, 0x604($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1540), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC004u)))));
        // 0x1dc008: 0xa7a20004  sh          $v0, 0x4($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC008u);
        // 0x1dc00c: 0x8cc30000  lw          $v1, 0x0($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC00Cu)))));
        // 0x1dc010: 0x8c620604  lw          $v0, 0x604($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1540), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC010u)))));
        // 0x1dc014: 0xa7a20006  sh          $v0, 0x6($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 6), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC014u);
        // 0x1dc018: 0x8ca30000  lw          $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC018u)))));
        // 0x1dc01c: 0x8c620604  lw          $v0, 0x604($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1540), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC01Cu)))));
        // 0x1dc020: 0xa7ac0018  sh          $t4, 0x18($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), (uint16_t)static_cast<uint32_t>(bb_r12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC020u);
        // 0x1dc024: 0xa7a20008  sh          $v0, 0x8($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC024u);
        // 0x1dc028: 0xa7ac0010  sh          $t4, 0x10($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), (uint16_t)static_cast<uint32_t>(bb_r12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC028u);
        // 0x1dc02c: 0xa7ac0012  sh          $t4, 0x12($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 18), (uint16_t)static_cast<uint32_t>(bb_r12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC02Cu);
        // 0x1dc030: 0xa7ac0014  sh          $t4, 0x14($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), (uint16_t)static_cast<uint32_t>(bb_r12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC030u);
        // 0x1dc034: 0xa7ac0016  sh          $t4, 0x16($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 22), (uint16_t)static_cast<uint32_t>(bb_r12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC034u);
        // 0x1dc038: 0x24850001  addiu       $a1, $a0, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x1dc03c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
        Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_1dc040:
    // 0x1dc040: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x1dc040u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1dc044: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x1dc044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1dc048: 0xa0682d  daddu       $t5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1dc044) {
            ctx->pc = 0x1DC0A8u;
            goto label_1dc0a8;
        }
    }
    ctx->pc = 0x1DC04Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r14 = Ps2GetGprU64(ctx, 14);
        // 0x1dc04c: 0x41040  sll         $v0, $a0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x1dc050: 0xd1840  sll         $v1, $t5, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 13), 1)))));
        // 0x1dc054: 0x1c23021  addu        $a2, $t6, $v0
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r14), static_cast<uint32_t>(bb_r2)));
        // 0x1dc058: 0x3a26021  addu        $t4, $sp, $v0
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r2)));
        // 0x1dc05c: 0x1c32021  addu        $a0, $t6, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r14), static_cast<uint32_t>(bb_r3))))));
        // 0x1dc060: 0x2407000e  addiu       $a3, $zero, 0xE
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        // 0x1dc064: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1dc068:
    // 0x1dc068: 0x95830000  lhu         $v1, 0x0($t4)
    ctx->pc = 0x1dc068u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 12), 0), 0x1dc068u));
    // 0x1dc06c: 0x1067000b  beq         $v1, $a3, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1dc06c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        // 0x1dc070: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x1dc06c) {
            ctx->pc = 0x1DC09Cu;
            goto label_1dc09c;
        }
    }
    // 0x1dc074: 0x9482fff0  lhu         $v0, -0x10($a0)
    ctx->pc = 0x1dc074u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 4294967280), 0x1dc074u));
    // 0x1dc078: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1dc078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dc078) {
            ctx->pc = 0x1DC09Cu;
            goto label_1dc09c;
        }
    }
    ctx->pc = 0x1DC080u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x1dc080: 0x94c20000  lhu         $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), ctx->pc = 0x1DC080u))));
        // 0x1dc084: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1dc088: 0xa4c20000  sh          $v0, 0x0($a2)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1DC088u);
        // 0x1dc08c: 0xa487fff0  sh          $a3, -0x10($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4294967280), (uint16_t)GPR_U32(ctx, 7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1DC08Cu);
        // 0x1dc090: 0x94820000  lhu         $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1DC090u))));
        // 0x1dc094: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x1dc098: 0xa4820000  sh          $v0, 0x0($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1DC098u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1dc09c:
    // 0x1dc09c: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x1dc09cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1dc0a0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    {
        const bool branch_taken_0x1dc0a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dc0a4: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x1dc0a0) {
            ctx->pc = 0x1DC068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc068;
        }
    }
    ctx->pc = 0x1DC0A8u;
label_1dc0a8:
    {
        uint64_t bb_r4 = 0;
        // 0x1dc0a8: 0x1a0202d  daddu       $a0, $t5, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1dc0ac: 0x28820004  slti        $v0, $a0, 0x4
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)(int32_t)4) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1dc0b0: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    {
        const bool branch_taken_0x1dc0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dc0b4: 0x24850001  addiu       $a1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x1dc0b0) {
            ctx->pc = 0x1DC040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc040;
        }
    }
    ctx->pc = 0x1DC0B8u;
    {
        uint64_t bb_r3 = 0;
        // 0x1dc0b8: 0x182d  daddu       $v1, $zero, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1dc0bc: 0x27ad0010  addiu       $t5, $sp, 0x10
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        // 0x1dc0c0: 0x24650001  addiu       $a1, $v1, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1));
        // 0x1dc0c4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1dc0c8:
    // 0x1dc0c8: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x1dc0c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1dc0cc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x1dc0cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1dc0d0: 0xa0602d  daddu       $t4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1dc0cc) {
            ctx->pc = 0x1DC134u;
            goto label_1dc134;
        }
    }
    ctx->pc = 0x1DC0D4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r13 = Ps2GetGprU64(ctx, 13);
        // 0x1dc0d4: 0x31040  sll         $v0, $v1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x1dc0d8: 0xc1840  sll         $v1, $t4, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 12), 1)))));
        // 0x1dc0dc: 0x1a23821  addu        $a3, $t5, $v0
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r13), static_cast<uint32_t>(bb_r2)));
        // 0x1dc0e0: 0x3a23021  addu        $a2, $sp, $v0
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r2)));
        // 0x1dc0e4: 0x1a32021  addu        $a0, $t5, $v1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r13), static_cast<uint32_t>(bb_r3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1dc0e8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1dc0e8: 0x9483fff0  lhu         $v1, -0x10($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 4), 4294967280), ctx->pc = 0x1DC0E8u))));
        // 0x1dc0ec: 0x94c20000  lhu         $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 6), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1DC0ECu))));
        // 0x1dc0f0: 0x62102b  sltu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1dc0f4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1dc0f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1dc0f8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x1dc0f4) {
            ctx->pc = 0x1DC128u;
            goto label_1dc128;
        }
    }
    ctx->pc = 0x1DC0FCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1dc0fc: 0xa7a30020  sh          $v1, 0x20($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), (uint16_t)static_cast<uint32_t>(bb_r3), ctx->pc = 0x1DC0FCu);
        // 0x1dc100: 0x94c20000  lhu         $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), ctx->pc = 0x1DC100u))));
        // 0x1dc104: 0xa482fff0  sh          $v0, -0x10($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4294967280), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1DC104u);
        // 0x1dc108: 0x97a30020  lhu         $v1, 0x20($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1DC108u))));
        // 0x1dc10c: 0xa4c30000  sh          $v1, 0x0($a2)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1DC10Cu);
        // 0x1dc110: 0x94820000  lhu         $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1DC110u))));
        // 0x1dc114: 0xa7a20022  sh          $v0, 0x22($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 34), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1DC114u);
        // 0x1dc118: 0x94e30000  lhu         $v1, 0x0($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1DC118u))));
        // 0x1dc11c: 0xa4830000  sh          $v1, 0x0($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1DC11Cu);
        // 0x1dc120: 0x97a20022  lhu         $v0, 0x22($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 34), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1DC120u))));
        // 0x1dc124: 0xa4e20000  sh          $v0, 0x0($a3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1DC124u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1dc128:
    // 0x1dc128: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x1dc128u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1dc12c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    {
        const bool branch_taken_0x1dc12c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dc130: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x1dc12c) {
            ctx->pc = 0x1DC0E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc0e8;
        }
    }
    ctx->pc = 0x1DC134u;
label_1dc134:
    {
        uint64_t bb_r3 = 0;
        // 0x1dc134: 0x180182d  daddu       $v1, $t4, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1dc138: 0x28620004  slti        $v0, $v1, 0x4
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)4) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1dc13c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    {
        const bool branch_taken_0x1dc13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dc140: 0x24650001  addiu       $a1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        if (branch_taken_0x1dc13c) {
            ctx->pc = 0x1DC0C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc0c8;
        }
    }
    ctx->pc = 0x1DC144u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1dc144: 0x97a20000  lhu         $v0, 0x0($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1DC144u))));
        // 0x1dc148: 0x97a30002  lhu         $v1, 0x2($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1DC148u))));
        // 0x1dc14c: 0xa7020000  sh          $v0, 0x0($t8)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 24), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1DC14Cu);
        // 0x1dc150: 0x97a40004  lhu         $a0, 0x4($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1DC150u))));
        // 0x1dc154: 0xa5e30000  sh          $v1, 0x0($t7)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1DC154u);
        // 0x1dc158: 0xa5240000  sh          $a0, 0x0($t1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1DC158u);
        // 0x1dc15c: 0x97a20006  lhu         $v0, 0x6($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1DC15Cu))));
        // 0x1dc160: 0x97a50008  lhu         $a1, 0x8($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1DC160u))));
        // 0x1dc164: 0xa5620000  sh          $v0, 0x0($t3)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC164u);
        // 0x1dc168: 0x8fa20038  lw          $v0, 0x38($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC168u)))));
        // 0x1dc16c: 0x97a40010  lhu         $a0, 0x10($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC16Cu))));
        // 0x1dc170: 0xa4450000  sh          $a1, 0x0($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), (uint16_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC170u);
        // 0x1dc174: 0x97a30012  lhu         $v1, 0x12($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC174u))));
        // 0x1dc178: 0xa7240000  sh          $a0, 0x0($t9)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 25), 0), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC178u);
        // 0x1dc17c: 0xa5030000  sh          $v1, 0x0($t0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC17Cu);
        // 0x1dc180: 0x97a20014  lhu         $v0, 0x14($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC180u))));
        // 0x1dc184: 0x97a40016  lhu         $a0, 0x16($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC184u))));
        // 0x1dc188: 0xa5420000  sh          $v0, 0x0($t2)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC188u);
        // 0x1dc18c: 0x8fa20030  lw          $v0, 0x30($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC18Cu)))));
        // 0x1dc190: 0x97a50018  lhu         $a1, 0x18($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC190u))));
        // 0x1dc194: 0xa4440000  sh          $a0, 0x0($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC194u);
        // 0x1dc198: 0x8fa30040  lw          $v1, 0x40($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC198u)))));
        // 0x1dc19c: 0xa4650000  sh          $a1, 0x0($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), (uint16_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC19Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1dc1a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1dc1a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC1A8u;
}
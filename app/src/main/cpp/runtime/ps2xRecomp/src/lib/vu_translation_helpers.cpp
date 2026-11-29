#include "ps2recomp/code_generator.h"
#include "ps2recomp/codegen_helpers.h"
#include "ps2recomp/instructions.h"
#include "ps2recomp/types.h"
#include <fmt/format.h>
#include <sstream>
#include <cmath>

namespace ps2recomp
{
    namespace
    {
        inline std::string formatVuAssign(std::string_view target, std::string_view valueExpr, uint8_t destMask)
        {
            const uint8_t mask = destMask & 0xFu;
            if (mask == 0u)
                return "// VU nop mask";
            if (mask == 0xFu)
                return fmt::format("{} = {};", target, valueExpr);
            return fmt::format("{} = ps2VuBlendMask<0x{:X}u>({}, {});", target, mask, target, valueExpr);
        }

        inline std::string formatVuBlock(std::string_view target, std::string_view bodyExpr, uint8_t destMask)
        {
            const uint8_t mask = destMask & 0xFu;
            if (mask == 0u)
                return "// VU nop mask";
            if (mask == 0xFu)
                return fmt::format("{{ {} {} = res; }}", bodyExpr, target);
            return fmt::format("{{ {} {} = ps2VuBlendMask<0x{:X}u>({}, res); }}", bodyExpr, target, mask, target);
        }
    }

    std::string CodeGenerator::translateVU_VADD_Field(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        uint8_t field = inst.function & 0x3;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = PS2_VADD(ctx->vu0_vf[{}], ps2VuBcast<{}>(ctx->vu0_vf[{}]));", vfs, field, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VSUB_Field(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        uint8_t field = inst.function & 0x3;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = PS2_VSUB(ctx->vu0_vf[{}], ps2VuBcast<{}>(ctx->vu0_vf[{}]));", vfs, field, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMUL_Field(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        uint8_t field = inst.function & 0x3;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBcast<{}>(ctx->vu0_vf[{}]));", vfs, field, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VADD(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = PS2_VADD(ctx->vu0_vf[{}], ctx->vu0_vf[{}]);", vfs, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VSUB(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = PS2_VSUB(ctx->vu0_vf[{}], ctx->vu0_vf[{}]);", vfs, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMUL(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = PS2_VMUL(ctx->vu0_vf[{}], ctx->vu0_vf[{}]);", vfs, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VDIV(const Instruction &inst)
    {
        uint8_t fsf = inst.vectorInfo.fsf;
        uint8_t ftf = inst.vectorInfo.ftf;
        uint8_t fs_reg = inst.rd;
        uint8_t ft_reg = inst.rt;

        return fmt::format("{{ float fs = ps2VuLaneF32<{}>(ctx->vu0_vf[{}]); float ft = ps2VuLaneF32<{}>(ctx->vu0_vf[{}]); ctx->vu0_q = ps2VuDivide(ctx->vu0_status, fs, ft); }}", fsf, fs_reg, ftf, ft_reg);
    }

    std::string CodeGenerator::translateVU_VSQRT(const Instruction &inst)
    {
        uint8_t ftf = inst.vectorInfo.ftf;
        uint8_t ft_reg = inst.rt;
        return fmt::format("{{ float ft = ps2VuLaneF32<{}>(ctx->vu0_vf[{}]); ctx->vu0_q = ps2VuSqrt(ctx->vu0_status, ft); }}", ftf, ft_reg);
    }

    std::string CodeGenerator::translateVU_VRSQRT(const Instruction &inst)
    {
        uint8_t fsf = inst.vectorInfo.fsf;
        uint8_t ftf = inst.vectorInfo.ftf;
        uint8_t fs_reg = inst.rd;
        uint8_t ft_reg = inst.rt;
        return fmt::format("{{ float fs = ps2VuLaneF32<{}>(ctx->vu0_vf[{}]); float ft = ps2VuLaneF32<{}>(ctx->vu0_vf[{}]); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }}", fsf, fs_reg, ftf, ft_reg);
    }

    std::string CodeGenerator::translateVU_VMTIR(const Instruction &inst)
    {
        uint8_t fsf = inst.vectorInfo.fsf;
        return fmt::format("{{ uint32_t bits = ps2VuLaneU32<{}>(ctx->vu0_vf[{}]); ctx->vi[{}] = (uint16_t)(bits & 0xFFFF); }}", fsf, inst.rd, inst.rt);
    }

    std::string CodeGenerator::translateVU_VMFIR(const Instruction &inst)
    {
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", inst.rt),
            fmt::format("uint32_t tmp = (uint32_t)(int32_t)(int16_t)ctx->vi[{}]; float val; std::memcpy(&val, &tmp, sizeof(val)); __m128 res = ps2VuBroadcastF32(val);", inst.rd),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VILWR(const Instruction &inst)
    {
        const uint8_t destMask = inst.vectorInfo.vectorField;
        if (inst.rt == 0)
        {
            return "{ }";
        }
        const int lane = (destMask & 0x8) ? 0 : (destMask & 0x4) ? 1 : (destMask & 0x2) ? 2 : 3;
        return fmt::format("{{ uint16_t value; std::memcpy(&value, runtime->memory().getVU0Data() + ((static_cast<uint32_t>(ctx->vi[{}]) & 0xFFu) << 4) + {}u, sizeof(value)); ctx->vi[{}] = value; }}",
                           inst.rd, lane * 4, inst.rt);
    }

    std::string CodeGenerator::translateVU_VISWR(const Instruction &inst)
    {
        const uint8_t destMask = inst.vectorInfo.vectorField;
        std::string code = fmt::format("{{ uint8_t *vu0Mem = runtime->memory().getVU0Data() + ((static_cast<uint32_t>(ctx->vi[{}]) & 0xFFu) << 4); const uint32_t value = ctx->vi[{}]; ",
                                       inst.rd, inst.rt);
        for (int lane = 0; lane < 4; ++lane)
        {
            if (destMask & (0x8 >> lane))
            {
                code += fmt::format("std::memcpy(vu0Mem + {}u, &value, sizeof(value)); ", lane * 4);
            }
        }
        return code + "}";
    }

    std::string CodeGenerator::translateVU_VIADD(const Instruction &inst)
    {
        if (inst.sa == 0)
        {
            return "{ }";
        }
        return fmt::format("ctx->vi[{}] = static_cast<uint16_t>(ctx->vi[{}] + ctx->vi[{}]);", inst.sa, inst.rd, inst.rt);
    }

    std::string CodeGenerator::translateVU_VISUB(const Instruction &inst)
    {
        if (inst.sa == 0)
        {
            return "{ }";
        }
        return fmt::format("ctx->vi[{}] = static_cast<uint16_t>(ctx->vi[{}] - ctx->vi[{}]);", inst.sa, inst.rd, inst.rt);
    }

    std::string CodeGenerator::translateVU_VIADDI(const Instruction &inst)
    {
        int32_t imm5 = (inst.sa & 0x10) ? static_cast<int32_t>(inst.sa | ~0x1F) : static_cast<int32_t>(inst.sa);
        if (inst.rt == 0)
        {
            return "{ }";
        }
        return fmt::format("ctx->vi[{}] = static_cast<uint16_t>(ctx->vi[{}] + {});", inst.rt, inst.rd, imm5);
    }

    std::string CodeGenerator::translateVU_VIAND(const Instruction &inst)
    {
        if (inst.sa == 0)
        {
            return "{ }";
        }
        return fmt::format("ctx->vi[{}] = ctx->vi[{}] & ctx->vi[{}];", inst.sa, inst.rd, inst.rt);
    }

    std::string CodeGenerator::translateVU_VIOR(const Instruction &inst)
    {
        if (inst.sa == 0)
        {
            return "{ }";
        }
        return fmt::format("ctx->vi[{}] = ctx->vi[{}] | ctx->vi[{}];", inst.sa, inst.rd, inst.rt);
    }

    std::string CodeGenerator::translateVU_VCALLMS(const Instruction &inst)
    {
        // VCALLMS calls a VU0 microprogram at the specified immediate address.
        // VU0 micro memory is 4KB = 512 instructions (8 bytes each). Index is 0-511.
        uint16_t instr_index = static_cast<uint16_t>((inst.raw >> 6) & 0x1FF); // imm15[8:0]
        uint32_t target_byte_addr = static_cast<uint32_t>(instr_index) << 3;   // Convert instruction index to byte address

        return fmt::format(
            "{{ "
            "    ctx->vu0_tpc = 0x{:X}; " // Set target program counter
            "    runtime->executeVU0Microprogram(rdram, ctx, 0x{:X}); "
            "}}",
            target_byte_addr, target_byte_addr);
    }

    std::string CodeGenerator::translateVU_VCALLMSR(const Instruction &inst)
    {
        // VCALLMSR calls a VU0 microprogram at address stored in integer register
        uint8_t vis_reg_idx = inst.rd; // Source integer register (vis)

        return fmt::format(
            "{{ "
            "    uint16_t instr_index = ctx->vi[{}] & 0x1FF; "             // Get instruction index from VI[IS], mask to 9 bits
            "    uint32_t target_byte_addr = (uint32_t)instr_index << 3; " // Convert to byte address
            "    ctx->vu0_pc = target_byte_addr; "
            "    runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); "
            "}}",
            vis_reg_idx);
    }

    std::string CodeGenerator::translateVU_VRNEXT(const Instruction &inst)
    {
        std::string code = "{ uint32_t r = ps2VuLaneU32<0>(ctx->vu0_r); "
                           "r = (((r << 1) ^ ((r >> 4) & 1u) ^ ((r >> 22) & 1u)) & 0x007FFFFFu) | 0x3F800000u; "
                           "float rf; std::memcpy(&rf, &r, sizeof(rf)); ctx->vu0_r = ps2VuBroadcastF32(rf); ";
        if (inst.rt != 0)
        {
            const uint8_t m = inst.vectorInfo.vectorField & 0xFu;
            if (m != 0u)
            {
                code += formatVuAssign(fmt::format("ctx->vu0_vf[{}]", inst.rt), "ctx->vu0_r", m) + " ";
            }
        }
        return code + "}";
    }

    std::string CodeGenerator::translateVU_VMADD_Field(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        uint8_t field = inst.function & 0x3; // Extract field from function code

        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBcast<{}>(ctx->vu0_vf[{}])); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res);", vfs, field, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMSUB_Field(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        uint8_t field = inst.function & 0x3; // Extract field from function code

        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBcast<{}>(ctx->vu0_vf[{}])); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res);", vfs, field, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMINI_Field(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        uint8_t field = inst.function & 0x3;

        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = _mm_min_ps(ctx->vu0_vf[{}], ps2VuBcast<{}>(ctx->vu0_vf[{}]));", vfs, field, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMAX_Field(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        uint8_t field = inst.function & 0x3;

        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = _mm_max_ps(ctx->vu0_vf[{}], ps2VuBcast<{}>(ctx->vu0_vf[{}]));", vfs, field, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMADD(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ctx->vu0_vf[{}]); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res);", vfs, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMADDq(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_q)); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res);", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMADDi(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_i)); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res);", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMAX(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = _mm_max_ps(ctx->vu0_vf[{}], ctx->vu0_vf[{}]);", vfs, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMAXi(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = _mm_max_ps(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_i));", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMINIi(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = _mm_min_ps(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_i));", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMULi(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_i));", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMULq(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_q));", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VOPMSUB(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 fs_yzx = ps2VuSwizzleYzx(ctx->vu0_vf[{}]); __m128 ft_zxy = ps2VuSwizzleZxy(ctx->vu0_vf[{}]); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res);", vfs, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VADDq(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = PS2_VADD(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_q));", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VADDi(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = PS2_VADD(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_i));", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMSUB(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ctx->vu0_vf[{}]); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res);", vfs, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMINI(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = _mm_min_ps(ctx->vu0_vf[{}], ctx->vu0_vf[{}]);", vfs, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VSUBi(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = PS2_VSUB(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_i));", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VSUBq(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 res = PS2_VSUB(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_q));", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMSUBq(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_q)); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res);", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMSUBi(const Instruction &inst)
    {
        uint8_t vfd = inst.sa;
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", vfd),
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_i)); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res);", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VADDA_Field(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        uint8_t field = inst.function & 0x3;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 res = PS2_VADD(ctx->vu0_vf[{}], ps2VuBcast<{}>(ctx->vu0_vf[{}]));", vfs, field, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VSUBA_Field(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        uint8_t field = inst.function & 0x3;

        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 res = PS2_VSUB(ctx->vu0_vf[{}], ps2VuBcast<{}>(ctx->vu0_vf[{}]));", vfs, field, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMADDA_Field(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        uint8_t field = inst.function & 0x3;

        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBcast<{}>(ctx->vu0_vf[{}])); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res);", vfs, field, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMSUBA_Field(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        uint8_t field = inst.function & 0x3;

        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBcast<{}>(ctx->vu0_vf[{}])); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res);", vfs, field, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMULA_Field(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        uint8_t field = inst.function & 0x3;

        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBcast<{}>(ctx->vu0_vf[{}]));", vfs, field, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VADDA(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 res = PS2_VADD(ctx->vu0_vf[{}], ctx->vu0_vf[{}]);", vfs, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VADDAq(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 res = PS2_VADD(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_q));", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VADDAi(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 res = PS2_VADD(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_i));", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VSUBA(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 res = PS2_VSUB(ctx->vu0_vf[{}], ctx->vu0_vf[{}]);", vfs, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VSUBAq(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 res = PS2_VSUB(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_q));", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VSUBAi(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 res = PS2_VSUB(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_i));", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMADDA(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ctx->vu0_vf[{}]); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res);", vfs, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMADDAq(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_q)); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res);", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMADDAi(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_i)); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res);", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMSUBA(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ctx->vu0_vf[{}]); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res);", vfs, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMSUBAq(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_q)); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res);", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMSUBAi(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 mul_res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_i)); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res);", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMULA(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 res = PS2_VMUL(ctx->vu0_vf[{}], ctx->vu0_vf[{}]);", vfs, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMULAq(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_q));", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VMULAi(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 res = PS2_VMUL(ctx->vu0_vf[{}], ps2VuBroadcastF32(ctx->vu0_i));", vfs),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VOPMULA(const Instruction &inst)
    {
        uint8_t vfs = inst.rd;
        uint8_t vft = inst.rt;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        return formatVuBlock(
            "ctx->vu0_acc",
            fmt::format("__m128 fs_yzx = ps2VuSwizzleYzx(ctx->vu0_vf[{}]); __m128 ft_zxy = ps2VuSwizzleZxy(ctx->vu0_vf[{}]); __m128 res = PS2_VMUL(fs_yzx, ft_zxy);", vfs, vft),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VITOF(const Instruction &inst, int shift)
    {
        uint8_t vfs = inst.rd;
        uint8_t dest_mask = inst.vectorInfo.vectorField;
        float scale = (shift == 0) ? 1.0f : (1.0f / static_cast<float>(1 << shift));

        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", inst.rt),
            fmt::format("__m128i src = _mm_castps_si128(ctx->vu0_vf[{}]); "
                        "__m128 res = _mm_mul_ps(_mm_cvtepi32_ps(src), ps2VuBroadcastF32({}));",
                        vfs, codegen::formatFloatLiteral(scale)),
            dest_mask);
    }

    std::string CodeGenerator::translateVU_VFTOI(const Instruction &inst, int shift)
    {
        if (inst.rt == 0)
        {
            return "{ }";
        }
        const float scale = (shift == 0) ? 1.0f : static_cast<float>(1 << shift);
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", inst.rt),
            fmt::format("const __m128 src = _mm_mul_ps(ctx->vu0_vf[{}], ps2VuBroadcastF32({})); "
                        "const __m128i positiveOverflow = _mm_andnot_si128(_mm_srai_epi32(_mm_castps_si128(src), 31), _mm_castps_si128(_mm_cmpnlt_ps(src, ps2VuBroadcastF32(2147483648.0f)))); "
                        "const __m128 res = _mm_castsi128_ps(_mm_xor_si128(_mm_cvttps_epi32(src), positiveOverflow));",
                        inst.rd, codegen::formatFloatLiteral(scale)),
            inst.vectorInfo.vectorField);
    }

    namespace
    {
        std::string vu0MemoryLoad(uint8_t ft, uint8_t is, uint8_t destMask, bool preDecrement, bool postIncrement)
        {
            std::string code = "{ ";
            if (preDecrement && is != 0)
            {
                code += fmt::format("ctx->vi[{}] = static_cast<uint16_t>(ctx->vi[{}] - 1u); ", is, is);
            }
            if (ft != 0)
            {
                const uint8_t m = destMask & 0xFu;
                if (m == 0xFu)
                {
                    code += fmt::format("std::memcpy(&ctx->vu0_vf[{}], runtime->memory().getVU0Data() + ((static_cast<uint32_t>(ctx->vi[{}]) & 0xFFu) << 4), 16); ",
                                        ft, is);
                }
                else if (m != 0u)
                {
                    code += fmt::format("__m128 res; std::memcpy(&res, runtime->memory().getVU0Data() + ((static_cast<uint32_t>(ctx->vi[{}]) & 0xFFu) << 4), sizeof(res)); "
                                        "ctx->vu0_vf[{}] = ps2VuBlendMask<0x{:X}u>(ctx->vu0_vf[{}], res); ",
                                        is, ft, m, ft);
                }
            }
            if (postIncrement && is != 0)
            {
                code += fmt::format("ctx->vi[{}] = static_cast<uint16_t>(ctx->vi[{}] + 1u); ", is, is);
            }
            return code + "}";
        }

        std::string vu0MemoryStore(uint8_t fs, uint8_t it, uint8_t destMask, bool preDecrement, bool postIncrement)
        {
            std::string code = "{ ";
            if (preDecrement && it != 0)
            {
                code += fmt::format("ctx->vi[{}] = static_cast<uint16_t>(ctx->vi[{}] - 1u); ", it, it);
            }
            const uint8_t m = destMask & 0xFu;
            if (m == 0xFu)
            {
                code += fmt::format("std::memcpy(runtime->memory().getVU0Data() + ((static_cast<uint32_t>(ctx->vi[{}]) & 0xFFu) << 4), &ctx->vu0_vf[{}], 16); ",
                                    it, fs);
            }
            else if (m != 0u)
            {
                code += fmt::format("uint8_t *vu0Mem = runtime->memory().getVU0Data() + ((static_cast<uint32_t>(ctx->vi[{}]) & 0xFFu) << 4); "
                                    "__m128 old; std::memcpy(&old, vu0Mem, sizeof(old)); "
                                    "const __m128 res = ps2VuBlendMask<0x{:X}u>(old, ctx->vu0_vf[{}]); "
                                    "std::memcpy(vu0Mem, &res, sizeof(res)); ",
                                    it, m, fs);
            }
            if (postIncrement && it != 0)
            {
                code += fmt::format("ctx->vi[{}] = static_cast<uint16_t>(ctx->vi[{}] + 1u); ", it, it);
            }
            return code + "}";
        }
    }

    std::string CodeGenerator::translateVU_VLQI(const Instruction &inst)
    {
        return vu0MemoryLoad(inst.rt, inst.rd, inst.vectorInfo.vectorField, false, true);
    }

    std::string CodeGenerator::translateVU_VSQI(const Instruction &inst)
    {
        return vu0MemoryStore(inst.rd, inst.rt, inst.vectorInfo.vectorField, false, true);
    }

    std::string CodeGenerator::translateVU_VLQD(const Instruction &inst)
    {
        return vu0MemoryLoad(inst.rt, inst.rd, inst.vectorInfo.vectorField, true, false);
    }

    std::string CodeGenerator::translateVU_VSQD(const Instruction &inst)
    {
        return vu0MemoryStore(inst.rd, inst.rt, inst.vectorInfo.vectorField, true, false);
    }

    std::string CodeGenerator::translateVU_VRGET(const Instruction &inst)
    {
        if (inst.rt == 0)
        {
            return "{ }";
        }
        return formatVuBlock(
            fmt::format("ctx->vu0_vf[{}]", inst.rt),
            "const __m128 res = ps2VuBcast<0>(ctx->vu0_r);",
            inst.vectorInfo.vectorField);
    }

    std::string CodeGenerator::translateVU_VRINIT(const Instruction &inst)
    {
        return fmt::format("{{ const uint32_t bits = ps2VuLaneU32<{}>(ctx->vu0_vf[{}]); "
                           "const uint32_t rbits = 0x3F800000u | (bits & 0x007FFFFFu); float rf; std::memcpy(&rf, &rbits, sizeof(rf)); "
                           "ctx->vu0_r = ps2VuBroadcastF32(rf); }}",
                           inst.vectorInfo.fsf, inst.rd);
    }

    std::string CodeGenerator::translateVU_VRXOR(const Instruction &inst)
    {
        return fmt::format("{{ const uint32_t bits = ps2VuLaneU32<{}>(ctx->vu0_vf[{}]); "
                           "const uint32_t r = ps2VuLaneU32<0>(ctx->vu0_r); "
                           "const uint32_t rbits = 0x3F800000u | ((r ^ bits) & 0x007FFFFFu); float rf; std::memcpy(&rf, &rbits, sizeof(rf)); "
                           "ctx->vu0_r = ps2VuBroadcastF32(rf); }}",
                           inst.vectorInfo.fsf, inst.rd);
    }

}

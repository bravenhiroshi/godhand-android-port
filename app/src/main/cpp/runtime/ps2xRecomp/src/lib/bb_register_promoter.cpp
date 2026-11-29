#include "ps2recomp/Emitters/bb_register_promoter.h"
#include "ps2recomp/types.h"

#include <fmt/format.h>

#include <algorithm>
#include <array>
#include <cctype>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>
#include <string_view>
#include <unordered_set>
#include <vector>

namespace ps2recomp
{
    namespace
    {
        bool isIdentChar(char c)
        {
            return std::isalnum(static_cast<unsigned char>(c)) || c == '_';
        }

        std::string_view trimView(std::string_view s)
        {
            while (!s.empty() && (s.front() == ' ' || s.front() == '\t' || s.front() == '\r' || s.front() == '\n'))
                s.remove_prefix(1);
            while (!s.empty() && (s.back() == ' ' || s.back() == '\t' || s.back() == '\r' || s.back() == '\n'))
                s.remove_suffix(1);
            return s;
        }

        std::unordered_set<uint32_t> loadSkipAddressesImpl()
        {
            std::unordered_set<uint32_t> skip;
            std::vector<std::filesystem::path> candidates;
            if (const char *envPath = std::getenv("PS2RECOMP_BB_SKIP_FILE"))
            {
                if (*envPath)
                    candidates.emplace_back(envPath);
            }
            candidates.emplace_back("build/phase5_manual_addrs.txt");
            candidates.emplace_back("../build/phase5_manual_addrs.txt");

            for (const auto &p : candidates)
            {
                std::error_code ec;
                if (!std::filesystem::exists(p, ec))
                    continue;
                std::ifstream ifs(p);
                if (!ifs)
                    continue;
                std::string line;
                while (std::getline(ifs, line))
                {
                    auto sv = trimView(line);
                    if (sv.empty() || sv.front() == '#')
                        continue;
                    uint32_t addr = static_cast<uint32_t>(std::strtoul(std::string(sv).c_str(), nullptr, 0));
                    if (addr != 0u)
                        skip.insert(addr);
                }
                break;
            }
            return skip;
        }

        bool shouldSkipFunction(const Function &function)
        {
            if (const char *enable = std::getenv("PS2RECOMP_BB_ENABLE"))
            {
                if (std::string_view(enable) == "0")
                    return true;
            }
            if (function.start >= 0x00400000u)
                return false; // Overlays never contain manual Boot patches.
            static const std::unordered_set<uint32_t> skipAddrs = loadSkipAddressesImpl();
            return skipAddrs.contains(function.start);
        }

        struct AccessCounts
        {
            std::array<int, 32> gprReads{};
            std::array<int, 32> gprWrites{};
            std::array<bool, 32> gprVecTouched{};

            std::array<int, 32> fprReads{};
            std::array<int, 32> fprWrites{};
            int faccReads = 0;
            int faccWrites = 0;

            std::array<int, 32> vfReads{};
            std::array<int, 32> vfWrites{};
            int vaccReads = 0;
            int vaccWrites = 0;

            bool hasUnsupportedPattern = false;
            bool hasConditionalWrite = false;
        };

        // Find matching ')' starting at openParenPos (where text[openParenPos] == '('), respecting strings/chars.
        size_t findMatchingParen(const std::string &text, size_t openParenPos)
        {
            if (openParenPos >= text.size() || text[openParenPos] != '(')
                return std::string::npos;
            int depth = 1;
            bool inStr = false;
            bool inChar = false;
            for (size_t i = openParenPos + 1; i < text.size(); ++i)
            {
                char c = text[i];
                if (inStr)
                {
                    if (c == '\\' && i + 1 < text.size()) { ++i; continue; }
                    if (c == '"') inStr = false;
                    continue;
                }
                if (inChar)
                {
                    if (c == '\\' && i + 1 < text.size()) { ++i; continue; }
                    if (c == '\'') inChar = false;
                    continue;
                }
                if (c == '"') { inStr = true; continue; }
                if (c == '\'') { inChar = true; continue; }
                if (c == '(') ++depth;
                else if (c == ')')
                {
                    --depth;
                    if (depth == 0)
                        return i;
                }
            }
            return std::string::npos;
        }

        // Split top-level comma-separated arguments inside `(arg0, arg1, ...)`
        bool splitCallArgs(const std::string &text, size_t openParenPos, size_t closeParenPos,
                           std::vector<std::pair<size_t, size_t>> &argSpans)
        {
            argSpans.clear();
            int depth = 0;
            bool inStr = false;
            bool inChar = false;
            size_t start = openParenPos + 1;
            for (size_t i = openParenPos + 1; i < closeParenPos; ++i)
            {
                char c = text[i];
                if (inStr)
                {
                    if (c == '\\' && i + 1 < closeParenPos) { ++i; continue; }
                    if (c == '"') inStr = false;
                    continue;
                }
                if (inChar)
                {
                    if (c == '\\' && i + 1 < closeParenPos) { ++i; continue; }
                    if (c == '\'') inChar = false;
                    continue;
                }
                if (c == '"') { inStr = true; continue; }
                if (c == '\'') { inChar = true; continue; }
                if (c == '(' || c == '[' || c == '{') ++depth;
                else if (c == ')' || c == ']' || c == '}') --depth;
                else if (c == ',' && depth == 0)
                {
                    argSpans.emplace_back(start, i);
                    start = i + 1;
                }
            }
            argSpans.emplace_back(start, closeParenPos);
            return depth == 0;
        }

        bool parseUnsignedConst(std::string_view sv, int &outVal, int minV, int maxV)
        {
            sv = trimView(sv);
            if (sv.empty())
                return false;
            for (char c : sv)
            {
                if (!std::isdigit(static_cast<unsigned char>(c)))
                    return false;
            }
            long v = std::strtol(std::string(sv).c_str(), nullptr, 10);
            if (v < minV || v > maxV)
                return false;
            outVal = static_cast<int>(v);
            return true;
        }

        bool isPcLine(const std::string &line, uint32_t &outPc)
        {
            std::string_view sv = trimView(line);
            if (!sv.starts_with("ctx->pc = 0x") || !sv.ends_with("u;"))
                return false;
            sv.remove_prefix(12);
            sv.remove_suffix(2);
            if (sv.empty())
                return false;
            for (char c : sv)
            {
                if (!std::isxdigit(static_cast<unsigned char>(c)))
                    return false;
            }
            outPc = static_cast<uint32_t>(std::strtoul(std::string(sv).c_str(), nullptr, 16));
            return true;
        }

        bool isInstructionComment(const std::string &line, uint32_t &outPc)
        {
            if (line.size() < 10 || line.compare(0, 9, "    // 0x") != 0)
                return false;
            size_t colon = line.find(':', 9);
            if (colon == std::string::npos || colon == 9)
                return false;
            for (size_t i = 9; i < colon; ++i)
            {
                if (!std::isxdigit(static_cast<unsigned char>(line[i])))
                    return false;
            }
            outPc = static_cast<uint32_t>(std::strtoul(line.substr(9, colon - 9).c_str(), nullptr, 16));
            return true;
        }

        bool containsTokenOutsideComments(const std::string &text, std::string_view tok)
        {
            // Scan code lines ignoring pure comment lines (`// ...`)
            std::istringstream iss(text);
            std::string line;
            while (std::getline(iss, line))
            {
                size_t cpos = line.find("//");
                std::string_view code = (cpos == std::string::npos) ? std::string_view(line) : std::string_view(line).substr(0, cpos);
                if (code.find(tok) != std::string_view::npos)
                    return true;
            }
            return false;
        }

        bool isInstructionSafeForBB(const std::string &bodyCode)
        {
            static constexpr std::string_view kBarriers[] = {
                "goto ", "switch", "case ", "default:", "label_", "return",
                "dispatchGuestBranch", "callDirectStatic", "callIndirectFast",
                "branch_taken_", "runtime->", "ps2_stubs::", "throw ",
                "ctx->pc ==", "ctx->pc !=", "ctx->in_delay_slot", "ctx->branch_pc",
                "Ps2Get", "Ps2Set"
            };
            for (std::string_view b : kBarriers)
            {
                if (containsTokenOutsideComments(bodyCode, b))
                    return false;
            }
            return true;
        }

        // Strip `// ...` comments only to check code patterns safely while keeping character positions identical.
        std::string maskCommentsPreserveLength(const std::string &text)
        {
            std::string out = text;
            bool inStr = false;
            bool inChar = false;
            for (size_t i = 0; i < out.size(); ++i)
            {
                char c = out[i];
                if (inStr)
                {
                    if (c == '\\' && i + 1 < out.size()) { ++i; continue; }
                    if (c == '"') inStr = false;
                    continue;
                }
                if (inChar)
                {
                    if (c == '\\' && i + 1 < out.size()) { ++i; continue; }
                    if (c == '\'') inChar = false;
                    continue;
                }
                if (c == '"') { inStr = true; continue; }
                if (c == '\'') { inChar = true; continue; }
                if (c == '/' && i + 1 < out.size() && out[i + 1] == '/')
                {
                    while (i < out.size() && out[i] != '\n')
                        out[i++] = ' ';
                }
            }
            return out;
        }

        void analyzeAccesses(const std::string &bodyCode, AccessCounts &acc)
        {
            const std::string code = maskCommentsPreserveLength(bodyCode);
            if (code.find("if (") != std::string::npos || code.find("if(") != std::string::npos)
            {
                acc.hasConditionalWrite = true;
            }

            std::vector<std::pair<size_t, size_t>> args;
            for (size_t i = 0; i < code.size(); ++i)
            {
                // Detect macro calls starting at token boundary
                if (i == 0 || !isIdentChar(code[i - 1]))
                {
                    struct MacroSpec { const char *name; int kind; }; // kind: 0=GPR_R, 1=GPR_W, 2=GPR_VEC_R, 3=GPR_VEC_W, 4=FPU_SET_ACC
                    static constexpr MacroSpec kMacros[] = {
                        {"GPR_U32", 0}, {"GPR_S32", 0}, {"GPR_U64", 0}, {"GPR_S64", 0},
                        {"SET_GPR_U32", 1}, {"SET_GPR_S32", 1}, {"SET_GPR_ZE32", 1},
                        {"SET_GPR_U64", 1}, {"SET_GPR_S64", 1},
                        {"GPR_VEC", 2}, {"SET_GPR_VEC", 3}, {"FPU_SET_ACC", 4}
                    };
                    bool matchedMacro = false;
                    for (const auto &ms : kMacros)
                    {
                        const size_t len = std::char_traits<char>::length(ms.name);
                        if (code.compare(i, len, ms.name) == 0 && i + len < code.size() && !isIdentChar(code[i + len]))
                        {
                            size_t paren = i + len;
                            while (paren < code.size() && code[paren] == ' ') ++paren;
                            if (paren < code.size() && code[paren] == '(')
                            {
                                size_t closeP = findMatchingParen(code, paren);
                                if (closeP == std::string::npos || !splitCallArgs(code, paren, closeP, args))
                                {
                                    acc.hasUnsupportedPattern = true;
                                    return;
                                }
                                if (ms.kind == 4)
                                {
                                    if (args.size() != 2 || trimView(std::string_view(code).substr(args[0].first, args[0].second - args[0].first)) != "ctx")
                                    {
                                        acc.hasUnsupportedPattern = true;
                                        return;
                                    }
                                    acc.faccWrites++;
                                }
                                else
                                {
                                    if (args.size() < 2 || trimView(std::string_view(code).substr(args[0].first, args[0].second - args[0].first)) != "ctx")
                                    {
                                        acc.hasUnsupportedPattern = true;
                                        return;
                                    }
                                    int reg = -1;
                                    if (!parseUnsignedConst(std::string_view(code).substr(args[1].first, args[1].second - args[1].first), reg, 0, 31))
                                    {
                                        acc.hasUnsupportedPattern = true;
                                        return;
                                    }
                                    if (reg > 0)
                                    {
                                        if (ms.kind == 0) acc.gprReads[reg]++;
                                        else if (ms.kind == 1) acc.gprWrites[reg]++;
                                        else acc.gprVecTouched[reg] = true;
                                    }
                                }
                                matchedMacro = true;
                                break;
                            }
                        }
                    }
                    (void)matchedMacro;
                }

                // Direct `ctx->...` accesses
                if (code.compare(i, 5, "ctx->") == 0 && (i == 0 || !isIdentChar(code[i - 1])))
                {
                    if (code.compare(i + 5, 2, "r[") == 0)
                    {
                        acc.hasUnsupportedPattern = true;
                        return;
                    }
                    if (code.compare(i + 5, 2, "f[") == 0)
                    {
                        size_t rb = code.find(']', i + 7);
                        int reg = -1;
                        if (rb == std::string::npos || !parseUnsignedConst(std::string_view(code).substr(i + 7, rb - (i + 7)), reg, 0, 31))
                        {
                            acc.hasUnsupportedPattern = true;
                            return;
                        }
                        bool isWrite = false;
                        // Check `&ctx->f[k],` (first arg of memcpy) or `ctx->f[k] = ...`
                        size_t next = rb + 1;
                        while (next < code.size() && code[next] == ' ') ++next;
                        if (next < code.size() && code[next] == '=' && (next + 1 >= code.size() || code[next + 1] != '='))
                        {
                            isWrite = true;
                        }
                        else if (i > 0 && code[i - 1] == '&')
                        {
                            // First arg in `std::memcpy(&ctx->f[k], ...)`
                            size_t prev = i - 1;
                            while (prev > 0 && code[prev - 1] == ' ') --prev;
                            if (prev > 0 && code[prev - 1] == '(')
                                isWrite = true;
                            else if (next < code.size() && code[next] != ',' && code[next] != ')')
                                acc.hasUnsupportedPattern = true;
                        }
                        if (isWrite) acc.fprWrites[reg]++;
                        else acc.fprReads[reg]++;
                    }
                    else if (code.compare(i + 5, 5, "f_acc") == 0 && (i + 10 >= code.size() || !isIdentChar(code[i + 10])))
                    {
                        if (i > 0 && code[i - 1] == '&')
                        {
                            acc.hasUnsupportedPattern = true;
                            return;
                        }
                        size_t next = i + 10;
                        while (next < code.size() && code[next] == ' ') ++next;
                        if (next < code.size() && code[next] == '=' && (next + 1 >= code.size() || code[next + 1] != '='))
                            acc.faccWrites++;
                        else
                            acc.faccReads++;
                    }
                    else if (code.compare(i + 5, 7, "vu0_vf[") == 0)
                    {
                        size_t rb = code.find(']', i + 12);
                        int reg = -1;
                        if (rb == std::string::npos || !parseUnsignedConst(std::string_view(code).substr(i + 12, rb - (i + 12)), reg, 0, 31))
                        {
                            acc.hasUnsupportedPattern = true;
                            return;
                        }
                        if (reg > 0)
                        {
                            bool isWrite = false;
                            size_t next = rb + 1;
                            while (next < code.size() && code[next] == ' ') ++next;
                            if (next < code.size() && code[next] == '=' && (next + 1 >= code.size() || code[next + 1] != '='))
                            {
                                isWrite = true;
                            }
                            else if (i > 0 && code[i - 1] == '&')
                            {
                                size_t prev = i - 1;
                                while (prev > 0 && code[prev - 1] == ' ') --prev;
                                if (prev > 0 && code[prev - 1] == '(')
                                    isWrite = true;
                            }
                            if (isWrite) acc.vfWrites[reg]++;
                            else acc.vfReads[reg]++;
                        }
                    }
                    else if (code.compare(i + 5, 7, "vu0_acc") == 0 && (i + 12 >= code.size() || !isIdentChar(code[i + 12])))
                    {
                        if (i > 0 && code[i - 1] == '&')
                        {
                            acc.hasUnsupportedPattern = true;
                            return;
                        }
                        size_t next = i + 12;
                        while (next < code.size() && code[next] == ' ') ++next;
                        if (next < code.size() && code[next] == '=' && (next + 1 >= code.size() || code[next + 1] != '='))
                            acc.vaccWrites++;
                        else
                            acc.vaccReads++;
                    }
                }
            }
        }

        struct PromotedSet
        {
            std::array<bool, 32> gpr{};
            std::array<bool, 32> fpr{};
            bool facc = false;
            std::array<bool, 32> vf{};
            bool vacc = false;

            bool any() const
            {
                if (facc || vacc) return true;
                for (int r = 0; r < 32; ++r)
                    if (gpr[r] || fpr[r] || vf[r]) return true;
                return false;
            }
        };

        struct DirtyState
        {
            std::array<bool, 32> gpr{};
            std::array<bool, 32> fpr{};
            bool facc = false;
            std::array<bool, 32> vf{};
            bool vacc = false;
        };

        std::string buildColdMissAction(uint32_t pc, const DirtyState &dirty)
        {
            std::string s;
            for (int r = 1; r < 32; ++r)
            {
                if (dirty.gpr[r])
                    s += fmt::format("Ps2SetGprScalar64(ctx, {}, static_cast<int64_t>(bb_r{})); ", r, r);
            }
            for (int r = 0; r < 32; ++r)
            {
                if (dirty.fpr[r])
                    s += fmt::format("ctx->f[{}] = bb_f{}; ", r, r);
            }
            if (dirty.facc)
                s += "ctx->f_acc = bb_facc; ";
            for (int r = 1; r < 32; ++r)
            {
                if (dirty.vf[r])
                    s += fmt::format("ctx->vu0_vf[{}] = bb_vf{}; ", r, r);
            }
            if (dirty.vacc)
                s += "ctx->vu0_acc = bb_vacc; ";
            s += fmt::format("ctx->pc = 0x{:X}u", pc);
            return s;
        }

        // Recursive expression/statement rewriter for promoted registers and READ*/WRITE* -> *_PC_EX.
        std::string rewriteExpression(const std::string &src, const PromotedSet &promo,
                                      bool hasPc, uint32_t instPc, const std::string &coldAction)
        {
            std::string out;
            out.reserve(src.size() + 32);
            bool inStr = false;
            bool inChar = false;
            std::vector<std::pair<size_t, size_t>> args;

            for (size_t i = 0; i < src.size();)
            {
                char c = src[i];
                if (inStr)
                {
                    if (c == '\\' && i + 1 < src.size()) { out.push_back(src[i]); out.push_back(src[i + 1]); i += 2; continue; }
                    if (c == '"') inStr = false;
                    out.push_back(c);
                    ++i;
                    continue;
                }
                if (inChar)
                {
                    if (c == '\\' && i + 1 < src.size()) { out.push_back(src[i]); out.push_back(src[i + 1]); i += 2; continue; }
                    if (c == '\'') inChar = false;
                    out.push_back(c);
                    ++i;
                    continue;
                }
                if (c == '"') { inStr = true; out.push_back(c); ++i; continue; }
                if (c == '\'') { inChar = true; out.push_back(c); ++i; continue; }
                if (c == '/' && i + 1 < src.size() && src[i + 1] == '/')
                {
                    while (i < src.size() && src[i] != '\n')
                        out.push_back(src[i++]);
                    continue;
                }

                // Token boundary checks for macros & READ*/WRITE*
                if (i == 0 || !isIdentChar(src[i - 1]))
                {
                    // 1) READ(8|16|32|64|128)(addr) / WRITE(8|16|32|64|128)(addr, val)
                    if (hasPc && (src.compare(i, 4, "READ") == 0 || src.compare(i, 5, "WRITE") == 0))
                    {
                        const bool isWrite = (src[i] == 'W');
                        const size_t pfxLen = isWrite ? 5 : 4;
                        size_t dEnd = pfxLen;
                        while (i + dEnd < src.size() && std::isdigit(static_cast<unsigned char>(src[i + dEnd])))
                            ++dEnd;
                        std::string_view widthStr(src.data() + i + pfxLen, dEnd - pfxLen);
                        if ((widthStr == "8" || widthStr == "16" || widthStr == "32" || widthStr == "64" || widthStr == "128") &&
                            i + dEnd < src.size() && src[i + dEnd] == '(')
                        {
                            size_t closeP = findMatchingParen(src, i + dEnd);
                            if (closeP != std::string::npos && splitCallArgs(src, i + dEnd, closeP, args))
                            {
                                if (!isWrite && args.size() == 1)
                                {
                                    std::string arg0 = rewriteExpression(src.substr(args[0].first, args[0].second - args[0].first), promo, hasPc, instPc, coldAction);
                                    out += fmt::format("READ{}_PC_EX({}, {})", widthStr, trimView(arg0), coldAction);
                                    i = closeP + 1;
                                    continue;
                                }
                                if (isWrite && args.size() == 2)
                                {
                                    std::string arg0 = rewriteExpression(src.substr(args[0].first, args[0].second - args[0].first), promo, hasPc, instPc, coldAction);
                                    std::string arg1 = rewriteExpression(src.substr(args[1].first, args[1].second - args[1].first), promo, hasPc, instPc, coldAction);
                                    out += fmt::format("WRITE{}_PC_EX({}, {}, {})", widthStr, trimView(arg0), trimView(arg1), coldAction);
                                    i = closeP + 1;
                                    continue;
                                }
                            }
                        }
                    }

                    // 2) GPR_U32 / GPR_S32 / GPR_U64 / GPR_S64
                    struct GprReadSpec { const char *name; const char *castFmt; };
                    static constexpr GprReadSpec kGprReads[] = {
                        {"GPR_U32", "static_cast<uint32_t>(bb_r{})"},
                        {"GPR_S32", "static_cast<int32_t>(static_cast<uint32_t>(bb_r{}))"},
                        {"GPR_U64", "bb_r{}"},
                        {"GPR_S64", "static_cast<int64_t>(bb_r{})"},
                    };
                    bool handled = false;
                    for (const auto &spec : kGprReads)
                    {
                        const size_t len = std::char_traits<char>::length(spec.name);
                        if (src.compare(i, len, spec.name) == 0 && i + len < src.size() && !isIdentChar(src[i + len]))
                        {
                            size_t paren = i + len;
                            while (paren < src.size() && src[paren] == ' ') ++paren;
                            if (paren < src.size() && src[paren] == '(')
                            {
                                size_t closeP = findMatchingParen(src, paren);
                                if (closeP != std::string::npos && splitCallArgs(src, paren, closeP, args) && args.size() == 2)
                                {
                                    int reg = -1;
                                    if (trimView(std::string_view(src).substr(args[0].first, args[0].second - args[0].first)) == "ctx" &&
                                        parseUnsignedConst(std::string_view(src).substr(args[1].first, args[1].second - args[1].first), reg, 0, 31) &&
                                        reg > 0 && promo.gpr[reg])
                                    {
                                        out += fmt::format(fmt::runtime(spec.castFmt), reg);
                                        i = closeP + 1;
                                        handled = true;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if (handled) continue;

                    // 3) SET_GPR_*
                    struct GprWriteSpec { const char *name; const char *assignFmt; };
                    static constexpr GprWriteSpec kGprWrites[] = {
                        {"SET_GPR_U32",  "static_cast<void>(bb_r{} = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>({}))))"},
                        {"SET_GPR_S32",  "static_cast<void>(bb_r{} = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>({}))))"},
                        {"SET_GPR_ZE32", "static_cast<void>(bb_r{} = static_cast<uint64_t>(static_cast<uint32_t>({})))"},
                        {"SET_GPR_U64",  "static_cast<void>(bb_r{} = static_cast<uint64_t>({}))"},
                        {"SET_GPR_S64",  "static_cast<void>(bb_r{} = static_cast<uint64_t>({}))"},
                    };
                    for (const auto &spec : kGprWrites)
                    {
                        const size_t len = std::char_traits<char>::length(spec.name);
                        if (src.compare(i, len, spec.name) == 0 && i + len < src.size() && !isIdentChar(src[i + len]))
                        {
                            size_t paren = i + len;
                            while (paren < src.size() && src[paren] == ' ') ++paren;
                            if (paren < src.size() && src[paren] == '(')
                            {
                                size_t closeP = findMatchingParen(src, paren);
                                if (closeP != std::string::npos && splitCallArgs(src, paren, closeP, args) && args.size() == 3)
                                {
                                    int reg = -1;
                                    if (trimView(std::string_view(src).substr(args[0].first, args[0].second - args[0].first)) == "ctx" &&
                                        parseUnsignedConst(std::string_view(src).substr(args[1].first, args[1].second - args[1].first), reg, 0, 31) &&
                                        reg > 0 && promo.gpr[reg])
                                    {
                                        std::string valExpr = rewriteExpression(src.substr(args[2].first, args[2].second - args[2].first), promo, hasPc, instPc, coldAction);
                                        out += fmt::format(fmt::runtime(spec.assignFmt), reg, trimView(valExpr));
                                        i = closeP + 1;
                                        handled = true;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if (handled) continue;

                    // 4) FPU_SET_ACC(ctx, val)
                    if (promo.facc && src.compare(i, 11, "FPU_SET_ACC") == 0 && i + 11 < src.size() && !isIdentChar(src[i + 11]))
                    {
                        size_t paren = i + 11;
                        while (paren < src.size() && src[paren] == ' ') ++paren;
                        if (paren < src.size() && src[paren] == '(')
                        {
                            size_t closeP = findMatchingParen(src, paren);
                            if (closeP != std::string::npos && splitCallArgs(src, paren, closeP, args) && args.size() == 2 &&
                                trimView(std::string_view(src).substr(args[0].first, args[0].second - args[0].first)) == "ctx")
                            {
                                std::string valExpr = rewriteExpression(src.substr(args[1].first, args[1].second - args[1].first), promo, hasPc, instPc, coldAction);
                                out += fmt::format("static_cast<void>(bb_facc = ({}))", trimView(valExpr));
                                i = closeP + 1;
                                continue;
                            }
                        }
                    }

                    // 5) Direct ctx->f[k], ctx->f_acc, ctx->vu0_vf[k], ctx->vu0_acc
                    if (src.compare(i, 5, "ctx->") == 0)
                    {
                        if (src.compare(i + 5, 2, "f[") == 0)
                        {
                            size_t rb = src.find(']', i + 7);
                            int reg = -1;
                            if (rb != std::string::npos && parseUnsignedConst(std::string_view(src).substr(i + 7, rb - (i + 7)), reg, 0, 31) && promo.fpr[reg])
                            {
                                out += fmt::format("bb_f{}", reg);
                                i = rb + 1;
                                continue;
                            }
                        }
                        else if (promo.facc && src.compare(i + 5, 5, "f_acc") == 0 && (i + 10 >= src.size() || !isIdentChar(src[i + 10])))
                        {
                            out += "bb_facc";
                            i += 10;
                            continue;
                        }
                        else if (src.compare(i + 5, 7, "vu0_vf[") == 0)
                        {
                            size_t rb = src.find(']', i + 12);
                            int reg = -1;
                            if (rb != std::string::npos && parseUnsignedConst(std::string_view(src).substr(i + 12, rb - (i + 12)), reg, 1, 31) && promo.vf[reg])
                            {
                                out += fmt::format("bb_vf{}", reg);
                                i = rb + 1;
                                continue;
                            }
                        }
                        else if (promo.vacc && src.compare(i + 5, 7, "vu0_acc") == 0 && (i + 12 >= src.size() || !isIdentChar(src[i + 12])))
                        {
                            out += "bb_vacc";
                            i += 12;
                            continue;
                        }
                    }
                }

                out.push_back(c);
                ++i;
            }
            return out;
        }

        struct InstrUnit
        {
            std::string commentLine;
            bool hasPc = false;
            uint32_t pc = 0;
            std::vector<std::string> bodyLines;
            bool promotable = false;
            AccessCounts acc{};
        };

        std::string emitPromotedBlock(const std::vector<InstrUnit> &bb)
        {
            if (bb.size() < 2)
                return {};

            AccessCounts total{};
            for (const auto &u : bb)
            {
                if (u.acc.hasUnsupportedPattern)
                    return {};
                for (int r = 0; r < 32; ++r)
                {
                    total.gprReads[r] += u.acc.gprReads[r];
                    total.gprWrites[r] += u.acc.gprWrites[r];
                    total.gprVecTouched[r] = total.gprVecTouched[r] || u.acc.gprVecTouched[r];
                    total.fprReads[r] += u.acc.fprReads[r];
                    total.fprWrites[r] += u.acc.fprWrites[r];
                    total.vfReads[r] += u.acc.vfReads[r];
                    total.vfWrites[r] += u.acc.vfWrites[r];
                }
                total.faccReads += u.acc.faccReads;
                total.faccWrites += u.acc.faccWrites;
                total.vaccReads += u.acc.vaccReads;
                total.vaccWrites += u.acc.vaccWrites;
            }

            PromotedSet promo{};
            for (int r = 1; r < 32; ++r)
            {
                if (!total.gprVecTouched[r] && (total.gprReads[r] + total.gprWrites[r]) >= 2)
                    promo.gpr[r] = true;
            }
            for (int r = 0; r < 32; ++r)
            {
                if ((total.fprReads[r] + total.fprWrites[r]) >= 2)
                    promo.fpr[r] = true;
            }
            if ((total.faccReads + total.faccWrites) >= 2)
                promo.facc = true;
            for (int r = 1; r < 32; ++r)
            {
                if ((total.vfReads[r] + total.vfWrites[r]) >= 2)
                    promo.vf[r] = true;
            }
            if ((total.vaccReads + total.vaccWrites) >= 2)
                promo.vacc = true;

            if (!promo.any())
                return {};

            // Determine for each promoted written reg whether first touching unit needs an initial load from ctx
            PromotedSet needsInitLoad{};
            PromotedSet everWritten{};
            {
                PromotedSet seenBefore{};
                for (const auto &u : bb)
                {
                    for (int r = 1; r < 32; ++r)
                    {
                        if (!promo.gpr[r]) continue;
                        if (u.acc.gprWrites[r] > 0) everWritten.gpr[r] = true;
                        if (!seenBefore.gpr[r] && (u.acc.gprReads[r] > 0 || u.acc.gprWrites[r] > 0))
                        {
                            seenBefore.gpr[r] = true;
                            const bool pureFullOverwrite = (u.acc.gprWrites[r] == 1 && u.acc.gprReads[r] == 0 && !u.acc.hasConditionalWrite);
                            if (!pureFullOverwrite)
                                needsInitLoad.gpr[r] = true;
                        }
                    }
                    for (int r = 0; r < 32; ++r)
                    {
                        if (!promo.fpr[r]) continue;
                        if (u.acc.fprWrites[r] > 0) everWritten.fpr[r] = true;
                        if (!seenBefore.fpr[r] && (u.acc.fprReads[r] > 0 || u.acc.fprWrites[r] > 0))
                        {
                            seenBefore.fpr[r] = true;
                            const bool pureFullOverwrite = (u.acc.fprWrites[r] == 1 && u.acc.fprReads[r] == 0 && !u.acc.hasConditionalWrite);
                            if (!pureFullOverwrite)
                                needsInitLoad.fpr[r] = true;
                        }
                    }
                    if (promo.facc)
                    {
                        if (u.acc.faccWrites > 0) everWritten.facc = true;
                        if (!seenBefore.facc && (u.acc.faccReads > 0 || u.acc.faccWrites > 0))
                        {
                            seenBefore.facc = true;
                            const bool pureFullOverwrite = (u.acc.faccWrites == 1 && u.acc.faccReads == 0 && !u.acc.hasConditionalWrite);
                            if (!pureFullOverwrite)
                                needsInitLoad.facc = true;
                        }
                    }
                    for (int r = 1; r < 32; ++r)
                    {
                        if (!promo.vf[r]) continue;
                        if (u.acc.vfWrites[r] > 0) everWritten.vf[r] = true;
                        if (!seenBefore.vf[r] && (u.acc.vfReads[r] > 0 || u.acc.vfWrites[r] > 0))
                        {
                            seenBefore.vf[r] = true;
                            const bool pureFullOverwrite = (u.acc.vfWrites[r] == 1 && u.acc.vfReads[r] == 0 && !u.acc.hasConditionalWrite);
                            if (!pureFullOverwrite)
                                needsInitLoad.vf[r] = true;
                        }
                    }
                    if (promo.vacc)
                    {
                        if (u.acc.vaccWrites > 0) everWritten.vacc = true;
                        if (!seenBefore.vacc && (u.acc.vaccReads > 0 || u.acc.vaccWrites > 0))
                        {
                            seenBefore.vacc = true;
                            const bool pureFullOverwrite = (u.acc.vaccWrites == 1 && u.acc.vaccReads == 0 && !u.acc.hasConditionalWrite);
                            if (!pureFullOverwrite)
                                needsInitLoad.vacc = true;
                        }
                    }
                }
            }

            std::ostringstream out;
            out << "    {\n";
            for (int r = 1; r < 32; ++r)
            {
                if (!promo.gpr[r]) continue;
                if (!everWritten.gpr[r])
                    out << fmt::format("        const uint64_t bb_r{} = Ps2GetGprU64(ctx, {});\n", r, r);
                else if (needsInitLoad.gpr[r])
                    out << fmt::format("        uint64_t bb_r{} = Ps2GetGprU64(ctx, {});\n", r, r);
                else
                    out << fmt::format("        uint64_t bb_r{} = 0;\n", r);
            }
            for (int r = 0; r < 32; ++r)
            {
                if (!promo.fpr[r]) continue;
                if (!everWritten.fpr[r])
                    out << fmt::format("        const float bb_f{} = ctx->f[{}];\n", r, r);
                else if (needsInitLoad.fpr[r])
                    out << fmt::format("        float bb_f{} = ctx->f[{}];\n", r, r);
                else
                    out << fmt::format("        float bb_f{} = 0.0f;\n", r);
            }
            if (promo.facc)
            {
                if (!everWritten.facc)
                    out << "        const float bb_facc = ctx->f_acc;\n";
                else if (needsInitLoad.facc)
                    out << "        float bb_facc = ctx->f_acc;\n";
                else
                    out << "        float bb_facc = 0.0f;\n";
            }
            for (int r = 1; r < 32; ++r)
            {
                if (!promo.vf[r]) continue;
                if (!everWritten.vf[r])
                    out << fmt::format("        const __m128 bb_vf{} = ctx->vu0_vf[{}];\n", r, r);
                else if (needsInitLoad.vf[r])
                    out << fmt::format("        __m128 bb_vf{} = ctx->vu0_vf[{}];\n", r, r);
                else
                    out << fmt::format("        __m128 bb_vf{} = _mm_setzero_ps();\n", r);
            }
            if (promo.vacc)
            {
                if (!everWritten.vacc)
                    out << "        const __m128 bb_vacc = ctx->vu0_acc;\n";
                else if (needsInitLoad.vacc)
                    out << "        __m128 bb_vacc = ctx->vu0_acc;\n";
                else
                    out << "        __m128 bb_vacc = _mm_setzero_ps();\n";
            }

            DirtyState dirty{};
            for (const auto &u : bb)
            {
                out << "    " << u.commentLine << "\n";
                std::string joinedBody;
                for (size_t k = 0; k < u.bodyLines.size(); ++k)
                {
                    if (k > 0) joinedBody.push_back('\n');
                    joinedBody += u.bodyLines[k];
                }
                const std::string coldAction = u.hasPc ? buildColdMissAction(u.pc, dirty) : std::string();
                const std::string rewritten = rewriteExpression(joinedBody, promo, u.hasPc, u.pc, coldAction);

                std::istringstream riss(rewritten);
                std::string rl;
                while (std::getline(riss, rl))
                    out << "    " << rl << "\n";

                for (int r = 1; r < 32; ++r)
                    if (promo.gpr[r] && u.acc.gprWrites[r] > 0) dirty.gpr[r] = true;
                for (int r = 0; r < 32; ++r)
                    if (promo.fpr[r] && u.acc.fprWrites[r] > 0) dirty.fpr[r] = true;
                if (promo.facc && u.acc.faccWrites > 0) dirty.facc = true;
                for (int r = 1; r < 32; ++r)
                    if (promo.vf[r] && u.acc.vfWrites[r] > 0) dirty.vf[r] = true;
                if (promo.vacc && u.acc.vaccWrites > 0) dirty.vacc = true;
            }

            // Flush all dirty locals cleanly on block exit
            for (int r = 1; r < 32; ++r)
            {
                if (dirty.gpr[r])
                    out << fmt::format("        Ps2SetGprScalar64(ctx, {}, static_cast<int64_t>(bb_r{}));\n", r, r);
            }
            for (int r = 0; r < 32; ++r)
            {
                if (dirty.fpr[r])
                    out << fmt::format("        ctx->f[{}] = bb_f{};\n", r, r);
            }
            if (dirty.facc)
                out << "        ctx->f_acc = bb_facc;\n";
            for (int r = 1; r < 32; ++r)
            {
                if (dirty.vf[r])
                    out << fmt::format("        ctx->vu0_vf[{}] = bb_vf{};\n", r, r);
            }
            if (dirty.vacc)
                out << "        ctx->vu0_acc = bb_vacc;\n";

            out << "    }\n";
            return out.str();
        }
    }

    std::string promoteBasicBlockRegisters(const std::string &functionCode, const Function &function)
    {
        if (shouldSkipFunction(function))
            return functionCode;

        std::vector<std::string> lines;
        {
            std::istringstream iss(functionCode);
            std::string l;
            while (std::getline(iss, l))
                lines.push_back(std::move(l));
        }

        // Locate body start right after `#ifdef PS2_FUNCTION_LOG_TRACKER ... #endif` and optional entry `switch (ctx->pc)`
        size_t startIdx = 0;
        for (size_t i = 0; i < lines.size(); ++i)
        {
            if (lines[i].find("void ") == 0 && lines[i].find("(uint8_t") != std::string::npos)
            {
                startIdx = i + 1;
                break;
            }
        }
        while (startIdx < lines.size())
        {
            const std::string_view sv = trimView(lines[startIdx]);
            if (sv.empty() || sv.starts_with("#") || sv.starts_with("PS_LOG_ENTRY"))
            {
                ++startIdx;
                continue;
            }
            if (sv.starts_with("switch (ctx->pc)") || sv.starts_with("if (__builtin_expect(ctx->pc !="))
            {
                int braceDepth = 0;
                while (startIdx < lines.size())
                {
                    for (char ch : lines[startIdx])
                    {
                        if (ch == '{') ++braceDepth;
                        else if (ch == '}') --braceDepth;
                    }
                    ++startIdx;
                    if (braceDepth == 0)
                        break;
                }
                continue;
            }
            break;
        }

        if (startIdx >= lines.size())
            return functionCode;

        std::ostringstream result;
        for (size_t i = 0; i < startIdx; ++i)
            result << lines[i] << "\n";

        auto emitRawUnit = [&](const InstrUnit &u)
        {
            result << u.commentLine << "\n";
            if (u.hasPc)
                result << fmt::format("    ctx->pc = 0x{:x}u;\n", u.pc);
            for (const auto &bl : u.bodyLines)
                result << bl << "\n";
        };

        std::vector<InstrUnit> currentBB;
        auto flushBB = [&]()
        {
            if (currentBB.empty())
                return;
            const std::string promoted = emitPromotedBlock(currentBB);
            if (!promoted.empty())
            {
                result << promoted;
            }
            else
            {
                for (const auto &u : currentBB)
                    emitRawUnit(u);
            }
            currentBB.clear();
        };

        size_t i = startIdx;
        while (i < lines.size())
        {
            uint32_t commentPc = 0;
            if (!isInstructionComment(lines[i], commentPc))
            {
                flushBB();
                result << lines[i] << "\n";
                ++i;
                continue;
            }

            // Collect one full instruction unit starting at `    // 0x...:`
            InstrUnit u{};
            u.commentLine = lines[i++];
            uint32_t pcVal = 0;
            if (i < lines.size() && isPcLine(lines[i], pcVal))
            {
                u.hasPc = true;
                u.pc = pcVal;
                ++i;
            }

            int braceDepth = 0;
            while (i < lines.size())
            {
                const std::string_view sv = trimView(lines[i]);
                if (braceDepth == 0)
                {
                    uint32_t nextPc = 0;
                    if (isInstructionComment(lines[i], nextPc) || sv == "}" || sv.starts_with("label_"))
                        break;
                }
                for (char ch : lines[i])
                {
                    if (ch == '{') ++braceDepth;
                    else if (ch == '}') --braceDepth;
                }
                u.bodyLines.push_back(lines[i]);
                ++i;
                if (braceDepth < 0)
                    break; // Safety guard
            }

            std::string bodyJoined;
            for (size_t k = 0; k < u.bodyLines.size(); ++k)
            {
                if (k > 0) bodyJoined.push_back('\n');
                bodyJoined += u.bodyLines[k];
            }
            if (braceDepth == 0 && !u.bodyLines.empty() && isInstructionSafeForBB(bodyJoined))
            {
                analyzeAccesses(bodyJoined, u.acc);
                u.promotable = !u.acc.hasUnsupportedPattern;
            }
            else
            {
                u.promotable = false;
            }

            if (u.promotable)
            {
                currentBB.push_back(std::move(u));
            }
            else
            {
                flushBB();
                emitRawUnit(u);
            }
        }
        flushBB();
        return result.str();
    }
}


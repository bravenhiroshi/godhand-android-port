#ifndef PS2RECOMP_BB_REGISTER_PROMOTER_H
#define PS2RECOMP_BB_REGISTER_PROMOTER_H

#include <cstdint>
#include <string>

namespace ps2recomp
{
    struct Function;

    // Promotes frequently accessed GPRs (1..31 when scalar-only in BB), FPRs (f[0..31], f_acc),
    // and VU0 VFs (vu0_vf[1..31], vu0_acc) into C++ local variables across straight-line basic
    // blocks, flushing dirty locals on block exit and inside the cold miss path of READ*/WRITE*.
    std::string promoteBasicBlockRegisters(const std::string &functionCode, const Function &function);
}

#endif // PS2RECOMP_BB_REGISTER_PROMOTER_H


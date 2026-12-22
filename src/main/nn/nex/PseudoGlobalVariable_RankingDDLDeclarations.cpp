#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class RankingDDLDeclarations : public DDLDeclarations {
public:
    RankingDDLDeclarations();
    virtual void vf2();
};

//! 0x005315C0 _ZN2nn3nex20PseudoGlobalVariableINS0_22RankingDDLDeclarationsEED1Ev set=fpreg
//! 0x00531514 _ZN2nn3nex20PseudoGlobalVariableINS0_22RankingDDLDeclarationsEED0Ev set=fpreg
//! 0x00531434 _ZN2nn3nex20PseudoGlobalVariableINS0_22RankingDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<RankingDDLDeclarations>;

}  // namespace nex
}  // namespace nn

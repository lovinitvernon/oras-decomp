#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class MatchMakingServiceDDLDeclarations : public DDLDeclarations {
public:
    MatchMakingServiceDDLDeclarations();
    virtual void vf2();
};

//! 0x00533400 _ZN2nn3nex20PseudoGlobalVariableINS0_33MatchMakingServiceDDLDeclarationsEED1Ev set=fpreg
//! 0x00533354 _ZN2nn3nex20PseudoGlobalVariableINS0_33MatchMakingServiceDDLDeclarationsEED0Ev set=fpreg
//! 0x00533274 _ZN2nn3nex20PseudoGlobalVariableINS0_33MatchMakingServiceDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<MatchMakingServiceDDLDeclarations>;

}  // namespace nex
}  // namespace nn

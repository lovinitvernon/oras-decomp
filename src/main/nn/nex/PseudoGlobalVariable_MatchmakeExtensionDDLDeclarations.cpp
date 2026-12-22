#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class MatchmakeExtensionDDLDeclarations : public DDLDeclarations {
public:
    MatchmakeExtensionDDLDeclarations();
    virtual void vf2();
};

//! 0x005336C4 _ZN2nn3nex20PseudoGlobalVariableINS0_33MatchmakeExtensionDDLDeclarationsEED1Ev set=fpreg
//! 0x00533618 _ZN2nn3nex20PseudoGlobalVariableINS0_33MatchmakeExtensionDDLDeclarationsEED0Ev set=fpreg
//! 0x00533538 _ZN2nn3nex20PseudoGlobalVariableINS0_33MatchmakeExtensionDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<MatchmakeExtensionDDLDeclarations>;

}  // namespace nex
}  // namespace nn

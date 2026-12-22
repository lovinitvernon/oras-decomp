#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class NintendoAuthenticationDDLDeclarations : public DDLDeclarations {
public:
    NintendoAuthenticationDDLDeclarations();
    virtual void vf2();
};

//! 0x00533C4C _ZN2nn3nex20PseudoGlobalVariableINS0_37NintendoAuthenticationDDLDeclarationsEED1Ev set=fpreg
//! 0x00533BA0 _ZN2nn3nex20PseudoGlobalVariableINS0_37NintendoAuthenticationDDLDeclarationsEED0Ev set=fpreg
//! 0x00533AC0 _ZN2nn3nex20PseudoGlobalVariableINS0_37NintendoAuthenticationDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<NintendoAuthenticationDDLDeclarations>;

}  // namespace nex
}  // namespace nn

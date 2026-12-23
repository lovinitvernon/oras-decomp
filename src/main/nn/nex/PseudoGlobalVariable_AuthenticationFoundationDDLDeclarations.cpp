#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class AuthenticationFoundationDDLDeclarations : public DDLDeclarations {
public:
    AuthenticationFoundationDDLDeclarations();
    virtual void vf2();
};

//! 0x005343EC _ZN2nn3nex20PseudoGlobalVariableINS0_39AuthenticationFoundationDDLDeclarationsEED0Ev set=fpreg
//! 0x00534498 _ZN2nn3nex20PseudoGlobalVariableINS0_39AuthenticationFoundationDDLDeclarationsEED1Ev set=fpreg
//! 0x0053430C _ZN2nn3nex20PseudoGlobalVariableINS0_39AuthenticationFoundationDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<AuthenticationFoundationDDLDeclarations>;

}  // namespace nex
}  // namespace nn

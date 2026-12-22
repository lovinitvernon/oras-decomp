#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class SecureConnectionServiceDDLDeclarations : public DDLDeclarations {
public:
    SecureConnectionServiceDDLDeclarations();
    virtual void vf2();
};

//! 0x00533F10 _ZN2nn3nex20PseudoGlobalVariableINS0_38SecureConnectionServiceDDLDeclarationsEED1Ev set=fpreg
//! 0x00533E64 _ZN2nn3nex20PseudoGlobalVariableINS0_38SecureConnectionServiceDDLDeclarationsEED0Ev set=fpreg
//! 0x00533D84 _ZN2nn3nex20PseudoGlobalVariableINS0_38SecureConnectionServiceDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<SecureConnectionServiceDDLDeclarations>;

}  // namespace nex
}  // namespace nn

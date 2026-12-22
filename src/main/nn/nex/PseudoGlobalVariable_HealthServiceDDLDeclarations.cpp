#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class HealthServiceDDLDeclarations : public DDLDeclarations {
public:
    HealthServiceDDLDeclarations();
    virtual void vf2();
};

//! 0x005328F0 _ZN2nn3nex20PseudoGlobalVariableINS0_28HealthServiceDDLDeclarationsEED1Ev set=fpreg
//! 0x00532844 _ZN2nn3nex20PseudoGlobalVariableINS0_28HealthServiceDDLDeclarationsEED0Ev set=fpreg
//! 0x00532764 _ZN2nn3nex20PseudoGlobalVariableINS0_28HealthServiceDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<HealthServiceDDLDeclarations>;

}  // namespace nex
}  // namespace nn

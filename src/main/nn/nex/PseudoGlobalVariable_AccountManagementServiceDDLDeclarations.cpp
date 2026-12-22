#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class AccountManagementServiceDDLDeclarations : public DDLDeclarations {
public:
    AccountManagementServiceDDLDeclarations();
    virtual void vf2();
};

//! 0x005341D4 _ZN2nn3nex20PseudoGlobalVariableINS0_39AccountManagementServiceDDLDeclarationsEED1Ev set=fpreg
//! 0x00534128 _ZN2nn3nex20PseudoGlobalVariableINS0_39AccountManagementServiceDDLDeclarationsEED0Ev set=fpreg
//! 0x00534048 _ZN2nn3nex20PseudoGlobalVariableINS0_39AccountManagementServiceDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<AccountManagementServiceDDLDeclarations>;

}  // namespace nex
}  // namespace nn

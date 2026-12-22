#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class SubscriptionDDLDeclarations : public DDLDeclarations {
public:
    SubscriptionDDLDeclarations();
    virtual void vf2();
};

//! 0x0053262C _ZN2nn3nex20PseudoGlobalVariableINS0_27SubscriptionDDLDeclarationsEED1Ev set=fpreg
//! 0x00532580 _ZN2nn3nex20PseudoGlobalVariableINS0_27SubscriptionDDLDeclarationsEED0Ev set=fpreg
//! 0x005324A0 _ZN2nn3nex20PseudoGlobalVariableINS0_27SubscriptionDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<SubscriptionDDLDeclarations>;

}  // namespace nex
}  // namespace nn

#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class MessagingServiceDDLDeclarations : public DDLDeclarations {
public:
    MessagingServiceDDLDeclarations();
    virtual void vf2();
};

//! 0x0053313C _ZN2nn3nex20PseudoGlobalVariableINS0_31MessagingServiceDDLDeclarationsEED1Ev set=fpreg
//! 0x00533090 _ZN2nn3nex20PseudoGlobalVariableINS0_31MessagingServiceDDLDeclarationsEED0Ev set=fpreg
//! 0x00532FB0 _ZN2nn3nex20PseudoGlobalVariableINS0_31MessagingServiceDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<MessagingServiceDDLDeclarations>;

}  // namespace nex
}  // namespace nn

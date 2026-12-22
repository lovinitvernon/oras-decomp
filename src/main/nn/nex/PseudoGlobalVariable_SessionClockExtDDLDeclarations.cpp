#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class SessionClockExtDDLDeclarations : public DDLDeclarations {
public:
    SessionClockExtDDLDeclarations();
    virtual void vf2();
};

//! 0x00532BB4 _ZN2nn3nex20PseudoGlobalVariableINS0_30SessionClockExtDDLDeclarationsEED1Ev set=fpreg
//! 0x00532B08 _ZN2nn3nex20PseudoGlobalVariableINS0_30SessionClockExtDDLDeclarationsEED0Ev set=fpreg
//! 0x00532A28 _ZN2nn3nex20PseudoGlobalVariableINS0_30SessionClockExtDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<SessionClockExtDDLDeclarations>;

}  // namespace nex
}  // namespace nn

#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class NATTraversalDDLDeclarations : public DDLDeclarations {
public:
    NATTraversalDDLDeclarations();
    virtual void vf2();
};

//! 0x00532368 _ZN2nn3nex20PseudoGlobalVariableINS0_27NATTraversalDDLDeclarationsEED1Ev set=fpreg
//! 0x005322BC _ZN2nn3nex20PseudoGlobalVariableINS0_27NATTraversalDDLDeclarationsEED0Ev set=fpreg
//! 0x005321DC _ZN2nn3nex20PseudoGlobalVariableINS0_27NATTraversalDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<NATTraversalDDLDeclarations>;

}  // namespace nex
}  // namespace nn

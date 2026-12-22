#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class ProtocolFoundationDDLDeclarations : public DDLDeclarations {
public:
    ProtocolFoundationDDLDeclarations();
    virtual void vf2();
};

//! 0x00533988 _ZN2nn3nex20PseudoGlobalVariableINS0_33ProtocolFoundationDDLDeclarationsEED1Ev set=fpreg
//! 0x005338DC _ZN2nn3nex20PseudoGlobalVariableINS0_33ProtocolFoundationDDLDeclarationsEED0Ev set=fpreg
//! 0x005337FC _ZN2nn3nex20PseudoGlobalVariableINS0_33ProtocolFoundationDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<ProtocolFoundationDDLDeclarations>;

}  // namespace nex
}  // namespace nn

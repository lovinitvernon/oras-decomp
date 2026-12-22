#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class NintendoProtocolFoundationDDLDeclarations : public DDLDeclarations {
public:
    NintendoProtocolFoundationDDLDeclarations();
    virtual void vf2();
};

//! 0x0053475C _ZN2nn3nex20PseudoGlobalVariableINS0_41NintendoProtocolFoundationDDLDeclarationsEED1Ev set=fpreg
//! 0x005346B0 _ZN2nn3nex20PseudoGlobalVariableINS0_41NintendoProtocolFoundationDDLDeclarationsEED0Ev set=fpreg
//! 0x005345D0 _ZN2nn3nex20PseudoGlobalVariableINS0_41NintendoProtocolFoundationDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<NintendoProtocolFoundationDDLDeclarations>;

}  // namespace nex
}  // namespace nn

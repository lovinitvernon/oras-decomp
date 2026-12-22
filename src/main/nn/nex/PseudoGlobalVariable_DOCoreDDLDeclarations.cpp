#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class DOCoreDDLDeclarations : public DDLDeclarations {
public:
    DOCoreDDLDeclarations();
    virtual void vf2();
};

//! 0x00530AF0 _ZN2nn3nex20PseudoGlobalVariableINS0_21DOCoreDDLDeclarationsEED1Ev set=fpreg
//! 0x00530A44 _ZN2nn3nex20PseudoGlobalVariableINS0_21DOCoreDDLDeclarationsEED0Ev set=fpreg
//! 0x00530964 _ZN2nn3nex20PseudoGlobalVariableINS0_21DOCoreDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<DOCoreDDLDeclarations>;

}  // namespace nex
}  // namespace nn

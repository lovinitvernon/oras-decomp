#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class DupSpaceExtDDLDeclarations : public DDLDeclarations {
public:
    DupSpaceExtDDLDeclarations();
    virtual void vf2();
};

//! 0x005320A4 _ZN2nn3nex20PseudoGlobalVariableINS0_26DupSpaceExtDDLDeclarationsEED1Ev set=fpreg
//! 0x00531FF8 _ZN2nn3nex20PseudoGlobalVariableINS0_26DupSpaceExtDDLDeclarationsEED0Ev set=fpreg
//! 0x00531F18 _ZN2nn3nex20PseudoGlobalVariableINS0_26DupSpaceExtDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<DupSpaceExtDDLDeclarations>;

}  // namespace nex
}  // namespace nn

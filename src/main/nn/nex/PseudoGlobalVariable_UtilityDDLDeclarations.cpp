#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class UtilityDDLDeclarations : public DDLDeclarations {
public:
    UtilityDDLDeclarations();
    virtual void vf2();
};

//! 0x00531884 _ZN2nn3nex20PseudoGlobalVariableINS0_22UtilityDDLDeclarationsEED1Ev set=fpreg
//! 0x005317D8 _ZN2nn3nex20PseudoGlobalVariableINS0_22UtilityDDLDeclarationsEED0Ev set=fpreg
//! 0x005316F8 _ZN2nn3nex20PseudoGlobalVariableINS0_22UtilityDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<UtilityDDLDeclarations>;

}  // namespace nex
}  // namespace nn

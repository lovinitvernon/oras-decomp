#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

// the slot 0 function of this class's vtable is a lone return, where the other classes' calls
// ~DDLDeclarations(): the base's destructor was defined where this file could see it
inline DDLDeclarations::~DDLDeclarations() {}

class STLExtDDLDeclarations : public DDLDeclarations {
public:
    STLExtDDLDeclarations();
    virtual void vf2();
};

//! 0x00531060 _ZN2nn3nex20PseudoGlobalVariableINS0_21STLExtDDLDeclarationsEED1Ev set=fpreg
//! 0x00530FCC _ZN2nn3nex20PseudoGlobalVariableINS0_21STLExtDDLDeclarationsEED0Ev set=fpreg
//! 0x00530EEC _ZN2nn3nex20PseudoGlobalVariableINS0_21STLExtDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<STLExtDDLDeclarations>;

}  // namespace nex
}  // namespace nn

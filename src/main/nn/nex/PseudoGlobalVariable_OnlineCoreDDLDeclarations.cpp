#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

// the slot 0 function of this class's vtable is a lone return, where the other classes' calls
// ~DDLDeclarations(): the base's destructor was defined where this file could see it
inline DDLDeclarations::~DDLDeclarations() {}

class OnlineCoreDDLDeclarations : public DDLDeclarations {
public:
    OnlineCoreDDLDeclarations();
    virtual void vf2();
};

//! 0x00531DF4 _ZN2nn3nex20PseudoGlobalVariableINS0_25OnlineCoreDDLDeclarationsEED1Ev set=fpreg
//! 0x00531D60 _ZN2nn3nex20PseudoGlobalVariableINS0_25OnlineCoreDDLDeclarationsEED0Ev set=fpreg
//! 0x00531C80 _ZN2nn3nex20PseudoGlobalVariableINS0_25OnlineCoreDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<OnlineCoreDDLDeclarations>;

}  // namespace nex
}  // namespace nn

#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class RatingDDLDeclarations : public DDLDeclarations {
public:
    RatingDDLDeclarations();
    virtual void vf2();
};

//! 0x00530DB4 _ZN2nn3nex20PseudoGlobalVariableINS0_21RatingDDLDeclarationsEED1Ev set=fpreg
//! 0x00530D08 _ZN2nn3nex20PseudoGlobalVariableINS0_21RatingDDLDeclarationsEED0Ev set=fpreg
//! 0x00530C28 _ZN2nn3nex20PseudoGlobalVariableINS0_21RatingDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<RatingDDLDeclarations>;

}  // namespace nex
}  // namespace nn

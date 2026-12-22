#include "nn/nex/PseudoGlobalVariable.h"

namespace nn {
namespace nex {

class DDLDeclarations;

//! 0x00535398 _ZN2nn3nex20PseudoGlobalVariableIPNS0_15DDLDeclarationsEED1Ev set=fpreg
//! 0x00535348 _ZN2nn3nex20PseudoGlobalVariableIPNS0_15DDLDeclarationsEED0Ev set=fpreg
//! 0x005352D4 _ZN2nn3nex20PseudoGlobalVariableIPNS0_15DDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<DDLDeclarations*>;

}  // namespace nex
}  // namespace nn

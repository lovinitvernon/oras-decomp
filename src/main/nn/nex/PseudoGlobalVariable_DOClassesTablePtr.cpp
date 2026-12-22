#include "nn/nex/PseudoGlobalVariable.h"

namespace nn {
namespace nex {

class DOClassesTable;

//! 0x00535118 _ZN2nn3nex20PseudoGlobalVariableIPNS0_14DOClassesTableEED1Ev set=fpreg
//! 0x005350C8 _ZN2nn3nex20PseudoGlobalVariableIPNS0_14DOClassesTableEED0Ev set=fpreg
//! 0x00535054 _ZN2nn3nex20PseudoGlobalVariableIPNS0_14DOClassesTableEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<DOClassesTable*>;

}  // namespace nex
}  // namespace nn

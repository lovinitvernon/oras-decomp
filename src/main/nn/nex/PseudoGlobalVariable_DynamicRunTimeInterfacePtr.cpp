#include "nn/nex/PseudoGlobalVariable.h"

namespace nn {
namespace nex {

class DynamicRunTimeInterface;

//! 0x00535898 _ZN2nn3nex20PseudoGlobalVariableIPNS0_23DynamicRunTimeInterfaceEED1Ev set=fpreg
//! 0x00535848 _ZN2nn3nex20PseudoGlobalVariableIPNS0_23DynamicRunTimeInterfaceEED0Ev set=fpreg
//! 0x005357D4 _ZN2nn3nex20PseudoGlobalVariableIPNS0_23DynamicRunTimeInterfaceEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<DynamicRunTimeInterface*>;

}  // namespace nex
}  // namespace nn

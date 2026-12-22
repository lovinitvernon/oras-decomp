#include "nn/nex/PseudoGlobalVariable.h"

namespace nn {
namespace nex {

class MulticastInterface;

//! 0x00535618 _ZN2nn3nex20PseudoGlobalVariableIPNS0_18MulticastInterfaceEED1Ev set=fpreg
//! 0x005355C8 _ZN2nn3nex20PseudoGlobalVariableIPNS0_18MulticastInterfaceEED0Ev set=fpreg
//! 0x00535554 _ZN2nn3nex20PseudoGlobalVariableIPNS0_18MulticastInterfaceEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<MulticastInterface*>;

}  // namespace nex
}  // namespace nn

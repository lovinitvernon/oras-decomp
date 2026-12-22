#include "nn/nex/PseudoGlobalVariable.h"

namespace nn {
namespace nex {

class WKHandle;

//! 0x00535B18 _ZN2nn3nex20PseudoGlobalVariableIPNS0_8WKHandleEED1Ev set=fpreg
//! 0x00535AC8 _ZN2nn3nex20PseudoGlobalVariableIPNS0_8WKHandleEED0Ev set=fpreg
//! 0x00535A54 _ZN2nn3nex20PseudoGlobalVariableIPNS0_8WKHandleEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<WKHandle*>;

}  // namespace nex
}  // namespace nn

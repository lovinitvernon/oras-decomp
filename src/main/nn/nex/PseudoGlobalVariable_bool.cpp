#include "nn/nex/PseudoGlobalVariable.h"

namespace nn {
namespace nex {

//! 0x00535DE0 _ZN2nn3nex20PseudoGlobalVariableIbED1Ev set=fpreg
//! 0x00535D90 _ZN2nn3nex20PseudoGlobalVariableIbED0Ev set=fpreg
//! 0x00535D24 _ZN2nn3nex20PseudoGlobalVariableIbE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<bool>;

}  // namespace nex
}  // namespace nn

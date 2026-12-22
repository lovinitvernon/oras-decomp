#include "nn/nex/PseudoGlobalVariable.h"

namespace nn {
namespace nex {

//! 0x005360A8 _ZN2nn3nex20PseudoGlobalVariableIjED1Ev set=fpreg
//! 0x00536058 _ZN2nn3nex20PseudoGlobalVariableIjED0Ev set=fpreg
//! 0x00535FE4 _ZN2nn3nex20PseudoGlobalVariableIjE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<u32>;

}  // namespace nex
}  // namespace nn

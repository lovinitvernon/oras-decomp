#include "nn/nex/PseudoGlobalVariable.h"

namespace nn {
namespace nex {

class JobJoinSession;

//! 0x00535258 _ZN2nn3nex20PseudoGlobalVariableIPNS0_14JobJoinSessionEED1Ev set=fpreg
//! 0x00535208 _ZN2nn3nex20PseudoGlobalVariableIPNS0_14JobJoinSessionEED0Ev set=fpreg
//! 0x00535194 _ZN2nn3nex20PseudoGlobalVariableIPNS0_14JobJoinSessionEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<JobJoinSession*>;

}  // namespace nex
}  // namespace nn

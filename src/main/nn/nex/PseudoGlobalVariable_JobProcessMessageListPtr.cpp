#include "nn/nex/PseudoGlobalVariable.h"

namespace nn {
namespace nex {

class JobProcessMessageList;

//! 0x00535758 _ZN2nn3nex20PseudoGlobalVariableIPNS0_21JobProcessMessageListEED1Ev set=fpreg
//! 0x00535708 _ZN2nn3nex20PseudoGlobalVariableIPNS0_21JobProcessMessageListEED0Ev set=fpreg
//! 0x00535694 _ZN2nn3nex20PseudoGlobalVariableIPNS0_21JobProcessMessageListEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<JobProcessMessageList*>;

}  // namespace nex
}  // namespace nn

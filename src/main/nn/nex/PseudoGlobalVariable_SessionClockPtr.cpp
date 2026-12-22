#include "nn/nex/PseudoGlobalVariable.h"

namespace nn {
namespace nex {

class SessionClock;

//! 0x00534FD8 _ZN2nn3nex20PseudoGlobalVariableIPNS0_12SessionClockEED1Ev set=fpreg
//! 0x00534F88 _ZN2nn3nex20PseudoGlobalVariableIPNS0_12SessionClockEED0Ev set=fpreg
//! 0x00534F14 _ZN2nn3nex20PseudoGlobalVariableIPNS0_12SessionClockEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<SessionClock*>;

}  // namespace nex
}  // namespace nn

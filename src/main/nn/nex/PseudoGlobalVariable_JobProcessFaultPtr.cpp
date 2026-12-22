#include "nn/nex/PseudoGlobalVariable.h"

namespace nn {
namespace nex {

class JobProcessFault;

//! 0x005354D8 _ZN2nn3nex20PseudoGlobalVariableIPNS0_15JobProcessFaultEED1Ev set=fpreg
//! 0x00535488 _ZN2nn3nex20PseudoGlobalVariableIPNS0_15JobProcessFaultEED0Ev set=fpreg
//! 0x00535414 _ZN2nn3nex20PseudoGlobalVariableIPNS0_15JobProcessFaultEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<JobProcessFault*>;

}  // namespace nex
}  // namespace nn

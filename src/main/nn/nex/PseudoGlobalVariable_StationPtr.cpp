#include "nn/nex/PseudoGlobalVariable.h"

namespace nn {
namespace nex {

class Station;

//! 0x005359D8 _ZN2nn3nex20PseudoGlobalVariableIPNS0_7StationEED1Ev set=fpreg
//! 0x00535988 _ZN2nn3nex20PseudoGlobalVariableIPNS0_7StationEED0Ev set=fpreg
//! 0x00535914 _ZN2nn3nex20PseudoGlobalVariableIPNS0_7StationEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<Station*>;

}  // namespace nex
}  // namespace nn

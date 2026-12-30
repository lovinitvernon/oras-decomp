// file: src/main/unsorted/sub_004AFD14.cpp
//! 0x004AFD14 _ZN2nn3nex22FaultRecoveryOperation12GetClassNameEv
#include "types.h"

namespace nn {
namespace nex {
class FaultRecoveryOperation {
public:
    const wchar_t* GetClassName();
};
const wchar_t* FaultRecoveryOperation::GetClassName() {
    return L"FaultRecovery";
}
}  // namespace nex
}  // namespace nn

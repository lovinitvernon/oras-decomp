#include "nn/nex/PseudoGlobalVariable.h"

// The class name is from the game's type information; the members are guesses.

namespace nn {
namespace nex {

class MatchOperationTriggers : public RootObject {
public:
    MatchOperationTriggers();
    virtual ~MatchOperationTriggers();

private:
    bool unk_4;
    bool unk_5;
    u32 unk_8;
    unsigned long long unk_10;
};

template <typename T>
void PseudoGlobalVariable<T>::ResetInstance(u32 index) {
    m_instances[index] = m_initialValue;
}

//! 0x005310EC _ZN2nn3nex20PseudoGlobalVariableINS0_22MatchOperationTriggersEE13ResetInstanceEj
template void PseudoGlobalVariable<MatchOperationTriggers>::ResetInstance(u32 index);

}  // namespace nex
}  // namespace nn

#include "types.h"

namespace nn { namespace nex {
class PseudoGlobalVariableRoot {
public:
    virtual ~PseudoGlobalVariableRoot();
    PseudoGlobalVariableRoot();
    u32 m_04;
};
//! 0x0028D374 _ZN2nn3nex24PseudoGlobalVariableRootC1Ev
PseudoGlobalVariableRoot::PseudoGlobalVariableRoot() : m_04(0) {}
} }

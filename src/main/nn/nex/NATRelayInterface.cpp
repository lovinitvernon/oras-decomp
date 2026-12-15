#include "types.h"

namespace nn { namespace nex {
class NATRelayInterface {
public:
    virtual ~NATRelayInterface();
    NATRelayInterface();
    u32 m_04;
};
//! 0x00257DA0 _ZN2nn3nex17NATRelayInterfaceC1Ev
NATRelayInterface::NATRelayInterface() : m_04(0) {}
} }

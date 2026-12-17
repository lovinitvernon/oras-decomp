// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"


namespace nn {
namespace nex {
class NATRelayInterface {
public:
    virtual ~NATRelayInterface();
};
}
}

namespace nn {
namespace nex {
class RVNATRelay : public ::nn::nex::NATRelayInterface {
public:
    u8 pad_4[4];
    void* m_8;  // a guess: its type from the destructor
    virtual ~RVNATRelay();
};
//! 0x00204814 _ZN2nn3nex10RVNATRelayD1Ev
RVNATRelay::~RVNATRelay() {
    m_8 = 0;
}
}
}

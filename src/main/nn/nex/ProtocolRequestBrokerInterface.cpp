// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class OperationManager {  // a member's class, from its destructor's address
public:
    ~OperationManager();
};
}
}
namespace nn {
namespace nex {
class BandwidthCounterMap {  // a member's class, from its destructor's address
public:
    ~BandwidthCounterMap();
};
}
}

namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);  // bound in symbols.txt
};
}
}

namespace nn {
namespace nex {
class ProtocolRequestBrokerInterface : public ::nn::nex::RootObject {
public:
    ::nn::nex::BandwidthCounterMap m_4;  // a guess: its type from the destructor
    u8 pad_5[39];
    ::nn::nex::OperationManager m_2C;  // a guess: its type from the destructor
    virtual ~ProtocolRequestBrokerInterface();
};
//! 0x002995D4 _ZN2nn3nex30ProtocolRequestBrokerInterfaceD0Ev
ProtocolRequestBrokerInterface::~ProtocolRequestBrokerInterface() {
}
}
}

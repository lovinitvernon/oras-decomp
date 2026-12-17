// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_002A0D74 { ~t_002A0D74(); };  // a member type known by its destructor

namespace nn {
namespace nex {
class ProtocolRequestBrokerInterface {
public:
    virtual ~ProtocolRequestBrokerInterface();
};
}
}

namespace nn {
namespace nex {
class ClientProtocolRequestBroker : public ::nn::nex::ProtocolRequestBrokerInterface {
public:
    u8 pad_4[92];
    t_002A0D74 m_60;  // a guess: its type from the destructor
    virtual ~ClientProtocolRequestBroker();
};
//! 0x00293AF8 _ZN2nn3nex27ClientProtocolRequestBrokerD1Ev
ClientProtocolRequestBroker::~ClientProtocolRequestBroker() {
}
}
}

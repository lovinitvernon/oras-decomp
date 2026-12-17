// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_00205E28 { ~t_00205E28(); };  // a member type known by its destructor

namespace xy {
namespace nex {
class XyNexMatchMakingClient {
public:
    u8 pad_4[4];
    t_00205E28 m_8;  // a guess: its type from the destructor
    virtual ~XyNexMatchMakingClient();
};
//! 0x0033A5C4 _ZN2xy3nex22XyNexMatchMakingClientD0Ev
XyNexMatchMakingClient::~XyNexMatchMakingClient() {
}
}
}

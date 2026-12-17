// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllTradelist_00000560 { ~t_DllTradelist_00000560(); };  // a member type known by its destructor

namespace netapp {
namespace tradelist {
class TradelistUIListener {
public:
    virtual ~TradelistUIListener() {}
};
}
}

namespace netapp {
namespace tradelist {
class MainSystem : public ::netapp::tradelist::TradelistUIListener {
public:
    u8 pad_4[10036];
    t_DllTradelist_00000560 m_2738;  // a guess: its type from the destructor
    virtual ~MainSystem();
};
//! DllTradelist:0x000056A8 _ZN6netapp9tradelist10MainSystemD0Ev
MainSystem::~MainSystem() {
}
}
}

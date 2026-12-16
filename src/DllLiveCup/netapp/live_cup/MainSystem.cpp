// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllLiveCup_00000220 { ~t_DllLiveCup_00000220(); };  // a member type known by its destructor

namespace netapp {
namespace live_cup {
class MainSystem {
public:
    u8 pad_4[12];
    t_DllLiveCup_00000220 m_10;  // a guess: its type from the destructor
    virtual ~MainSystem();
};
//! DllLiveCup:0x00000D10 _ZN6netapp8live_cup10MainSystemD1Ev
MainSystem::~MainSystem() {
}
}
}

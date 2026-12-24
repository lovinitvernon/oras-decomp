// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllLiveCup_00000578 { ~t_DllLiveCup_00000578(); };  // a member type known by its destructor

namespace netapp {
namespace live_cup {
class ProcBase {
public:
    u8 pad_4[60];
    t_DllLiveCup_00000578 m_40;  // a guess: its type from the destructor
    virtual ~ProcBase() {
    }
};
}
}

namespace netapp {
namespace live_cup {
namespace proc {
class ProcRecvCardCheck : public ::netapp::live_cup::ProcBase {
public:
    virtual ~ProcRecvCardCheck();
};
//! DllLiveCup:0x0000809C _ZN6netapp8live_cup4proc17ProcRecvCardCheckD1Ev
//! DllLiveCup:0x0000807C _ZN6netapp8live_cup4proc17ProcRecvCardCheckD0Ev
ProcRecvCardCheck::~ProcRecvCardCheck() {
}
}
}
}

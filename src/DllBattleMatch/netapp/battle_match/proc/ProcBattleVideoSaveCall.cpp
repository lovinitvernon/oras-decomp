// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllBattleMatch_0000060C { ~t_DllBattleMatch_0000060C(); };  // a member type known by its destructor

namespace netapp {
namespace battle_match {
class ProcBase {
public:
    u8 pad_4[60];
    t_DllBattleMatch_0000060C m_40;  // a guess: its type from the destructor
    virtual ~ProcBase() {
    }
};
}
}

namespace netapp {
namespace battle_match {
namespace proc {
class ProcBattleVideoSaveCall : public ::netapp::battle_match::ProcBase {
public:
    virtual ~ProcBattleVideoSaveCall();
};
//! DllBattleMatch:0x0001856C _ZN6netapp12battle_match4proc23ProcBattleVideoSaveCallD1Ev
//! DllBattleMatch:0x0001854C _ZN6netapp12battle_match4proc23ProcBattleVideoSaveCallD0Ev
ProcBattleVideoSaveCall::~ProcBattleVideoSaveCall() {
}
}
}
}

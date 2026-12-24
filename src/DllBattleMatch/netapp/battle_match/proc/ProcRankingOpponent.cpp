// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllBattleMatch_0000060C { ~t_DllBattleMatch_0000060C(); };  // a member type known by its destructor

namespace gflnet {
namespace nex {
class NexRankingClientListener {
public:
    virtual void NexRankingClientListener_vf0();  // a guess: the interface's first slot
};
}
}

namespace netapp {
namespace battle_match {
class ProcBase {
public:
    u8 pad_4[60];
    t_DllBattleMatch_0000060C m_40;  // a guess: its type from the destructor
    u8 pad_41[19];  // to the next base
    virtual ~ProcBase() {
    }
};
}
}

namespace netapp {
namespace battle_match {
namespace proc {
class ProcRankingOpponent : public ::netapp::battle_match::ProcBase, public ::gflnet::nex::NexRankingClientListener {
public:
    virtual ~ProcRankingOpponent();
};
//! DllBattleMatch:0x000146C8 _ZN6netapp12battle_match4proc19ProcRankingOpponentD1Ev
//! DllBattleMatch:0x000146A8 _ZN6netapp12battle_match4proc19ProcRankingOpponentD0Ev
ProcRankingOpponent::~ProcRankingOpponent() {
}
}
}
}

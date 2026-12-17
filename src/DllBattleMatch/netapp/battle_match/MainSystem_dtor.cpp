// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllBattleMatch_00000204 { ~t_DllBattleMatch_00000204(); };  // a member type known by its destructor

namespace netapp {
namespace battle_match {
class MainSystem {
public:
    u8 pad_4[12];
    t_DllBattleMatch_00000204 m_10;  // a guess: its type from the destructor
    virtual ~MainSystem();
};
//! DllBattleMatch:0x00001460 _ZN6netapp12battle_match10MainSystemD0Ev
MainSystem::~MainSystem() {
}
}
}

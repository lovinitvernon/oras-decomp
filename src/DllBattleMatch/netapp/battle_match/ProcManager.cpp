// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace netapp {
namespace battle_match {
class ProcManager {
public:
    u8 pad_4[24];
    Unk_Owned* m_1C;  // a guess: its type from the destructor
    virtual ~ProcManager();
};
//! DllBattleMatch:0x00002B5C _ZN6netapp12battle_match11ProcManagerD1Ev
ProcManager::~ProcManager() {
    if (m_1C) { delete m_1C; m_1C = 0; }
}
}
}

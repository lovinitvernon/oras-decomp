// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void f_DllField_000002D8(void*);  // a guess: frees what it is given

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) { f_DllField_000002D8(m_14); m_14 = 0; }
    }
};
}
}

namespace field {
class SubWindowProc : public ::gfl::proc::BaseProcess {
public:
    virtual ~SubWindowProc() {
    }
};
}

namespace app {
namespace battle_house {
class SubWindowBattleHouseSelectProc : public ::field::SubWindowProc {
public:
    virtual ~SubWindowBattleHouseSelectProc();
};
//! DllField:0x00008A6C _ZN3app12battle_house30SubWindowBattleHouseSelectProcD1Ev
//! DllField:0x00008A34 _ZN3app12battle_house30SubWindowBattleHouseSelectProcD0Ev
SubWindowBattleHouseSelectProc::~SubWindowBattleHouseSelectProc() {
}
}
}

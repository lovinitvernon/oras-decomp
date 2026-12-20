// Written by Claude (AI) from the inline-bases shape, with gamesystem::GameProc as the elided base;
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

namespace gamesystem {
class GameProc : public ::gfl::proc::BaseProcess {
public:
    virtual ~GameProc() {
    }
};
}

namespace app {
namespace pss {
namespace pss_player_select {
class Proc : public ::gamesystem::GameProc {
public:
    virtual ~Proc();
};
//! DllField:0x00013998 _ZN3app3pss17pss_player_select4ProcD1Ev
//! DllField:0x00013960 _ZN3app3pss17pss_player_select4ProcD0Ev
Proc::~Proc() {
}
}
}
}

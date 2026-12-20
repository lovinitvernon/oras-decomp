// Written by Claude (AI) from the inline-bases shape, with gamesystem::GameProc as the elided base;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void f_DllPssAssistPower_000003F0(void*);  // a guess: frees what it is given

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) { f_DllPssAssistPower_000003F0(m_14); m_14 = 0; }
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
namespace assist_power {
class Proc : public ::gamesystem::GameProc {
public:
    virtual ~Proc();
};
//! DllPssAssistPower:0x00000D9C _ZN3app3pss12assist_power4ProcD1Ev
//! DllPssAssistPower:0x00000D64 _ZN3app3pss12assist_power4ProcD0Ev
Proc::~Proc() {
}
}
}
}

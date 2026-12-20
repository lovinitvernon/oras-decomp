// Written by Claude (AI) from the inline-bases shape, with gamesystem::GameProc as the elided base;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void f_DllPssCharaMenu_00000658(void*);  // a guess: frees what it is given

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) { f_DllPssCharaMenu_00000658(m_14); m_14 = 0; }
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
namespace pss_charamenu {
class Proc : public ::gamesystem::GameProc {
public:
    virtual ~Proc();
};
//! DllPssCharaMenu:0x0000372C _ZN3app3pss13pss_charamenu4ProcD1Ev
//! DllPssCharaMenu:0x000036F4 _ZN3app3pss13pss_charamenu4ProcD0Ev
Proc::~Proc() {
}
}
}
}

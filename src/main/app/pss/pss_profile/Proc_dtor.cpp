// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void sub_00139DA4(void*);  // a guess: frees what it is given

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) { sub_00139DA4(m_14); m_14 = 0; }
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
namespace pss_profile {
class Proc : public ::gamesystem::GameProc {
public:
    virtual ~Proc();
};
//! 0x00344498 _ZN3app3pss11pss_profile4ProcD0Ev
Proc::~Proc() {
}
}
}
}

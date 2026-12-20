// Written by Claude (AI) from the inline-bases shape, with gamesystem::GameProc as the elided base;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void f_DllPssRuleSelect_00000320(void*);  // a guess: frees what it is given

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) { f_DllPssRuleSelect_00000320(m_14); m_14 = 0; }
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
namespace pss_rule_select {
class Proc : public ::gamesystem::GameProc {
public:
    virtual ~Proc();
};
//! DllPssRuleSelect:0x00002560 _ZN3app3pss15pss_rule_select4ProcD1Ev
//! DllPssRuleSelect:0x00002528 _ZN3app3pss15pss_rule_select4ProcD0Ev
Proc::~Proc() {
}
}
}
}

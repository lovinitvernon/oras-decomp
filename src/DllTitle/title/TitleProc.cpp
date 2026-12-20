// Written by Claude (AI) from the inline-bases shape, with gamesystem::GameProc as the elided base;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void f_DllTitle_000004C0(void*);  // a guess: frees what it is given

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) { f_DllTitle_000004C0(m_14); m_14 = 0; }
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

namespace title {
class TitleProc : public ::gamesystem::GameProc {
public:
    virtual ~TitleProc();
};
//! DllTitle:0x00018A9C _ZN5title9TitleProcD1Ev
//! DllTitle:0x00018A64 _ZN5title9TitleProcD0Ev
TitleProc::~TitleProc() {
}
}

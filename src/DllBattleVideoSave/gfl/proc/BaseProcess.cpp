// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void f_DllBattleVideoSave_000003E8(void*);  // a guess: frees what it is given

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess();
};
//! DllBattleVideoSave:0x00001E74 _ZN3gfl4proc11BaseProcessD0Ev
BaseProcess::~BaseProcess() {
    if (m_14) { f_DllBattleVideoSave_000003E8(m_14); m_14 = 0; }
}
}
}

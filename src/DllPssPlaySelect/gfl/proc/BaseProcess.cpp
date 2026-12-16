// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void f_DllPssPlaySelect_000002C0(void*);  // a guess: frees what it is given

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess();
};
//! DllPssPlaySelect:0x00000EA0 _ZN3gfl4proc11BaseProcessD0Ev
BaseProcess::~BaseProcess() {
    if (m_14) { f_DllPssPlaySelect_000002C0(m_14); m_14 = 0; }
}
}
}

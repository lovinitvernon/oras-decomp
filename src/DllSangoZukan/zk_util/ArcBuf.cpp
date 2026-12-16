// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object
void f_DllSangoZukan_00000180(void*);  // a guess: frees what it is given

namespace zk_util {
class ArcBuf {
public:
    u8 pad_4[16];
    Unk_Owned* m_14;  // a guess: its type from the destructor
    void* m_18;  // a guess: its type from the destructor
    virtual ~ArcBuf();
};
//! DllSangoZukan:0x00028BFC _ZN7zk_util6ArcBufD1Ev
//! DllSangoZukan:0x00028BA8 _ZN7zk_util6ArcBufD0Ev
ArcBuf::~ArcBuf() {
    if (m_18) { f_DllSangoZukan_00000180(m_18); m_18 = 0; }
    if (m_14) { delete m_14; m_14 = 0; }
}
}

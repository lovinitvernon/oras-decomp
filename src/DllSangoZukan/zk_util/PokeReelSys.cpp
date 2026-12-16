// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object
void f_DllSangoZukan_00000228(void*);  // a guess: frees what it is given

namespace zk_util {
class PokeReelSys {
public:
    u8 pad_4[24];
    void* m_1C;  // a guess: its type from the destructor
    Unk_Owned* m_20;  // a guess: its type from the destructor
    virtual ~PokeReelSys();
};
//! DllSangoZukan:0x00028530 _ZN7zk_util11PokeReelSysD1Ev
PokeReelSys::~PokeReelSys() {
    if (m_20) { delete m_20; m_20 = 0; }
    if (m_1C) { f_DllSangoZukan_00000228(m_1C); m_1C = 0; }
}
}

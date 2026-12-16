// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace poke_warawara {
class PokeWarawaraSys {
public:
    u8 pad_4[28];
    Unk_Owned* m_20;  // a guess: its type from the destructor
    virtual ~PokeWarawaraSys();
};
//! DllSangoZukan:0x00002134 _ZN13poke_warawara15PokeWarawaraSysD1Ev
PokeWarawaraSys::~PokeWarawaraSys() {
    if (m_20) { delete m_20; m_20 = 0; }
}
}

// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object
void f_DllColosseum_000001B8(void*);  // a guess: frees what it is given

namespace app {
namespace colosseum {
class CommSystem {
public:
    u8 pad_4[4];
    Unk_Owned* m_8;  // a guess: its type from the destructor
    virtual ~CommSystem();
};
//! DllColosseum:0x00000AE8 _ZN3app9colosseum10CommSystemD1Ev
CommSystem::~CommSystem() {
    f_DllColosseum_000001B8(m_8);
    if (m_8) { delete m_8; m_8 = 0; }
}
}
}

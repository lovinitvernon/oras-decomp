// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace app {
namespace hologrammail {
class Person {
public:
    u8 pad_4[16];
    Unk_Owned* m_14;  // a guess: its type from the destructor
    Unk_Owned* m_18;  // a guess: its type from the destructor
    Unk_Owned* m_1C;  // a guess: its type from the destructor
    u8 pad_20[4];
    Unk_Owned* m_24;  // a guess: its type from the destructor
    virtual ~Person();
};
//! DllHologramMail:0x0000C1CC _ZN3app12hologrammail6PersonD1Ev
//! DllHologramMail:0x0000C138 _ZN3app12hologrammail6PersonD0Ev
Person::~Person() {
    if (m_1C) { delete m_1C; m_1C = 0; }
    if (m_18) { delete m_18; m_18 = 0; }
    if (m_14) { delete m_14; m_14 = 0; }
    if (m_24) { delete m_24; m_24 = 0; }
}
}
}

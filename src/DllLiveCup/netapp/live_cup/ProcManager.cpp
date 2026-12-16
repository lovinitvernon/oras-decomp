// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace netapp {
namespace live_cup {
class ProcManager {
public:
    u8 pad_4[20];
    Unk_Owned* m_18;  // a guess: its type from the destructor
    virtual ~ProcManager();
};
//! DllLiveCup:0x00001B08 _ZN6netapp8live_cup11ProcManagerD1Ev
ProcManager::~ProcManager() {
    if (m_18) { delete m_18; m_18 = 0; }
}
}
}

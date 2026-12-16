// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace app {
namespace skyTrip {
class BuildModel {
public:
    u8 pad_4[12];
    Unk_Owned* m_10;  // a guess: its type from the destructor
    Unk_Owned* m_14;  // a guess: its type from the destructor
    Unk_Owned* m_18;  // a guess: its type from the destructor
    virtual ~BuildModel();
};
//! DllSkyTrip:0x00008458 _ZN3app7skyTrip10BuildModelD1Ev
BuildModel::~BuildModel() {
    if (m_10) { delete m_10; m_10 = 0; }
    if (m_14) { delete m_14; m_14 = 0; }
    if (m_18) { delete m_18; m_18 = 0; }
}
}
}

// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace app {
namespace tool {
class BoxUpper {
public:
    u8 pad_4[4];
    Unk_Owned* m_8;  // a guess: its type from the destructor
    virtual ~BoxUpper();
};
//! 0x0035797C _ZN3app4tool8BoxUpperD1Ev
BoxUpper::~BoxUpper() {
    delete m_8;
}
}
}

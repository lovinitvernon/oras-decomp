// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllPuzzle_00000378 { ~t_DllPuzzle_00000378(); };  // a member type known by its destructor

namespace app {
namespace puzzle {
class Bg {
public:
    u8 pad_4[20];
    t_DllPuzzle_00000378 m_18;  // a guess: its type from the destructor
    virtual ~Bg();
};
//! DllPuzzle:0x00001E1C _ZN3app6puzzle2BgD0Ev
Bg::~Bg() {
}
}
}

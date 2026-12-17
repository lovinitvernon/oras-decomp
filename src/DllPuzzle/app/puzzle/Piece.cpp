// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllPuzzle_00000480 { ~t_DllPuzzle_00000480(); };  // a member type known by its destructor

namespace app {
namespace util {
class LytUtil {
public:
    virtual ~LytUtil() {}
};
}
}

namespace app {
namespace puzzle {
class Piece : public ::app::util::LytUtil {
public:
    t_DllPuzzle_00000480 m_4;  // a guess: its type from the destructor
    virtual ~Piece();
};
//! DllPuzzle:0x00004AF4 _ZN3app6puzzle5PieceD0Ev
Piece::~Piece() {
}
}
}

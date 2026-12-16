// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllStrInput_000004A0 { ~t_DllStrInput_000004A0(); };  // a member type known by its destructor

namespace gfl {
namespace ngc {
class NGWordCheckListener {
public:
    virtual ~NGWordCheckListener() {}
};
}
}

namespace app {
namespace strinput {
class MainSystem : public ::gfl::ngc::NGWordCheckListener {
public:
    u8 pad_4[100];
    t_DllStrInput_000004A0 m_68;  // a guess: its type from the destructor
    virtual ~MainSystem();
};
//! DllStrInput:0x000053A0 _ZN3app8strinput10MainSystemD1Ev
MainSystem::~MainSystem() {
}
}
}

// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllBoxSearch_00000440 { ~t_DllBoxSearch_00000440(); };  // a member type known by its destructor

namespace app {
namespace tool {
namespace PaneList {
class CallBack {
public:
    virtual ~CallBack() {}
};
}
}
}

namespace app {
namespace box_search {
class MainSystem : public ::app::tool::PaneList::CallBack {
public:
    u8 pad_4[40];
    t_DllBoxSearch_00000440 m_2C;  // a guess: its type from the destructor
    virtual ~MainSystem();
};
//! DllBoxSearch:0x000046C4 _ZN3app10box_search10MainSystemD0Ev
MainSystem::~MainSystem() {
}
}
}

// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"


namespace xy_system {
namespace dress_up {
class DressUpIModelResource {
public:
    void sub_0049ED80();  // a guess: a method the destructor calls
    virtual ~DressUpIModelResource() {
        sub_0049ED80();
    }
};
}
}

namespace xy_system {
namespace dress_up {
class DressUpIHeroResource : public ::xy_system::dress_up::DressUpIModelResource {
public:
    void sub_0049E510();  // a guess: a method the destructor calls
    virtual ~DressUpIHeroResource();
};
//! 0x0049E84C _ZN9xy_system8dress_up20DressUpIHeroResourceD1Ev
//! 0x0049E810 _ZN9xy_system8dress_up20DressUpIHeroResourceD0Ev
DressUpIHeroResource::~DressUpIHeroResource() {
    sub_0049E510();
}
}
}

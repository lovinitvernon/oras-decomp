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
class DressUpIHeroineResource : public ::xy_system::dress_up::DressUpIModelResource {
public:
    void sub_004A55D4();  // a guess: a method the destructor calls
    virtual ~DressUpIHeroineResource();
};
//! 0x004A5984 _ZN9xy_system8dress_up23DressUpIHeroineResourceD1Ev
//! 0x004A5948 _ZN9xy_system8dress_up23DressUpIHeroineResourceD0Ev
DressUpIHeroineResource::~DressUpIHeroineResource() {
    sub_004A55D4();
}
}
}

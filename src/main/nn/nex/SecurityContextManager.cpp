// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_0052E020 { ~t_0052E020(); };  // a member type known by its destructor

namespace nn {
namespace nex {
class RootObject {
public:
    virtual ~RootObject() {}
};
}
}

namespace nn {
namespace nex {
class SecurityContextManager : public ::nn::nex::RootObject {
public:
    t_0052E020 m_4;  // a guess: its type from the destructor
    virtual ~SecurityContextManager();
};
//! 0x0027D114 _ZN2nn3nex22SecurityContextManagerD1Ev
SecurityContextManager::~SecurityContextManager() {
}
}
}

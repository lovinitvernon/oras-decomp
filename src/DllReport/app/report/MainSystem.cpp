// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllReport_000005B0 { ~t_DllReport_000005B0(); };  // a member type known by its destructor

namespace netapp {
namespace pgl {
class PGLConnectorListener {
public:
    virtual ~PGLConnectorListener() {}
};
}
}

namespace app {
namespace report {
class MainSystem : public ::netapp::pgl::PGLConnectorListener {
public:
    u8 pad_4[84];
    t_DllReport_000005B0 m_58;  // a guess: its type from the destructor
    virtual ~MainSystem();
};
//! DllReport:0x0000253C _ZN3app6report10MainSystemD1Ev
MainSystem::~MainSystem() {
}
}
}

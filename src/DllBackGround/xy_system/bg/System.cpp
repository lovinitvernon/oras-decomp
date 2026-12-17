// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllBackGround_000004D0 { ~t_DllBackGround_000004D0(); };  // a member type known by its destructor
struct t_DllBackGround_000004D8 { ~t_DllBackGround_000004D8(); };  // a member type known by its destructor

namespace xy_system {
namespace bg {
class System {
public:
    u8 pad_4[36];
    t_DllBackGround_000004D8 m_28;  // a guess: its type from the destructor
    u8 pad_29[59];
    t_DllBackGround_000004D8 m_64;  // a guess: its type from the destructor
    u8 pad_65[171];
    t_DllBackGround_000004D0 m_110;  // a guess: its type from the destructor
    virtual ~System();
};
//! DllBackGround:0x00004614 _ZN9xy_system2bg6SystemD1Ev
//! DllBackGround:0x000045E4 _ZN9xy_system2bg6SystemD0Ev
System::~System() {
}
}
}

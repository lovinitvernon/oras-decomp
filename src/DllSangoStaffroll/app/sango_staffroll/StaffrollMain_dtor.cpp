// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllSangoStaffroll_000005E0 { ~t_DllSangoStaffroll_000005E0(); };  // a member type known by its destructor

namespace app {
namespace sango_staffroll {
class StaffrollMain {
public:
    u8 pad_4[32];
    t_DllSangoStaffroll_000005E0 m_24;  // a guess: its type from the destructor
    virtual ~StaffrollMain();
};
//! DllSangoStaffroll:0x00003A5C _ZN3app15sango_staffroll13StaffrollMainD0Ev
StaffrollMain::~StaffrollMain() {
}
}
}

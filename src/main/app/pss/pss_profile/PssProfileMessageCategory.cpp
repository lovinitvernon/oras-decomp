// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe-inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace app {
namespace pss {
namespace pss_profile {
class PssProfileCategory {
public:
    virtual ~PssProfileCategory() {}
};
}
}
}

namespace app {
namespace pss {
namespace pss_profile {
class PssProfileMessageCategory : public ::app::pss::pss_profile::PssProfileCategory {
public:
    u8 pad_4[28];
    Unk_Owned* m_20;  // a guess: its type from the destructor
    Unk_Owned* m_24;  // a guess: its type from the destructor
    virtual ~PssProfileMessageCategory();
};
//! 0x00343544 _ZN3app3pss11pss_profile25PssProfileMessageCategoryD1Ev
PssProfileMessageCategory::~PssProfileMessageCategory() {
    if (m_20) { delete m_20; m_20 = 0; }
    if (m_24) { delete m_24; m_24 = 0; }
}
}
}
}

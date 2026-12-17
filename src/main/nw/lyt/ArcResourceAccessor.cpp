// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_00320898 { ~t_00320898(); };  // a member type known by its destructor
struct t_00320EEC { ~t_00320EEC(); };  // a member type known by its destructor

namespace nw {
namespace lyt {
class ResourceAccessor {
public:
    virtual ~ResourceAccessor();
};
}
}

namespace nw {
namespace lyt {
class ArcResourceAccessor : public ::nw::lyt::ResourceAccessor {
public:
    u8 pad_4[32];
    t_00320898 m_24;  // a guess: its type from the destructor
    u8 pad_25[11];
    t_00320EEC m_30;  // a guess: its type from the destructor
    virtual ~ArcResourceAccessor();
};
//! 0x00321D08 _ZN2nw3lyt19ArcResourceAccessorD1Ev
//! 0x00321CDC _ZN2nw3lyt19ArcResourceAccessorD0Ev
ArcResourceAccessor::~ArcResourceAccessor() {
}
}
}

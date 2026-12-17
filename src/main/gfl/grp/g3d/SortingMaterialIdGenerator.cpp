// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_00540CB8 { ~t_00540CB8(); };  // a member type known by its destructor

namespace nw {
namespace gfx {
class IMaterialIdGenerator {
public:
    virtual ~IMaterialIdGenerator() {}
};
}
}

namespace gfl {
namespace grp {
namespace g3d {
class SortingMaterialIdGenerator : public ::nw::gfx::IMaterialIdGenerator {
public:
    u8 pad_4[4];
    t_00540CB8 m_8;  // a guess: its type from the destructor
    u8 pad_9[15];
    t_00540CB8 m_18;  // a guess: its type from the destructor
    virtual ~SortingMaterialIdGenerator();
};
//! 0x00384C9C _ZN3gfl3grp3g3d26SortingMaterialIdGeneratorD1Ev
SortingMaterialIdGenerator::~SortingMaterialIdGenerator() {
}
}
}
}

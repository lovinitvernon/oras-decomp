// Written from the destructor's teardown plan by scripts/strategies.py (family-destructor:member), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "Unk_DestructibleMember.h"

namespace nn {
namespace nex {
class RootDO {
public:
    virtual ~RootDO();
};
}
}

namespace nn {
namespace nex {
class _DO_DefaultCell : public ::nn::nex::RootDO {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~_DO_DefaultCell();
};
//! 0x00242068 _ZN2nn3nex15_DO_DefaultCellD1Ev
_DO_DefaultCell::~_DO_DefaultCell() {}
}
}

// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class StationURL {  // a member's class, from its destructor's address
public:
    ~StationURL();
};
}
}
namespace nn {
namespace nex {
class StationContactInfo {  // a member's class, from its destructor's address
public:
    ~StationContactInfo();
};
}
}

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
class StationProbe : public ::nn::nex::RootObject {
public:
    ::nn::nex::StationContactInfo m_4;  // a guess: its type from the destructor
    u8 pad_5[31];
    ::nn::nex::StationURL m_24;  // a guess: its type from the destructor
    virtual ~StationProbe();
};
//! 0x002175F4 _ZN2nn3nex12StationProbeD1Ev
StationProbe::~StationProbe() {
}
}
}

// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class String {  // a member's class, from its destructor's address
public:
    ~String();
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
class NATProperties : public ::nn::nex::RootObject {
public:
    ::nn::nex::String m_4;  // a guess: its type from the destructor
    u8 pad_5[11];
    ::nn::nex::String m_10;  // a guess: its type from the destructor
    virtual ~NATProperties();
};
//! 0x00160F8C _ZN2nn3nex13NATPropertiesD1Ev
NATProperties::~NATProperties() {
}
}
}

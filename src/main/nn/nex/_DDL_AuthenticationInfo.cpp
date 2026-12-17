// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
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
class Data {
public:
    virtual ~Data();
};
}
}

namespace nn {
namespace nex {
class _DDL_AuthenticationInfo : public ::nn::nex::Data {
public:
    ::nn::nex::String m_4;  // a guess: its type from the destructor
    virtual ~_DDL_AuthenticationInfo();
};
//! 0x00289DCC _ZN2nn3nex23_DDL_AuthenticationInfoD1Ev
_DDL_AuthenticationInfo::~_DDL_AuthenticationInfo() {
}
}
}

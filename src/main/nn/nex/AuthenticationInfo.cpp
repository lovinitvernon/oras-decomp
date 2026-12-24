// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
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
    virtual ~_DDL_AuthenticationInfo() {
    }
};
}
}

namespace nn {
namespace nex {
class AuthenticationInfo : public ::nn::nex::_DDL_AuthenticationInfo {
public:
    virtual ~AuthenticationInfo();
};
//! 0x0025864C _ZN2nn3nex18AuthenticationInfoD1Ev
AuthenticationInfo::~AuthenticationInfo() {
}
}
}

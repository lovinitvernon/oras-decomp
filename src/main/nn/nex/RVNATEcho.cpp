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
class RootObject {
public:
    static void operator delete(void* p);  // bound in symbols.txt
};
}
}

namespace nn {
namespace nex {
class NATEchoInterface : public ::nn::nex::RootObject {
public:
    virtual ~NATEchoInterface() {}
};
}
}

namespace nn {
namespace nex {
class RVNATEcho : public ::nn::nex::NATEchoInterface {
public:
    ::nn::nex::StationURL m_4;  // a guess: its type from the destructor
    virtual ~RVNATEcho();
};
//! 0x002B0A54 _ZN2nn3nex9RVNATEchoD0Ev
RVNATEcho::~RVNATEcho() {
}
}
}

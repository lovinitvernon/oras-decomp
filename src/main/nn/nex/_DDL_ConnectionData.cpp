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
class _DDL_ConnectionData : public ::nn::nex::RootObject {
public:
    ::nn::nex::StationURL m_4;  // a guess: its type from the destructor
    virtual ~_DDL_ConnectionData();
};
//! 0x0026D7EC _ZN2nn3nex19_DDL_ConnectionDataD0Ev
_DDL_ConnectionData::~_DDL_ConnectionData() {
}
}
}

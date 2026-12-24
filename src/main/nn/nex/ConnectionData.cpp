// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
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
    virtual ~_DDL_ConnectionData() {
    }
};
}
}

namespace nn {
namespace nex {
class ConnectionData : public ::nn::nex::_DDL_ConnectionData {
public:
    virtual ~ConnectionData();
};
//! 0x00229A20 _ZN2nn3nex14ConnectionDataD1Ev
//! 0x00229A00 _ZN2nn3nex14ConnectionDataD0Ev
ConnectionData::~ConnectionData() {
}
}
}

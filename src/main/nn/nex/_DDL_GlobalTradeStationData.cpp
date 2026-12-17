// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class qBuffer {  // a member's class, from its destructor's address
public:
    ~qBuffer();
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
class _DDL_GlobalTradeStationData : public ::nn::nex::RootObject {
public:
    u8 pad_4[28];
    ::nn::nex::qBuffer m_20;  // a guess: its type from the destructor
    virtual ~_DDL_GlobalTradeStationData();
};
//! 0x0029457C _ZN2nn3nex27_DDL_GlobalTradeStationDataD0Ev
_DDL_GlobalTradeStationData::~_DDL_GlobalTradeStationData() {
}
}
}

// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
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
    virtual ~_DDL_GlobalTradeStationData() {
    }
};
}
}

namespace nn {
namespace nex {
class GlobalTradeStationData : public ::nn::nex::_DDL_GlobalTradeStationData {
public:
    virtual ~GlobalTradeStationData();
};
//! 0x0027B5F8 _ZN2nn3nex22GlobalTradeStationDataD1Ev
//! 0x0027B5D8 _ZN2nn3nex22GlobalTradeStationDataD0Ev
GlobalTradeStationData::~GlobalTradeStationData() {
}
}
}

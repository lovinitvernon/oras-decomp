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
class _DDL_GlobalTradeStationDownloadPokemonResult : public ::nn::nex::RootObject {
public:
    u8 pad_4[12];
    ::nn::nex::qBuffer m_10;  // a guess: its type from the destructor
    u8 pad_11[31];
    ::nn::nex::qBuffer m_30;  // a guess: its type from the destructor
    virtual ~_DDL_GlobalTradeStationDownloadPokemonResult();
};
//! 0x002A05C0 _ZN2nn3nex44_DDL_GlobalTradeStationDownloadPokemonResultD0Ev
_DDL_GlobalTradeStationDownloadPokemonResult::~_DDL_GlobalTradeStationDownloadPokemonResult() {
}
}
}

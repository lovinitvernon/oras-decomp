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
class _DDL_GlobalTradeStationDownloadPokemonResult : public ::nn::nex::RootObject {
public:
    u8 pad_4[12];
    ::nn::nex::qBuffer m_10;  // a guess: its type from the destructor
    u8 pad_11[31];
    ::nn::nex::qBuffer m_30;  // a guess: its type from the destructor
    virtual ~_DDL_GlobalTradeStationDownloadPokemonResult() {
    }
};
}
}

namespace nn {
namespace nex {
class GlobalTradeStationDownloadPokemonResult : public ::nn::nex::_DDL_GlobalTradeStationDownloadPokemonResult {
public:
    virtual ~GlobalTradeStationDownloadPokemonResult();
};
//! 0x0029F4A0 _ZN2nn3nex39GlobalTradeStationDownloadPokemonResultD1Ev
//! 0x0029F478 _ZN2nn3nex39GlobalTradeStationDownloadPokemonResultD0Ev
GlobalTradeStationDownloadPokemonResult::~GlobalTradeStationDownloadPokemonResult() {
}
}
}

// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllGts_000001DC { ~t_DllGts_000001DC(); };  // a member type known by its destructor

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
    t_DllGts_000001DC m_10;  // a guess: its type from the destructor
    u8 pad_11[31];
    t_DllGts_000001DC m_30;  // a guess: its type from the destructor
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
//! DllGts:0x00001BA8 _ZN2nn3nex39GlobalTradeStationDownloadPokemonResultD1Ev
//! DllGts:0x00001B80 _ZN2nn3nex39GlobalTradeStationDownloadPokemonResultD0Ev
GlobalTradeStationDownloadPokemonResult::~GlobalTradeStationDownloadPokemonResult() {
}
}
}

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
class _DDL_GlobalTradeStationTradePokemonParam : public ::nn::nex::RootObject {
public:
    u8 pad_4[80];
    t_DllGts_000001DC m_54;  // a guess: its type from the destructor
    u8 pad_55[31];
    t_DllGts_000001DC m_74;  // a guess: its type from the destructor
    u8 pad_75[31];
    t_DllGts_000001DC m_94;  // a guess: its type from the destructor
    virtual ~_DDL_GlobalTradeStationTradePokemonParam() {
    }
};
}
}

namespace nn {
namespace nex {
class GlobalTradeStationTradePokemonParam : public ::nn::nex::_DDL_GlobalTradeStationTradePokemonParam {
public:
    virtual ~GlobalTradeStationTradePokemonParam();
};
//! DllGts:0x00001858 _ZN2nn3nex35GlobalTradeStationTradePokemonParamD1Ev
//! DllGts:0x00001828 _ZN2nn3nex35GlobalTradeStationTradePokemonParamD0Ev
GlobalTradeStationTradePokemonParam::~GlobalTradeStationTradePokemonParam() {
}
}
}

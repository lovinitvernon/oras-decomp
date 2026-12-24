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
class _DDL_GlobalTradeStationUploadPokemonParam : public ::nn::nex::RootObject {
public:
    u8 pad_4[32];
    t_DllGts_000001DC m_24;  // a guess: its type from the destructor
    u8 pad_25[31];
    t_DllGts_000001DC m_44;  // a guess: its type from the destructor
    u8 pad_45[31];
    t_DllGts_000001DC m_64;  // a guess: its type from the destructor
    virtual ~_DDL_GlobalTradeStationUploadPokemonParam() {
    }
};
}
}

namespace nn {
namespace nex {
class GlobalTradeStationUploadPokemonParam : public ::nn::nex::_DDL_GlobalTradeStationUploadPokemonParam {
public:
    virtual ~GlobalTradeStationUploadPokemonParam();
};
//! DllGts:0x00001984 _ZN2nn3nex36GlobalTradeStationUploadPokemonParamD1Ev
//! DllGts:0x00001954 _ZN2nn3nex36GlobalTradeStationUploadPokemonParamD0Ev
GlobalTradeStationUploadPokemonParam::~GlobalTradeStationUploadPokemonParam() {
}
}
}

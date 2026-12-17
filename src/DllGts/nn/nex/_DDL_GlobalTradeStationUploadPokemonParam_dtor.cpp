// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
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
    virtual ~_DDL_GlobalTradeStationUploadPokemonParam();
};
//! DllGts:0x00001D7C _ZN2nn3nex41_DDL_GlobalTradeStationUploadPokemonParamD0Ev
_DDL_GlobalTradeStationUploadPokemonParam::~_DDL_GlobalTradeStationUploadPokemonParam() {
}
}
}

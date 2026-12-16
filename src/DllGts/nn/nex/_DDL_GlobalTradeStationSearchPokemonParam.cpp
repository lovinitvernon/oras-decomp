// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void f_DllGts_0000018C(void*);  // a guess: frees what it is given

namespace nn {
namespace nex {
class RootObject {
public:
    virtual ~RootObject() {}
};
}
}

namespace nn {
namespace nex {
class _DDL_GlobalTradeStationSearchPokemonParam : public ::nn::nex::RootObject {
public:
    u8 pad_4[28];
    void* m_20;  // a guess: its type from the destructor
    virtual ~_DDL_GlobalTradeStationSearchPokemonParam();
};
//! DllGts:0x00001CF4 _ZN2nn3nex41_DDL_GlobalTradeStationSearchPokemonParamD1Ev
_DDL_GlobalTradeStationSearchPokemonParam::~_DDL_GlobalTradeStationSearchPokemonParam() {
    f_DllGts_0000018C(m_20);
}
}
}

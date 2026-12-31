// file: src/main/unsorted/sub_DllGts_00001CCC.cpp
#include "types.h"
extern "C" void f_DllGts_0000018C(void*);
namespace nn {
namespace nex {
class RootObject {
public:
    virtual ~RootObject() {}
    static void operator delete(void*);
};
struct Unk_BufferHolder {
    void* m_0;
    ~Unk_BufferHolder() { f_DllGts_0000018C(m_0); }
};
struct Unk_OwnedBuffer {
    Unk_BufferHolder m_0;
    ~Unk_OwnedBuffer() {}
};
class _DDL_GlobalTradeStationSearchPokemonParam : public RootObject {
public:
    u8 pad_4[0x1C];
    Unk_OwnedBuffer m_20;
    virtual ~_DDL_GlobalTradeStationSearchPokemonParam();
};
//! DllGts:0x00001CCC _ZN2nn3nex41_DDL_GlobalTradeStationSearchPokemonParamD0Ev set=fpreg
_DDL_GlobalTradeStationSearchPokemonParam::~_DDL_GlobalTradeStationSearchPokemonParam() {}
}
}

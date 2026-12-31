// file: src/main/unsorted/sub_DllGts_00001DF8.cpp
#include "types.h"
//! DllGts:0x00001DF8 _ZN2nn3nex42_DDL_GlobalTradeStationSearchPokemonResultD0Ev set=fpreg
struct Unk_Item { virtual void Destroy(); u8 pad_4[0x44]; };
extern "C" void f_DllGts_0000018C(void* memory);
static void Destroy(Unk_Item* item) { item->Destroy(); }
struct Unk_Items {
    Unk_Item* begin; Unk_Item* end; Unk_Item* limit;
    ~Unk_Items() { f_DllGts_0000018C(begin); }
};
struct Unk_Vector : public Unk_Items {
    ~Unk_Vector() {
        Unk_Item* last = end;
        for (Unk_Item* at = begin; at != last; at++) { Destroy(at); }
    }
};
struct Unk_List : public Unk_Vector { ~Unk_List() { } };
namespace nn { namespace nex {
class RootObject { public: static void operator delete(void* p); };
class _DDL_GlobalTradeStationSearchPokemonResult : public RootObject { public: virtual ~_DDL_GlobalTradeStationSearchPokemonResult() { } u32 unk_4; Unk_List m_items; };
class GlobalTradeStationSearchPokemonResult : public _DDL_GlobalTradeStationSearchPokemonResult { public: virtual ~GlobalTradeStationSearchPokemonResult(); };
GlobalTradeStationSearchPokemonResult::~GlobalTradeStationSearchPokemonResult() { }
} }

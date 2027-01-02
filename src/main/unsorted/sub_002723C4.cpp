// file: src/main/unsorted/ct_002723C4.cpp
// file: src/main/unsorted/_ZN2nn3nex21DataStoreSearchResultD0Ev__0x002723C4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x002723C4 _ZN2nn3nex21DataStoreSearchResultD0Ev set=fpreg
struct Unk_Item { virtual void Destroy(); u8 pad_4[0xb4]; };
extern "C" void sub_00160F18(void* memory);
static void Destroy(Unk_Item* item) { item->Destroy(); }
struct Unk_Items {
    Unk_Item* begin; Unk_Item* end; Unk_Item* limit;
    ~Unk_Items() { sub_00160F18(begin); }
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
class _DDL_DataStoreSearchResult : public RootObject { public: virtual ~_DDL_DataStoreSearchResult() { } u32 unk_4; Unk_List m_items; };
class DataStoreSearchResult : public _DDL_DataStoreSearchResult { public: virtual ~DataStoreSearchResult(); };
DataStoreSearchResult::~DataStoreSearchResult() { }
} }

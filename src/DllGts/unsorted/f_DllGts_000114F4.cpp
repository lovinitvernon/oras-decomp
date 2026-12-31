// file: src/main/unsorted/gts.cpp
//! DllGts:0x000114F4 _ZN2nn3nex31DataStoreChangeMetaCompareParamD1Ev set=fpreg
// Default set differs. Using fpreg per decision 0010.
#include "types.h"
// Types inferred from the PreparePostParam destructor. Fields and container names guessed.
void f_DllGts_0000018C(void*);
struct t_DllGts_000001A4 {
    ~t_DllGts_000001A4();
    u8 storage[8];
};
struct t_DllGts_000001DC {
    ~t_DllGts_000001DC();
    u8 storage[32];
};
struct List {
    void* begin;
    void* end;
    void* capacity;
    ~List() { f_DllGts_0000018C(begin); }
};
struct Item {
    virtual ~Item();
    u32 value;
};
template<class T>
static void Destroy(T* first, T* last) {
    while (first != last) {
        T* current = first;
        current->~T();
        ++first;
    }
}
template<class T>
struct Items {
    T* begin;
    T* end;
    T* capacity;
    ~Items() {
        T* first = begin;
        T* last = end;
        Destroy(first, last);
        f_DllGts_0000018C(begin);
    }
};
template<class T>
struct Holder {
    ~Holder() {}
    Items<T> list;
};
namespace nn { namespace nex {
struct RootObject {};
struct _DDL_DataStorePermission : RootObject {
    virtual ~_DDL_DataStorePermission() {}
    u32 flags;
    List list;
};
struct _DDL_DataStoreChangeMetaCompareParam : RootObject {
    virtual ~_DDL_DataStoreChangeMetaCompareParam() {}
    u32 id;
    t_DllGts_000001A4 name;
    _DDL_DataStorePermission readPermission, writePermission;
    u32 unknown38;
    t_DllGts_000001DC metadata;

    Holder<Item> items;
};
struct DataStoreChangeMetaCompareParam : _DDL_DataStoreChangeMetaCompareParam {
    virtual ~DataStoreChangeMetaCompareParam();
};
DataStoreChangeMetaCompareParam::~DataStoreChangeMetaCompareParam() {}
} }

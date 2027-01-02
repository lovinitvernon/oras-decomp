// file: src/main/unsorted/_v44_278CBC.cpp
#include "types.h"
u32 sub_00171F48();
struct Unk_ItemList { u8 pad_0[0xe0]; s8 m_e0; };
struct Unk_Lists {
    Unk_ItemList*& Get() { u32 thread = sub_00171F48(); if (thread == 0) { return first; } return lists[thread]; }
    u8 pad_0[8];
    Unk_ItemList** lists;
    Unk_ItemList* first;
};
extern "C" Unk_Lists data_00669968;
extern "C" const u8 data_0060EF28[];
//! 0x00278CBC sub_00278CBC
bool sub_00278CBC() {
    Unk_ItemList* item = data_00669968.Get();
    if (item == 0) return false;
    return (item->m_e0 | (*(s8 *)(data_0060EF28 + 7) - 1)) != 0;
}

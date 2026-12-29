// file: src/main/unsorted/sub_0046C0C4__0x0046C0C4.cpp
#include "types.h"
// Struct and field names are guesses.
struct Unk_Heap;
struct Unk_HeapSet { u32 unk_0; Unk_Heap* m_heap; };
extern "C" {
void* sub_001235A8(u32 size, Unk_Heap* heap);
void sub_0011C844(u32 id, Unk_Heap* heap, u32 file, u32 mode);
u32 sub_0011CA10(void* set, u32 at);
void* sub_0012BAFC(Unk_Heap* heap, u32 size);
void sub_00128E4C(void* set, u32 at, void* to);
void* sub_0011ED58(Unk_Heap* heap, u32 size, u32 align);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return sub_001235A8(size, heap); }
class t_0011CA2C {
public:
    t_0011CA2C(Unk_Heap* heap, u32 file, u32 mode);
    u8 pad_0[0x78];
};
class t_00374E7C {
public:
    t_00374E7C();
    u8 pad_0[0x4C];
};
struct Unk_Archive {
    void* m_data;
};
extern "C" {
void sub_001EF9FC(Unk_Archive*, void*);
void* sub_0012FC88(Unk_Archive*, u32);
void sub_0037447C(t_00374E7C*, Unk_HeapSet*, Unk_HeapSet*, void*, u32, u32);
}
struct Unk_PoolParam { Unk_Heap* m_heap; u32 m_count; };
class t_003C55DC {
public:
    t_003C55DC(const Unk_PoolParam& param);
    u8 pad_0[0x14];
};
extern "C" const struct Unk_PoolTable { u8 pad_0[0x9C]; Unk_PoolParam m_param; } data_00589C98;
struct Unk_Slot { t_003C55DC* m_pool; u32 unk_4[3]; bool m_isUsed; s32 m_first; s32 m_last; };
struct Unk_FileKey { u32 m_id; u32 m_mode; };
struct Unk_Models {
    bool m_isLoaded;
    t_0011CA2C* m_files;
    Unk_FileKey m_key;
    void* m_model;
    Unk_Archive m_archive;
    t_00374E7C* m_base;
    t_00374E7C* m_parts[4];
    u8* m_table;
    u8* m_rows;
    u8* m_end;
    Unk_Slot m_slot;
};
//! 0x0046C0C4 sub_0046C0C4 set=fpreg
template <class T> static void Put(T*& to, T* made) {
    to = made;
}
static void Prepare(const Unk_FileKey& key, Unk_Heap* heap) {
    sub_0011C844(key.m_id, heap, 8, 0);
}
static void Read(t_0011CA2C* files, u32 at, void* to) {
    sub_00128E4C(files, at, to);
}
static void LoadPart(Unk_Models* me, t_00374E7C*& part, Unk_HeapSet* a, Unk_HeapSet* b, u32 at) {
    void* data = sub_0012FC88(&me->m_archive, at);
    sub_0037447C(part, a, b, data, 0, 0);
}
extern "C" void sub_0046C0C4(Unk_Models* me, Unk_HeapSet* a, Unk_HeapSet* b, Unk_FileKey key) {
    if (me->m_isLoaded) {
        return;
    }
    me->m_isLoaded = true;
    Put(me->m_files, new (a->m_heap) t_0011CA2C(a->m_heap, 8, 1));
    me->m_key = key;
    Prepare(me->m_key, a->m_heap);
    void* table = sub_0012BAFC(a->m_heap, sub_0011CA10(me->m_files, 0));
    me->m_table = static_cast<u8*>(table);
    Read(me->m_files, 0, table);
    me->m_rows = me->m_table;
    me->m_end = me->m_table + 0xB48;
    void* model = sub_0011ED58(b->m_heap, sub_0011CA10(me->m_files, 1), 0x80);
    me->m_model = model;
    Read(me->m_files, 1, model);
    sub_001EF9FC(&me->m_archive, me->m_model);
    me->m_base = new (a->m_heap) t_00374E7C;
    LoadPart(me, me->m_base, a, b, 0);
    for (s32 i = 0; i < 4; i++) {
        me->m_parts[i] = new (b->m_heap) t_00374E7C;
    }
    LoadPart(me, me->m_parts[0], a, b, 9);
    LoadPart(me, me->m_parts[1], a, b, 6);
    LoadPart(me, me->m_parts[2], a, b, 7);
    LoadPart(me, me->m_parts[3], a, b, 8);
    Unk_PoolParam param = data_00589C98.m_param;
    param.m_heap = a->m_heap;
    me->m_slot.m_pool = new (a->m_heap) t_003C55DC(param);
    me->m_slot.m_isUsed = false;
    me->m_slot.m_first = -1;
    me->m_slot.m_last = -1;
}

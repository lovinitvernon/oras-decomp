// file: src/main/unsorted/f_DllSangoZukan_0000D9D8__DllSangoZukan_0x0000D9D8.cpp
#include "types.h"

// Sets up the model viewer's texts of the area Pokedex. Every name is a guess: only the offsets, the values
// and the calls are the game's.
class Z_Heap {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void* GetAllocator();
};
struct Z_Pane {
    u8 pad_0[0xC];
    Z_Pane* next;
    u8 pad_10[0xA7];
    u8 flags;
};
struct Z_Screens {
    u8 pad_0[0x50];
    void* layouts;
    void* GetLayouts() const { return layouts; }
};
struct Z_Shared {
    u8 pad_0[0x1C];
    Z_Screens* screens;
    u8 pad_20[0x2C];
    void* unk_4C;
};
struct Z_PaneRow {
    u32 id;
    u32 unk_4;
};
struct Z_Map;
class t_DllSangoZukan_00030DF0;
class t_DllSangoZukan_00030E88;
struct Z_Map {
    u8 pad_0[8];
    Z_Heap* heap;
    void* device_heap;
    u8 pad_10[4];
    void* memory;
    Z_Shared* shared;
    void* file;
    u32 file_id;
    void* buffer;
    void* resource;
    void* layout;
    void* second;
    Z_Pane* pane;
    Z_Pane* second_pane;
    u8 pad_3C[0x114];
    u32 unk_150[3];
    u8 pad_15C[0x10];
    u32 unk_16C;
    u32 unk_170;
    u32 unk_174;
    t_DllSangoZukan_00030DF0* unk_178;
    t_DllSangoZukan_00030E88* unk_17C;
    bool unk_180;
};
extern "C" {
extern const u8 data_DllSangoZukan_00037E9C[];
extern const u8 data_DllSangoZukan_00037EC0[];
extern const u8 data_DllSangoZukan_0002FEC4[];
extern const Z_PaneRow data_DllSangoZukan_0002CAF0[3];
void* f_DllSangoZukan_00000210(u32 size, Z_Heap* heap);
u32 f_DllSangoZukan_00000248(void* file);
void* f_DllSangoZukan_00000250(void* heap, u32 size, u32 align);
void f_DllSangoZukan_00000258(void* file, u32 id, void* buffer, void* allocator);
void* f_DllSangoZukan_000002C0(void* layouts, void* heap, void* data, u32 a, u32 b);
void* f_DllSangoZukan_000002D8(void* layouts, void* res, u32 id, const void* anims, u32 animCount, u32 viewCount,
                               const void* views, u32 a, u32 b, u32 c);
Z_Pane* f_DllSangoZukan_000002E0(void*, u32);
void f_DllSangoZukan_000005E0(void* layout, u32 on);
void f_DllSangoZukan_000002F0(void* layout);
void f_DllSangoZukan_00000320(void* window, u32 id, u32 value);
void f_DllSangoZukan_00000328(void* layout, u32 index, f32 frame);
void f_DllSangoZukan_000003E0(void* layout, u32 index, f32 frame);
void f_DllSangoZukan_0000DC64(Z_Map* me);
void f_DllSangoZukan_00015D00(Z_Map* me);
}
inline void* operator new(__typeof__(sizeof(0)) size, Z_Heap* heap) throw() {
    return f_DllSangoZukan_00000210(size, heap);
}
class t_DllSangoZukan_00030DF0 {
public:
    t_DllSangoZukan_00030DF0() {}
    virtual ~t_DllSangoZukan_00030DF0();
    void Set(Z_Shared* shared, u32* a, u32* b, u32* c) {
        m_shared = shared;
        m_a = a;
        m_b = b;
        m_c = c;
    }
    Z_Shared* m_shared;
    u32* m_a;
    u32* m_b;
    u32* m_c;
};
class t_DllSangoZukan_00030E88 {
public:
    t_DllSangoZukan_00030E88() {}
    virtual ~t_DllSangoZukan_00030E88();
    void Set(Z_Shared* shared, u32* a) {
        m_shared = shared;
        m_a = a;
    }
    Z_Shared* m_shared;
    u32* m_a;
};

//! DllSangoZukan:0x0000D9D8 f_DllSangoZukan_0000D9D8 set=fpreg
static Z_Pane* GetLast(void* layout, u32 id) {
    Z_Pane* last = 0;
    for (Z_Pane* pane = f_DllSangoZukan_000002E0(layout, id); pane != 0; pane = pane->next) {
        last = pane;
    }
    return last;
}

extern "C" void f_DllSangoZukan_0000D9D8(Z_Map* me) {
    me->buffer = f_DllSangoZukan_00000250(me->device_heap, f_DllSangoZukan_00000248(me->file), 0x80);
    f_DllSangoZukan_00000258(me->file, me->file_id, me->buffer, me->heap->GetAllocator());
    me->resource = f_DllSangoZukan_000002C0(me->shared->screens->GetLayouts(), me->memory, me->buffer, 1, 0);
    me->layout = f_DllSangoZukan_000002D8(me->shared->screens->GetLayouts(), me->resource, 9, data_DllSangoZukan_0002FEC4, 7, 7,
                                          data_DllSangoZukan_00037E9C, 1, 0, 0);
    me->pane = GetLast(me->layout, 9);
    f_DllSangoZukan_000005E0(me->layout, 0);
    f_DllSangoZukan_000002F0(me->layout);
    me->second = f_DllSangoZukan_000002D8(me->shared->screens->GetLayouts(), me->resource, 8, 0, 0, 0,
                                          data_DllSangoZukan_00037EC0, 1, 0, 0);
    me->second_pane = GetLast(me->second, 0);
    me->second_pane->flags = me->second_pane->flags & 0xFE;
    f_DllSangoZukan_00000320(me->layout, 0, 0);
    f_DllSangoZukan_00000328(me->layout, 0, 0.0f);
    f_DllSangoZukan_000003E0(me->layout, 0, 0.0f);
    for (s32 i = 0; i < 3; i++) {
        me->unk_150[i] = 0;
        f_DllSangoZukan_00000320(me->layout, data_DllSangoZukan_0002CAF0[i].id, 0);
    }
    f_DllSangoZukan_0000DC64(me);
    if (me->shared->unk_4C == 0) {
        me->unk_180 = true;
    } else {
        me->unk_180 = false;
    }
    me->unk_178 = new (me->heap) t_DllSangoZukan_00030DF0;
    me->unk_178->Set(me->shared, &me->unk_16C, &me->unk_170, &me->unk_174);
    me->unk_17C = new (me->heap) t_DllSangoZukan_00030E88;
    me->unk_17C->Set(me->shared, &me->unk_174);
    f_DllSangoZukan_00015D00(me);
}

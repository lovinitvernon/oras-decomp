// file: src/main/unsorted/f_DllSangoZukan_00002534__DllSangoZukan_0x00002534.cpp
#include "types.h"
// Names are guesses.
//! DllSangoZukan:0x00002534 f_DllSangoZukan_00002534 set=fpreg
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
class t_DllSangoZukan_00030E60;
struct Z_View { u8 pad_0[0xE0]; t_DllSangoZukan_00030E60* unk_E0; };
struct Z_Shared {
    u8 pad_0[0x1C];
    Z_Screens* screens;
    u8 pad_20[0xC];
    Z_View* view;
    u8 pad_30[8];
    void* unk_38;
};
class t_DllSangoZukan_00030E60;
struct Z_Map {
    u8 pad_0[8];
    Z_Heap* heap;
    Z_Heap* device_heap;
    u8 pad_10[4];
    void* memory;
    Z_Shared* shared;
    void* file;
    u32 file_id;
    void* buffer;
    void* resource;
    void* layout;
    Z_Pane* pane;
    u8 pad_34[0x10];
    u32 unk_44;
    u32 unk_48;
    u8 pad_4C[4];
    t_DllSangoZukan_00030E60* unk_50;
};
struct Z_Group { u32 unk_0; u32 file; u32 unk_8[12]; };
static const Z_Group GROUPS[2] = {
    {0, 3, {0x10, 0x11, 3, 0, 0, 0, 7, 8, 9, 0xA, 0xB, 0xC}},
    {0, 0x12, {0x1F, 0x20, 0x12, 0, 0, 0, 0xD, 0xE, 0xF, 0x10, 0x11, 0x12}},
};
static const u32 KINDS[6] = {4, 3, 1, 2, 0, 5};
extern "C" {
extern const u8 data_DllSangoZukan_00037EC0[];
void* f_DllSangoZukan_00000210(u32 size, void* heap);
u32 f_DllSangoZukan_00000248(void* file);
void* f_DllSangoZukan_00000250(void* heap, u32 size, u32 align);
void f_DllSangoZukan_00000258(void* file, u32 id, void* buffer, void* allocator);
void* f_DllSangoZukan_000002C0(void* layouts, void* heap, void* data, u32 a, u32 b);
void* f_DllSangoZukan_000002D8(void* layouts, void* res, u32 id, const void* anims, u32 animCount, u32 viewCount, const void* views, u32 a, u32 b, u32 c);
Z_Pane* f_DllSangoZukan_000002E0(void* layout, u32 id);
void f_DllSangoZukan_0001A040(void*, void* layout, u32 id, u32 a, u32 b);
u32 f_DllSangoZukan_000002E8(void* layout, u32 at, u32 kind, u32 a, u32 b, u32 file);
void f_DllSangoZukan_000002F0(void* layout);
void f_DllSangoZukan_00002D6C(Z_Map*);
void f_DllSangoZukan_00019D00(Z_View*, void* layouts, u32 a, void* layout);
}
class t_DllSangoZukan_00030E60 {
public:
    t_DllSangoZukan_00030E60() {}
    virtual ~t_DllSangoZukan_00030E60();
    void Set(Z_Shared* shared, u32* a, u32* b) {
        m_shared = shared;
        m_a = a;
        m_b = b;
    }
    Z_Shared* m_shared;
    u32* m_a;
    u32* m_b;
};
inline void* operator new(u32 size, Z_Heap* heap) throw() { return f_DllSangoZukan_00000210(size, heap->GetAllocator()); }
static Z_Pane* GetLast(void* layout, const u32& id) {
    Z_Pane* last = 0;
    for (Z_Pane* pane = f_DllSangoZukan_000002E0(layout, id); pane != 0; pane = pane->next) {
        last = pane;
    }
    return last;
}
extern "C" void f_DllSangoZukan_00002534(Z_Map* me) {
    u32 size = f_DllSangoZukan_00000248(me->file);
    me->buffer = f_DllSangoZukan_00000250(me->device_heap->GetAllocator(), size, 0x80);
    f_DllSangoZukan_00000258(me->file, me->file_id, me->buffer, me->heap->GetAllocator());
    me->resource = f_DllSangoZukan_000002C0(me->shared->screens->GetLayouts(), me->memory, me->buffer, 1, 0);
    static const u32 anims[7] = {0, KINDS[0], KINDS[1], KINDS[2], KINDS[3], KINDS[4], KINDS[5]};
    me->layout = f_DllSangoZukan_000002D8(me->shared->screens->GetLayouts(), me->resource, 7, anims, 7, 0x13, data_DllSangoZukan_00037EC0, 1, 0, 0);
    me->pane = GetLast(me->layout, 1);
    f_DllSangoZukan_0001A040(me->shared->unk_38, me->layout, 0x25, 0, 0);
    f_DllSangoZukan_0001A040(me->shared->unk_38, me->layout, 0x27, 0, 1);
    f_DllSangoZukan_0001A040(me->shared->unk_38, me->layout, 0x29, 0, 0);
    f_DllSangoZukan_0001A040(me->shared->unk_38, me->layout, 0x2B, 0, 1);
    u32 at = 7;
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 6; j++) {
            at += f_DllSangoZukan_000002E8(me->layout, at, KINDS[j], 1, 0x5A, GROUPS[i].file);
        }
    }
    f_DllSangoZukan_000002F0(me->layout);
    f_DllSangoZukan_00002D6C(me);
    f_DllSangoZukan_00019D00(me->shared->view, me->shared->screens->layouts, 0, me->layout);
    me->unk_50 = new (me->heap) t_DllSangoZukan_00030E60;
    me->unk_50->Set(me->shared, &me->unk_44, &me->unk_48);
    me->shared->view->unk_E0 = me->unk_50;
}

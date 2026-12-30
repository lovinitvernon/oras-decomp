// file: src/main/unsorted/f_DllField_00036058__DllField_0x00036058.cpp
#include "types.h"
//! DllField:0x00036058 f_DllField_00036058 set=fpreg
// Names are guesses.
struct Unk_Setup { u32 unk_0; u32 unk_4; u16 width; u16 height; u32 unk_c; u32 kind; u32 rows; u32 unk_18; u16 unk_1c; u16 isLocal; };
struct Unk_SetupFull { Unk_Setup setup; void* model; };
struct Unk_Heaps { u32 unk_0; void* heap; };
struct Unk_World { u8 pad_0[0x10]; void* heap; u8 pad_14[0xe0]; void* unk_f4; };
struct Unk_Data { u8 pad_0[0x54]; u32 unk_54; };
struct Unk_Mover {
    Unk_World* world; Unk_Heaps* heaps; Unk_Heaps* others; Unk_Setup setup; void* model; u16 count; u16 at; Unk_Data* data;
    u32 columns; u32 lines; u32 rows; u8 pad_44[0x14]; u32 unk_58; u8 pad_5c[0x20]; void* unk_7c; u8 pad_80[0x3c]; void* memory; void* heap;
    void SetFirst(u32 value) { if (unk_58 == 0) { unk_58 = value; } }
};
extern "C" {
void f_DllField_00000420(u32, u32, u32);
void f_DllField_00000330(u32, u32, u32);
u32 f_DllField_00001D78(void*);
u16 f_DllField_00001D80(void*);
u16 f_DllField_00001D88(void*);
void* f_DllField_00000560(void* parent, u32 id, u32 size, u32 a3, u32 a4);
void* f_DllField_000001F8(u32 size, void* heap);
void* f_DllField_00000280(void*, void*);
bool f_DllField_00001D90(void*);
void* f_DllField_00001D98(void*, void*, u32);
void* f_DllField_00001DA0(void*, void*, u32);
}
static void CreateHeap(Unk_Mover* me, u32 flags) {
    void* parent;
    u32 size;
    if (me->setup.isLocal != 0) {
        parent = me->world->heap;
        size = 0xb0000;
    } else {
        parent = me->others->heap;
        size = 0x80000;
    }
    me->memory = f_DllField_00000560(parent, 0x61, size, flags, flags);
}
static void* MakeView(const Unk_Mover* me, bool isWide, const Unk_Heaps* heaps) {
    if (isWide) {
        void* made = f_DllField_000001F8(0xa14, heaps->heap);
        if (made != 0) {
            made = f_DllField_00001D98(made, me->heaps->heap, me->count);
        }
        return made;
    } else {
        void* made = f_DllField_000001F8(0xa14, heaps->heap);
        if (made != 0) {
            made = f_DllField_00001DA0(made, me->heaps->heap, me->count);
        }
        return made;
    }
}
extern "C" void f_DllField_00036058(Unk_Mover* me, const Unk_SetupFull* from, Unk_Data* data) {
    if (from->model == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    if (f_DllField_00001D78(from->model) == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    if (from->setup.rows == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    if (f_DllField_00001D80(from->model) % from->setup.rows != 0) {
        f_DllField_00000330(0, 0, 0);
    }
    if (data == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    me->setup = from->setup;
    me->model = from->model;
    me->count = from->setup.width * from->setup.height;
    me->columns = f_DllField_00001D88(from->model);
    me->lines = f_DllField_00001D80(from->model) / from->setup.rows;
    me->rows = from->setup.rows;
    if (me->count == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    if (me->setup.kind == 0) {
        if (f_DllField_00001D78(me->model) > me->count) {
            me->setup.kind = 1;
        }
    } else if (me->setup.kind == 3) {
        if (me->columns * me->lines > me->count / 2) {
            f_DllField_00000330(0, 0, 0);
            me->setup.kind = 1;
        }
    } else if (me->setup.kind == 4) {
        if (me->columns != from->setup.width) {
            f_DllField_00000330(0, 0, 0);
            me->setup.kind = 1;
        }
    }
    me->data = data;
    CreateHeap(me, 0);
        void* heap = f_DllField_000001F8(0xc, me->heaps->heap);
    if (heap != 0) {
        heap = f_DllField_00000280(heap, me->memory);
    }
    me->heap = heap;
    me->SetFirst(data->unk_54);
    void* made = MakeView(me, f_DllField_00001D90(me->world->unk_f4), me->heaps);
    me->unk_7c = made;
    me->at = 0;
}

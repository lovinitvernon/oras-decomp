// file: src/main/unsorted/f_DllSparring_000045AC__DllSparring_0x000045AC.cpp
#include "types.h"
//! DllSparring:0x000045AC f_DllSparring_000045AC set=fpreg
struct Unk_Heap;
struct Unk_Heaps { void* vtable; Unk_Heap* heap; Unk_Heap* device; u8 pad_C[0xC]; };
extern "C" {
void f_DllSparring_00000358(Unk_Heaps*, u32, u32, u32, u32);
Unk_Heap* f_DllSparring_00000360(Unk_Heap* parent, u32 id, u32 size, u32, u32);
void* f_DllSparring_00000180(u32 size, Unk_Heap* heap);
u32 f_DllSparring_00000378(void*, u32);
u32 f_DllSparring_00000380(void*, u32);
u32 f_DllSparring_00000388(void*, u32);
u32 f_DllSparring_00000390(void*, u32);
void f_DllSparring_000001D0(u32, u32, u32);
}
inline void* operator new(u32 size, Unk_Heap* const& heap) throw() { return f_DllSparring_00000180(size, heap); }
struct t_DllSparring_00000368 { t_DllSparring_00000368(Unk_Heap* heap); u32 unk_0[3]; };
struct t_DllSparring_00000370 { t_DllSparring_00000370(Unk_Heap* heap); u8 unk_0[0xD8]; };
struct Unk_Devices {
    void* GetSystem() const { return system; }
    Unk_Devices(Unk_Heap* const& heap) {
        system = new (heap) t_DllSparring_00000370(heap);
        keys = f_DllSparring_00000378(system, 0);
        stick = f_DllSparring_00000380(system, 0);
        pad = f_DllSparring_00000388(system, 0);
        touch = f_DllSparring_00000390(system, 0);
    }
    t_DllSparring_00000370* system; u32 stick; u32 pad; u32 keys; u32 touch;
};
struct Unk_SparGame { void* unk_0; };
struct Unk_Record { u8 pad_0[0x1C]; u16 id; };
struct Unk_Files { Unk_Files() : record(0), unk_4(0), unk_8(0) {} Unk_Record* record; u32 unk_4; u32 unk_8; };
extern "C" void f_DllSparring_00008300(Unk_Files*, Unk_Heap*, void*, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
struct t_DllSparring_00008094 {
    t_DllSparring_00008094(Unk_Heaps* heaps, void* system, bool online, u32 id);
    u8 unk_0[0xB0];
};
struct Unk_Work { t_DllSparring_00008094* screen; Unk_Devices* devices; void* GetSystem() const { return devices->system; } };
struct Unk_Sparring {
    Unk_SparGame* game; u8 pad_4[0x14]; Unk_Work* work; u8 pad_1C[0xEC]; Unk_Heaps heaps; Unk_Heap* heap[2]; Unk_Heap* device[2];
    t_DllSparring_00000368* items[2]; t_DllSparring_00000368* deviceItems[2]; u8 pad_140[0x20]; Unk_Files* files;
};
static Unk_Record* GetRecord(Unk_Files* files) {
    if (files->record == 0) {
        f_DllSparring_000001D0(0, 0, 0);
    }
    return files->record;
}
extern "C" void f_DllSparring_000045AC(Unk_Sparring* me) {
    f_DllSparring_00000358(&me->heaps, 0x124, 0x400000, 0x125, 0x1500000);
    for (s32 i = 0; i < 2; i++) {
        me->heap[i] = f_DllSparring_00000360(me->heaps.heap, i + 0x137, 0x39800, 0, 0);
        me->device[i] = f_DllSparring_00000360(me->heaps.device, i + 0x143, 0x3CCCCC, 0, 0);
        me->items[i] = new (me->heap[i]) t_DllSparring_00000368(me->heap[i]);
        me->deviceItems[i] = new (me->heap[i]) t_DllSparring_00000368(me->device[i]);
    }
    me->work = static_cast<Unk_Work*>(f_DllSparring_00000180(sizeof(Unk_Work), me->heaps.heap));
    me->work->devices = new (me->heaps.heap) Unk_Devices(me->heaps.heap);
    me->files = new (me->heaps.heap) Unk_Files;
    f_DllSparring_00008300(me->files, me->heaps.heap, me->game->unk_0, 0x75, 0x76, 0x77, 0x78, 0x79, 0x7A, 0x7B, 0x7C, 0x7D, 0x7E);
    Unk_Record* record = GetRecord(me->files);
    me->work->screen = new (me->heaps.heap) t_DllSparring_00008094(&me->heaps, me->work->devices->GetSystem(), me->game->unk_0 != 0, record->id);
}

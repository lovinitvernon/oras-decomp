// file: src/main/unsorted/sub_003690FC__0x003690FC.cpp
#include "types.h"
// Struct and field names are guesses.

//! 0x003690FC sub_003690FC
struct Unk_Factory { u32 unk_0; void* heap; };
struct Unk_Array { void** items; u32 count; };
struct Unk_Proc { u8 pad_0[0x10]; void* module; Unk_Array modules; Unk_Factory* owner; };
extern "C" void* sub_0012BAEC();
extern "C" void* sub_0036F624(void* loader, const char* path, u32);
extern "C" void sub_0036F75C(void* loader, void* module, u32);
extern "C" void* sub_0036F518(const char* path, u32);
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" Unk_Proc* sub_0019C0F0(void* memory, void* arg);
extern "C" void sub_003AB610(Unk_Factory* self, Unk_Proc* proc);
extern "C" void** sub_0012BAFC(void* heap, u32 size);
extern "C" void sub_0011F074(u32, u32, u32);
static inline void Reserve(Unk_Array& list, Unk_Factory* self, u32 count) {
    void* heap = self->heap;
    bool empty = list.items == 0;
    if (empty) {
        list.items = sub_0012BAFC(heap, count * sizeof(void*));
        list.count = count;
    }
}
static inline void*& At(Unk_Array& list, u32 at) {
    if (list.count <= at) {
        sub_0011F074(0, 0, 0);
    }
    return list.items[at];
}
static inline void* LoadModule(const char* path, u32 mode) {
    const char* name = path;
    return sub_0036F518(name, mode);
}
extern "C" void sub_003690FC(Unk_Factory* self, void* arg) {
    void* loader = sub_0012BAEC();
    void* first = sub_0036F624(loader, "rom2:/DllSequence.cro", 1);
    sub_0036F75C(loader, first, 0);
    void* module = LoadModule("rom2:/DllPorocCase.cro", 0);
    void* memory = sub_001235A8(0x58, self->heap);
    Unk_Proc* proc = memory != 0 ? sub_0019C0F0(memory, arg) : 0;
    proc->owner = self;
    proc->module = module;
    sub_003AB610(self, proc);
    Reserve(proc->modules, self, 1);
    At(proc->modules, 0) = first;
}

// file: src/main/unsorted/sub_003697B0__0x003697B0.cpp
#include "types.h"
//! 0x003697B0 sub_003697B0 set=fpreg
// Names are guesses.
struct Unk_Factory { u32 unk_0; void* heap; };
struct Unk_Array { void** items; u32 count; };
struct Unk_Proc { u8 pad_0[0x10]; void* module; Unk_Array modules; Unk_Factory* owner; };
extern "C" void* sub_0012BAEC();
extern "C" void* sub_0036F624(void* loader, const char* path, u32);
extern "C" void sub_0036F75C(void* loader, void* module, u32);
extern "C" void* sub_0036F518(const char* path, u32);
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" Unk_Proc* sub_0019C138(void* memory, void* param);
extern "C" void sub_003AB610(Unk_Factory* self, Unk_Proc* proc);
extern "C" void** sub_0012BAFC(void* heap, u32 size);
extern "C" void sub_0011F074(u32, u32, u32);
static void Reserve(Unk_Proc* proc, Unk_Factory* self, u32 count) {
    void* heap = self->heap;
    if (proc->modules.items == 0) {
        proc->modules.items = sub_0012BAFC(heap, count * sizeof(void*));
        proc->modules.count = count;
    }
}
static inline void*& At(Unk_Array& list, u32 at) {
    if (list.count <= at) {
        sub_0011F074(0, 0, 0);
    }
    return list.items[at];
}
static inline void Load(void* loader, void* first, void* second, void* third) {
    sub_0036F75C(loader, first, 0);
    sub_0036F75C(loader, second, 0);
    sub_0036F75C(loader, third, 0);
}
static inline void Fill(Unk_Proc* proc, Unk_Factory* self, void* battle, void* sequence, void* ground) {
    Reserve(proc, self, 3);
    At(proc->modules, 0) = sequence;
    At(proc->modules, 1) = ground;
    At(proc->modules, 2) = battle;
}
extern "C" void sub_003697B0(void*, Unk_Factory* self, void* param) {
    void* loader = sub_0012BAEC();
    void* sequence = sub_0036F624(loader, "rom2:/DllSequence.cro", 1);
    void* ground = sub_0036F624(loader, "rom2:/DllBackGround.cro", 1);
    void* battle = sub_0036F624(loader, "rom2:/DllBattle.cro", 1);
    Load(loader, sequence, ground, battle);
    const char* path = "rom2:/DllShinkaDemo.cro";
    void* module = sub_0036F518(path, 0);
    void* memory = sub_001235A8(0x4C, self->heap);
    Unk_Proc* proc = memory != 0 ? sub_0019C138(memory, param) : 0;
    proc->module = module;
    proc->owner = self;
    sub_003AB610(self, proc);
    Fill(proc, self, battle, sequence, ground);
}

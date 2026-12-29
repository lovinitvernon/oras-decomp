// file: src/DllBattle/btl/BattleMainProc/f_DllBattle_00033408.cpp
//! DllBattle:0x00033408 f_DllBattle_00033408
#include "types.h"
extern "C" void* f_DllBattle_000001E0(void* parent, u32 id, u32 size, u32 a, u32 b);
extern "C" void* f_DllBattle_000001E8(u32 size, void* heap);
extern "C" u32 f_DllBattle_00000200(void* system);
extern "C" void f_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void f_DllBattle_000003B8(u32 a, u32 b, u32 c);
struct Unk_Heaps {
    Unk_Heaps(void* v, void* d) : dev(d), view(v) {}
    void* dev;
    void* view;
};
struct Unk_Link {
    Unk_Link(void* a, u32 b) : system(a), mode(b) {}
    void* system;
    u32 mode;
};
struct t_DllBattle_0001A4F4 {
    t_DllBattle_0001A4F4(void* setup, void* heap, void* tempHeap, Unk_Heaps heaps, Unk_Link link);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0xA70];
};
struct Unk_MainSystem {
    u8 unk_0[0x14];
    void* system;
};
struct Unk_MainProc {
    virtual void v0();
    u8 unk_4[0x18];
    Unk_MainSystem* sys;
    void* parentA;
    void* parentB;
    void* heap;
    void* viewHeap;
    void* devHeap;
    void* tempHeap;
    void* setup;
    t_DllBattle_0001A4F4* work;
};
static inline bool Start(Unk_MainProc* proc) {
    if (proc->parentA && proc->parentB && !proc->devHeap && !proc->tempHeap && !proc->work) {
        proc->heap = f_DllBattle_000001E0(proc->parentA, 0x28, 0x180000, 0, 0);
        proc->viewHeap = f_DllBattle_000001E0(proc->parentB, 0x29, 0x1B68000, 0, 0);
        proc->devHeap = f_DllBattle_000001E0(proc->parentA, 0x2A, 0x5000, 0, 0);
        proc->tempHeap = f_DllBattle_000001E0(proc->parentA, 0x2B, 0x300000, 0, 1);
        if (proc->devHeap && proc->tempHeap) {
            u32 mode = f_DllBattle_00000200(proc->sys->system);
            proc->work = new (proc->heap) t_DllBattle_0001A4F4(proc->setup, proc->heap, proc->tempHeap, Unk_Heaps(proc->viewHeap, proc->devHeap), Unk_Link(proc->sys->system, mode));
            if (!proc->work) {
                f_DllBattle_000003B8(0, 0, 0);
            }
            return true;
        }
    }
    return false;
}
extern "C" u32 f_DllBattle_00033408(Unk_MainProc* proc) {
    if (!Start(proc)) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return 1;
}

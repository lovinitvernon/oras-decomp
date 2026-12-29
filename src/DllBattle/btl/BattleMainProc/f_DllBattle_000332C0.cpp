// file: src/DllBattle/btl/BattleMainProc/f_DllBattle_000332C0.cpp
//! DllBattle:0x000332C0 f_DllBattle_000332C0 set=fpreg
#include "types.h"
extern "C" void f_DllBattle_00000C88(void* p);
extern "C" void f_DllBattle_00000460();
extern "C" void f_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void f_DllBattle_000001D0(void* heap);
struct t_DllBattle_000001C8 {
    ~t_DllBattle_000001C8();
    u8 unk_0[0x70];
};
struct Unk_BufferList {
    ~Unk_BufferList() {
        for (u32 i = 0; i < 24; i++) {
            if (buffers[i]) {
                delete buffers[i];
                buffers[i] = 0;
            }
        }
    }
    u8 unk_0[0x84];
    u8* buffers[24];
    u8 unk_E4[0x2BC];
};
struct Unk_MainWork {
    static void Put(Unk_MainWork* work, s32 left) { work->pending = left; }
    ~Unk_MainWork() {
        Unk_MainWork* one = this;
        Unk_MainWork* two = this;
        while (one->pending > 0) {
            f_DllBattle_00000460();
            Put(this, two->pending - 1);
            f_DllBattle_000003A8(0, 0, 0);
        }
    }
    u8 unk_0[0x18];
    t_DllBattle_000001C8 part;
    Unk_BufferList listA;
    Unk_BufferList listB;
    u8 unk_7C8[0x14];
    s32 pending;
};
struct Unk_MainSetup {
    u8 unk_0[0xB8];
    void* effect;
};
struct Unk_MainProc {
    virtual void v0();
    u8 unk_4[0x24];
    void* heaps[4];
    Unk_MainSetup* setup;
    Unk_MainWork* work;
};
extern "C" u32 f_DllBattle_000332C0(Unk_MainProc* proc) {
    if (proc->setup->effect) {
        f_DllBattle_00000C88(proc->setup->effect);
    }
    if (proc->work) {
        delete proc->work;
        proc->work = 0;
    }
    if (proc->heaps[3]) {
        f_DllBattle_000001D0(proc->heaps[3]);
        proc->heaps[3] = 0;
    }
    if (proc->heaps[2]) {
        f_DllBattle_000001D0(proc->heaps[2]);
        proc->heaps[2] = 0;
    }
    if (proc->heaps[1]) {
        f_DllBattle_000001D0(proc->heaps[1]);
        proc->heaps[1] = 0;
    }
    if (proc->heaps[0]) {
        f_DllBattle_000001D0(proc->heaps[0]);
        proc->heaps[0] = 0;
    }
    return 1;
}

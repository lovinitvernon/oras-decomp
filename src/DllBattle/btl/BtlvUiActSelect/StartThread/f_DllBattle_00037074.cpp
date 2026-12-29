// file: src/DllBattle/btl/BtlvUiActSelect/StartThread/f_DllBattle_00037074.cpp
#include "types.h"

// btl::BtlvUiActSelect::StartThread vf3: loads the action menu's pictures. It opens the archive of the battle's
// resources (+0x28 -> +0x14 -> +0x1C; an archive reader made and dropped through the import veneers at 0x958 and
// 0xBA0), makes the two common pictures and the one for the battle's kind (+0x2C: 1, 2 or 4) from it on the heap at
// +0x2C of the resources (veneers 0xDC0, 0xDC8, 0xDD0), then goes on (0xDD8). Layout and names are guesses.

extern "C" void f_DllBattle_00000BA0(void* reader);
extern "C" void* f_DllBattle_00000DC0(void* reader, u32 index);
extern "C" void* f_DllBattle_00000DC8(void* heap, void* data, u32 align);
extern "C" void f_DllBattle_00000DD0(void* reader, u32 index, void* res);

// the archive reader: named by its constructor's import veneer; its destructor is the veneer at 0xBA0, written
// here as an inline destructor that calls it.
struct t_DllBattle_00000958 {
    t_DllBattle_00000958(void* arc, u32 id, u32 mode);
    ~t_DllBattle_00000958() { f_DllBattle_00000BA0(this); }
    void* Get(u32 index) { return f_DllBattle_00000DC0(this, index); }
    void Done(u32 index, void* res) { f_DllBattle_00000DD0(this, index, res); }
    u8 unk_0[0x7C];
};

struct Unk_ResSource {
    void* arc;  // +0x0
    u8 unk_4[0xC];
    void* heap;  // +0x10
};

struct Unk_ResOwner {
    u8 unk_0[0x1C];
    Unk_ResSource source;  // +0x1C
};

struct Unk_ActResources {
    u8 unk_0[0x4];
    void* pictures[3];  // +0x4
    u8 unk_10[0x4];
    Unk_ResOwner* owner;  // +0x14
};

struct Unk_ActThread {
    u8 unk_0[0x28];
    Unk_ActResources* res;  // +0x28
    u8 kind;  // +0x2C
};

extern "C" void f_DllBattle_00000DD8(Unk_ActThread* thread);

//! DllBattle:0x00037074 f_DllBattle_00037074
extern "C" void f_DllBattle_00037074(Unk_ActThread* thread) {
    Unk_ResSource* source = &thread->res->owner->source;
    void* heap = source->heap;
    t_DllBattle_00000958 reader(source->arc, 5, 1);
    void* pic = f_DllBattle_00000DC8(heap, reader.Get(0), 0x80);
    thread->res->pictures[0] = pic;
    reader.Done(0, pic);
    pic = f_DllBattle_00000DC8(heap, reader.Get(1), 0x80);
    thread->res->pictures[1] = pic;
    reader.Done(1, pic);
    switch (thread->kind) {
    case 4:
        pic = f_DllBattle_00000DC8(heap, reader.Get(4), 0x80);
        thread->res->pictures[2] = pic;
        reader.Done(4, pic);
        break;
    case 1:
        pic = f_DllBattle_00000DC8(heap, reader.Get(2), 0x80);
        thread->res->pictures[2] = pic;
        reader.Done(2, pic);
        break;
    case 2:
        pic = f_DllBattle_00000DC8(heap, reader.Get(3), 0x80);
        thread->res->pictures[2] = pic;
        reader.Done(3, pic);
        break;
    }
    f_DllBattle_00000DD8(thread);
}

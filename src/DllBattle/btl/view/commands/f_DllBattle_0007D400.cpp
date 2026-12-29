// file: src/DllBattle/btl/view/commands/f_DllBattle_0007D400.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! DllBattle:0x0007D400 f_DllBattle_0007D400 set=fpreg
struct Vec3 { f32 x, y, z; };
struct Unk_Way { virtual ~Unk_Way(); virtual void vf2(); virtual const Vec3* Next(); u8 pad_4[0x2C]; bool done; };
struct Unk_Change { virtual ~Unk_Change(); virtual void vf2(); virtual const f32* Next(); u8 pad_4[0x14]; bool done; };
struct Unk_Tasks { u32 unk_0; u32 list[14]; u32 count; };
struct Unk_Work { void* view; Unk_Tasks* tasks; Unk_Way* way; Unk_Change* size; };
extern "C" void f_DllBattle_000592F4(void* view, f32 x, f32 y, f32 z, f32 size);
extern "C" void f_DllBattle_00000E08(void* list, void* task);
extern "C" void f_DllBattle_0007D400(void* task, void* memory) {
    Unk_Work* work = static_cast<Unk_Work*>(memory);
    Vec3 at = *work->way->Next();
    f_DllBattle_000592F4(work->view, at.x, at.y, at.z, *work->size->Next());
    if (work->way->done && work->size->done) {
        delete work->way;
        delete work->size;
        Unk_Tasks* tasks = work->tasks;
        f_DllBattle_00000E08(tasks->list, task);
        tasks->count--;
    }
}

// file: src/main/unsorted/f_DllDendouPC_0000116C.cpp
//! DllDendouPC:0x0000116C f_DllDendouPC_0000116C
#include "types.h"
// Types, fields and helper names are guesses.
struct Vec { float x, y, z; };
struct Page { u32 unknown; void* layout; u8 pad[0x8c]; Vec delta; Vec target; int step; };
struct Owned { virtual ~Owned(); };
struct Records { u32 data[5]; Owned* resource; void* selection; };
struct Work { Page* page; Records* records; };
struct Proc {
    u32 unknown[6]; u16 animation; s16 index; u32 state;
    int next; u32 flags; Work* work; u32 task;
};
extern "C" bool f_DllDendouPC_000002D0(void*, int, u16);
extern "C" void f_DllDendouPC_000017C0(Proc*, s16);
int f_DllDendouPC_0000116C(Proc* self) {
    if (!f_DllDendouPC_000002D0(self->work->page->layout, 1, self->animation)) return 4;
    f_DllDendouPC_000017C0(self, self->index);
    return 3;
}

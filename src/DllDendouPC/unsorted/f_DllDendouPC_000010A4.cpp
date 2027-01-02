// file: src/main/unsorted/f_DllDendouPC_000010A4.cpp
//! DllDendouPC:0x000010A4 f_DllDendouPC_000010A4 set=fpreg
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
extern "C" void f_DllDendouPC_000002B0(Vec*, void*, int, int);
extern "C" void f_DllDendouPC_000002B8(void*, int, int, const Vec&);
extern "C" int f_DllDendouPC_000002C8(void*);
extern "C" void f_DllDendouPC_000019C0(Proc*, int);
int f_DllDendouPC_000010A4(Proc* self) {
    Work* work = self->work;
    Page* page = work->page;
    if (page->step == 2) {
        f_DllDendouPC_000002B8(page->layout, 1, 67, page->target);
        f_DllDendouPC_000019C0(self, f_DllDendouPC_000002C8(work->records->selection));
        return 5;
    }
    Vec pos;
    f_DllDendouPC_000002B0(&pos, page->layout, 1, 67);
    pos.x += page->delta.x;
    pos.y += page->delta.y;
    pos.z += page->delta.z;
    f_DllDendouPC_000002B8(page->layout, 1, 67, pos);
    ++page->step;
    return 6;
}

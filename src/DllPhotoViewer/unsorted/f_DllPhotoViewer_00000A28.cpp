// file: src/main/unsorted/pv0A28.cpp
//! DllPhotoViewer:0x00000A28 f_DllPhotoViewer_00000A28
#include "types.h"

// Field names, layouts and helper signatures are guesses.
struct Proc {
    u8 pad[0x59];
    u8 index;
    u32 choices[23];
    u8 mode;
    u8 reserved[11];
    u32 action;
    u8 next;
};
extern "C" {
extern const u32 data_DllPhotoViewer_00002164[];
extern const u8 data_DllPhotoViewer_00002000[];
void f_DllPhotoViewer_000001E8(u32, u32, s32, u32);
}

u32 f_DllPhotoViewer_00000A28(Proc* proc) {
    switch (proc->mode) {
    case 1:
        proc->action = data_DllPhotoViewer_00002164[proc->choices[proc->index]];
        proc->next = 6;
        f_DllPhotoViewer_000001E8(0x60001, 0, -1, 0);
        return data_DllPhotoViewer_00002000[proc->choices[proc->index]];
    case 2:
        f_DllPhotoViewer_000001E8(0x60003, 0, -1, 0);
        return 0;
    default:
        return 6;
    }
}

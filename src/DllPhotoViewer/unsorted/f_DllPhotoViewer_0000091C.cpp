// file: src/main/unsorted/pv091C.cpp
//! DllPhotoViewer:0x0000091C f_DllPhotoViewer_0000091C
#include "types.h"

// Field names, layouts and helper signatures are guesses.
struct Proc {
    u8 pad[0xb9];
    u8 primary, secondary;
    u8 reserved[5];
    u32 mode;
    u8 gap[12];
    long long tick;
    u8 unknown[12];
    bool pending;
};
extern "C" long long f_DllPhotoViewer_00000180();

u32 f_DllPhotoViewer_0000091C(Proc* proc) {
    switch (proc->mode) {
    case 0:
        if (proc->primary == 2)
            proc->tick = f_DllPhotoViewer_00000180();
        return proc->primary;
    case 1:
        proc->pending = false;
        return proc->secondary;
    default:
        return 19;
    }
}

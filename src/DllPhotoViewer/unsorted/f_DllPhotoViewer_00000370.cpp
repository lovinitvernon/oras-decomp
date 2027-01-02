// file: src/main/unsorted/pv0370.cpp
//! DllPhotoViewer:0x00000370 f_DllPhotoViewer_00000370
#include "types.h"

// Field names, layouts and helper signatures are guesses.
struct View {
    u8 pad[0x84];
    bool busy;
};
struct Proc {
    u8 pad[0x40];
    View* view;
    u8 reserved[0x74];
    u8 mode, state;
    u8 gap[14];
    u8 next;
    long long tick;
};
extern "C" long long f_DllPhotoViewer_00000180();

u32 f_DllPhotoViewer_00000370(Proc* proc) {
    if (!proc->view->busy) {
        switch (proc->mode) {
        default:
            break;
        case 1:
        case 2:
            if (proc->state == 5)
                proc->tick = f_DllPhotoViewer_00000180();
            return proc->next;
        }
    }
    return 20;
}

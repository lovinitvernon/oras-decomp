// file: src/main/unsorted/pv069C.cpp
//! DllPhotoViewer:0x0000069C f_DllPhotoViewer_0000069C
#include "types.h"

// Field names, layouts and helper signatures are guesses.
struct Proc {
    u8 pad[0x40];
    void* view;
    u8 reserved[0x15];
    u8 step;
    s32 choices[23];
    u8 mode;
    u8 gap[31];
    u8 locked;
    u8 unknown[12];
    bool disabled;
};
extern "C" {
bool f_DllPhotoViewer_000001E0(void*, u32, u32);
void f_DllPhotoViewer_000001E8(u32, u32, s32, u32);
extern const s32 data_DllPhotoViewer_00002020[];
extern const s8 data_DllPhotoViewer_0000207C[];
}

static inline void playSelectionSound(const s8* sounds, const Proc* proc) {
    if (sounds[proc->step] >= 0)
        f_DllPhotoViewer_000001E8(0x60004, 0, -1, 0);
}

static inline s32 wrap(s32 value, s32 low, s32 high) {
    if (value > high)
        return low;
    if (value < low)
        return high;
    return value;
}

bool f_DllPhotoViewer_0000069C(Proc* proc, void* input) {
    if (!proc->view)
        return true;
    if (proc->locked == 1 || proc->disabled)
        return false;
    s32 choice = proc->choices[proc->step];
    if (f_DllPhotoViewer_000001E0(input, 16, 0)) {
        if (!proc->mode)
            proc->mode = 1;
        return false;
    }
    if (proc->step != 7 && proc->step != 8 && proc->step != 11 && f_DllPhotoViewer_000001E0(input, 32, 0)) {
        if (!proc->mode)
            proc->mode = 2;
        return false;
    }
    if (f_DllPhotoViewer_000001E0(input, 8, 0))
        ++choice;
    else if (f_DllPhotoViewer_000001E0(input, 4, 0))
        --choice;
    if (proc->choices[proc->step] != choice) {
        s32 limit = data_DllPhotoViewer_00002020[proc->step];
        choice = wrap(choice, 0, limit);
        proc->choices[proc->step] = choice;
        playSelectionSound(data_DllPhotoViewer_0000207C, proc);
    }
    return true;
}

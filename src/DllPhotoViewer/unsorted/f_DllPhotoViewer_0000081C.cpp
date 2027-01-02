// file: src/main/unsorted/pv081C.cpp
//! DllPhotoViewer:0x0000081C f_DllPhotoViewer_0000081C
#include "types.h"

// Field names, layouts and helper signatures are guesses.
struct Manager {
    u8* data;
    u8 reserved[20];
    void* task;
};
struct System {
    u8 pad[28];
    Manager* manager;
};
struct Proc {
    u8 pad[0x2c];
    void* heap;
    u8 reserved[0x13f];
    u8 next;
    bool waiting;
};
extern "C" {
System* f_DllPhotoViewer_000001F0();
int f_DllPhotoViewer_000001F8(Manager*);
void f_DllPhotoViewer_00000200(void*);
void f_DllPhotoViewer_00000208(void*, void*);
void f_DllPhotoViewer_00000210(Manager*, void*);
}

u32 f_DllPhotoViewer_0000081C(Proc* proc) {
    if (proc->waiting) {
        int status = f_DllPhotoViewer_000001F8(f_DllPhotoViewer_000001F0()->manager);
        if (status == 0) {
            proc->waiting = false;
            return proc->next;
        } else if (status != 1) {
            proc->waiting = false;
            return 0;
        }
    } else {
        Manager* manager = f_DllPhotoViewer_000001F0()->manager;
        void* task = manager->task;
        f_DllPhotoViewer_00000200(task);
        f_DllPhotoViewer_00000208(task, manager->data + 0xeb0);
        f_DllPhotoViewer_00000210(manager, proc->heap);
        proc->waiting = true;
    }
    return 18;
}

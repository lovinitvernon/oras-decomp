// file: src/main/unsorted/pv0B6C.cpp
//! DllPhotoViewer:0x00000B6C f_DllPhotoViewer_00000B6C set=fpreg
#include "types.h"

// Field names, layouts and helper signatures are guesses.
// Decision 0010: the default set differs in heap setup argument registers.
struct Color { f32 r, g, b, a; };
struct Heaps {
    void* mainHeap;
    void* workHeap;
    u8 reserved[16];
};
extern "C" void* f_DllPhotoViewer_00000188(u32, void*);
class t_DllPhotoViewer_00000248 {
public:
    t_DllPhotoViewer_00000248(void*);
    void* operator new(u32 size, void* heap) { return f_DllPhotoViewer_00000188(size, heap); }
    virtual ~t_DllPhotoViewer_00000248();
    void* heap;
    bool ready;
};
struct Proc {
    u8 pad[0x28];
    Heaps heaps;
    u8 reserved[16];
    u8 next;
    void* arg;
    u8 gap[0x11c];
    t_DllPhotoViewer_00000248* request;
    void* buffer;
};
extern "C" {
void f_DllPhotoViewer_00000228(u32, const Color*);
void f_DllPhotoViewer_00000230(u32, u32);
void* f_DllPhotoViewer_00000238(u32);
void f_DllPhotoViewer_00000240(Heaps*, void*, void*, u32, u32, u32, u32);
void f_DllPhotoViewer_00000250(t_DllPhotoViewer_00000248*, void*);
}

static inline void createRequest(Proc* proc) {
    proc->request = new (proc->heaps.workHeap) t_DllPhotoViewer_00000248(proc->heaps.workHeap);
    proc->buffer = f_DllPhotoViewer_00000188(0xe058, proc->heaps.workHeap);
    f_DllPhotoViewer_00000250(proc->request, proc->buffer);
}

bool f_DllPhotoViewer_00000B6C(Proc* proc, void* arg) {
    Color black;
    black.r = 0.0f;
    black.g = 0.0f;
    black.b = 0.0f;
    black.a = 1.0f;
    f_DllPhotoViewer_00000228(2, &black);
    f_DllPhotoViewer_00000230(2, 8);
    f_DllPhotoViewer_00000240(&proc->heaps, f_DllPhotoViewer_00000238(22), f_DllPhotoViewer_00000238(23), 374, 0x400000, 375, 0x1000000);
    proc->arg = arg;
    proc->next = 1;
    createRequest(proc);
    return true;
}

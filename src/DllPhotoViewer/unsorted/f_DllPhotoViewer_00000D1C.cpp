// file: src/main/unsorted/pv0D1C.cpp
//! DllPhotoViewer:0x00000D1C f_DllPhotoViewer_00000D1C set=fpreg
#include "types.h"

// Field names, layouts and helper signatures are guesses.
// Decision 0010: the default set differs in the registers for the pane loop, view and screen.
struct HeapPair {
    void* mainHeap;
    void* workHeap;
};
struct View {
    u8 pad[0x5c];
    void* layout;
    u8 gap[0x14];
    HeapPair* heaps;
    u8 reserved[12];
    bool busy;
};
class t_DllPhotoViewer_000002A0 {
public:
    ~t_DllPhotoViewer_000002A0();
    u32 work[5];
};
class t_DllPhotoViewer_00000288 : public t_DllPhotoViewer_000002A0 {
public:
    t_DllPhotoViewer_00000288(u32, void*);
};
extern "C" {
extern const u32 data_DllPhotoViewer_00002008[];
extern const u32 data_DllPhotoViewer_00002004;
void f_DllPhotoViewer_00000280(void*, u32, u32, u32);
void f_DllPhotoViewer_00000290(void*, t_DllPhotoViewer_00000288*, u32);
void f_DllPhotoViewer_00000298(void*, t_DllPhotoViewer_00000288*);
void f_DllPhotoViewer_000002A0(t_DllPhotoViewer_00000288*);
void f_DllPhotoViewer_000002A8(View*, u32, u32, u32);
}

extern "C" void f_DllPhotoViewer_00000D1C(View* view, u32 message, u32 animated, u32 keep, u32 screen) {
    if (!keep) {
        for (u32 i = 0; i < 2; ++i)
            f_DllPhotoViewer_00000280(view->layout, 0, data_DllPhotoViewer_00002008[i], 0);
        u32 pane = data_DllPhotoViewer_00002004;
        f_DllPhotoViewer_00000280(view->layout, 1, pane, 0);
    }
    f_DllPhotoViewer_00000280(view->layout, screen, 21, 1);
    if (animated) {
        f_DllPhotoViewer_00000280(view->layout, 0, 24, 1);
        f_DllPhotoViewer_00000280(view->layout, 0, 26, 1);
        f_DllPhotoViewer_00000280(view->layout, 0, 40, 0);
        t_DllPhotoViewer_00000288 text(512, view->heaps->workHeap);
        f_DllPhotoViewer_00000290(view->layout, &text, message);
        f_DllPhotoViewer_00000298(view->layout, &text);
        view->busy = true;
    } else {
        f_DllPhotoViewer_000002A8(view, screen, 40, message);
        f_DllPhotoViewer_00000280(view->layout, 0, 24, 0);
        f_DllPhotoViewer_00000280(view->layout, 0, 26, 0);
        f_DllPhotoViewer_00000280(view->layout, 0, 40, 1);
    }
}

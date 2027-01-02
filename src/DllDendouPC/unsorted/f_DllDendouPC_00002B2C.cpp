// file: src/main/unsorted/f_DllDendouPC_00002B2C.cpp
//! DllDendouPC:0x00002B2C f_DllDendouPC_00002B2C set=fpreg
#include "types.h"
// Types, fields and helper names are guesses.
struct Owned { virtual ~Owned(); };
struct Listener {
    virtual ~Listener();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void stop();
};
struct Page {
    void* heap; Owned* layout; u32 unknown; bool closing; Owned* task;
    u8 pad[0x7c]; Listener* listener;
};
extern "C" {
bool f_DllDendouPC_00002A14(Page*);
bool f_DllDendouPC_00000530(Owned*);
void f_DllDendouPC_00000538(Owned*);
void f_DllDendouPC_00000540(Owned*);
void f_DllDendouPC_00000548(Owned*);
void f_DllDendouPC_00000550(Owned*);
void f_DllDendouPC_00000558(Owned*);
void f_DllDendouPC_00000560();
void f_DllDendouPC_00000568(void*);
}
static void release(Owned*& obj) {
    if (obj) {
        delete obj;
        obj = 0;
    }
}
bool f_DllDendouPC_00002B2C(Page* page) {
    page->closing = true;
    if (!f_DllDendouPC_00002A14(page)) return false;
    if (page->layout) {
        if (page->task) {
            if (!f_DllDendouPC_00000530(page->task)) return false;
            release(page->task);
        }
        if (page->listener) page->listener->stop();
        f_DllDendouPC_00000538(page->layout);
        f_DllDendouPC_00000540(page->layout);
        f_DllDendouPC_00000548(page->layout);
        f_DllDendouPC_00000550(page->layout);
        f_DllDendouPC_00000558(page->layout);
        release(page->layout);
    }
    f_DllDendouPC_00000560();
    f_DllDendouPC_00000568(page->heap);
    return true;
}

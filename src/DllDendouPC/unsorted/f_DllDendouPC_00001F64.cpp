// file: src/main/unsorted/f_DllDendouPC_00001F64.cpp
//! DllDendouPC:0x00001F64 f_DllDendouPC_00001F64 set=fpreg
#include "types.h"
// Types, fields and helper names are guesses.
extern "C" {
void* f_DllDendouPC_000001F0(u32, void*);
void* f_DllDendouPC_00000338(void*);
void f_DllDendouPC_00000348(void*, float);
void f_DllDendouPC_00000350(void*, void*, int);
void f_DllDendouPC_00000360(void*, int, int, int, int, int, int);
extern const u32 data_005A570C;
extern const float data_005A5708, data_005A5704, data_005A5700, data_005A56FC, data_005A56F8;
extern const float data_0066ED8C[], data_0066ED80[];
}
inline void* operator new(u32 size, void* heap) throw() { return f_DllDendouPC_000001F0(size, heap); }
struct t_DllDendouPC_00000340 {
    t_DllDendouPC_00000340();
    virtual ~t_DllDendouPC_00000340();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void setup(void*, const float*, const float*, u32, float, float, float, float, float, float);
    u8 pad[0x90]; void* camera; u8 rest[0x18];
};
struct t_DllDendouPC_00000358 {
    t_DllDendouPC_00000358();
    u8 pad[0x30]; bool enabled; u8 rest[0x63];
};
struct Page {
    u32 data[2]; void* system; u8 pad[0xa8];
    t_DllDendouPC_00000358* view;
    t_DllDendouPC_00000340* camera;
};
struct Context { u32 unknown; void* heap; u32 extra[2]; void* device; };
void f_DllDendouPC_00001F64(Page* page, Context* ctx) {
    void* screen = f_DllDendouPC_00000338(page->system);
    page->camera = new(ctx->heap) t_DllDendouPC_00000340;
    page->camera->setup(ctx->device, data_0066ED80, data_0066ED8C, data_005A570C,
        data_005A56F8, data_005A56FC, data_005A5700, 0.0f, data_005A5704, data_005A5708);
    void* camera = page->camera;
    if (page->camera->camera) camera = page->camera->camera;
    f_DllDendouPC_00000348(camera, 5.0f / 3.0f);
    f_DllDendouPC_00000350(screen, page->camera, 0);
    page->view = new(ctx->heap) t_DllDendouPC_00000358;
    f_DllDendouPC_00000360(page->view, 0, 130, 30, 270, 170, 0);
    page->view->enabled = false;
}

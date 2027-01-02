// file: src/main/unsorted/shinka11FC.cpp
//! DllShinkaDemo:0x000011FC f_DllShinkaDemo_000011FC
#include "types.h"
// Helper types, fields and signatures are guesses.
struct Resource { virtual ~Resource(); };
struct t_DllShinkaDemo_000003A8 { ~t_DllShinkaDemo_000003A8(); };
struct Content { u8 pad[16]; void* model; };
struct Sequence : Resource { u8 pad[8]; Content* content; };
struct Viewer {
    u32 pad;
    void* system;
    u8 pad2[12];
    void* scene;
    void* layout;
    Resource* renderer;
    Resource* message;
    Sequence* sequence;
    u32 other;
    int state;
    bool closing;
    u8 pad3[7];
    t_DllShinkaDemo_000003A8* effects;
    u8 pad4[24];
    u8 positions[24];
    void* cursor;
    u8 pad5[24];
    float intensity, alpha;
};
extern "C" void f_DllShinkaDemo_00000338(void*);
extern "C" void f_DllShinkaDemo_00000340(void*);
extern "C" void f_DllShinkaDemo_00000350(void*);
extern "C" void f_DllShinkaDemo_00000368(void*);
extern "C" void f_DllShinkaDemo_00000370(void*);
extern "C" void f_DllShinkaDemo_00000378(void*);
extern "C" void f_DllShinkaDemo_00000CB0(void*);
extern "C" void f_DllShinkaDemo_00000380(void*);
extern "C" void f_DllShinkaDemo_000003A0(void*);
extern "C" void f_DllShinkaDemo_000003B0(void*);
extern "C" void f_DllShinkaDemo_000003B8(void*);
extern "C" void f_DllShinkaDemo_000003C0(void*);
extern "C" void f_DllShinkaDemo_000003C8(void*);
extern "C" void f_DllShinkaDemo_000003D0(void*);
extern "C" void f_DllShinkaDemo_000003E0(void*);
extern "C" void* f_DllShinkaDemo_00000320(void*);
extern "C" void f_DllShinkaDemo_00000348(void*, int);
extern "C" void f_DllShinkaDemo_00000358(void*, int);
extern "C" void f_DllShinkaDemo_00000360(void*, int, void*);
extern "C" void f_DllShinkaDemo_00000388(void*, int);
extern "C" void f_DllShinkaDemo_00000390();
extern "C" void f_DllShinkaDemo_00000398(void*, int);
extern "C" void f_DllShinkaDemo_000025A4(Viewer*, void*);
extern "C" void f_DllShinkaDemo_000022A4(Viewer*, void*, int, void*);
extern "C" bool f_DllShinkaDemo_000003D8(void*);

extern "C" void f_DllShinkaDemo_000011FC(Viewer* v) {
    f_DllShinkaDemo_00000338(v->layout);
    f_DllShinkaDemo_00000340(v->cursor);
    f_DllShinkaDemo_00000348(f_DllShinkaDemo_00000320(v->layout), 0xffff);
    if (v->renderer && !v->closing) {
        f_DllShinkaDemo_00000350(v->renderer);
        f_DllShinkaDemo_00000358(v->sequence, 1);
        f_DllShinkaDemo_00000360(v->renderer, 1, v->sequence->content->model);
        f_DllShinkaDemo_00000368(v->effects);
        f_DllShinkaDemo_00000370(v->effects);
        f_DllShinkaDemo_00000378(v->effects);
        f_DllShinkaDemo_00000CB0(v);
    }
    switch (v->state) {
    case 0:
        break;
    case 1:
        f_DllShinkaDemo_00000380(v->sequence);
        v->closing = true;
        v->state = 2;
        break;
    case 2:
        f_DllShinkaDemo_00000388(v->sequence, 1);
        delete v->sequence;
        f_DllShinkaDemo_00000390();
        f_DllShinkaDemo_00000398(v->message, 1);
        delete v->message;
        f_DllShinkaDemo_000003A0(v->effects);
        if (v->effects) {
            delete v->effects;
            v->effects = 0;
        }
        v->state = 3;
        v->sequence = 0;
        f_DllShinkaDemo_00000360(v->renderer, 1, v->scene);
        f_DllShinkaDemo_000003B0(v->renderer);
        f_DllShinkaDemo_000003B8(v->renderer);
        f_DllShinkaDemo_000003C0(v->renderer);
        f_DllShinkaDemo_000003C8(v->renderer);
        f_DllShinkaDemo_000003D0(v->renderer);
        delete v->renderer;
        break;
    case 3:
        v->state = 4;
        break;
    case 4:
        f_DllShinkaDemo_000025A4(v, v->system);
        f_DllShinkaDemo_000022A4(v, v->system, 1, v->positions);
        v->state = 5;
        break;
    case 5:
        if (f_DllShinkaDemo_000003D8(v->sequence)) {
            v->intensity = 0.4f;
            v->alpha = 0;
            f_DllShinkaDemo_000003E0(v->sequence);
            v->state = 6;
        }
        break;
    case 6:
        v->closing = false;
        v->state = 0;
        break;
    }
}

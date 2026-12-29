// file: src/main/unsorted/f_DllFieldDemo_0000177C__DllFieldDemo_0x0000177C.cpp
#include "types.h"

// The step of the field demo. All names are guesses.

//! DllFieldDemo:0x0000177C f_DllFieldDemo_0000177C set=fpreg
struct Unk_DemoParam {
    u8 unk_0[0x10];
    void* unk_10;
    u8 unk_14[3];
    bool canSkip;
    bool* skipped;
};
struct Unk_SequenceWork {
    u8 unk_0[0x10];
    void* unk_10;
    u8 unk_14[0x254];
    void* unk_268;
    u8 unk_26C[2];
    bool unk_26E;
};
struct Unk_Sequence {
    u8 unk_0[0xC];
    Unk_SequenceWork* work;
};
struct Unk_Demo {
    Unk_DemoParam* param;
    void* fade;
    void* layout;
    void* renderer;
    void* system;
    Unk_Sequence* sequence;
    u8 unk_18[0x10];
    bool done;
    u8 unk_29[0x6B];
    bool started;
    u8 unk_95[3];
    u32 step;
    u8 unk_9C[4];
    bool counts;
    u8 unk_A1[0xB];
    void* unk_AC;
    bool linked;
    u8 unk_B1[7];
    void* effects;
};
struct Unk_Color {
    Unk_Color(f32 r, f32 g, f32 b, f32 a) : r(r), g(g), b(b), a(a) {}
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};
extern "C" {
bool f_DllFieldDemo_000003E0(void*);
bool f_DllFieldDemo_000003E8(Unk_Sequence*);
void* f_DllFieldDemo_000002E0();
void* f_DllFieldDemo_000003F0(void*);
void* f_DllFieldDemo_00000190(void*, u32);
void f_DllFieldDemo_00000A38(Unk_Demo*);
void f_DllFieldDemo_000003F8(Unk_Sequence*, void*);
void f_DllFieldDemo_00000400(Unk_Sequence*, u32);
void f_DllFieldDemo_00000408(Unk_Sequence*);
void f_DllFieldDemo_00000410(void*);
void f_DllFieldDemo_00000418(void*);
void f_DllFieldDemo_00000420(void*);
void f_DllFieldDemo_00000428(void*);
void f_DllFieldDemo_00000430(void*);
void f_DllFieldDemo_00000438(Unk_Sequence*);
void f_DllFieldDemo_00000440(void*);
void f_DllFieldDemo_00000448(void*);
void f_DllFieldDemo_00000450(void*, u32, void*);
void f_DllFieldDemo_00000B84(Unk_Demo*);
void f_DllFieldDemo_00000458(void*);
bool f_DllFieldDemo_00000460(void*, u32, u32);
void f_DllFieldDemo_00000468(u32, const Unk_Color&);
bool f_DllFieldDemo_00000470(void*);
void f_DllFieldDemo_00000478(void*, u32);
void f_DllFieldDemo_00000480(Unk_Sequence*);
}
static void Link(Unk_Demo* me) {
    if (!me->linked) {
        f_DllFieldDemo_00000400(me->sequence, 1);
    } else {
        f_DllFieldDemo_00000A38(me);
        f_DllFieldDemo_000003F8(me->sequence, me->unk_AC);
        f_DllFieldDemo_00000400(me->sequence, 0);
    }
}
extern "C" void f_DllFieldDemo_0000177C(Unk_Demo* me) {
    switch (me->step) {
    case 0:
        if (f_DllFieldDemo_000003E8(me->sequence)) {
            void* keys = f_DllFieldDemo_00000190(f_DllFieldDemo_000003F0(f_DllFieldDemo_000002E0()), 0);
            me->started = true;
            Link(me);
            f_DllFieldDemo_00000408(me->sequence);
            f_DllFieldDemo_00000410(me->sequence->work->unk_268);
            f_DllFieldDemo_00000418(me->system);
            f_DllFieldDemo_00000420(me->system);
            f_DllFieldDemo_00000428(me->renderer);
            f_DllFieldDemo_00000430(me->sequence->work->unk_268);
            f_DllFieldDemo_00000438(me->sequence);
            f_DllFieldDemo_00000440(me->system);
            f_DllFieldDemo_00000448(me->effects);
            f_DllFieldDemo_00000450(me->renderer, 1, me->sequence->work->unk_10);
            f_DllFieldDemo_00000B84(me);
            if (me->sequence->work->unk_26E) {
                f_DllFieldDemo_00000458(me->layout);
            }
            if (me->param->canSkip) {
                if (f_DllFieldDemo_00000460(keys, 0x1000, 0) || f_DllFieldDemo_00000460(keys, 0x20, 0) ||
                    f_DllFieldDemo_00000460(keys, 0x10, 0)) {
                    if (me->param->skipped != 0) {
                        f_DllFieldDemo_00000468(0, Unk_Color(0.0f, 0.0f, 0.0f, 1.0f));
                        *me->param->skipped = true;
                    }
                    me->step++;
                }
            }
        } else if (me->started == true) {
            me->step++;
        }
        break;
    case 1:
        if (me->counts) {
            if (f_DllFieldDemo_00000470(me->param->unk_10)) {
                f_DllFieldDemo_00000478(me->fade, 0);
            } else {
                f_DllFieldDemo_00000478(me->fade, 1);
            }
        }
        f_DllFieldDemo_00000480(me->sequence);
        me->step++;
        break;
    case 2:
        if (f_DllFieldDemo_000003E0(me->fade)) {
            me->done = true;
            me->step++;
        }
        break;
    default:
        me->done = true;
        break;
    }
}

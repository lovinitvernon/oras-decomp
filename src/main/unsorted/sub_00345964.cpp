// file: src/main/unsorted/sub_00345964__0x00345964.cpp
#include "types.h"
// Type, field and helper names are guesses; offsets and calls are the game's.
//! 0x00345964 sub_00345964 set=fpreg
struct t_001EA158 {  // regulation::PokeRegulation, known by its destructor
    ~t_001EA158();
};
struct t_001EA0C4 : t_001EA158 {  // the same class, known by its constructor
    t_001EA0C4(void* heap);
    u8 pad_0[0xA0];
};
struct Unk_Color {
    union {
        struct {
            u8 r;
            u8 g;
            u8 b;
            u8 a;
        };
        u32 value;
    };
    explicit Unk_Color(u32 color) : value(color) {}
};
struct Unk_Ui;
struct Unk_Rules { u32 unk_0; void* data; Unk_Ui* ui; u32 group; };
extern "C" {
void* sub_00407EC8(Unk_Ui* ui);
void sub_001E9910(t_001EA0C4*, void*, u32);
u32 sub_001E939C(t_001EA0C4*, void*, u32, u32);
u32 sub_001E9F00(t_001EA0C4*, void*, u32);
void sub_00362828(void* layout, u32 group, u32 pane, const Unk_Color* a, const Unk_Color* b);
}
extern "C" void sub_00345964(Unk_Rules* me, void* party, void* heap, u32 strict) {
    t_001EA0C4 rules(heap);
    sub_001E9910(&rules, me->data, strict);
    u32 errors = sub_001E939C(&rules, party, 0, 0);
    if (strict != 0) {
        errors |= sub_001E9F00(&rules, party, 0);
    }
    Unk_Color color(0xFF0000FF);
    color.r = 255;
    color.g = 150;
    color.b = 150;
    if (errors & 1) {
        sub_00362828(sub_00407EC8(me->ui), me->group, 0x115, &color, &color);
        sub_00362828(sub_00407EC8(me->ui), me->group, 0x117, &color, &color);
    }
    if (errors & 4) {
        sub_00362828(sub_00407EC8(me->ui), me->group, 0x11D, &color, &color);
        sub_00362828(sub_00407EC8(me->ui), me->group, 0x11F, &color, &color);
    }
    if (errors & 0x10) {
        sub_00362828(sub_00407EC8(me->ui), me->group, 0x11D, &color, &color);
        sub_00362828(sub_00407EC8(me->ui), me->group, 0x11F, &color, &color);
    }
    if (errors & 0x80) {
        sub_00362828(sub_00407EC8(me->ui), me->group, 0x123, &color, &color);
        sub_00362828(sub_00407EC8(me->ui), me->group, 0x121, &color, &color);
    }
    if (errors & 0x100) {
        sub_00362828(sub_00407EC8(me->ui), me->group, 0x125, &color, &color);
        sub_00362828(sub_00407EC8(me->ui), me->group, 0x127, &color, &color);
    }
    if (errors & 0x1000) {
        sub_00362828(sub_00407EC8(me->ui), me->group, 0x11D, &color, &color);
        sub_00362828(sub_00407EC8(me->ui), me->group, 0x11F, &color, &color);
    }
}

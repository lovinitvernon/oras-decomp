#include "types.h"

// shows the panes of an entry. All names are guesses.

struct Unk_Object {
    u8 pad_0[0xc];
    u32 unk_C;
    u8 pad_10[4];
    s8 unk_14;
};

struct Unk_Panes {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
};

extern "C" {
void* sub_00407EC8(void*);
void sub_00361A10(void*, u32, u32, s32);
void sub_0033DD4C(void*, u32, u32, u32);
}

//! 0x0033DCB4 sub_0033DCB4
extern "C" void sub_0033DCB4(Unk_Object* object, void* owner, u32 value, const Unk_Panes* panes) {
    void* layout = sub_00407EC8(owner);
    sub_00361A10(layout, value, panes->unk_4, 1);
    sub_00361A10(layout, value, panes->unk_8, 1);
    sub_00361A10(layout, value, panes->unk_C, 1);
    sub_00361A10(layout, value, panes->unk_10, 1);
    sub_00361A10(layout, value, panes->unk_14, object->unk_14);
    sub_0033DD4C(owner, value, panes->unk_C, object->unk_C);
}

// file: src/main/unsorted/sub_00345690__0x00345690.cpp
#include "types.h"
// Names of types and fields are guesses.
typedef unsigned long long u64;
//! 0x00345690 sub_00345690
struct Unk_ProfileKind { u8 unk_0; u8 m_kind; u8 m_isOwn; };
struct Unk_ProfileView { u8 pad_0[0x5C]; void* m_layout; };
struct Unk_Profile {
    u32 unk_0;
    const Unk_ProfileKind* m_kind;
    Unk_ProfileView* m_view;
    u32 m_screen;
    u8 m_isHidden;
};
struct Unk_PaneIds { u32 ids[16]; };
extern "C" {
extern const Unk_PaneIds data_0058C0BC;
void* sub_00407EC8(Unk_ProfileView* view);
void sub_0034606C(Unk_Profile* me);
void sub_00346310(Unk_Profile* me, u32 slot, u32 text);
void sub_0034618C(Unk_Profile* me);
void sub_00361A10(void* layout, u32 screen, u32 pane, u32 shown);
}
static void ShowOwner(Unk_Profile* me, u8 isOwn) {
    if (isOwn != 0) {
        sub_00346310(me, 13, 0x9A);
    } else {
        sub_00346310(me, 13, 0x9B);
    }
}
extern "C" void sub_00345690(Unk_Profile* me) {
    if (me->m_view == 0) {
        return;
    }
    sub_0034606C(me);
    sub_00346310(me, 0, 0x83);
    sub_00346310(me, 1, 0x8C);
    sub_00346310(me, 2, 0x90);
    sub_00346310(me, 3, 0x96);
    sub_00346310(me, 4, 0x93);
    sub_00346310(me, 5, 0x99);
    sub_00346310(me, 16, 0x160);
    sub_00346310(me, 17, 0x15F);
    sub_00346310(me, 18, 0x161);
    sub_00346310(me, 19, 0x162);
    sub_00346310(me, 20, 0x161);
    sub_00346310(me, 21, 0x162);
    sub_0034618C(me);
    switch (me->m_kind->m_kind) {
    case 0:
        sub_00346310(me, 8, 0x58);
        sub_00346310(me, 9, 0x8D);
        sub_00346310(me, 10, 0x91);
        sub_00346310(me, 11, 0x97);
        sub_00346310(me, 12, 0x94);
        break;
    case 1:
        sub_00346310(me, 8, 0x59);
        sub_00346310(me, 9, 0x8E);
        sub_00346310(me, 10, 0x92);
        sub_00346310(me, 11, 0x98);
        sub_00346310(me, 12, 0x95);
        break;
    case 2:
        sub_00346310(me, 8, 0x5A);
        sub_00346310(me, 9, 0x8F);
        sub_00346310(me, 10, 0x91);
        sub_00346310(me, 11, 0x97);
        sub_00346310(me, 12, 0x94);
        break;
    }
    ShowOwner(me, me->m_kind->m_isOwn);
    bool shown = me->m_isHidden == 0;
    sub_00361A10(sub_00407EC8(me->m_view), me->m_screen, data_0058C0BC.ids[15], shown);
}

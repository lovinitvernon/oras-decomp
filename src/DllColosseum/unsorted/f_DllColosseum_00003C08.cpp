// file: src/main/unsorted/f_DllColosseum_00003C08__DllColosseum_0x00003C08.cpp
#include "types.h"
// Sets the texts of the result view of a colosseum battle. Names are guesses; only the offsets are the game's.
struct Unk_ColosseumView {
    u8 pad_0[0x80];
    void* m_profile;
};
extern "C" {
void f_DllColosseum_00000268(Unk_ColosseumView* view, u32 screen, u32 pane, u32 text);
void f_DllColosseum_00000198(u32 a0, u32 a1, u32 a2);
void f_DllColosseum_00000350(void* profile);
void f_DllColosseum_00000480(void* profile, u32 id);
}
//! DllColosseum:0x00003C08 f_DllColosseum_00003C08
static u32 RuleText(u32 rule) {
    switch (rule) {
    case 0: return 3;
    case 1: return 4;
    case 2: return 5;
    case 3: return 6;
    case 4: return 7;
    default:
        f_DllColosseum_00000198(0, 0, 0);
        return 3;
    }
}
static u32 KindText(u32 kind) {
    if (kind == 0) {
        return 8;
    } else if (kind == 1) {
        return 9;
    } else if (kind == 2) {
        return 10;
    }
    f_DllColosseum_00000198(0, 0, 0);
    return 8;
}
static void SetTitles(Unk_ColosseumView* view) {
    f_DllColosseum_00000268(view, 2, 2, 0xB);
    f_DllColosseum_00000268(view, 2, 0xC, 0x1A);
    f_DllColosseum_00000268(view, 2, 7, 0x1B);
    f_DllColosseum_00000268(view, 2, 0xA, 0x1C);
    f_DllColosseum_00000268(view, 2, 0x19, 0x14);
    f_DllColosseum_00000268(view, 2, 0x1B, 0x19);
    f_DllColosseum_00000268(view, 2, 0x10, 0x1A);
    f_DllColosseum_00000268(view, 2, 0x13, 0x1B);
    f_DllColosseum_00000268(view, 2, 0x16, 0x1C);
    f_DllColosseum_00000268(view, 2, 0x27, 0x15);
    f_DllColosseum_00000268(view, 2, 0x29, 0x16);
    f_DllColosseum_00000268(view, 2, 0x2D, 0x17);
    f_DllColosseum_00000268(view, 2, 0x2B, 0x18);
    f_DllColosseum_00000268(view, 2, 0x21, 0xD);
    f_DllColosseum_00000268(view, 2, 0x24, 0xE);
    f_DllColosseum_00000268(view, 2, 0x113, 0x22);
    f_DllColosseum_00000268(view, 2, 0x11C, 0x24);
    f_DllColosseum_00000268(view, 2, 0x125, 0x25);
    f_DllColosseum_00000268(view, 2, 0x12E, 0x26);
    f_DllColosseum_00000268(view, 3, 4, 0);
    f_DllColosseum_00000268(view, 3, 7, 1);
}
static void SetChoices(Unk_ColosseumView* view, const u32& rule, const u32& kind) {
    f_DllColosseum_00000268(view, 0, 0x16C, RuleText(rule));
    f_DllColosseum_00000268(view, 0, 0x18D, KindText(kind));
}
extern "C" void f_DllColosseum_00003C08(Unk_ColosseumView* view, u32 rule, u32 kind) {
    SetTitles(view);
    SetChoices(view, rule, kind);
    f_DllColosseum_00000350(view->m_profile);
    f_DllColosseum_00000480(view->m_profile, 0x68);
}

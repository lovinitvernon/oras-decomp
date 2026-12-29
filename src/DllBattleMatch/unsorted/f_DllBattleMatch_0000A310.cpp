// file: src/main/unsorted/_ZN6netapp12battle_match4proc14ProcSelectRule3vf2Ev__DllBattleMatch_0x0000A310.cpp
#include "types.h"
// The screen that picks the rule of a match. Class names are the game's, all others are guesses.
struct Unk_Listener { u32 unk_0; };
struct Unk_MatchView {
    u8 pad_0[0x5C];
    void* m_text;
    u8 pad_60[0x1C];
    u32 m_mode;
    u8 pad_80[8];
    Unk_Listener* m_listener;
};
struct Unk_MatchViews {
    u8 pad_0[0xA0];
    Unk_MatchView* m_lower;
    u8 pad_A4[0x10];
    Unk_MatchView* m_upper;
    u8 pad_B8[0xC];
    bool m_lowerShown;
    bool m_upperShown;
};
extern "C" {
void f_DllBattleMatch_000005F4(Unk_MatchViews* views, void* view);
void f_DllBattleMatch_000003FC(Unk_MatchView* view, u32 a, u32 pane, u32 text);
void f_DllBattleMatch_000001BC(u32, u32, u32);
void f_DllBattleMatch_0000F3B0(Unk_MatchView* view, u32 kind);
void f_DllBattleMatch_0000031C(void* text, u32 a, u32 b, u32 c);
void f_DllBattleMatch_00000324(void* text, u32 a, u32 b, u32 c, u32 d);
void* f_DllBattleMatch_0000023C(Unk_MatchView* view);
void f_DllBattleMatch_00000314(void* text, u32 a, u32 b, u32 c);
void f_DllBattleMatch_0000E6D8(Unk_MatchView* view, u32 a, u32 b);
}
//! DllBattleMatch:0x0000A310 _ZN6netapp12battle_match4proc14ProcSelectRule3vf2Ev set=fpreg
namespace netapp {
namespace battle_match {
namespace proc {
class ProcSelectRule {
public:
    u32 vf2();
    u8 pad_0[0x14];
    Unk_MatchViews* m_views;
    u8 pad_18[4];
    u8* m_choice;
    u8 pad_20[0x2A];
    u8 m_kind;
    u8 pad_4B[9];
    Unk_Listener m_listener;
    Unk_MatchView* m_lower;
    Unk_MatchView* m_upper;
};
static void ShowLower(Unk_MatchViews* views, Unk_Listener* listener) {
    if (!views->m_lowerShown) {
        f_DllBattleMatch_000005F4(views, views->m_lower);
    }
    views->m_lowerShown = true;
    views->m_lower->m_listener = listener;
}
static void ShowUpper(Unk_MatchViews* views) {
    if (!views->m_upperShown) {
        f_DllBattleMatch_000005F4(views, views->m_upper);
    }
    views->m_upperShown = true;
}
static void SetTexts(Unk_MatchView* view) {
    f_DllBattleMatch_000003FC(view, 1, 0x76, 0x27);
    f_DllBattleMatch_000003FC(view, 1, 0x30, 0x28);
    f_DllBattleMatch_000003FC(view, 1, 0x33, 0x29);
    f_DllBattleMatch_000003FC(view, 1, 0x36, 0x2A);
    f_DllBattleMatch_000003FC(view, 1, 0x2A, 0x2B);
    f_DllBattleMatch_000003FC(view, 1, 0x2D, 0x2C);
}
static void SetMode(Unk_MatchView* view, u32 mode) {
    view->m_mode = mode;
    f_DllBattleMatch_0000031C(view->m_text, 0, mode, 0);
    f_DllBattleMatch_00000324(view->m_text, 0, mode, 1, 1);
}
static void ShowRows(Unk_MatchView* view, u32 on) {
    f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(view), 1, 0x69, on);
    f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(view), 1, 0x2A, on);
    f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(view), 1, 0x2C, on);
}
static void ShowTitle(Unk_MatchView* view, u32 text) {
    f_DllBattleMatch_000003FC(view, 1, 3, text);
    f_DllBattleMatch_00000314(view->m_text, 1, 0, 1);
    f_DllBattleMatch_00000314(view->m_text, 1, 0x9B, 0);
    f_DllBattleMatch_00000314(view->m_text, 1, 0xA6, 0);
}
u32 ProcSelectRule::vf2() {
    ShowLower(m_views, &m_listener);
    ShowUpper(m_views);
    m_lower = m_views->m_lower;
    m_upper = m_views->m_upper;
    SetTexts(m_lower);
    switch (m_kind) {
    case 2:
    case 3:
        f_DllBattleMatch_0000F3B0(m_lower, 0xC);
        break;
    case 7:
        f_DllBattleMatch_0000F3B0(m_lower, 0xE);
        SetMode(m_upper, 2);
        break;
    default:
        f_DllBattleMatch_000001BC(0, 0, 0);
        break;
    }
    switch (*m_choice) {
    case 1:
        ShowRows(m_lower, 0);
        ShowTitle(m_lower, 0x11);
        f_DllBattleMatch_0000E6D8(m_upper, 1, 0xB);
        break;
    case 2:
        ShowRows(m_lower, 1);
        ShowTitle(m_lower, 0x12);
        f_DllBattleMatch_0000E6D8(m_upper, 2, 0xC);
        break;
    }
    return 1;
}
}
}
}

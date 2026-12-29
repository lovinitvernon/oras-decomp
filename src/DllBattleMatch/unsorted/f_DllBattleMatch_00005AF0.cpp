// file: src/main/unsorted/_ZN6netapp12battle_match4proc10ProcSearch3vf2Ev__DllBattleMatch_0x00005AF0.cpp
#include "types.h"
// Class names are the game's; every other name is a guess.
//! DllBattleMatch:0x00005AF0 _ZN6netapp12battle_match4proc10ProcSearch3vf2Ev set=fpreg
struct Unk_SearchView {
    u8 unk_0[0x5C];
    void* layout;
    u8 unk_60[0x28];
    u32 unk_88;
    u8 unk_8C[8];
    void* unk_94;
};
struct Unk_Views {
    u8 unk_0[0xA4];
    Unk_SearchView* view;
    u8 unk_A8[0x1C];
    u8 isOpen;
    u8 unk_C5[7];
    void* cursor;
    u8 busy;
};
struct Unk_Save { u8 unk_0[0x129A0]; u8 profile[4]; };
struct Unk_SaveHolder { Unk_Save* save; };
struct Unk_Owner { u8 unk_0[0x1C]; Unk_SaveHolder* holder; };
struct Unk_Mode { u8 kind; u8 unk_1[2]; u8 rule; };
struct Unk_Rating { u32 rate; u32 wins; u32 losses; u32 draws; };
struct Unk_RuleRow { u32 id; u32 unk_4; u32 text; };
extern "C" {
void f_DllBattleMatch_000005F4(Unk_Views*, void*);
void f_DllBattleMatch_0000EB7C(void*, u32);
void f_DllBattleMatch_000005CC(void*, bool);
const Unk_Rating* f_DllBattleMatch_0000070C(void*);
void* f_DllBattleMatch_0000023C(void*);
void f_DllBattleMatch_000004C4(void*, u32, u32, u32, u32, u32, u32, u32, u32);
void* f_DllBattleMatch_000002BC(void*, u32);
void* f_DllBattleMatch_00000714(void*);
void f_DllBattleMatch_0000071C(void*, void*, u32, void*, u32);
void f_DllBattleMatch_00000314(void*, u32, u32, u32);
void f_DllBattleMatch_000024A4(void*, void*);
void f_DllBattleMatch_0000F3B0(void*, u32);
extern const Unk_RuleRow data_DllBattleMatch_0001D49C[0x17];
}
namespace netapp { namespace battle_match { namespace proc {
class ProcSearch {
public:
    virtual void vf0(); virtual void vf1(); virtual u32 vf2();
    Unk_Owner* m_owner; u8 unk_8[0xC]; Unk_Views* m_views; void* m_net; Unk_Mode* m_mode;
    u8 unk_20[0x14]; const u32* m_rule; u8 unk_38[0x1C]; Unk_SearchView* m_view;
};
static void Open(Unk_Views* views, u32 mode) {
    if (!views->isOpen) {
        f_DllBattleMatch_000005F4(views, views->view);
    }
    views->isOpen = true;
    views->view->unk_88 = mode;
}
static void ShowRate(Unk_SearchView* view, u32 value) {
    f_DllBattleMatch_000004C4(f_DllBattleMatch_0000023C(view), 1, 0x40, 0x37, value, 4, 0, 0, 1);
}
static void ShowTotal(Unk_SearchView* view, u32 value) {
    f_DllBattleMatch_000004C4(f_DllBattleMatch_0000023C(view), 1, 0x4D, 0x38, value, 7, 0, 0, 1);
}
static void ShowWins(Unk_SearchView* view, u32 value) {
    f_DllBattleMatch_000004C4(f_DllBattleMatch_0000023C(view), 1, 0x4F, 0x38, value, 7, 0, 0, 1);
}
static void ShowLosses(Unk_SearchView* view, u32 value) {
    f_DllBattleMatch_000004C4(f_DllBattleMatch_0000023C(view), 1, 0x51, 0x38, value, 7, 0, 0, 1);
}
static u8* GetProfile(Unk_Owner* owner) {
    Unk_Save* save = owner->holder->save;
    return save->profile;
}
static void ShowRule(Unk_Views* views, const Unk_RuleRow* rows, const Unk_Mode* mode, bool on) {
    Unk_SearchView* view = views->view;
    u32 text = rows[mode->rule].text;
    f_DllBattleMatch_0000071C(f_DllBattleMatch_00000714(view->layout), f_DllBattleMatch_000002BC(f_DllBattleMatch_0000023C(view), 1), 0x42, view->unk_94, text);
    f_DllBattleMatch_00000314(view->layout, 1, 0x107, on);
}
static void SetShown(Unk_SearchView* view, bool on) {
    f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(view), 1, 0x3B, on);
}
static void PickRule(ProcSearch* me, const Unk_RuleRow* rows) {
    me->m_mode->rule = 0;
    if (me->m_rule != 0) {
        for (u32 i = 0; i < 0x17; i++) {
            if (*me->m_rule == rows[i].id) {
                me->m_mode->rule = i;
                break;
            }
        }
    }
    ShowRule(me->m_views, rows, me->m_mode, true);
}
u32 ProcSearch::vf2() {
    Open(m_views, 0);
    m_view = m_views->view;
    f_DllBattleMatch_0000EB7C(m_view, 0x16);
    {
        Unk_Views* views = m_views;
        views->busy = true;
        f_DllBattleMatch_000005CC(views->cursor, true);
    }
    if (m_net != 0) {
        const Unk_Rating* rating = f_DllBattleMatch_0000070C(m_net);
        ShowRate(m_view, rating->rate);
        ShowTotal(m_view, rating->wins + rating->losses + rating->draws);
        ShowWins(m_view, rating->wins);
        ShowLosses(m_view, rating->losses);
    }
    PickRule(this, data_DllBattleMatch_0001D49C);
    f_DllBattleMatch_000024A4(m_view, GetProfile(m_owner));
    f_DllBattleMatch_0000F3B0(m_view, 0x14);
    switch (m_mode->kind) {
    case 1:
        SetShown(m_view, false);
        break;
    case 2:
    case 3:
        SetShown(m_view, true);
        break;
    }
    return 1;
}
}}}

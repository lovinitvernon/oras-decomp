// file: src/main/unsorted/_ZN3app3pss15pss_rule_select11GraphicWork4vf12Ej__DllPssRuleSelect_0x0000123C.cpp
#include "types.h"
// The screen that picks the rule of a battle: what a pressed button does. Class names are the game's, other names are guesses.
struct Unk_Rule { u8 kind; };
struct Unk_RuleMove {
    u32 pane;
    u8 isMoving;
    u8 pad_5[2];
    u8 isPicked;
    void Start(const u32& newPane) { isMoving = 1; pane = newPane; }
};
extern "C" {
bool f_DllPssRuleSelect_000001F0(void* layout, u32 group, u32 pane);
void f_DllPssRuleSelect_00000B2C(void* me);
void f_DllPssRuleSelect_00000C30(void* me, u32 button);
void f_DllPssRuleSelect_00000248(void* layout, u32 group, u32 pane, u32 a);
void f_DllPssRuleSelect_00000250(void* layout, u32 group, u32 pane, u32 a, u32 b);
void f_DllPssRuleSelect_000016DC(void* me, u32 a);
void f_DllPssRuleSelect_000001D0(void* me, u32 group, u32 pane, u32 text);
void* f_DllPssRuleSelect_00000230(void* me);
void f_DllPssRuleSelect_00000238(void* layout, u32 group, u32 pane, u32 on);
void f_DllPssRuleSelect_0000183C(void* me);
void f_DllPssRuleSelect_00000240(void* text);
void f_DllPssRuleSelect_000001C0(void* text, u32 id);
void f_DllPssRuleSelect_00001764(void* me);
void f_DllPssRuleSelect_000019C8(void* me, u32 button);
}
//! DllPssRuleSelect:0x0000123C _ZN3app3pss15pss_rule_select11GraphicWork4vf12Ej set=fpreg
namespace app {
namespace pss {
namespace pss_rule_select {
class GraphicWork {
public:
    u32 vf12(u32 button);
    u8 pad_0[0x5C];
    void* m_layout;
    u8 pad_60[0x18];
    Unk_Rule* m_rule;
    u8 pad_7C[4];
    void* m_text;
    u8 pad_84[0x1F8];
    u32 m_ready;
    u8 m_page;
    u8 pad_281[3];
    u32 m_first;
    Unk_RuleMove m_move;

};
static u32 Find(u32 button) {
    switch (button) {
    case 0: return 0x13;
    case 0x87: return 3;
    case 0x8D: return 4;
    case 0x93: return 5;
    case 0x99: return 6;
    case 0x9F: return 7;
    case 0xA5: return 1;
    case 0xAB: return 2;
    case 0xB1: return 8;
    case 0xB7: return 9;
    case 0xBD: return 0xA;
    case 0xC3: return 0xB;
    case 0xC9: return 0xD;
    case 0xCF: return 0xE;
    case 0xD5: return 0xF;
    case 0xDB: return 3;
    case 0xE1: return 5;
    case 0xE7: return 7;
    }
    return 0;
}
static bool IsMulti(GraphicWork* me) {
    return me->m_rule->kind == 4;
}
static void SetFirst(GraphicWork* me, u32 first) {
    me->m_first = first;
}
static void Turn(GraphicWork* me, u32 pane) {
    SetFirst(me, IsMulti(me) ? 0xA : 0);
    me->m_move.Start(pane);
    f_DllPssRuleSelect_00000248(me->m_layout, 1, pane, 0);
    f_DllPssRuleSelect_00000250(me->m_layout, 1, pane, 1, 1);
    f_DllPssRuleSelect_000016DC(me, 0);
}
static void ShowMarks(GraphicWork* me) {
    u32 isSingle = IsMulti(me) ^ 1;
    f_DllPssRuleSelect_00000238(f_DllPssRuleSelect_00000230(me), 1, 0x65, isSingle);
    u32 isMulti = IsMulti(me);
    f_DllPssRuleSelect_00000238(f_DllPssRuleSelect_00000230(me), 1, 0x67, isMulti);
}
static void SetTitle(GraphicWork* me, u32 text) {
    f_DllPssRuleSelect_000001D0(me, 1, 4, text);
    f_DllPssRuleSelect_000001D0(me, 1, 0x2C, text);
}
static void AskStart(GraphicWork* me) {
    f_DllPssRuleSelect_00000240(me->m_text);
    f_DllPssRuleSelect_000001C0(me->m_text, 0x4C);
    me->m_move.isPicked = 0;
    f_DllPssRuleSelect_000001D0(me, 1, 0x10, 0x5E);
    f_DllPssRuleSelect_000001D0(me, 1, 0x38, 0x5E);
}
static void UpdateTitle(GraphicWork* me) {
    SetTitle(me, IsMulti(me) ? 0x50 : 0x4F);
    ShowMarks(me);
}
u32 GraphicWork::vf12(u32 button) {
    if (!f_DllPssRuleSelect_000001F0(m_layout, 1, m_move.pane)) {
        return 1;
    }
    if (button == 0) {
        f_DllPssRuleSelect_00000B2C(this);
        return 0;
    }
    if (m_ready == 0) {
        return 1;
    }
    u32 picked = Find(button);
    switch (m_page) {
    case 0:
        f_DllPssRuleSelect_00000C30(this, picked);
        return 0;
    case 1:
        Turn(this, 3);
        UpdateTitle(this);
        f_DllPssRuleSelect_0000183C(this);
        return 0;
    case 2:
        Turn(this, 7);
        f_DllPssRuleSelect_0000183C(this);
        AskStart(this);
        return 0;
    case 3:
        Turn(this, 9);
        f_DllPssRuleSelect_00001764(this);
        AskStart(this);
        return 0;
    case 4:
        f_DllPssRuleSelect_000019C8(this, picked);
        return 0;
    }
    return 1;
}
}
}
}

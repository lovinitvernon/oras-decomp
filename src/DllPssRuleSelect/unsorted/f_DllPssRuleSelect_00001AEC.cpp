// file: src/main/unsorted/_ZN3app3pss15pss_rule_select11GraphicWork4vf14Ej__DllPssRuleSelect_0x00001AEC.cpp
#include "types.h"
// The screen that picks the rule of a battle: how a touched button looks. Class names are the game's, other names are guesses.
struct Unk_Rule { u8 kind; u8 limit; s8 isFree; };
class Unk_RuleListener {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
};
struct Unk_RuleMove {
    u32 pane;
    u8 isMoving;
    u8 pad_5[2];
    u8 isPicked;
    void Start(const u32& newPane) { isMoving = 1; pane = newPane; }
};
extern "C" {
void f_DllPssRuleSelect_000001D0(void* me, u32 group, u32 pane, u32 text);
void* f_DllPssRuleSelect_00000230(void* me);
void f_DllPssRuleSelect_00000238(void* layout, u32 group, u32 pane, u32 on);
void f_DllPssRuleSelect_00000240(void* text);
void f_DllPssRuleSelect_000001C0(void* text, u32 id);
}
//! DllPssRuleSelect:0x00001AEC _ZN3app3pss15pss_rule_select11GraphicWork4vf14Ej
namespace app {
namespace pss {
namespace pss_rule_select {
class GraphicWork {
public:
    void vf14(u32 button);
    u8 pad_0[0x5C];
    void* m_layout;
    u8 pad_60[0x18];
    Unk_Rule* m_rule;
    u8 pad_7C[4];
    void* m_text;
    u8 pad_84[0x1F8];
    Unk_RuleListener* m_listener;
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
static void ShowMarks(GraphicWork* me) {
    u32 isSingle = IsMulti(me) ^ 1;
    f_DllPssRuleSelect_00000238(f_DllPssRuleSelect_00000230(me), 1, 0x65, isSingle);
    u32 isMulti = IsMulti(me);
    f_DllPssRuleSelect_00000238(f_DllPssRuleSelect_00000230(me), 1, 0x67, isMulti);
}
static void AskStart(GraphicWork* me) {
    f_DllPssRuleSelect_00000240(me->m_text);
    f_DllPssRuleSelect_000001C0(me->m_text, 0x4C);
    me->m_move.isPicked = 0;
    f_DllPssRuleSelect_000001D0(me, 1, 0x10, 0x5E);
    f_DllPssRuleSelect_000001D0(me, 1, 0x38, 0x5E);
}
static void ShowLine(GraphicWork* me, const Unk_Rule* rule) {
    f_DllPssRuleSelect_000001D0(me, 1, 0x61, rule->isFree ? 0x5C : 0x5D);
}
static void ShowFree(GraphicWork* me) {
    f_DllPssRuleSelect_00000238(f_DllPssRuleSelect_00000230(me), 1, 0x65, me->m_rule->isFree);
    f_DllPssRuleSelect_00000238(f_DllPssRuleSelect_00000230(me), 1, 0x67, me->m_rule->isFree == 0);
}
void GraphicWork::vf14(u32 button) {
    if (m_listener == 0) {
        return;
    }
    u32 picked = Find(button);
    switch (m_page) {
    case 1:
        if (picked == 1) {
            m_listener->vfC();
        } else if (picked == 2) {
            m_listener->vf10();
        }
        ShowMarks(this);
        ShowLine(this, m_rule);
        break;
    case 2:
        if (picked == 8) {
            m_listener->vf20();
        } else if (picked == 9) {
            m_listener->vf24();
        } else if (picked == 0xA) {
            m_listener->vf28();
        } else if (picked == 0xB) {
            m_listener->vf2C();
        }
        f_DllPssRuleSelect_00000238(f_DllPssRuleSelect_00000230(this), 1, 0x69, m_rule->kind == 0);
        f_DllPssRuleSelect_00000238(f_DllPssRuleSelect_00000230(this), 1, 0x6B, m_rule->kind == 1);
        f_DllPssRuleSelect_00000238(f_DllPssRuleSelect_00000230(this), 1, 0x6D, m_rule->kind == 2);
        f_DllPssRuleSelect_00000238(f_DllPssRuleSelect_00000230(this), 1, 0x6F, m_rule->kind == 3);
        break;
    case 3:
        if (picked == 0xD) {
            m_listener->vf14();
        } else if (picked == 0xE) {
            m_listener->vf18();
        } else if (picked == 0xF) {
            m_listener->vf1C();
        }
        f_DllPssRuleSelect_00000238(f_DllPssRuleSelect_00000230(this), 1, 0x71, m_rule->limit == 0);
        f_DllPssRuleSelect_00000238(f_DllPssRuleSelect_00000230(this), 1, 0x73, m_rule->limit == 1);
        f_DllPssRuleSelect_00000238(f_DllPssRuleSelect_00000230(this), 1, 0x75, m_rule->limit == 2);
        break;
    case 4:
        if (picked == 1) {
            m_listener->vf30();
        } else if (picked == 2) {
            m_listener->vf34();
        }
        ShowFree(this);
        break;
    default:
        return;
    }
    AskStart(this);
}
}
}
}

// file: src/main/unsorted/f_DllField_00013A4C__DllField_0x00013A4C.cpp
#include "types.h"
// Checks the player's team against the rules before a battle. Classes are named by address; other names are guesses.
struct Unk_Messages {
    u32 unk_0;
    void* text;
    void* names;
};
struct Unk_MessageSet {
    void* window;
    Unk_Messages* messages;
    u8 pad_8[8];
    u32 state;
    bool isOpen;
    u8 pad_15[2];
    bool isShown;
    u8 pad_18;
    s8 language;
};
struct Unk_RuleView {
    u8 pad_0[0x5C];
    void* layout;
    u8 pad_60[0x1C];
    Unk_MessageSet set;
};
struct Unk_RuleParam {
    u8 pad_0[0x14];
    void* save;
    void* team;
    u8 pad_1C;
    s8 rule;
};
struct Unk_RuleCheck {
    u32 unk_0;
    Unk_RuleView* view;
    u32 unk_8;
    void* heap;
    u8 pad_10[0x10];
    Unk_RuleParam* param;
    u32 unk_24;
    void* table;
};
class t_DllField_000008D8 {  // a team, known by its destructor
public:
    ~t_DllField_000008D8();
    void operator delete(void* at);
};
class t_DllField_000008A8 {  // regulation::PokeRegulation, known by its constructor
public:
    t_DllField_000008A8(void* heap);
    u8 pad_0[0xA0];
};
extern "C" {
void f_DllField_000008A8(void*, void*);
void f_DllField_000008B0(void*, void*, s32);
bool f_DllField_000008B8(void*, void*);
t_DllField_000008D8* f_DllField_000008C0(void*, void*);
u32 f_DllField_000008C8(void*, void*, u32, u32);
u32 f_DllField_000008D0(void*, void*, u32);
void f_DllField_00000240(void*);
void f_DllField_000008E0(void*, void*, void*, s32);
void f_DllField_00000518(void*, u32, u32, u32);
void f_DllField_00000510(void*, u32, u32, u32, u32);
void* f_DllField_00000228(void*);
void f_DllField_00000498(void*, u32, u32, u32);
void f_DllField_000008E8(void*, void*, void*, void*, u32, s32);
void f_DllField_000008F0(void*);
}

//! DllField:0x00013A4C f_DllField_00013A4C set=fpreg
inline void t_DllField_000008D8::operator delete(void* at) {
    f_DllField_00000240(at);
}
struct Unk_Regulation {
    Unk_Regulation(void* heap) { f_DllField_000008A8(this, heap); }
    ~Unk_Regulation() { f_DllField_000008F0(this); }
    u32 unk_0[0x28];
};
static void Start(Unk_RuleView* view, const u32& state) {
    view->set.state = state;
    view->set.isOpen = true;
    f_DllField_00000510(view->layout, 1, state, 1, 1);
}
static void Read(void* team, const Unk_MessageSet* set) {
    const Unk_Messages* messages = set->messages;
    f_DllField_000008E0(set->window, team, messages->text, set->language);
}
static void Open(void* const& team, Unk_RuleView* view) {
    Read(team, &view->set);
    f_DllField_00000518(view, 1, 0, 0x68);
    Start(view, 2);
    f_DllField_00000518(view, 1, 0x32, 0x15D);
    f_DllField_00000498(f_DllField_00000228(view), 1, 0x2C, 1);
    view->set.isShown = true;
}
static void Show(const Unk_RuleCheck* me, void* team, u32 at) {
    const Unk_MessageSet* set = &me->view->set;
    f_DllField_000008E8(set->window, team, set->messages->text, set->messages->names, at, set->language);
}
extern "C" u32 f_DllField_00013A4C(Unk_RuleCheck* me) {
    void* heap = me->heap;
    Unk_Regulation rules(heap);
    s32 rule = me->param->rule;
    f_DllField_000008B0(&rules, me->table, rule);
    void* save = me->param->save;
    bool hasOther = f_DllField_000008B8(save, me->heap);
    if (hasOther) {
        t_DllField_000008D8* other = f_DllField_000008C0(save, me->heap);
        u32 error = f_DllField_000008C8(&rules, other, 0, 0);
        if (rule != 0) {
            error |= f_DllField_000008D0(&rules, other, 0);
        }
        delete other;
        if ((error & ~0x200) == 0) {
            return 1;
        }
    }
    u32 error = f_DllField_000008C8(&rules, me->param->team, 0, 0);
    if (rule != 0) {
        error |= f_DllField_000008D0(&rules, me->param->team, 0);
    }
    if ((error & ~0x200) == 0) {
        return 1;
    }
    if (hasOther) {
        t_DllField_000008D8* other = f_DllField_000008C0(save, me->heap);
        Open(other, me->view);
        Show(me, me->param->team, 0);
        Show(me, other, 1);
        delete other;
    } else {
        Open(me->param->team, me->view);
        Show(me, me->param->team, 0);
    }
    return 0;
}

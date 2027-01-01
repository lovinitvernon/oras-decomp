// file: src/main/unsorted/f_DllField_000C4774__DllField_0x000C4774.cpp
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
struct Unk_Key16 {
    u32 unk_0[4];
};
class Unk_Partner {
public:
    virtual Unk_Key16 vf00();
    virtual Unk_Key16 vf04(u32 at);
    virtual u32 vf08();
    virtual u32 vf0C();
};
class Unk_Page {
public:
    virtual void vf00();
    virtual void vf04();
    virtual u32 vf08(void* a1);
};
struct Unk_Kind {
    u32 kind;
    u32 style;
    void Set(u32 a, u32 b) { kind = a; style = b; }
};
struct Unk_PageParam {
    void* unk_0;
    void* unk_4;
    Unk_Kind unk_8;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
};
struct Unk_MenuParam {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 pad_2E[0xA];
};
struct Unk_MemberParam {
    Unk_Key16 unk_0[5];
    u32 count;
    s8 states[4];
};
struct Unk_Owner {
    u8 pad_0[0x24];
    void* unk_24;
};
struct Unk_Wait {
    u32 unk_0;
    Unk_Partner* partner;
};
extern "C" {
void* memset(void*, int, unsigned int);
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_000005B0(void* a0);
bool f_DllField_00000600(void* a0);
bool f_DllField_000007E8();
void f_DllField_00000810(u32 a0);
void* f_DllField_00000878(void* a0, const Unk_Key16* a1);
Unk_Page* f_DllField_00003A98(void* a0, const void* a1);
Unk_Page* f_DllField_00003C78(void* a0, const void* a1);
void* f_DllField_00003D60();
bool f_DllField_00003D68(void* a0);
u32 f_DllField_00005248(void* a0, u32 a1);
u32 f_DllField_000129D4(void* a0, u32 a1);
void f_DllField_00012A24(void* a0);
bool f_DllField_0006F780(Unk_Wait* a0, void* a1);
u32 f_DllField_00070460(void* a0, u32 a1);
bool f_DllField_00070880(void* a0);
void f_DllField_000708C4(void* a0, void* a1);
void f_DllField_000B7BA0(Unk_Wait* a0, void* a1);
s32 f_DllField_000B80AC(Unk_Wait* a0, void* a1, s8* a2);
}
//! DllField:0x000C4774 f_DllField_000C4774 set=fpreg
struct Unk_WaitPage {
    u8 pad_0[0x18];
    Unk_Owner* owner;
    void* opener;
    Unk_Page* page;
    void* view;
    void* param;
    void* heap;
    bool locked;
    u8 pad_31[7];
    Unk_Wait wait;
    u8 pad_40[0x14];
    u32 asked;
    u32 unk_58;
    u8 mode;
    u8 pad_5D[7];
    void* files;
    void* text;
    u32 kind;
};
static s32 Update(Unk_Wait* wait, void* files, s8* states) {
    Unk_Key16 key = wait->partner->vf00();
    void* person = f_DllField_00000878(files, &key);
    if (person == 0 || !f_DllField_000005B0(person)) {
        return -1;
    }
    s32 at = f_DllField_000B80AC(wait, files, states);
    if (at < 0) {
        return -1;
    }
    if (wait->partner->vf0C() > wait->partner->vf08()) {
        f_DllField_000B7BA0(wait, files);
    }
    return at;
}
static bool Has(Unk_Wait* wait, u32 at) {
    return at < wait->partner->vf08();
}
static void CopyName(Unk_WaitPage* me, Unk_Key16* names, u32 i) {
    names[i + 1] = me->wait.partner->vf04(i - 1);
}
static bool Differs(s8 a, s8 b) { return a != b; }
static void ShowMembers(Unk_WaitPage* me, const s8* states) {
    if (me->mode != 4) {
        return;
    }
    bool changed = false;
    Unk_MemberParam* param = static_cast<Unk_MemberParam*>(me->param);
    for (u32 i = 0; i < 4; i++) {
        if (i != 0 && Has(&me->wait, i - 1)) {
            CopyName(me, param->unk_0, i);
        }
        if (Differs(states[i], param->states[i])) {
            param->states[i] = states[i];
            changed = true;
        }
    }
    if (me->wait.partner->vf08() != param->count) {
        param->count = me->wait.partner->vf08();
        changed = true;
    }
    if (changed) {
        f_DllField_00012A24(me->page);
    }
}
static bool IsReady(Unk_WaitPage* me) {
    return f_DllField_000007E8() && !f_DllField_00003D68(f_DllField_00003D60())
        && (!me->locked || f_DllField_00000600(me->owner->unk_24));
}
static void Start(Unk_Page* page, void* opener) {
    page->vf08(opener);
}
static void Open(Unk_WaitPage* me) {
    Unk_PageParam* param = static_cast<Unk_PageParam*>(me->param);
    memset(param, 0, sizeof(Unk_PageParam));
    param->unk_0 = me->heap;
    param->unk_4 = me->text;
    param->unk_8.Set(me->kind, 0x31);
    f_DllField_00000810(1);
    Start(me->page = f_DllField_00003A98(me->opener, param), me->opener);
}
static void Ask(Unk_WaitPage* me) {
    f_DllField_000708C4(me, &me->page);
    Unk_MenuParam* param = static_cast<Unk_MenuParam*>(me->param);
    memset(param, 0, sizeof(Unk_MenuParam));
    param->unk_4 = me->heap;
    param->unk_8 = me->text;
    param->unk_C = me->kind;
    param->unk_10 = 3;
    param->unk_28 = 0x67;
    param->unk_0 = me->asked;
    param->unk_2C = 0;
    param->unk_2D = 0;
    Start(me->page = f_DllField_00003C78(me->opener, param), me->opener);
}
extern "C" u32 f_DllField_000C4774(Unk_WaitPage* me) {
    s8 states[4] = { 0 };
    u32 done;
    if (me->mode == 4) {
        done = f_DllField_000129D4(me->page, 0);
    } else {
        done = f_DllField_00005248(me->page, 0);
        if (done && f_DllField_0006F780(&me->wait, me->files)) {
            return 14;
        }
    }
    s32 at = Update(&me->wait, me->files, states);
    ShowMembers(me, states);
    if (at < 0) {
        if (done) {
            Ask(me);
            return 8;
        }
    } else if (me->wait.partner->vf0C() == at && done) {
        f_DllField_00000568(2, 0, 4, 0);
        return 12;
    }
    if (!f_DllField_00070880(me)) {
        Open(me);
        return 7;
    }
    if (done && !IsReady(me)) {
        return 14;
    }
    if (f_DllField_00070460(me, 0x15F90) && done) {
        Ask(me);
        return 8;
    }
    return 6;
}

// file: src/DllField/field/subscreen/pss/subproc/PssSubProcTradeRequestWithBeacon/f_DllField_000C382C.cpp
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
struct Unk_Key16 {
    u32 unk_0[4];
};
class Unk_Partner {
public:
    virtual Unk_Key16 vf00();
    virtual void vf04();
    virtual u32 vf08();
    virtual u32 vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual u32 vf18();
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
    Unk_Kind(u32 a, u32 b) : kind(a), style(b) {}
    void Set(u32 a, u32 b) { kind = a; style = b; }
};
struct Unk_PageParam {
    void* unk_0;
    void* unk_4;
    Unk_Kind unk_8;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    void Clear() {
        unk_0 = 0;
        unk_4 = 0;
        unk_8.kind = 0;
        unk_8.style = 0;
        unk_10 = 0;
        unk_14 = 0;
        unk_18 = 0;
    }
};
struct Unk_Owner {
    u8 pad_0[0x24];
    void* unk_24;
};
struct Unk_Wait {
    u8 pad_0[8];
    Unk_Partner* partner;
};
struct Unk_WaitPage {
    u8 pad_0[0x18];
    Unk_Owner* owner;
    void* opener;
    Unk_Page* page;
    void* view;
    Unk_PageParam* param;
    void* heap;
    bool locked;
    u8 pad_31[7];
    Unk_Wait wait;
    u8 pad_44[0x14];
    void* files;
    u8 pad_5C[4];
    void* text;
    u32 kind;
};
extern "C" {
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_000005B0(void* a0);
void* f_DllField_000005E8(void* a0, const Unk_Key16& a1);
bool f_DllField_00000600(void* a0);
bool f_DllField_000007E8();
void* f_DllField_00000878(void* a0, const Unk_Key16* a1);
void f_DllField_00000890(void* a0);
Unk_Page* f_DllField_00003A98(void* a0, const void* a1);
void* f_DllField_00003D60();
bool f_DllField_00003D68(void* a0);
u32 f_DllField_00005248(void* a0, u32 a1);
Unk_Key16 f_DllField_00005290(Unk_Partner* a0);
bool f_DllField_0006F780(Unk_Wait* a0, void* a1);
u32 f_DllField_00070460(void* a0, u32 a1);
bool f_DllField_00070880(void* a0);
void f_DllField_000708C4(void* a0, void* a1);
void f_DllField_000B7A7C(Unk_Wait* a0, void* a1);
s32 f_DllField_000B7E4C(Unk_Wait* a0, void* a1);
void f_DllField_000C3CB4(void* a0);
}
//! DllField:0x000C382C f_DllField_000C382C
static s32 Update(Unk_Wait* wait, void* files) {
    Unk_Key16 key = wait->partner->vf00();
    void* person = f_DllField_00000878(files, &key);
    if (person == 0 || !f_DllField_000005B0(person)) {
        return -1;
    }
    s32 at = f_DllField_000B7E4C(wait, files);
    if (at < 0) {
        return -1;
    }
    if (!wait->partner->vf18() && wait->partner->vf0C() > wait->partner->vf08()) {
        f_DllField_000B7A7C(wait, files);
    }
    return at;
}
static bool IsReady(Unk_WaitPage* me) {
    return f_DllField_000007E8() && !f_DllField_00003D68(f_DllField_00003D60())
        && (!me->locked || f_DllField_00000600(me->owner->unk_24));
}
static void Leave(Unk_WaitPage* me) {
    f_DllField_000708C4(me, &me->page);
    f_DllField_000C3CB4(me);
}
static void Start(Unk_Page* page, void* opener) {
    page->vf08(opener);
}
static u32 Open(Unk_WaitPage* me) {
    Unk_PageParam* param = me->param;
    param->Clear();
    param->unk_0 = me->heap;
    param->unk_4 = me->text;
    param->unk_8.Set(me->kind, 0xA2);
    Start(me->page = f_DllField_00003A98(me->opener, param), me->opener);
    return 6;
}
extern "C" u32 f_DllField_000C382C(Unk_WaitPage* me) {
    u32 done = f_DllField_00005248(me->page, 0);
    if (done && f_DllField_0006F780(&me->wait, me->files)) {
        return 10;
    }
    s32 at = Update(&me->wait, me->files);
    if (at < 0) {
        if (done) {
            Leave(me);
            return 7;
        }
    } else if (me->wait.partner->vf0C() == at) {
        Unk_Key16 key;
        key = f_DllField_00005290(me->wait.partner);
        void* person = f_DllField_000005E8(me->files, key);
        if (person != 0) {
            f_DllField_00000890(person);
            if (done) {
                f_DllField_00000568(2, 0, 4, 0);
                return 8;
            }
        } else if (done) {
            Leave(me);
            return 7;
        }
    }
    if (!f_DllField_00070880(me)) {
        return Open(me);
    }
    if (done && !IsReady(me)) {
        return 10;
    }
    if (f_DllField_00070460(me, 0x15F90) && done) {
        Leave(me);
        return 7;
    }
    return 5;
}

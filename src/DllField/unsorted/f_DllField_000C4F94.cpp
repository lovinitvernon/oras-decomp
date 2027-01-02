// file: src/main/unsorted/_ZN5field9subscreen3pss7subproc33PssSubProcBattleRequestWithBeacon3vf3Ev__DllField_0x000C4F94.cpp
#include "types.h"
// The step of a battle request to a player near by: asks, waits and sends the request. Member names are guesses.
//! DllField:0x000C4F94 _ZN5field9subscreen3pss7subproc33PssSubProcBattleRequestWithBeacon3vf3Ev set=fpreg
struct Unk_Key16 { u32 unk_0[4]; };
class Unk_Partner {
public:
    virtual Unk_Key16 vf00();
    virtual Unk_Key16 vf04(u32 at);
    virtual u32 vf08();
};
class Unk_Page {
public:
    virtual void vf00();
    virtual void vf04();
    virtual u32 vf08(void* a1);
};
class Unk_WaitPage {
public:
    virtual void vf00();
    virtual void vf04();
    virtual u32 vf08(void* a1);
};
struct Unk_PageParam {
    void* unk_0;
    void* unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u8 unk_18;
    u8 pad_19[3];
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
    u8 pad_2D[0xB];
};
struct Unk_AskResult {
    u8 pad_0[0x14];
    u8 isYes;
    u8 pad_15[4];
    u8 mode;
    u8 pad_1A[2];
    u8 kind;
    u8 pad_1D;
    u16 rule[1];
};
struct Unk_Owner { u8 pad_0[0x24]; void* unk_24; };
extern "C" {
void* memset(void*, int, unsigned int);
bool f_DllField_00000550();
void* f_DllField_000005C8(void*);
u32 f_DllField_000005D8(void*);
void* f_DllField_000005E8(void*, const Unk_Key16&);
u32 f_DllField_00000600(void*);
void f_DllField_00000810(u32);
Unk_WaitPage* f_DllField_00003A98(void*, const void*);
void f_DllField_00003AF0(void*, u32);
Unk_Page* f_DllField_00003C78(void*, const void*);
void f_DllField_00005148(u32);
void f_DllField_00005360(void*, u32, void*, const u8*, u32, u32);
bool f_DllField_00005468(void*);
void* f_DllField_00005668(Unk_Partner*);
void f_DllField_00005670(void*);
void f_DllField_00005678(void*);
bool f_DllField_0006EF10(void*, u32);
bool f_DllField_0006F11C(void*);
void f_DllField_0006F208(void*, u32);
u32 f_DllField_0006F284(void*);
void f_DllField_0006F33C(void*);
bool f_DllField_00070880(void*);
void f_DllField_0007AFC4(void*, const u16*);
u32 f_DllField_000C4444(void*);
u32 f_DllField_000C4774(void*);
u32 f_DllField_000C4CC4(void*);
u32 f_DllField_000C54D4(void*);
}
namespace field { namespace subscreen { namespace pss { namespace subproc {
class PssSubProcBattleRequestWithBeacon {
public:
    virtual void vf0();
    u32 vf3();
    u8 pad_4[0x14];
    Unk_Owner* m_owner;
    void* m_opener;
    void* m_page;
    void* m_menu;
    void* m_param;
    void* m_heap;
    u8 pad_30[0xC];
    Unk_Partner* m_partner;
    u8 pad_40[0x10];
    u8 m_state;
    u8 pad_51[0xB];
    u8 m_rule[8];
    void* m_files;
    void* m_text;
    u32 m_kind;
    u8 pad_70[0x18];
    Unk_Key16 m_keys[3];
    u32 pad_B8;
    u32 m_count;
    u8 m_mode;
};
static void Ask(PssSubProcBattleRequestWithBeacon* me) {
    Unk_MenuParam* param = static_cast<Unk_MenuParam*>(me->m_param);
    memset(param, 0, sizeof(Unk_MenuParam));
    param->unk_4 = me->m_heap;
    param->unk_8 = me->m_text;
    param->unk_C = me->m_kind;
    param->unk_10 = 3;
    param->unk_28 = 0x152;
    Unk_Page* page = f_DllField_00003C78(me->m_opener, param);
    me->m_page = page;
    page->vf08(me->m_opener);
}
static void OpenPage(PssSubProcBattleRequestWithBeacon* me, Unk_WaitPage* page) {
    me->m_page = page;
    page->vf08(me->m_opener);
}
static u32 OpenWait(PssSubProcBattleRequestWithBeacon* me) {
    Unk_PageParam* param = static_cast<Unk_PageParam*>(me->m_param);
    memset(param, 0, sizeof(Unk_PageParam));
    param->unk_0 = me->m_heap;
    param->unk_4 = me->m_text;
    param->unk_8 = me->m_kind;
    param->unk_18 = me->m_count == 1 ? 5 : 6;
    f_DllField_00000810(1);
    OpenPage(me, f_DllField_00003A98(me->m_opener, param));
    return 9;
}
static u32 SetMode(PssSubProcBattleRequestWithBeacon* me, const u8& mode) {
    me->m_mode = mode;
    return f_DllField_0006F284(me);
}
static void Request(PssSubProcBattleRequestWithBeacon* me) {
    void* lobby = f_DllField_000005C8(me->m_files);
    u8 states[4] = { 0 };
    for (u32 i = 0; i < me->m_count; i++) {
        void* person = f_DllField_000005E8(me->m_files, me->m_keys[i]);
        if (person == 0) {
            states[i] = 2;
        } else {
            states[i] = f_DllField_000005D8(person);
        }
    }
    u32 count = me->m_partner->vf08();
    void* keys = f_DllField_00005668(me->m_partner);
    f_DllField_00005360(lobby, f_DllField_00000600(me->m_owner->unk_24), keys, states, count, 0);
    f_DllField_00005670(lobby);
}
static void Cancel(PssSubProcBattleRequestWithBeacon* me, u32 isEnd) {
    f_DllField_00005678(f_DllField_000005C8(me->m_files));
    f_DllField_00003AF0(me->m_menu, 1);
    f_DllField_0006F208(me, isEnd);
    f_DllField_00005148(1);
}
static Unk_AskResult* GetResult(PssSubProcBattleRequestWithBeacon* me) {
    return static_cast<Unk_AskResult*>(me->m_param);
}
static void TakeRule(const Unk_AskResult* result, u8* to) {
    f_DllField_0007AFC4(to, result->rule);
}
static u32 StepFirst(PssSubProcBattleRequestWithBeacon* me) {
    if (f_DllField_00070880(me)) {
        return 0;
    }
    Unk_AskResult* result = GetResult(me);
    if (result->kind == 0) {
        return 0xD;
    }
    if (result->kind == 1) {
        return 0xE;
    }
    TakeRule(result, me->m_rule);
    if (f_DllField_0006F11C(me)) {
        return 1;
    }
    f_DllField_0006F33C(me);
    return 2;
}
static u32 StepRule(PssSubProcBattleRequestWithBeacon* me) {
    if (f_DllField_00070880(me)) {
        return 3;
    }
    u8 rule = me->m_rule[0];
    Unk_AskResult* result = GetResult(me);
    if (rule != 4 && result->mode != 0 && me->m_count == 1
        && f_DllField_00005468(f_DllField_000005E8(me->m_files, me->m_keys[0]))) {
        Ask(me);
        return 4;
    }
    return SetMode(me, result->mode);
}
static u32 StepAsked(PssSubProcBattleRequestWithBeacon* me) {
    if (f_DllField_00070880(me)) {
        return 4;
    }
    return SetMode(me, 0);
}
static u32 StepAnswer(PssSubProcBattleRequestWithBeacon* me) {
    if (f_DllField_00070880(me)) {
        return 5;
    }
    if (GetResult(me)->isYes != 0) {
        if (f_DllField_0006EF10(me, 1)) {
            return 6;
        }
        return 0xE;
    }
    return 0xD;
}
static u32 StepAgain(PssSubProcBattleRequestWithBeacon* me) {
    if (f_DllField_00070880(me)) {
        return 7;
    }
    if (GetResult(me)->mode != 0) {
        return 0xE;
    }
    if (f_DllField_0006EF10(me, 0)) {
        return 6;
    }
    return 0xE;
}
static u32 StepEnd(PssSubProcBattleRequestWithBeacon* me) {
    if (f_DllField_00070880(me)) {
        return 8;
    }
    return 0xE;
}
static u32 StepOpen(PssSubProcBattleRequestWithBeacon* me) {
    if (f_DllField_00070880(me)) {
        return 0xA;
    }
    return OpenWait(me);
}
static u32 StepBack(PssSubProcBattleRequestWithBeacon* me) {
    if (f_DllField_00070880(me)) {
        return 0xB;
    }
    f_DllField_0006F208(me, 0);
    f_DllField_0006F11C(me);
    return 1;
}
u32 PssSubProcBattleRequestWithBeacon::vf3() {
    switch (m_state) {
    case 0:
        m_state = StepFirst(this);
        break;
    case 1:
        m_state = f_DllField_000C4444(this);
        break;
    case 3:
        m_state = StepRule(this);
        break;
    case 4:
        m_state = StepAsked(this);
        break;
    case 5:
        m_state = StepAnswer(this);
        break;
    case 2:
        m_state = f_DllField_000C54D4(this);
        break;
    case 6:
        m_state = f_DllField_000C4774(this);
        break;
    case 7:
        m_state = StepAgain(this);
        break;
    case 8:
        m_state = StepEnd(this);
        break;
    case 9:
        m_state = f_DllField_000C4CC4(this);
        break;
    case 10:
        m_state = StepOpen(this);
        break;
    case 11:
        m_state = StepBack(this);
        break;
    }
    if (m_state == 12) {
        if (f_DllField_00000550()) {
            Request(this);
            f_DllField_00003AF0(m_menu, 1);
            return 0x4F;
        }
    } else if (m_state == 14) {
        Cancel(this, 1);
        return 0x4C;
    } else if (m_state == 13) {
        Cancel(this, 0);
        return 0x4B;
    }
    return 0;
}
} } } }

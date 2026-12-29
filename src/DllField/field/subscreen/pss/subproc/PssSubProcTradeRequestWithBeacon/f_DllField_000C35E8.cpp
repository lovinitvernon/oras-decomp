// file: src/DllField/field/subscreen/pss/subproc/PssSubProcTradeRequestWithBeacon/f_DllField_000C35E8.cpp
#include "types.h"
//! DllField:0x000C35E8 f_DllField_000C35E8 set=fpreg
// Names are guesses; only the offsets come from the game.
struct Unk_PageKey { u32 m_kind; unsigned long long m_id; };
class Unk_AskPage {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* parent);
    virtual u32 vf0C(void* parent);
};
struct Unk_AskParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
};
struct Unk_AskResult {
    u8 pad_0[0x1C];
    u32 m_kind;
    u32 unk_20;
    u32 unk_24;
    Unk_PageKey m_key;
};
struct Unk_NameParam {
    u8 pad_0[8];
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    Unk_PageKey m_key;
    u8 pad_28[0x20];
    u32 unk_48;
    u32 unk_4C;
    u8 unk_50;
};
union Unk_PageMemory {
    Unk_AskParam m_ask;
    Unk_AskResult m_result;
    Unk_NameParam m_name;
};
struct Unk_PageSource { u8 pad_0[0x24]; void* unk_24; };
struct Unk_SentTo {
    u32 m_kind;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};
struct Unk_AskStep {
    u8 pad_0[0x18];
    Unk_PageSource* m_source;
    void* m_parent;
    Unk_AskPage* m_page;
    u32 unk_24;
    Unk_PageMemory* m_memory;
    u32 unk_2C;
    bool unk_30;
    u8 pad_31[0x23];
    u32 unk_54;
    void* unk_58;
    void* unk_5C;
    u32 unk_60;
    u32 unk_64;
    Unk_AskPage* unk_68;
    u8 pad_6C[0x14];
    Unk_PageKey m_key;
    u32 unk_90;
    u32 unk_94;
    u8 unk_98;
};
extern "C" {
bool f_DllField_000007E8();
void* f_DllField_00003D60();
bool f_DllField_00003D68(void*);
bool f_DllField_00000600(void*);
bool f_DllField_00070880(void*);
void f_DllField_00070EEC(void*, void*);
void f_DllField_00000810(u32);
void f_DllField_00000520(void*, u32);
Unk_AskPage* f_DllField_00003CC8(void*, const void*);
void* f_DllField_000005C8(void*);
bool f_DllField_00005460(void*);
Unk_AskPage* f_DllField_00003A98(void*, const void*);
u32 f_DllField_0006F574(void*);
void* memset(void*, int, unsigned int);
}
static bool IsReady(Unk_AskStep* me) {
    return f_DllField_000007E8() && !f_DllField_00003D68(f_DllField_00003D60())
        && (!me->unk_30 || f_DllField_00000600(me->m_source->unk_24));
}
static void Shut(Unk_AskStep* me) {
    if (me->unk_68 != 0) {
        f_DllField_00070EEC(me->unk_68, me->unk_5C);
    }
}
static void SetKind(Unk_AskParam* param, u32 kind) {
    param->unk_C = kind;
}
extern "C" u32 f_DllField_000C35E8(Unk_AskStep* me) {
    if (me->unk_68 != 0) {
        me->unk_68->vf0C(me->m_parent);
    }
    if (!IsReady(me)) {
        Shut(me);
        return 10;
    }
    if (!f_DllField_00070880(me)) {
    Unk_AskResult* result = &me->m_memory->m_result;
    Shut(me);
    switch (result->m_kind) {
    case 1:
        return 9;
    case 2:
        f_DllField_00000810(1);
        return 10;
    case 3: {
        me->m_key = result->m_key;
        me->unk_90 = result->unk_20;
        Unk_NameParam* param = &me->m_memory->m_name;
        f_DllField_00000520(param, 0x58);
        param->unk_8 = me->unk_2C;
        param->unk_C = me->unk_60;
        param->unk_10 = me->unk_64;
        param->unk_14 = me->unk_54;
        param->unk_48 = me->unk_90;
        param->unk_50 = 8;
        param->m_key = me->m_key;
        me->m_page = f_DllField_00003CC8(me->m_parent, param);
        me->m_page->vf08(me->m_parent);
        return 1;
    }
    case 4: {
        me->m_key.m_kind = 0;
        me->m_key.m_id = 0;
        me->unk_90 = 0;
        me->unk_98 = 0;
        if (!f_DllField_00005460(f_DllField_000005C8(me->unk_58))) {
            return f_DllField_0006F574(me);
        }
        Unk_AskParam* param = &me->m_memory->m_ask;
        memset(param, 0, sizeof(Unk_AskParam));
        param->unk_0 = me->unk_2C;
        param->unk_4 = me->unk_60;
        param->unk_8 = me->unk_64;
        SetKind(param, 0x151);
        f_DllField_00000810(1);
        me->m_page = f_DllField_00003A98(me->m_parent, param);
        me->m_page->vf08(me->m_parent);
        return 2;
    }
    }
    }
    return 0;
}

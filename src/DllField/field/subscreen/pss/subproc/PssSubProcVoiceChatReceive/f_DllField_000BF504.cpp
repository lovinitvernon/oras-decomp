// file: src/DllField/field/subscreen/pss/subproc/PssSubProcVoiceChatReceive/f_DllField_000BF504.cpp
//! DllField:0x000BF504 f_DllField_000BF504 set=fpreg
#include <string.h>
#include "types.h"
// Opens the page that asks for (or shows) a call from another player. All names are guesses.
struct Unk_Heap;
struct Pair { u32 a; u32 b; };

struct Unk_Opened {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8(void* views);
};
struct Unk_Key16 { u32 unk_0[4]; };
struct Unk_AskParam {
    u32 unk_0;
    void* unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[3];
    u32 unk_14[5];
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 pad_2E[2];
    u32 unk_30[2];
};
struct Unk_CallParam {
    void* unk_0;
    Unk_Heap* unk_4;
    Unk_Heap* unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 unk_11;
    u8 pad_12[2];
    u32 unk_14;
};
struct Unk_Save { u8 pad_0[0x14F68]; u8 unk_14F68; };
struct Unk_Game { Unk_Save* unk_0; u8 pad_4[0x198]; void* unk_19C; };
struct Unk_From {
    u8 pad_0[0x1C];
    Unk_Game* unk_1C;
    u8 pad_20[4];
    void* unk_24;
    u8 pad_28[0x10];
    void* unk_38;
};
struct Unk_Page {
    u8 pad_0[0x18];
    Unk_From* unk_18;
    void* unk_1C;
    Unk_Opened* unk_20;
    u8 pad_24[4];
    void* unk_28;
    void* unk_2C;
    u8 pad_30[0x14];
    void* unk_44;
    u8 pad_48[8];
    u8 unk_50;
    u8 pad_51[3];
    u32 unk_54;
    Pair unk_58;
    void* unk_60;
    void* unk_64;
    u32 unk_68;
};
struct Unk_Card { u32 unk_0; u32 unk_4; u32 unk_8[2]; };
struct Unk_Shown {
    u32 unk_0;
    u32 pad_4;
    u32 unk_8;
    u32 unk_C;
    Unk_Shown(u32 kind, u32 low, u32 high) : unk_0(kind), unk_8(low), unk_C(high) {}
};
extern "C" {
void* f_DllField_00070CA8(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
bool f_DllField_00003A70(u32 a0);
void f_DllField_00003A78(u32 a0);
void* f_DllField_000005E8(void* a0, const Unk_Key16& a1);
Unk_Card* f_DllField_00003C90(void* a0);
u32 f_DllField_00000600(void* a0);
void f_DllField_00003C98(void* a0, const Unk_Key16& a1, u32 a2, const Unk_Shown* a3, u32 a4);
u32 f_DllField_00003CB8(const void* a0);
void f_DllField_000BF058(void* a0);
Unk_Opened* f_DllField_00003C78(void* a0, Unk_AskParam* a1);
Unk_Heap* f_DllField_00000278(u32 a0);
Unk_Opened* f_DllField_00003CC0(void* a0, Unk_CallParam* a1);
}
static void* Find(Unk_Page* me, const Unk_Key16& key) {
    void* person = f_DllField_000005E8(me->unk_18->unk_38, key);
    if (person != 0) {
        Unk_Card* card = f_DllField_00003C90(person);
        Unk_Shown shown(card->unk_4, card->unk_8[0], card->unk_8[1]);
        f_DllField_00003C98(me->unk_44, key, card->unk_0, &shown, f_DllField_00000600(me->unk_18->unk_24));
    }
    return person;
}
static bool Call(Unk_Page* me) {
    if (!f_DllField_00003CB8(&me->unk_18->unk_1C->unk_0->unk_14F68)) {
        Unk_CallParam* param = static_cast<Unk_CallParam*>(me->unk_28);
        memset(param, 0, sizeof(Unk_CallParam));
        param->unk_0 = me->unk_2C;
        param->unk_11 = 0;
        param->unk_4 = f_DllField_00000278(0xED);
        param->unk_8 = f_DllField_00000278(0xEE);
        me->unk_20 = f_DllField_00003CC0(me->unk_1C, param);
        me->unk_20->vf8(me->unk_1C);
        return false;
    }
    f_DllField_000BF058(me);
    return true;
}
static void Ask(Unk_Page* me) {
    Unk_AskParam* param = static_cast<Unk_AskParam*>(me->unk_28);
    memset(param, 0, sizeof(Unk_AskParam));
    param->unk_4 = me->unk_2C;
    param->unk_8 = me->unk_58.a;
    param->unk_C = me->unk_58.b;
    param->unk_10 = 3;
    param->unk_28 = 0xBF;
    param->unk_0 = me->unk_54;
    param->unk_2C = 0;
    param->unk_2D = 0;
    me->unk_20 = f_DllField_00003C78(me->unk_1C, param);
    me->unk_20->vf8(me->unk_1C);
    me->unk_50 = 2;
}
static void SetB(Unk_Page* me, u32 value) {
    me->unk_68 = value;
}
extern "C" Unk_Page* f_DllField_000BF504(Unk_Page* me, void* a1, u32 a2, u32 a3, u32 a4, u32 a5, const Unk_Key16& key, Pair views, u32 a9) {
    f_DllField_00070CA8(me, a1, a2, a3, a9);
    me->unk_44 = me->unk_18->unk_1C->unk_19C;
    if (!f_DllField_00003A70(1)) {
        f_DllField_00003A78(1);
    }
    me->unk_60 = me->unk_18->unk_38;
    me->unk_54 = a4;
    SetB(me, a5);
    me->unk_58 = views;
    void* person = Find(me, key);
    me->unk_64 = person;
    if (person == 0) {
        Ask(me);
        return me;
    }
    me->unk_50 = Call(me);
    return me;
}

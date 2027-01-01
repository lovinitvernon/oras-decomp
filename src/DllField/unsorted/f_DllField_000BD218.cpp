// file: src/main/unsorted/_ZN5field9subscreen3pss7subproc26PssSubProcPromotionConnectC1Ev__DllField_0x000BD218.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"
class t_DllField_00000860 { public: t_DllField_00000860(); u32 unk_0[2]; };
struct Unk_SaveOwner { u8* save; };
struct Unk_Game { u8 unk_0[0x1C]; Unk_SaveOwner* owner; u8 unk_20[0x1C]; void* unk_3C; };
struct t_DllField_00015234 { t_DllField_00015234(); u16 unk_0, unk_2, unk_4; };
extern "C" {
Unk_Game* f_DllField_000002A8();
void f_DllField_00000520(void*, u32);
void f_DllField_000EA6F0(void*);
void f_DllField_000054C0(void*, const void*, u32);
void* f_DllField_00000278(u32);
s32 f_DllField_00005528(void*);
void f_DllField_00000E68(void*, const void*, u32);
void* f_DllField_000017E8(void*, u32);
}
//! DllField:0x000BD218 _ZN5field9subscreen3pss7subproc26PssSubProcPromotionConnectC1Ev set=fpreg
struct Unk_Head {
    s8 unk_0, unk_1, unk_2, unk_3, unk_4, unk_5, unk_6, unk_7, unk_8, unk_9, unk_A;
    s16 unk_C;
    s8 unk_E;
    t_DllField_00015234 unk_10[2];
    Unk_Head() : unk_0(-1), unk_1(-1), unk_2(-1), unk_3(-1), unk_4(-1), unk_5(-1), unk_6(-1), unk_7(-1), unk_8(-1), unk_9(-1), unk_A(-1), unk_C(-1), unk_E(-1) {}
};
struct t_DllField_00015248 : Unk_Head { t_DllField_00015248(); };
struct Unk_Name { u16 text[0xE]; void Clear() { f_DllField_00000520(this, 0x1A); } };
struct Unk_Date { u8 unk_0[8]; void f_DllField_000EA6F0(); };
struct Unk_Rest { u8 unk_C, unk_D; Unk_Date unk_E; u8 unk_16; void Clear() { unk_C = 0; unk_D = 0; unk_16 = 0; f_DllField_000EA6F0(&unk_E); } };
struct Unk_Person {
    u16 unk_0;
    u8 unk_2, unk_3, unk_4, unk_5;
    u32 unk_8;
    u8 unk_C, unk_D;
    Unk_Date unk_E;
    u8 unk_16;
    u8 unk_17;
    Unk_Name name;
    Unk_Person() { Clear(); }
    static void ClearHead(Unk_Person* me, Unk_Date* date) {
        me->unk_C = 0;
        me->unk_D = 0;
        me->unk_16 = 0;
        f_DllField_000EA6F0(date);
    }
    void Clear() {
        name.Clear();
        ClearHead(this, &unk_E);
        unk_0 = 0;
        unk_2 = 0;
        unk_3 = 0;
        unk_4 = 0;
        unk_5 = 0;
        unk_8 = 0;
    }
};
struct Unk_Card {
    t_DllField_00015248 unk_0[11];
    u8 unk_134;
    u32 unk_138, unk_13C, unk_140, unk_144;
    Unk_Name name;
    Unk_Person person;
    u8 unk_198;
    u8 unk_199;
    Unk_Card() { Clear(); }
    void Clear() {
        for (s32 i = 0; i < 11; i++) {
            Unk_Head none;
            f_DllField_000054C0(&unk_0[i], &none, sizeof(none));
        }
        unk_0[0].unk_0 = 1;
        unk_0[0].unk_1 = 0x16;
        unk_0[0].unk_2 = 0;
        unk_0[0].unk_3 = 0;
        unk_0[0].unk_4 = 0;
        unk_0[0].unk_6 = 0;
        unk_0[0].unk_7 = 3;
        unk_0[0].unk_A = 0;
        unk_0[0].unk_10[0].unk_4 = 0;
        unk_0[0].unk_8 = 0x20;
        unk_134 = 1;
        name.Clear();
        person.Clear();
        unk_199 = 0;
        unk_198 = 0;
        unk_138 = 0;
        unk_13C = 0;
        unk_140 = 0;
        unk_144 = 0;
    }
};
struct Unk_At { u32 unk_0, unk_4, unk_8; Unk_At() : unk_0(0), unk_4(0), unk_8(0) {} };
struct Unk_Pl { u32 unk_0, unk_4, unk_8; };
struct Unk_Head2 { u32 unk_0; Unk_At at; Unk_Head2() : unk_0(0), at() {} };
struct Unk_One { u32 unk_0; Unk_One(u32 a) : unk_0(a) {} };
// the base class field::subscreen::pss::subproc::::t_DllField_00070CF8, named after its constructor
class t_DllField_00070CF8 {
public:
    t_DllField_00070CF8();
    virtual ~t_DllField_00070CF8();
    virtual u32 vf2();
    virtual u32 vf3();
    virtual u32 vf4();
    u32 unk_4;
    t_DllField_00000860 unk_8;
    u32 unk_10[10];
};
namespace field { namespace subscreen { namespace pss { namespace subproc {
class PssSubProcMatchingLib {
public:
    PssSubProcMatchingLib() : unk_4(0), unk_8(0), unk_C(0), unk_10(0) { Setup(f_DllField_000002A8()); }
    void Setup(Unk_Game* const& game) { unk_14 = game->unk_3C; }
    virtual ~PssSubProcMatchingLib();
    u32 unk_4, unk_8, unk_C, unk_10;
    void* unk_14;
};
class PssSubProcPromotionConnect : public ::t_DllField_00070CF8, public PssSubProcMatchingLib {
public:
    PssSubProcPromotionConnect();
    virtual ~PssSubProcPromotionConnect();
    virtual u32 vf3();
    u8 unk_50, unk_51;
    u32 unk_54, unk_58, unk_5C, unk_60;
    u32 unk_64, unk_68, unk_6C, unk_70;
    Unk_Card card;
    void* unk_210;
    void* unk_214;
    u8 unk_218;
    u8 unk_219[0xF];
    void* unk_228;
    void* unk_22C;
    u32 unk_230;
    u8 unk_234[0x1C];
    u8 unk_250, unk_251, unk_252;
};
PssSubProcPromotionConnect::PssSubProcPromotionConnect()  {
    unk_50 = 1;
    unk_54 = 0;
    unk_58 = 0;
    unk_5C = 0;
    unk_60 = 0;
    unk_6C = 0;
    unk_250 = 0;
    unk_251 = 0;
    unk_252 = 0;
    unk_68 = 0;
    unk_228 = f_DllField_00000278(0xD);
    unk_22C = f_DllField_00000278(0x195);
    unk_218 = 1;
    u8* cards = f_DllField_000002A8()->owner->save + 0x157F4;
    s32 at = f_DllField_00005528(cards);
    if (at == -1) {
        unk_218 = 0;
    } else {
        f_DllField_00000E68(&card, cards + at * 0x19C + 4, 0x19A);
    }
    unk_210 = f_DllField_000017E8(unk_228, 0x1AC);
    unk_214 = f_DllField_000017E8(unk_228, 0x1AC);
    unk_51 = 0;
    unk_230 = 0x96;
}
}}}}

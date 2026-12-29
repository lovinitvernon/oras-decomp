// file: src/main/unsorted/f_DllBackGround_00003674__DllBackGround_0x00003674.cpp
#include "types.h"
// Gives back everything the background loaded (all names are guesses).
//! DllBackGround:0x00003674 f_DllBackGround_00003674 set=fpreg
struct Unk_Owned {
    virtual ~Unk_Owned();
};
struct Unk_BackGround {
    u8 unk_0[0x28];
    u32 unk_28;
    Unk_Owned* unk_2C;
    Unk_Owned* unk_30;
    Unk_Owned* unk_34[4];
    Unk_Owned* unk_44[4];
    Unk_Owned* unk_54;
    Unk_Owned* unk_58;
    Unk_Owned* unk_5C;
    Unk_Owned* unk_60;
    u32 unk_64;
    Unk_Owned* unk_68;
    Unk_Owned* unk_6C;
    Unk_Owned* unk_70[4];
    Unk_Owned* unk_80[4];
    Unk_Owned* unk_90;
    Unk_Owned* unk_94[2];
    Unk_Owned* unk_9C[2];
    Unk_Owned* unk_A4;
    Unk_Owned* unk_A8;
    u8 unk_AC[0x28];
    bool unk_D4;
    u8 unk_D5[2];
    u8 unk_D7;
    u8 unk_D8[2];
    bool unk_DA;
    u8 unk_DB;
    void* unk_DC;
    void* unk_E0;
    void* unk_E4;
    u8 unk_E8[4];
    void* unk_EC;
    u8 unk_F0[0x148];
    void* unk_238[6];
    u8 unk_250;
    u8 unk_251;
    u8 unk_252[6];
    bool unk_258;
};
extern "C" {
void f_DllBackGround_000022B8(Unk_BackGround*);
void f_DllBackGround_00002370(Unk_BackGround*);
void f_DllBackGround_000003A8(void*);
void f_DllBackGround_000003B0(void*);
void f_DllBackGround_000003B8(void*);
void f_DllBackGround_000003C0(void*);
void f_DllBackGround_000003C8(void*);
void f_DllBackGround_000002E0(void*, u32);
void f_DllBackGround_000003D0(void*);
}
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
extern "C" void f_DllBackGround_00003674(Unk_BackGround* me, u32 all) {
    me->unk_251 = 0;
    me->unk_D7 = 0;
    f_DllBackGround_000022B8(me);
    f_DllBackGround_00002370(me);
    for (s32 i = 0; i < 2; i++) {
        if (me->unk_94[i] != 0) {
            delete me->unk_94[i];
            me->unk_94[i] = 0;
        }
        if (me->unk_9C[i] != 0) {
            delete me->unk_9C[i];
            me->unk_9C[i] = 0;
        }
    }
    SafeDelete(me->unk_A4);
    for (s32 i = 0; i < 4; i++) {
        if (me->unk_80[i] != 0) {
            delete me->unk_80[i];
            me->unk_80[i] = 0;
        }
        if (me->unk_70[i] != 0) {
            delete me->unk_70[i];
            me->unk_70[i] = 0;
        }
    }
    SafeDelete(me->unk_6C);
    SafeDelete(me->unk_68);
    SafeDelete(me->unk_60);
    if (me->unk_5C != 0) {
        delete me->unk_5C;
        me->unk_5C = 0;
        SafeDelete(me->unk_60);
    }
    SafeDelete(me->unk_58);
    SafeDelete(me->unk_54);
    for (s32 i = 0; i < 4; i++) {
        if (me->unk_44[i] != 0) {
            delete me->unk_44[i];
            me->unk_44[i] = 0;
        }
        if (me->unk_34[i] != 0) {
            delete me->unk_34[i];
            me->unk_34[i] = 0;
        }
    }
    SafeDelete(me->unk_30);
    SafeDelete(me->unk_2C);
    if (me->unk_D4 && me->unk_90 != 0 && all != 0) {
        delete me->unk_90;
        me->unk_90 = 0;
    }
    SafeDelete(me->unk_A8);
    if (me->unk_DA) {
        f_DllBackGround_000003A8(me->unk_DC);
        if (me->unk_258) {
            f_DllBackGround_000003B0(me->unk_DC);
            me->unk_258 = false;
        }
        f_DllBackGround_000003B8(me->unk_EC);
        f_DllBackGround_000003C0(me->unk_E0);
        f_DllBackGround_000003C8(me->unk_E4);
    }
    f_DllBackGround_000002E0(&me->unk_28, 0);
    f_DllBackGround_000002E0(&me->unk_64, 0);
    for (s32 i = 0; i < 6; i++) {
        if (all == 0 && i == 4) {
            continue;
        }
        if (me->unk_238[i] != 0) {
            f_DllBackGround_000003D0(me->unk_238[i]);
            me->unk_238[i] = 0;
        }
    }
}

#include "types.h"

// Pages that ask for another page and send their state, and small parts.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

class Unk_Vt8b;
struct Unk_Motion;
struct Unk_Key16;
struct Unk_Pane28;
struct Unk_Param38;
struct Unk_Row12;
struct Unk_Row18;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_00000340(void* a0, u32 a1);
Unk_Key16 f_DllField_000005A0(void* a0);
void* f_DllField_000005C8(void* a0);
void* f_DllField_000005D8(void* a0);
void* f_DllField_000005E8(void* a0, const Unk_Key16& a1);
u32 f_DllField_00000600(void* a0);
void f_DllField_00000808(void* a0);
u32 f_DllField_00000850(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, const void* a5);
u32 f_DllField_000022A0(u32 a0);
void f_DllField_00002AC8(void* a0, u8 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00003AF0(void* a0, u32 a1);
Unk_Vt8b* f_DllField_00003C78(void* a0, Unk_Param38* a1);
void f_DllField_00005410(void* a0, u32 a1, const Unk_Key16& a2, const Unk_Key16& a3, void* a4);
void f_DllField_00005418(void* a0, u32 a1);
void f_DllField_00005438(void* a0, const Unk_Key16& a1, u32 a2, u32 a3);
void f_DllField_00005470(void* a0, const Unk_Key16& a1, u32 a2, u32 a3);
}

extern const Unk_Row12 data_DllField_000F1428[];
extern const Unk_Row18 data_DllField_000F9988[];
extern const u32 data_DllField_000FD90C[][7];
extern const u32 data_DllField_000FD004[];
extern const u32 data_DllField_000FD00C[][7];
extern const u32 data_DllField_000F407C[];
extern const u32 data_DllField_000F409C[];
extern const u8 data_DllField_000F7580[];

extern "C" void* memset(void*, int, unsigned int);

class Unk_Vt8b {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

class Unk_Named10 {
public:
    virtual Unk_Key16 vf0();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual u32 vf10();
};

struct Unk_Motion {
    u8 pad_0[0x1D8];
    u8 unk_1D8;
    u8 pad_1D9[0x7];
    u8 unk_1E0;
    u8 pad_1E1[0x3];
    u32 unk_1E4;
    u8 pad_1E8[0x3C];
    u32 unk_224;
    u8 pad_228[0x8];
    Vec3 unk_230;
    u8 unk_23C;
    u8 pad_23D[0x7];
    f32 unk_244;
};

struct Unk_Key16 {
    u32 unk_0;
    unsigned long long unk_8;
};

struct Unk_Pane28 {
    u8 pad_0[0x28];
    Vec3 unk_28;
    u8 pad_34[0x83];
    u8 unk_B7;

    void Place(const Vec3& place) {
        unk_28 = place;
        unk_B7 &= 0xCF;
    }
};

struct Unk_Param38 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[7];
    Unk_Key16 unk_18;
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 unk_2E;
    u8 unk_2F;
    u8 pad_30[8];
};

struct Unk_PageA {
    u8 pad_0[8];
    u32 unk_8;
    u8 pad_C[0x10];
    void* unk_1C;
    Unk_Vt8b* unk_20;
    void* unk_24;
    Unk_Param38* unk_28;
    u32 unk_2C;
    u8 pad_30[0x14];
    Unk_Named10* unk_44;
    Unk_Named10* unk_48;
    u8 pad_4C[8];
    u32 unk_54;
    void* unk_58;
    u32 unk_5C;
    void* unk_60;
    void* unk_64;
    u8 pad_68[4];
    void* unk_6C;
    Unk_Vt8b* unk_70;
    u8 pad_74[8];
    Unk_Vt8b* unk_7C;
};

static void SendB(Unk_PageA* page, u32 on) {
    if (page->unk_64 != 0) {
        void* store = f_DllField_000005C8(page->unk_60);
        f_DllField_00005438(store, page->unk_48->vf0(), page->unk_48->vf10(), on);
        f_DllField_00003AF0(page->unk_24, 1);
    }
}

static void SendC(Unk_PageA* page, u32 on) {
    if (page->unk_64 != 0) {
        void* store = f_DllField_000005C8(page->unk_60);
        f_DllField_00005470(store, page->unk_44->vf0(), page->unk_44->vf10(), on);
        f_DllField_00003AF0(page->unk_24, 1);
    }
}

struct Unk_Row12 {
    u32 unk_0[3];
};

struct Unk_Row18 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[4];
};

extern "C" const Unk_Row12 data_DllField_000F1428[];
extern "C" const Unk_Row18 data_DllField_000F9988[];
extern "C" const u32 data_DllField_000FD90C[][7];
extern "C" const u32 data_DllField_000FD004[];
extern "C" const u32 data_DllField_000FD00C[][7];
extern "C" const u32 data_DllField_000F407C[];
extern "C" const u32 data_DllField_000F409C[];
extern "C" const u8 data_DllField_000F7580[];

struct Unk_Own18 {
    u8 pad_0[0x24];
    void* unk_24;
    u8 pad_28[0x10];
    void* unk_38;
    u8 pad_3C[0x4];
    void* unk_40;
};

struct Unk_AtBAB9C {
    u8 pad_0[0x18];
    Unk_Own18* unk_18;
    u8 pad_1C[0x8];
    void* unk_24;
    u8 pad_28[0x55];
    u8 unk_7D;
    u8 pad_7E[0x2];
    void* unk_80;
};

#pragma pack(push, 4)
#pragma pack(pop)

//! DllField:0x000114B8 f_DllField_000114B8 set=fpreg
extern "C" void f_DllField_000114B8(void* a0) {
    void* list = f_DllField_00000340(a0, 0);
    u32 first = 0;
    u32 second = 0;
    u32 third = 0;
    u32 fourth = 0;
    u32 fifth = 0;
    for (u32 i = 0; i < 3; i++) {
        u32 text = data_DllField_000FD90C[i][0];
        first += f_DllField_00000850(list, i + 13, 17, 1, 0x8E, reinterpret_cast<const void*>(text));
        second += f_DllField_00000850(list, i + 16, 15, 1, 0x8E, reinterpret_cast<const void*>(text));
        third += f_DllField_00000850(list, i + 19, 18, 1, 0x8E, reinterpret_cast<const void*>(text));
        fourth += f_DllField_00000850(list, i + 22, 14, 1, 0x8E, reinterpret_cast<const void*>(text));
        fifth += f_DllField_00000850(list, i + 25, 16, 1, 0x8E, reinterpret_cast<const void*>(text));
    }
    if (!(first == 3 && second == 3 && third == 3 && fourth == 3 && fifth == 3)) {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x00013430 f_DllField_00013430 set=fpreg
extern "C" void f_DllField_00013430(void* a0) {
    void* list = f_DllField_00000340(a0, 0);
    u32 first = 0;
    u32 second = 0;
    u32 third = 0;
    u32 fourth = 0;
    u32 fifth = 0;
    for (u32 i = 0; i < 2; i++) {
        u32 text = data_DllField_000FD00C[i][0];
        first += f_DllField_00000850(list, i + 5, 3, 1, data_DllField_000FD004[i], reinterpret_cast<const void*>(text));
        second += f_DllField_00000850(list, i + 7, 1, 1, data_DllField_000FD004[i], reinterpret_cast<const void*>(text));
        third += f_DllField_00000850(list, i + 9, 4, 1, data_DllField_000FD004[i], reinterpret_cast<const void*>(text));
        fourth += f_DllField_00000850(list, i + 11, 0, 1, data_DllField_000FD004[i], reinterpret_cast<const void*>(text));
        fifth += f_DllField_00000850(list, i + 13, 2, 1, data_DllField_000FD004[i], reinterpret_cast<const void*>(text));
    }
    if (!(first == 2 && second == 2 && third == 2 && fourth == 2 && fifth == 2)) {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x0006FB98 f_DllField_0006FB98 set=fpreg
extern "C" bool f_DllField_0006FB98(Unk_PageA* a0, u32 a1, bool a2, u8 a3) {
    Unk_Param38* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_Param38));
    f_DllField_000005E8(a0->unk_58, f_DllField_000005A0(a0->unk_70));
    if (a2) {
        ask->unk_10 = 0;
    } else {
        ask->unk_10 = 3;
    }
    ask->unk_18 = f_DllField_000005A0(a0->unk_70);
    ask->unk_28 = a1;
    ask->unk_4 = a0->unk_2C;
    ask->unk_8 = a0->unk_5C;
    ask->unk_C = reinterpret_cast<u32>(a0->unk_60);
    ask->unk_0 = a0->unk_54;
    ask->unk_2C = a3;
    ask->unk_2F = !a2;
    ask->unk_2D = !a2;
    a0->unk_20 = a0->unk_7C = f_DllField_00003C78(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    return true;
}

//! DllField:0x0006FDB0 f_DllField_0006FDB0 set=fpreg
extern "C" bool f_DllField_0006FDB0(Unk_PageA* a0, u32 a1, bool a2, u8 a3) {
    Unk_Param38* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_Param38));
    f_DllField_000005E8(a0->unk_58, f_DllField_000005A0(a0->unk_6C));
    ask->unk_18 = f_DllField_000005A0(a0->unk_6C);
    ask->unk_10 = a2 ? 1 : 3;
    ask->unk_28 = a1;
    ask->unk_4 = a0->unk_2C;
    ask->unk_8 = a0->unk_5C;
    ask->unk_C = reinterpret_cast<u32>(a0->unk_60);
    ask->unk_0 = a0->unk_54;
    ask->unk_2C = a3;
    ask->unk_2D = 0;
    a0->unk_20 = a0->unk_70 = f_DllField_00003C78(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    return true;
}

//! DllField:0x000BAB9C f_DllField_000BAB9C set=fpreg
extern "C" void f_DllField_000BAB9C(Unk_AtBAB9C* a0) {
    void* powers = a0->unk_18->unk_40;
    void* store = f_DllField_000005C8(a0->unk_18->unk_38);
    if (f_DllField_000022A0(a0->unk_7D)) {
        void* info = f_DllField_000005D8(a0->unk_80);
        f_DllField_00005410(store, a0->unk_7D, f_DllField_000005A0(store), f_DllField_000005A0(a0->unk_80), info);
        if (f_DllField_00000600(a0->unk_18->unk_24)) {
            f_DllField_00005418(a0->unk_24, f_DllField_000005A0(a0->unk_80).unk_0);
        } else {
            f_DllField_00003AF0(a0->unk_24, 1);
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00002AC8(powers, a0->unk_7D, 1, 0, 0);
}

//! DllField:0x000BC534 f_DllField_000BC534
extern "C" bool f_DllField_000BC534(Unk_PageA* a0) {
    Unk_Param38* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_Param38));
    if (!f_DllField_000005E8(a0->unk_58, f_DllField_000005A0(a0->unk_6C))) {
        return false;
    }
    ask->unk_18 = f_DllField_000005A0(a0->unk_6C);
    ask->unk_10 = 1;
    ask->unk_28 = 0xBE;
    ask->unk_4 = a0->unk_2C;
    ask->unk_8 = a0->unk_5C;
    ask->unk_C = reinterpret_cast<u32>(a0->unk_60);
    ask->unk_0 = a0->unk_54;
    ask->unk_2C = 1;
    ask->unk_2D = 0;
    a0->unk_20 = a0->unk_70 = f_DllField_00003C78(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    f_DllField_00000808(&a0->unk_8);
    return true;
}

//! DllField:0x000BD5B8 f_DllField_000BD5B8 set=fpreg
extern "C" void f_DllField_000BD5B8(Unk_PageA* a0) {
    Unk_Param38* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_Param38));
    ask->unk_4 = a0->unk_2C;
    ask->unk_8 = reinterpret_cast<u32>(a0->unk_58);
    ask->unk_C = a0->unk_5C;
    ask->unk_10 = 3;
    ask->unk_28 = 0x7A;
    ask->unk_0 = a0->unk_54;
    ask->unk_2C = 1;
    ask->unk_2D = 1;
    f_DllField_00000808(&a0->unk_8);
    a0->unk_20 = f_DllField_00003C78(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    SendB(a0, 1);
}

//! DllField:0x000BE4F4 f_DllField_000BE4F4
extern "C" bool f_DllField_000BE4F4(Unk_PageA* a0) {
    Unk_Param38* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_Param38));
    if (!f_DllField_000005E8(a0->unk_58, f_DllField_000005A0(a0->unk_70))) {
        return false;
    }
    ask->unk_18 = f_DllField_000005A0(a0->unk_70);
    ask->unk_10 = 1;
    ask->unk_28 = 0xBE;
    ask->unk_4 = a0->unk_2C;
    ask->unk_8 = a0->unk_5C;
    ask->unk_C = reinterpret_cast<u32>(a0->unk_60);
    ask->unk_0 = a0->unk_54;
    ask->unk_2C = 1;
    ask->unk_2D = 0;
    a0->unk_20 = a0->unk_7C = f_DllField_00003C78(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    f_DllField_00000808(&a0->unk_8);
    return true;
}

//! DllField:0x000BF058 f_DllField_000BF058 set=fpreg
extern "C" void f_DllField_000BF058(Unk_PageA* a0) {
    Unk_Param38* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_Param38));
    ask->unk_4 = a0->unk_2C;
    ask->unk_8 = reinterpret_cast<u32>(a0->unk_58);
    ask->unk_C = a0->unk_5C;
    ask->unk_10 = 3;
    ask->unk_28 = 0x7A;
    ask->unk_0 = a0->unk_54;
    ask->unk_2C = 1;
    ask->unk_2D = 1;
    f_DllField_00000808(&a0->unk_8);
    a0->unk_20 = f_DllField_00003C78(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    SendC(a0, 1);
}

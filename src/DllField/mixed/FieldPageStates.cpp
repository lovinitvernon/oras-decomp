#include "types.h"

// Steps of pages that move from state to state.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

class Unk_Vt8b;
struct Unk_Text16;
struct Unk_Param38;
struct Unk_RowC;

extern "C" {
void* f_DllField_00000228(void* a0);
void f_DllField_000002E0(void* a0, void* a1);
void* f_DllField_00000410(void* a0, u32 a1);
u32 f_DllField_00000418(void* a0);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000428();
void f_DllField_00000430(void* a0, void* a1, u32 a2);
void* f_DllField_00000438(void* a0);
void* f_DllField_000005C8(void* a0);
void f_DllField_00000810(u32 a0);
void f_DllField_00000880(void* a0);
void f_DllField_00003AF0(void* a0, u32 a1);
void f_DllField_00003D80(void* a0, const Unk_Text16& a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00005148(u32 a0);
void f_DllField_00005438(void* a0, const Unk_Text16& a1, u32 a2, u32 a3);
void f_DllField_00005470(void* a0, const Unk_Text16& a1, u32 a2, u32 a3);
u32 f_DllField_00070664(void* a0);
u32 f_DllField_000706AC(void* a0);
bool f_DllField_00070880(void* a0);
void f_DllField_000BD5B8(void* a0);
u8 f_DllField_000BD6E0(void* a0);
void f_DllField_000BF058(void* a0);
u8 f_DllField_000BF180(void* a0);
}

extern const Unk_RowC* data_DllField_00142168[];
extern const u32 data_DllField_000F3FC4[];
extern const Unk_RowC* data_DllField_00142154[];
extern const u32 data_DllField_000F3FB0[];
extern const u32* data_DllField_001423B0[8];
extern const u8 data_DllField_000F346C[][3];
extern const u32 data_DllField_000FCD84[];
extern const Unk_Text16 data_DllField_000FCD9C;
extern const u32 data_DllField_000FD3B8[][10];
extern const u32 data_DllField_000FD430[][10];
extern const u32 data_DllField_000FD598[][10];
extern const u32 data_DllField_000FD750[3];
extern u8 data_DllField_0014244C[3];
extern const Unk_Text16 data_DllField_000FD0E8[][10];
extern const u32 data_DllField_000FAB48[4];

extern "C" void* memset(void*, int, unsigned int);

class Unk_Vt8b {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_Text16 {
    u32 unk_0[4];
};

class Unk_Named10 {
public:
    virtual Unk_Text16 vf0();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual u32 vf10();
};

struct Unk_Param38 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 unk_2E;
    u8 pad_2F[9];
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
    u8 pad_30[0xC];
    Unk_Named10* unk_3C;
    Unk_Named10* unk_40;
    Unk_Named10* unk_44;
    Unk_Named10* unk_48;
    u8 pad_4C[4];
    u8 unk_50;
    u8 pad_51[7];
    u32 unk_58;
    u8 pad_5C[4];
    void* unk_60;
    void* unk_64;
    void* unk_68;
    void* unk_6C;
};

static void SendB(Unk_PageA* page, u32 on) {
    if (page->unk_64 != 0) {
        void* store = f_DllField_000005C8(page->unk_60);
        f_DllField_00005438(store, page->unk_48->vf0(), page->unk_48->vf10(), on);
        f_DllField_00003AF0(page->unk_24, 1);
        f_DllField_00000880(page->unk_64);
    }
}

static void SendC(Unk_PageA* page, u32 on) {
    if (page->unk_64 != 0) {
        void* store = f_DllField_000005C8(page->unk_60);
        f_DllField_00005470(store, page->unk_44->vf0(), page->unk_44->vf10(), on);
        f_DllField_00003AF0(page->unk_24, 1);
        f_DllField_00000880(page->unk_64);
    }
}

static void SendD(Unk_PageA* page, u32 on, u32 last) {
    if (page->unk_64 != 0) {
        void* store = f_DllField_000005C8(page->unk_60);
        f_DllField_00003D80(store, page->unk_3C->vf0(), page->unk_3C->vf10(), on, last);
        f_DllField_00003AF0(page->unk_24, 1);
        f_DllField_00000880(page->unk_64);
    }
}

static u8 WaitB(Unk_PageA* page) {
    if (f_DllField_00070880(page)) {
        return 2;
    }
    f_DllField_00000810(1);
    return 3;
}

struct Unk_RowC {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

extern "C" const Unk_RowC* data_DllField_00142168[];
extern "C" const u32 data_DllField_000F3FC4[];
extern "C" const Unk_RowC* data_DllField_00142154[];
extern "C" const u32 data_DllField_000F3FB0[];
extern "C" const u32* data_DllField_001423B0[8];
extern "C" const u8 data_DllField_000F346C[][3];
extern "C" const u32 data_DllField_000FCD84[];
extern "C" const Unk_Text16 data_DllField_000FCD9C;
extern "C" const u32 data_DllField_000FD3B8[][10];
extern "C" const u32 data_DllField_000FD430[][10];
extern "C" const u32 data_DllField_000FD598[][10];
extern "C" const u32 data_DllField_000FD750[3];
extern "C" u8 data_DllField_0014244C[3];
extern "C" const Unk_Text16 data_DllField_000FD0E8[][10];
extern "C" const u32 data_DllField_000FAB48[4];

struct Unk_Row28 {
    unsigned long long unk_0;
    u32 unk_8;
    u8 unk_C[0x1C];
};

struct Unk_At7A04 {
    u8 pad_0[0xB0];
    void* unk_B0;
    u8 pad_B4[0x8];
    u8 unk_BC;
    u8 pad_BD[0x10B];
    Unk_Row28 unk_1C8[5];
};

static bool IsFree(void* page) {
    return !f_DllField_00070880(page);
}

static u8 GetFirstB(Unk_PageA* page) {
    void* sub = page->unk_20;
    if (IsFree(page) || (f_DllField_000706AC(sub) && f_DllField_00070664(sub))) {
        return reinterpret_cast<u8*>(page->unk_28)[0x54] != 0 ? 2 : 1;
    }
    return 0;
}

static u8 StartB1(Unk_PageA* page) {
    if (!f_DllField_00070880(page)) {
        if (!page->unk_28->pad_11[3]) {
            f_DllField_00000810(1);
            return 3;
        }
        f_DllField_000BD5B8(page);
        return 1;
    }
    return 0;
}

static u8 StartC1(Unk_PageA* page) {
    if (!f_DllField_00070880(page)) {
        if (!page->unk_28->pad_11[3]) {
            f_DllField_00000810(1);
            return 3;
        }
        f_DllField_000BF058(page);
        return 1;
    }
    return 0;
}

//! DllField:0x00007A04 f_DllField_00007A04 set=fpreg
extern "C" void f_DllField_00007A04(Unk_At7A04* a0) {
    void* store = f_DllField_00000228(a0);
    void* text = f_DllField_00000410(store, 1);
    a0->unk_BC = 0;
    Unk_Text16 words = data_DllField_000FCD9C;
    if (f_DllField_00000418(a0->unk_B0) == 1) {
        if (words.unk_0[0] != 2) {
            f_DllField_00000420(0, 0, 0);
        }
        words.unk_0[0] = 1;
    }
    if (f_DllField_00000428() == 0x1B) {
        if (words.unk_0[2] != 4) {
            f_DllField_00000420(0, 0, 0);
        }
        words.unk_0[2] = 5;
    }
    for (u32 i = 0; i < 4; i++) {
        a0->unk_1C8[a0->unk_BC].unk_0 = 0;
        a0->unk_1C8[a0->unk_BC].unk_8 = words.unk_0[i];
        f_DllField_00000430(store, text, data_DllField_000FCD84[words.unk_0[i] - 1]);
        f_DllField_000002E0(a0->unk_1C8[a0->unk_BC].unk_C, f_DllField_00000438(text));
        a0->unk_BC++;
    }
}

//! DllField:0x000B63D0 f_DllField_000B63D0 set=fpreg
extern "C" u32 f_DllField_000B63D0(Unk_PageA* a0) {
    if (a0->unk_50 == 0) {
        a0->unk_50 = GetFirstB(a0);
    }
    if (a0->unk_50 == 2) {
        return 0x4E;
    }
    if (a0->unk_50 == 1) {
        SendD(a0, 0, 1);
        return 0x4B;
    }
    return 0;
}

//! DllField:0x000BDC34 f_DllField_000BDC34 set=fpreg
extern "C" u32 f_DllField_000BDC34(Unk_PageA* a0) {
    switch (a0->unk_50) {
    case 0:
        a0->unk_50 = StartB1(a0);
        break;
    case 1:
        a0->unk_50 = f_DllField_000BD6E0(a0);
        break;
    case 2:
        a0->unk_50 = WaitB(a0);
        break;
    }
    if (a0->unk_50 == 4) {
        return 0x5F;
    }
    if (a0->unk_50 == 3) {
        f_DllField_00005148(1);
        SendB(a0, 0);
        return 0x5D;
    }
    return 0;
}

//! DllField:0x000BF71C f_DllField_000BF71C set=fpreg
extern "C" u32 f_DllField_000BF71C(Unk_PageA* a0) {
    switch (a0->unk_50) {
    case 0:
        a0->unk_50 = StartC1(a0);
        break;
    case 1:
        a0->unk_50 = f_DllField_000BF180(a0);
        break;
    case 2:
        a0->unk_50 = WaitB(a0);
        break;
    }
    if (a0->unk_50 == 4) {
        return 0x5B;
    }
    if (a0->unk_50 == 3) {
        SendC(a0, 0);
        f_DllField_00005148(1);
        return 0x59;
    }
    return 0;
}

#include "types.h"

// A script command that loads a work area, a page ask and a flag setup.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.
#include "Unk_Vector3.h"

class Unk_Freed;
struct Unk_Gm2A8;
struct Unk_Game1048;
struct Unk_At74310;
class Unk_Vt8b;
class Unk_Obj8;
struct Unk_CardAsk;

extern "C" {
void* f_DllField_000001F8(u32 a0, void* a1);
void f_DllField_00000240(void* a0);
void* f_DllField_00000278(u32 a0);
Unk_Gm2A8* f_DllField_000002A8();
Unk_Game1048* f_DllField_00001048();
void f_DllField_000022E8(void* a0, s32 a1, s32** a2);
Unk_Obj8* f_DllField_00002B20(void* a0, void* a1);
void f_DllField_00002B28(void* a0, void* a1);
u32 f_DllField_00003398(void* a0);
Unk_Vt8b* f_DllField_00003B98(void* a0, const void* a1);
Unk_Vt8b* f_DllField_00003CC8(void* a0, const void* a1);
u32 f_DllField_00070880(void* a0);
}

extern const u32 data_DllField_000FB9B4[8];
extern const u32* data_DllField_001423B0[8];
extern const u32 data_DllField_000FB86C[2];
extern const Unk_CardAsk data_DllField_000FA908[2];

extern "C" void* memset(void*, int, unsigned int);

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

struct Unk_Gm1C0 {
    u8* unk_0;
};

struct Unk_Gm2A8 {
    u8 pad_0[0x1C];
    Unk_Gm1C0* unk_1C;
};

struct Unk_Scn4C {
    u8 pad_0[0x1C];
    Unk_Gm1C0* unk_1C;
    u8 pad_20[0x2C];
    u32* unk_4C;
};

struct Unk_Game1048 {
    u8 pad_0[0xC];
    Unk_Scn4C* unk_C;
};

struct Unk_At74310 {
    u8 pad_0[0x10];
    void* unk_10;
};

class Unk_Vt8b {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

class Unk_Obj8 {
public:
    virtual ~Unk_Obj8();
    u32 unk_4;
    u8 unk_8;
};

struct Unk_At7E504 {
    u8 unk_0;
    u8 pad_1[0x23];
    s32 unk_24;
    u8 unk_28;
    u8 unk_29;
    u8 pad_2A[0x1];
    u8 unk_2B;
    u8 unk_2C;
    u8 unk_2D;
    u8 pad_2E[0xA];
    u32 unk_38;
    u8 unk_3C;
    u8 unk_3D;
    u8 unk_3E;
    u8 unk_3F;
    u8 unk_40;
    u8 pad_41[0x7];
    u16 unk_48;
    u16 unk_4A;
};

struct Unk_Words4 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_AskA14 {
    u8 unk_0;
    u8 pad_1[3];
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

struct Unk_AskA58 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    Unk_Words4 unk_18;
    u8 pad_28[0x20];
    u32 unk_48;
    u32 unk_4C;
    u8 unk_50;
    u8 pad_51[4];
    u8 unk_55;
    u8 pad_56[2];
};

struct Unk_AtBC15C {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_Vt8b* unk_20;
    u8 pad_24[0x4];
    Unk_AskA58* unk_28;
    u32 unk_2C;
    u8 pad_30[0x8];
    u8 unk_38;
    u8 pad_39[0x3];
    u32 unk_3C;
    u32 unk_40;
    u32 unk_44;
    u8 pad_48[0x4];
    u32 unk_4C;
    u32 unk_50;
    u8 pad_54[0x8];
    u8 unk_5C;
    u8 pad_5D[0x3];
    Unk_Words4 unk_60;
};

extern "C" const u32 data_DllField_000FB9B4[8];

struct Unk_Work44 {
    u8 pad_0[0x44];
    u8 unk_44;
};

extern "C" const u32* data_DllField_001423B0[8];

struct Unk_CardAsk {
    u32 unk_0[7];
};

extern "C" const u32 data_DllField_000FB86C[2];

extern "C" const Unk_CardAsk data_DllField_000FA908[2];

//! DllField:0x00060158 ScrCmd_Camera3DIsOverrideAlert set=fpreg
extern "C" s32 ScrCmd_Camera3DIsOverrideAlert(void* a0, const s32* a1) {
    s32* found;
    s32* second;
    f_DllField_000022E8(a0, a1[1], &found);
    f_DllField_000022E8(a0, a1[2], &second);
    *found = 0;
    u32* flags = f_DllField_00001048()->unk_C->unk_4C;
    if (!(*flags & 1)) {
        void* heap = f_DllField_00000278(8);
        Unk_Work44* work = static_cast<Unk_Work44*>(f_DllField_000001F8(0xE058, heap));
        void* memory = f_DllField_000001F8(12, heap);
        Unk_Obj8* loader = memory != 0 ? f_DllField_00002B20(memory, heap) : 0;
        f_DllField_00002B28(loader, work);
        if (loader->unk_8 && f_DllField_00003398(f_DllField_000002A8()->unk_1C->unk_0 + 0x1FDE0) && !work->unk_44) {
            *found = 1;
            *second = 0;
            *flags |= 1;
        }
        if (work != 0) {
            f_DllField_00000240(work);
        }
        if (loader != 0) {
            delete loader;
        }
    }
    return 0;
}

//! DllField:0x0007E504 f_DllField_0007E504 set=fpreg
extern "C" void f_DllField_0007E504(Unk_At7E504* a0, u32 a1, u32 a2) {
    memset(a0, 0, 0x50);
    a0->unk_24 = -1;
    a0->unk_0 = a1;
    if (a2 & 4) {
        a0->unk_38 = 1;
    } else {
        a0->unk_38 = 0;
    }
    if (a2 & 2) {
        a0->unk_28 = 1;
    } else {
        a0->unk_28 = 0;
    }
    if (a2 & 0x4000) {
        a0->unk_2C = 1;
    } else {
        a0->unk_2C = 0;
    }
    if (a2 & 1) {
        a0->unk_2B = 1;
        a0->unk_38 = 1;
    } else {
        a0->unk_2B = 0;
    }
    a0->unk_3C = 0;
    a0->unk_3D = 0;
    a0->unk_3E = 0;
    a0->unk_3F = 0;
    a0->unk_40 = 0;
    if (a2 & 0x200) {
        a0->unk_2D = 1;
    } else {
        a0->unk_2D = 0;
    }
    if (a2 & 0x8) {
        a0->unk_3C = 1;
        a0->unk_3E = 1;
    } else if (a2 & 0x10) {
        a0->unk_3C = 1;
        a0->unk_3F = 1;
    } else if (a2 & 0x20) {
        a0->unk_3C = 1;
        a0->unk_40 = 1;
    } else if (a2 & 0x40) {
        a0->unk_3D = 1;
        a0->unk_3E = 1;
    } else if (a2 & 0x80) {
        a0->unk_3D = 1;
        a0->unk_3F = 1;
    } else if (a2 & 0x100) {
        a0->unk_3D = 1;
        a0->unk_40 = 1;
    }
    if (a2 & 0x1F8) {
        a0->unk_29 = 1;
    }
    a0->unk_48 = 5;
    if (a2 & 0x400) {
        a0->unk_48 = 0;
    }
    if (a2 & 0x800) {
        a0->unk_48 = 1;
    }
    if (a2 & 0x1000) {
        a0->unk_48 = 2;
    }
    if (a2 & 0x2000) {
        a0->unk_48 = 3;
    }
    if (a2 & 0x8000) {
        a0->unk_0 = 0xFF;
    }
    a0->unk_4A = 0;
}

//! DllField:0x000BC15C f_DllField_000BC15C set=fpreg
extern "C" void f_DllField_000BC15C(Unk_AtBC15C* a0) {
    if (!f_DllField_00070880(a0)) {
        u8 kind = a0->unk_28->unk_55;
        if (kind == 0) {
            Unk_AskA14* ask = reinterpret_cast<Unk_AskA14*>(a0->unk_28);
            memset(ask, 0, sizeof(Unk_AskA14));
            ask->unk_0 = 1;
            ask->unk_4 = a0->unk_3C;
            ask->unk_8 = a0->unk_40;
            ask->unk_C = a0->unk_2C;
            a0->unk_20 = f_DllField_00003B98(a0->unk_1C, ask);
            a0->unk_20->vf8(a0->unk_1C);
            a0->unk_38 = 1;
        } else if (kind == 1) {
            Unk_AskA58* ask = a0->unk_28;
            memset(ask, 0, sizeof(Unk_AskA58));
            ask->unk_8 = a0->unk_2C;
            ask->unk_C = a0->unk_4C;
            ask->unk_10 = a0->unk_50;
            ask->unk_50 = 15;
            ask->unk_14 = a0->unk_44;
            ask->unk_18 = a0->unk_60;
            ask->unk_48 = 1;
            ask->unk_4C = a0->unk_5C;
            a0->unk_20 = f_DllField_00003CC8(a0->unk_1C, ask);
            a0->unk_20->vf8(a0->unk_1C);
            a0->unk_38 = 3;
        } else {
            a0->unk_38 = 8;
        }
    }
}

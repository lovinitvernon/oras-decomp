#include "types.h"

// Freeing of parts, places and small steps of the field module. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Row14;
struct Unk_Row10;
struct Unk_Row12;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000530(void* a0);
u32 f_DllField_00000BE8(void* a0);
void f_DllField_00000C68(void* a0, const Vec3* a1);
void f_DllField_00000C70(void* a0, const Unk_Vector3& a1);
void f_DllField_00000EB8(void* a0, void* a1);
void f_DllField_000017A0(void* a0, const Vec3* a1);
void f_DllField_00001BF0(void* a0, void* a1);
void f_DllField_00001F00(void* a0, u32 a1);
u32 f_DllField_00002068(void* a0, void* a1);
void f_DllField_00002078(void* a0, void* a1, void* a2);
void f_DllField_00003F98(void* a0, u32 a1);
}

extern const Unk_Row10 data_DllField_000FD0E8[][10];

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

class Unk_VtCount28 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual u32 vf28();
};

struct Unk_S34 {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_G14 {
    u8 pad_0[0x14];
    Unk_S34* unk_14;
};

struct Unk_AtE3A74 {
    u8 pad_0[0x4];
    Unk_Freed** unk_4;
    Unk_Freed* unk_8;
    u16 unk_C;
};

struct Unk_AtA5448 {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x28];
    u32 unk_38;
    u32 unk_3C;
    Vec3 unk_40;
    u32 unk_4C;
};

struct Unk_Row14 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[3];
};

struct Unk_Row10 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[2];
};

struct Unk_Row12 {
    u8 unk_0[0x12];
};

struct Unk_Cell10 {
    u8 unk_0;
    u8 unk_1;
    u32 unk_4[3];
};

struct Unk_At434B8 {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x2D48];
    Unk_Cell10 unk_2D50[20];
};

class Unk_Vt58 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58(const Vec3* a1);
};

struct Unk_Drawer {
    u32 unk_0;
    u8 unk_4;
    void* unk_8;
    Unk_Vt58* unk_C;
    void* unk_10;
    void* unk_14;
};

static void MoveAll(Unk_Drawer* a0, const Vec3* place) {
    switch (a0->unk_4) {
    case 1:
        f_DllField_000017A0(a0->unk_8, place);
        break;
    case 2:
        a0->unk_C->vf58(place);
        break;
    }
    if (a0->unk_10 != 0) {
        f_DllField_000017A0(a0->unk_10, place);
    }
    if (a0->unk_14 != 0) {
        f_DllField_000017A0(a0->unk_14, place);
    }
}

struct Unk_At83FE8 {
    u8 pad_0[0x150];
    Vec3 unk_150;
    u8 pad_15C[0x7C];
    bool unk_1D8;
    u8 pad_1D9[0x1B];
    Unk_Drawer unk_1F4;
    u8 pad_20C[0x90];
    u8 unk_29C;
    u8 pad_29D[0x3];
    Vec3 unk_2A0;
};

extern "C" const f32 data_005A573C;

extern "C" const f32 data_005A430C;

struct Unk_At9F620 {
    u8 pad_0[0x34];
    void* unk_34;
    Unk_Freed* unk_38[4];
    Unk_Freed* unk_48[2];
    u32 unk_50[2];
    u32 unk_58;
    u8 pad_5C[0x4];
    Unk_Freed* unk_60[9];
    s32 unk_84;
    s32 unk_88;
    s32 unk_8C;
};

static void Reset38(Unk_AtA5448* a) {
    a->unk_38 = 0;
    a->unk_3C = 0;
}

//! DllField:0x000434B8 f_DllField_000434B8 set=fpreg
extern "C" void f_DllField_000434B8(Unk_At434B8* a0, void* a1) {
    for (u32 i = 0; i < 20; i++) {
        if (f_DllField_00002068(a0->unk_2D50[i].unk_4, a1)) {
            if (a0->unk_2D50[i].unk_1 == 0 || a0->unk_2D50[i].unk_1 == 5) {
                a0->unk_2D50[i].unk_0 = 1;
            } else {
                a0->unk_2D50[i].unk_0 = 0;
            }
            return;
        }
    }
    for (u32 i = 0; i < 20; i++) {
        if (a0->unk_2D50[i].unk_0 == 0 && a0->unk_2D50[i].unk_1 == 0) {
            a0->unk_2D50[i].unk_0 = 1;
            f_DllField_00002078(a0->unk_4, a0->unk_2D50[i].unk_4, a1);
            return;
        }
    }
    f_DllField_00000330(0, 0, 0);
}

//! DllField:0x00083FE8 f_DllField_00083FE8 set=fpreg
extern "C" void f_DllField_00083FE8(Unk_At83FE8* a0, const Vec3* a1) {
    if (a0->unk_1D8) {
        a0->unk_150.x = a1->x;
        a0->unk_150.y = a1->y;
        a0->unk_150.z = a1->z;
        if (a0->unk_2A0.x != a1->x || a0->unk_2A0.y != a1->y || a0->unk_2A0.z != a1->z) {
            a0->unk_29C = 1;
            a0->unk_2A0 = *a1;
        }
    } else {
        MoveAll(&a0->unk_1F4, a1);
    }
}

//! DllField:0x0009F620 f_DllField_0009F620
extern "C" void f_DllField_0009F620(Unk_At9F620* a0) {
    for (s32 i = 0; i < a0->unk_84; i++) {
        if (a0->unk_38[i] != 0) {
            f_DllField_00001BF0(a0->unk_34, a0->unk_38[i]);
            if (a0->unk_38[i] != 0) {
                delete a0->unk_38[i];
            }
            a0->unk_38[i] = 0;
        }
    }
    for (s32 i = 0; i < a0->unk_88; i++) {
        if (a0->unk_48[i] != 0) {
            f_DllField_00001BF0(a0->unk_34, a0->unk_48[i]);
            if (a0->unk_48[i] != 0) {
                delete a0->unk_48[i];
            }
            a0->unk_48[i] = 0;
        }
        a0->unk_50[i] = 0;
    }
    a0->unk_58 = 0;
    for (s32 i = 0; i < a0->unk_8C; i++) {
        if (a0->unk_60[i] != 0) {
            delete a0->unk_60[i];
            a0->unk_60[i] = 0;
        }
    }
}

//! DllField:0x000A5448 f_DllField_000A5448 set=fpreg
extern "C" bool f_DllField_000A5448(Unk_AtA5448* a0) {
    Reset38(a0);
    Vec3 way;
    if (a0->unk_4C >= 15) {
        way.x = 0.0f;
        way.y = 0.0f;
        way.z = 0.0f;
    } else if (a0->unk_4C >= 7) {
        way.x = a0->unk_40.x * 0.5f;
        way.y = a0->unk_40.y * 0.5f;
        way.z = a0->unk_40.z * 0.5f;
    } else {
        way.x = a0->unk_40.x;
        way.y = a0->unk_40.y;
        way.z = a0->unk_40.z;
    }
    f_DllField_00000C68(a0->unk_C, &way);
    way.x = 0.0f;
    way.y = 0.0f;
    way.z = 0.0f;
    f_DllField_00000C70(a0->unk_C, *reinterpret_cast<Unk_Vector3*>(&way));
    f_DllField_00003F98(a0->unk_C, 0x16);
    u32 kind = f_DllField_00000BE8(a0->unk_C);
    if (kind != 0xB0 && kind != 0xB3) {
        f_DllField_00001F00(a0->unk_C, 0);
    }
    return true;
}

//! DllField:0x000E3A74 f_DllField_000E3A74 set=fpreg
extern "C" bool f_DllField_000E3A74(Unk_VtCount28* a0, Unk_AtE3A74* a1, Unk_G14* a2) {
    void* view = a2->unk_14->unk_34;
    switch (a1->unk_C) {
    case 0:
        if (a1->unk_8 != 0) {
            f_DllField_00000EB8(view, a1->unk_8);
        }
        a1->unk_C++;
        break;
    case 1:
        if (a1->unk_8 != 0) {
            delete a1->unk_8;
            a1->unk_8 = 0;
        }
        if (a1->unk_4 != 0) {
            for (u32 i = 0; i < a0->vf28(); i++) {
                if (a1->unk_4[i] != 0) {
                    delete a1->unk_4[i];
                    a1->unk_4[i] = 0;
                }
            }
            if (a1->unk_4 != 0) {
                f_DllField_00000530(a1->unk_4);
                a1->unk_4 = 0;
            }
        }
        return true;
    }
    return false;
}

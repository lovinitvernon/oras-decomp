#include "types.h"

// Resets, shown places and a search by distance. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Pose2C;
struct Unk_Cursor;
struct Unk_Key1C;

extern "C" {
const Unk_Pose2C* f_DllField_00000B50(void* a0);
const Vec3* f_DllField_00000B78(u32 a0);
void f_DllField_00000D10(void* a0, Vec3* a1);
void f_DllField_00000D98(void* a0, Vec3* a1);
const Vec3* f_DllField_000010E8(void* a0);
u32 f_DllField_00001120(void* a0);
u32 f_DllField_00001DE0(void* a0);
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_00001F88(void* a0, const Vec3* a1);
void f_DllField_00002180(void* a0, Vec3* a1, const Unk_Vector3* a2, f32 a3, f32 a4);
void f_DllField_000046D8(void* a0);
void f_DllField_00004E00(void* a0, u32 a1, u32 a2);
void f_DllField_00081718(void* a0, u32 a1, const Vec3* a2, const Unk_Vector3* a3, const Vec3* a4, u32 a5);
void f_DllField_00081B60(void* a0, Vec3* a1, const Vec3* a2);
}

struct Unk_AtDA8BC {
    u8 pad_0[0xC];
    f32 unk_C;
    u8 pad_10[0x20];
    u16 unk_30;
    u8 pad_32[0x12];
    void** unk_44;
};

struct Unk_Quad {
    u32 unk_0[4];
};

struct Unk_Pose2C {
    f32 unk_0[11];
};

class Unk_Rail {
public:
    virtual void vf0();
    virtual void vf4();
    virtual bool vf8(const Unk_Quad* from, Unk_Quad* to, u32 a3, f32 a4, f32 a5, Vec3* a6, Vec3* a7, u32 a8);
    virtual bool vfC(Unk_Quad* to, const u32* from, u32 a3, f32 a4, f32 a5, void* a6, Vec3* a7, Vec3* a8, u32 a9, u32 a10);
    virtual void vf10();
    virtual bool vf14(const Unk_Quad* from, const void* a2, Unk_Quad* to, Vec3* a4, Vec3* a5, u32 a6);
};

struct Unk_Cursor {
    u32 unk_0;
    Unk_Rail* unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_Quad unk_10;
    Vec3 unk_20;
    Vec3 unk_2C;
};

struct Unk_Three4 {
    u32 unk_0[3];
};

struct Unk_Key1C {
    u32 unk_0;
    Unk_Three4 unk_4;
    Unk_Three4 unk_10;
};

static void CopyVec(Vec3* to, const Unk_Vector3& from) {
    f32 x = from.x;
    f32 y = from.y;
    f32 z = from.z;
    to->x = x;
    to->y = y;
    to->z = z;
}

struct Unk_Sv0 {
    u8* unk_0;
};

struct Unk_Gm1C {
    u8 pad_0[0x1C];
    Unk_Sv0* unk_1C;
    u8 pad_20[0x2C];
    void* unk_4C;
};

struct Unk_Pl60 {
    u8 pad_0[0x60];
    Unk_Gm1C* unk_60;
};

struct Unk_AtA320C {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x24];
    Unk_Pl60* unk_34;
    u8 pad_38[0x50];
    u16 unk_88;
    u8 pad_8A[0x2];
    u32 unk_8C;
    u32 unk_90;
    u8 pad_94[0x2];
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 pad_99[0x1];
    u16 unk_9A;
    u8 unk_9C;
    u8 unk_9D;
    u8 unk_9E;
    u8 pad_9F[0x1];
    Vec3 unk_A0;
    u8 unk_AC_0 : 4;
    u8 unk_AC_4 : 4;
    u8 pad_AD[0x3];
    Unk_Pose2C unk_B0;
    Vec3 unk_DC;
    Vec3 unk_E8;
    u8 unk_F4;
    u8 unk_F5;
};

extern "C" const f32 data_005A573C;

struct Unk_At47A3C {
    void* unk_0;
    u8 pad_4[0x6];
    u8 unk_A;
};

static f32 Minus(const f32& a, const f32& b) {
    return a - b;
}

static bool IsBelow(f32 way, f32 most) {
    return (way >= 0.0f ? way : -way) < most;
}

static void Times6(Vec3* a) {
    f32 times = 6.0f;
    a->x *= times;
    a->y *= times;
    a->z *= times;
}

//! DllField:0x00047A3C f_DllField_00047A3C
extern "C" bool f_DllField_00047A3C(Unk_At47A3C* a0) {
    Vec3 way = *f_DllField_00000B78(a0->unk_A);
    Unk_Vector3 none(0.0f, 0.0f, 0.0f);
    Vec3 place;
    f_DllField_00002180(a0->unk_0, &way, &Unk_Vector3(data_005A573C, data_005A573C, data_005A573C), 1.0f, 1.0f);
    f_DllField_00081B60(a0, &place, &way);
    f_DllField_00001F88(a0->unk_0, &place);
    Times6(&way);
    f_DllField_00081718(a0, 3, &way, &none, &way, 0);
    f_DllField_00001F00(a0->unk_0, 0x2D);
    return true;
}

//! DllField:0x000A320C f_DllField_000A320C set=fpreg
extern "C" void f_DllField_000A320C(Unk_AtA320C* a0) {
    a0->unk_F4 = 9;
    a0->unk_F5 = 9;
    f_DllField_00004E00(a0->unk_34->unk_60->unk_1C->unk_0 + 0x1C8D4, 0xA6, a0->unk_8C);
    a0->unk_88 = 0;
    a0->unk_8C = 0;
    a0->unk_90 = 0;
    a0->unk_96 = 9;
    a0->unk_97 = 9;
    a0->unk_98 = 9;
    a0->unk_9A = 0;
    a0->unk_9C = 0;
    a0->unk_9D = 0;
    a0->unk_9E = 0;
    a0->unk_AC_4 = 0;
    CopyVec(&a0->unk_A0, Unk_Vector3(0.0f, 0.0f, 0.0f));
    a0->unk_B0 = *f_DllField_00000B50(a0->unk_C);
    f_DllField_00000D98(a0->unk_C, &a0->unk_DC);
    f_DllField_00000D10(a0->unk_C, &a0->unk_E8);
    f_DllField_000046D8(a0->unk_34->unk_60->unk_4C);
}

//! DllField:0x000DA8BC f_DllField_000DA8BC
extern "C" void* f_DllField_000DA8BC(Unk_AtDA8BC* a0, const Vec3* a1) {
    f32 half = 0.5f;
    f32 most = a0->unk_C * half;
    for (s32 i = 0; i < a0->unk_30; i++) {
        if (f_DllField_00001120(a0->unk_44[i]) && f_DllField_00001DE0(a0->unk_44[i]) == 4) {
            const Vec3* place = f_DllField_000010E8(a0->unk_44[i]);
            if (IsBelow(Minus(place->x, a1->x), most) && IsBelow(Minus(place->z, a1->z), most)) {
                return a0->unk_44[i];
            }
        }
    }
    return 0;
}

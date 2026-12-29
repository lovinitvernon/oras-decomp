#include "types.h"

// A cursor on a rail and the mix of two shots.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Quad;
struct Unk_Cursor;
struct Unk_Key1C;

extern "C" {
f32 f_DllField_00000F60(f32 a0);
void f_DllField_00003FE0(void* a0, void* a1);
void f_DllField_00003FE8(const void* a0, Unk_Quad* a1);
const void* f_DllField_0008BBE4(u32 a0, const Unk_Quad* a1);
}

struct Unk_Quad {
    u32 unk_0[4];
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

struct Unk_Place2C {
    u16 unk_0;
    u32 unk_4[10];
};

struct Unk_Three4 {
    u32 unk_0[3];
};

struct Unk_Key1C {
    u32 unk_0;
    Unk_Three4 unk_4;
    Unk_Three4 unk_10;
};

struct Unk_Shot28 {
    u32 unk_0;
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
};

extern "C" const f32 data_005A573C;

static f32 MixR(const f32& a, const f32& b, f32 part) {
    return a + part * (b - a);
}

static f32 TurnTo(f32 to, f32 from, f32 part) {
    f32 way = f_DllField_00000F60(to - from);
    way *= part;
    return f_DllField_00000F60(from + way);
}

//! DllField:0x0002E144 f_DllField_0002E144 set=fpreg
extern "C" void f_DllField_0002E144(void* a0, Unk_Shot28* a1, const Unk_Shot28* a2, const Unk_Shot28* a3, f32 a4) {
    a1->unk_4 = MixR(a2->unk_4, a3->unk_4, a4);
    a1->unk_8 = TurnTo(a3->unk_8, a2->unk_8, a4);
    a1->unk_C = TurnTo(a3->unk_C, a2->unk_C, a4);
    a1->unk_10 = TurnTo(a3->unk_10, a2->unk_10, a4);
    a1->unk_14 = MixR(a2->unk_14, a3->unk_14, a4);
    a1->unk_18 = MixR(a2->unk_18, a3->unk_18, a4);
    a1->unk_1C = MixR(a2->unk_1C, a3->unk_1C, a4);
    a1->unk_20 = MixR(a2->unk_20, a3->unk_20, a4);
    a1->unk_24 = MixR(a2->unk_24, a3->unk_24, a4);
}

//! DllField:0x00077F30 f_DllField_00077F30 set=fpreg
extern "C" bool f_DllField_00077F30(Unk_Cursor* a0, const Unk_Place2C* a1) {
    Unk_Rail* rail = a0->unk_4;
    bool good = true;
    if (a1->unk_0 == 1) {
        *reinterpret_cast<Unk_Place2C*>(&a0->unk_C) = *a1;
        f_DllField_00003FE0(rail, &a0->unk_10);
    } else if (a1->unk_0 == 0) {
        Unk_Quad from;
        f_DllField_00003FE8(a1->unk_4, &from);
        const void* map = f_DllField_0008BBE4(a0->unk_8, &from);
        Vec3 a;
        Vec3 b;
        Unk_Quad to;
        good = rail->vf14(&from, map, &to, &a, &b, 0);
        if (good) {
            a0->unk_10 = to;
            a0->unk_20 = a;
            a0->unk_2C = b;
        }
    }
    return good;
}

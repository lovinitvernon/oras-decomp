// file: src/DllField/field/GridVector/f_DllField_00016AE0.cpp
#include "Unk_Vector3.h"

// Places on rails and grids of the field's map code.
// The classes are the game's (RTTI); every other name is a guess.

// a place: a point, or a spot on a rail, with its two directions
struct Unk_RailSpot {
    f32 unk_0[4];
};

struct Unk_PlaceInit {
    Unk_PlaceInit() {}
    Unk_PlaceInit(const Unk_PlaceInit& from) {
        unk_0 = from.unk_0;
        m_point = from.m_point;
        m_spot = from.m_spot;
        unk_14 = from.unk_14;
        unk_20 = from.unk_20;
    }

    u16 unk_0;
    union {
        struct { f32 x, y, z; } m_point;
        Unk_RailSpot m_spot;
    };
    struct { f32 x, y, z; } unk_14, unk_20;
};

struct Unk_RailCopy {
    u8 unk_0[0x38];
};

class Unk_RailMap {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual u32 vf10(const void* a1, u32 a2, void* a3, u32 a4, u32 a5, u32 a6);
};

class Unk_SpotMap {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual u32 vf10(const void* a1, void* a2, void* a3, const void* a4, const void* a5, u32 a6);
};

extern "C" {
void f_DllField_00091614(Unk_RailCopy* a0, void* a1, void* a2, const void* a3);
u32 f_DllField_000916B0(Unk_RailCopy* a0, void* a1);
void f_DllField_000009C8(Vec3* a0, Vec3* a1);
void f_DllField_00091AD0(void* a0);
}

namespace field {

class PositionBase {
public:
    PositionBase(Unk_RailMap* a1, void* a2) : unk_4(a1), unk_8(a2) {}
    PositionBase(Unk_RailMap* a1, void* a2, const Unk_PlaceInit& a3) : unk_4(a1), unk_8(a2), unk_C(a3) {}
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14(Unk_PlaceInit* out);
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual u32 vf30();
    virtual void vf34();
    virtual u32 vf38(PositionBase* from);

    Unk_RailMap* unk_4;
    void* unk_8;
    Unk_PlaceInit unk_C;
};

class PositionRail : public PositionBase {
public:
    PositionRail(Unk_RailMap* a1, void* a2) : PositionBase(a1, a2) { f_DllField_00091AD0(&unk_C); }
    PositionRail(Unk_RailMap* a1, void* a2, const Unk_PlaceInit& a3);
    virtual void vf0();
    virtual u32 vf38(PositionBase* from);
};

class GridBase {
public:
    GridBase(void* a1, void* a2, const Unk_PlaceInit& a3) : unk_4(a1), unk_8(a2), unk_C(a3) {}
    virtual void vf0();

    void* unk_4;
    void* unk_8;
    Unk_PlaceInit unk_C;
};

class GridRail : public GridBase {
public:
    GridRail(void* a1, void* a2, const Unk_PlaceInit& a3);
    virtual void vf0();
};

}  // namespace field

struct Unk_Plain {
    u16 unk_0;
    f32 unk_4[10];
};

struct Unk_Vector {
    u32 unk_0;
    Unk_RailMap* unk_4;
    void* unk_8;
    Unk_Plain unk_C;
};


//! DllField:0x00016AE0 f_DllField_00016AE0 set=fpreg
extern "C" u32 f_DllField_00016AE0(Unk_Vector* a0, const Unk_Plain* a1) {
    u32 result = 1;
    switch (a1->unk_0) {
    case 0:
        a0->unk_C = *a1;
        break;
    default: {
        Unk_RailCopy copy;
        Vec3 place;
        f_DllField_00091614(&copy, a0->unk_4, a0->unk_8, a1);
        result = f_DllField_000916B0(&copy, &place);
        if (result) {
            f_DllField_000009C8(&place, reinterpret_cast<Vec3*>(a0->unk_C.unk_4));
        }
        break;
    }
    }
    return result;
}

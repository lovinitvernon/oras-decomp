// file: src/main/unsorted/f_DllBattle_0002D68C.cpp
#include "Vec3.h"
#include "types.h"

// Where a point of a small model is: the model has no bones to ask, so the points are fixed (all names are guesses).

struct Unk_Shape {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual const Vec3* v3C();
};

struct Unk_PokeModel {
    virtual void v00();
    virtual void v04();
    virtual const Vec3* v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual const Vec3* v4C();
    u8 unk_4[0x1A8];
    Unk_Shape* shape;
};

extern "C" void f_DllBattle_0007413C(f32* x, f32* y, f32 angle);

static void Put(Vec3* to, f32 x, f32 y, f32 z) {
    to->x = x;
    to->y = y;
    to->z = z;
}

static void Scale(Vec3* to, f32 x, f32 y, f32 z) {
    to->x *= x;
    to->y *= y;
    to->z *= z;
}

static void Add(Vec3* to, const Vec3* by) {
    to->x += by->x;
    to->y += by->y;
    to->z += by->z;
}

static void Turn(Vec3* to, const Vec3* by) {
    Vec3 turn = *by;
    f_DllBattle_0007413C(&to->z, &to->y, -turn.x);
    f_DllBattle_0007413C(&to->x, &to->z, -turn.y);
    f_DllBattle_0007413C(&to->x, &to->y, turn.z);
}

//! DllBattle:0x0002D68C f_DllBattle_0002D68C set=fpreg
extern "C" bool f_DllBattle_0002D68C(Unk_PokeModel* me, u32 place, Vec3* to) {
    switch (place) {
        case 0:
            Put(to, 0.0f, 0.0f, 0.0f);
            break;
        case 1:
        case 2:
        case 5:
            Put(to, 0.0f, 21.0f, 27.0f);
            break;
        case 4:
        case 9:
            Put(to, 0.0f, 58.0f, 0.0f);
            break;
        case 6:
            Put(to, 0.0f, 42.0f, 12.0f);
            break;
        case 7:
            Put(to, 0.0f, 48.0f, 25.0f);
            break;
        case 8:
            Put(to, 0.0f, 40.0f, 30.0f);
            break;
        case 10:
            Put(to, 0.0f, 8.0f, -44.0f);
            break;
        case 11:
            Put(to, -13.0f, 27.0f, 21.0f);
            break;
        case 12:
            Put(to, 13.0f, 27.0f, 21.0f);
            break;
        case 13:
            Put(to, -14.0f, 7.0f, 27.0f);
            break;
        case 14:
            Put(to, 14.0f, 7.0f, 27.0f);
            break;
        default:
            Put(to, 0.0f, 29.0f, 0.0f);
            break;
    }
    Vec3 scale = *me->shape->v3C();
    Scale(to, scale.x, scale.y, scale.z);
    Turn(to, me->v4C());
    Add(to, me->v08());
    return true;
}

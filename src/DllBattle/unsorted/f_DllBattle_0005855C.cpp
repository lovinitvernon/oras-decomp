// file: src/main/unsorted/f_DllBattle_0005855C.cpp
#include "DllBattle/SceneCommands.h"

// Where a thing that goes with a pokemon is to be, how it is turned and how large it is (all names are guesses).

// a model as this function uses it
struct Unk_Placed {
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
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual const Vec3* v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual bool v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4(u32 point, Vec3* at);
    u8 unk_4[0x174];
    f32 size;
    u8 level;
    u8 unk_17D[0x17];
    s8 leveled;

    // how large the model is, by its level when it has one
    f32 Size() const {
        if (leveled == 0) {
            return size;
        }
        switch (level) {
            case 0:
                return 0.65f;
            default:
                return 1.05f;
            case 2:
                return 1.2f;
        }
    }
};

extern "C" {
void f_DllBattle_0005A804(Unk_View* me, const Vec3* at, u8 place, u32 kind, Vec3* to, u32 on);
void f_DllBattle_0007413C(f32* x, f32* y, f32 angle);
}

static void Put(Vec3* to, f32 x, f32 y, f32 z) {
    to->x = x;
    to->y = y;
    to->z = z;
}

static void Scale(Vec3* to, Vec3* size, const Vec3& by) {
    to->x *= by.x;
    to->y *= by.y;
    to->z *= by.z;
    *size = by;
}

static void Carry(const Unk_View* me, Vec3* to, Vec3 by) {
    *to = by;
    if (me->flips != 0) {
        to->x = -to->x;
    }
}

//! DllBattle:0x0005855C f_DllBattle_0005855C set=fpreg
extern "C" void f_DllBattle_0005855C(Unk_View* me, u8 place, u32 point, u8 other, u32 kind, const Vec3* by, u32 on, Vec3* at,
                                     Vec3* to, Vec3* turn, Vec3* size, u32 flags, u32 even) {
    Unk_Placed* model = reinterpret_cast<Unk_Placed*>(f_DllBattle_00074614(me, place));
    f_DllBattle_00074614(me, other);
    if (model != 0 && model->v98()) {
        *turn = *model->v4C();
        model->vF4(point, at);
    } else {
        s32 angle;
        me->v138(place, at, &angle);
        turn->x = 0.0f;
        turn->y = angle * 0.0174532924f;
        turn->z = 0.0f;
    }
    f_DllBattle_0005A804(me, at, other, kind, turn, on);
    Carry(me, to, *by);
    f_DllBattle_0007413C(&to->x, &to->z, -turn->y);
    if (flags & 1) {
        if (model != 0) {
            Vec3 scale = *model->v3C();
            if (even) {
                scale.x = model->Size();
                scale.y = model->Size();
                scale.z = model->Size();
            }
            Scale(to, size, scale);
        }
    } else if (flags & 2) {
        Put(size, 1.0f, 1.0f, 1.0f);
    }
}

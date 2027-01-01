#include "types.h"

#include "Unk_Vector3.h"

// One frame of a pokemon's model in battle (its vf50): hands its place, size and turns to the drawn model and to the
// second one that goes with it. All names are guesses.

// a vector of four floats; its constructor, too, is one instruction that the linker put in place of the call
struct Unk_Vector4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    Unk_Vector4(f32 ax, f32 ay, f32 az, f32 aw);
};

struct Unk_Pair {
    u32 a;
    u32 b;
};

struct Unk_Drawn {
    u8 unk_0[0x1DC];
    void* unk_1DC;
    u8 unk_1E0[0x48];
    Vec3 place;
    Vec3 turn;
    Vec3 size;
    Vec3 more;
    u8 unk_258[0xDF];
    bool changed;
};

struct Unk_PokeModel {
    virtual void v00();
    virtual void v04();
    virtual const Vec3* v08();
    virtual void v0C(const Vec3* place);
    virtual void v10();
    virtual const Vec3* v14();
    virtual void v18(const Vec3* turn);
    virtual void v1C();
    virtual const Vec3* v20();
    virtual void v24();
    virtual void v28(const Vec3* more);
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual const Vec3* v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58(const Vec3* size);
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
    virtual bool v8C();
    virtual void v90(bool on);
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
    u8 unk_4[0x5C];
    u32 unk_60;
    u8 unk_64[0xB4];
    Unk_Pair unk_118;
    u8 unk_120[0x44];
    Unk_Drawn* model;
    u8 unk_168[0x20];
    f32 angle;
    f32 far;
    u8 unk_190[4];
    bool hasOther;
    u8 unk_195[3];
    u32 wait;
    u8 unk_19C[0x10];
    Unk_PokeModel* other;
};

extern "C" {
void f_DllBattle_00000628(Unk_Drawn* model, const Vec3* light);
void f_DllBattle_00000B20(Unk_Drawn* model);
void f_DllBattle_0006302C(Unk_PokeModel* me);
void f_DllBattle_0007413C(f32* x, f32* y, f32 angle);
}

static void SetPlace(Unk_Drawn* model, const Vec3& to) {
    model->place = to;
    model->changed = true;
}

static void SetTurn(Unk_Drawn* model, const Vec3& to) {
    model->turn = to;
    model->changed = true;
}

static void SetSize(Unk_Drawn* model, const Vec3& to) {
    model->size = to;
    model->changed = true;
}

static void SetMore(Unk_Drawn* model, const Vec3& to) {
    model->more = to;
    model->changed = true;
}

static const Unk_Pair& GetPair(const Unk_PokeModel* me) {
    return me->unk_118;
}

static void SetPair(Unk_PokeModel* me, const Unk_Pair& to) {
    me->unk_118 = to;
}

// OPEN, for one reason only: the constructor of Unk_Vector4 (four floats) is a function the linker left out, as that of
// Unk_Vector3 (docs/decisions/0012 and 0015), and src/DllBattle/inlined/ does not have it yet. All else is the same with
// set=fpreg. With this source given to the checker in memory, as a trial, the whole function was a MATCH:
//     // inlined: _ZN11Unk_Vector4C1Effff
//     Unk_Vector4::Unk_Vector4(f32 ax, f32 ay, f32 az, f32 aw) { x = ax; y = ay; z = az; w = aw; }
// What shows the call: the four floats are placed in s0 to s3 and the vector's address in r0, which is then set again for
// the next call. With the constructor in the class (inline) 7 words differ. For the maintainers: please add it, in
// src/DllBattle/inlined/Vector4.cpp with the struct in a header, and check this source again.
//! DllBattle:0x0002D8CC f_DllBattle_0002D8CC set=fpreg
extern "C" void f_DllBattle_0002D8CC(Unk_PokeModel* me) {
    if (me->v98()) {
        if (me->v8C()) {
            me->v20();
            SetPlace(me->model, *me->v08());
            SetTurn(me->model, *me->v14());
            SetSize(me->model, *me->v4C());
            SetMore(me->model, *me->v20());
            if (me->model->unk_1DC != 0) {
                Unk_Vector4 light(0.0f, -1.0f, me->far, 0.0f);
                f_DllBattle_0007413C(&light.x, &light.z, me->angle);
                const Unk_Vector4& from = light;
                Vec3 to;
                to.x = from.x;
                to.y = from.y;
                to.z = from.z;
                f_DllBattle_00000628(me->model, &to);
            }
            me->v94();
        }
        f_DllBattle_0006302C(me);
        if (me->unk_60 != 0) {
            me->v90(true);
        }
        if (me->hasOther) {
            me->other->v0C(me->v08());
            me->other->v18(me->v14());
            me->other->v58(me->v4C());
            me->other->v28(me->v20());
            SetPair(me->other, GetPair(me));
            me->other->vC8();
        }
    }
    if (me->wait != 0) {
        me->wait--;
        if (me->wait == 0) {
            f_DllBattle_00000B20(me->model);
        }
    }
}

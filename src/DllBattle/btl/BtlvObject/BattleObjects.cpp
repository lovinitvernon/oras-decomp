#include "types.h"

// Where the things on the battle field stand (guesses).

struct Unk_Parent {
    u8 unk_0[0xEC];
    u8 unk_EC;
    u8 unk_ED[0xB];
    f32 unk_F8;
};

struct Unk_Mover {
    Unk_Parent* parent;
    u32 unk_4;
    void* unk_8;
    void* unk_C;
    u32 unk_10;
    u8 unk_14[0x90];
    f32 unk_A4;
    f32 unk_A8;
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_BtlvObject {
    virtual void v0();
    virtual void v1();
    virtual const Vec3* v2();
    virtual void v3();
    virtual void v4();
    virtual const Vec3* v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual bool v33();
    virtual void v34(u32 a);
    u8 unk_4[0x18];
    Vec3 unk_1C;
    Vec3 unk_28;
    Vec3 unk_34;
    Vec3 unk_40;
    u8 unk_4C;
    u8 unk_4D[3];
    u8 unk_50;
    u8 unk_51[3];
    Vec3 unk_54;
};

extern "C" {
void f_DllBattle_00000558(void*, f32, f32, f32);
void f_DllBattle_00000560(void*, void*, u32);
}

//! DllBattle:0x00012E08 f_DllBattle_00012E08
extern "C" void f_DllBattle_00012E08(Unk_Mover* me) {
    void* model = me->unk_C;
    if (model == 0) {
        return;
    }
    const Unk_Parent* parent = me->parent;
    if (parent->unk_EC != 0) {
        f_DllBattle_00000558(model, me->unk_A8, parent->unk_F8, me->unk_A4 + parent->unk_F8);
        f_DllBattle_00000560(me->unk_8, me->unk_C, me->unk_10);
    }
}

//! DllBattle:0x00012F00 f_DllBattle_00012F00
extern "C" void f_DllBattle_00012F00(Unk_BtlvObject* me, Vec3* out) {
    out->x = me->unk_34.x * me->unk_40.x;
    out->y = me->unk_34.y * me->unk_40.y;
    out->z = me->unk_34.z * me->unk_40.z;
    if (me->v33()) {
        out->z = -out->z;
    }
}

static void Add(Vec3* out, const Vec3& a, const Vec3& b) {
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    f32 z = a.z + b.z;
    out->x = x;
    out->y = y;
    out->z = z;
}

//! DllBattle:0x00013144 f_DllBattle_00013144 set=fpreg
extern "C" void f_DllBattle_00013144(Unk_BtlvObject* me, Vec3* out) {
    Vec3 at;
    Add(&at, me->unk_1C, me->unk_28);
    *out = at;
    if (me->v33()) {
        out->x = -out->x;
    }
}

static void Sum(Vec3* out, const Vec3& a, const Vec3& b) {
    f32 y = a.y + b.y;
    f32 x = a.x + b.x;
    f32 z = a.z + b.z;
    out->x = x;
    out->y = y;
    out->z = z;
}

//! DllBattle:0x000131BC f_DllBattle_000131BC set=fpreg
extern "C" void f_DllBattle_000131BC(Unk_BtlvObject* me, bool on) {
    if (me->unk_50 == 0 && on) {
        const Vec3* a = me->v2();
        const Vec3* b = me->v5();
        Sum(&me->unk_54, *a, *b);
    }
    me->unk_50 = on;
    me->v34(0);
}

//! DllBattle:0x00013514 f_DllBattle_00013514
extern "C" void f_DllBattle_00013514(Unk_BtlvObject* me, const Vec3* by) {
    me->unk_34.x *= by->x;
    me->unk_34.y *= by->y;
    me->unk_34.z *= by->z;
    me->unk_4C = 1;
}

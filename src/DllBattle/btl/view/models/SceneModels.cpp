#include "Vec3.h"
#include "DllBattle/BattleFlow.h"

// Models, places and colours of the battle screen (guesses).

struct Unk_Eye_5CB4C {
    u8 unk_0[0xB4];
    u8 on;
};

struct Unk_Screen_5CB4C {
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
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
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
    u8 unk_4[0x15C];
    f32 a[2];
    f32 b[2];
    u8 unk_170[4];
    Unk_Eye_5CB4C* eyes[2];
};

struct Unk_Inside_5CC30 {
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
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual u32 v64();
    u8 unk_4[0x87F];
    u8 two;
};

struct Unk_Slot_5CC30 {
    u8 unk_0[0xC];
    Unk_BattlePokemon* a;
    u8 unk_10[0x25];
    u8 on;
    u8 unk_36[6];
    u32 b;
};

struct Unk_Screen_5CC30 {
    Unk_Inside_5CC30* in;
    u8 unk_4[0x8E0];
    Unk_Slot_5CC30* slots[6];
};

struct Unk_Screen_62D88 {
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
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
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
    virtual void v98();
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
    virtual void vDC(u32 on);
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100(f32 x);
    virtual void v104();
    virtual f32 v108();
    u8 unk_4[0xBC];
    u32 dirty;
    u8 unk_C4[0xA0];
    void* model;
    u8 unk_168[0x16];
    u8 off;
    u8 unk_17F[0x11];
    u8 kind;
};

struct Unk_Mesh_6340C {
    virtual ~Unk_Mesh_6340C();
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
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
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
    virtual void v98();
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
};

struct Unk_Screen_6340C {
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
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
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
    virtual void v98();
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
    u8 unk_4[0xF0];
    u32 unk_F4;
    u8 unk_F8[8];
    u32 unk_100;
    u8 unk_104[0x6C];
    Unk_Mesh_6340C* model;
    u8 unk_174[0x78];
    Unk_Mesh_6340C* second;
};

struct Unk_Screen_63D0C {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10(f32 x, f32 y, f32 z);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24(f32 x);
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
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
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC(u32 on);
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0(u32 a);
    u8 unk_4[0x5C];
    u32 unk_60;
    u8 unk_64[0x20];
    u8 unk_84;
    u8 unk_85[0x4B];
    u32 a[3];
    u32 b[3];
    u32 c[3];
    u8 unk_F4[0x2C];
    f32 size;
    u32 unk_124;
    u32 unk_128;
    u32 unk_12C;
    u8 unk_130[0x14];
    u8 unk_144;
    u8 unk_145;
    u8 unk_146;
};

struct Unk_Colors_64AAC {
    u32 a;
    u32 b;
    u16 c;
    u16 d;
    u16 e;
    u16 f;
    u8 kind;
};

struct Unk_Material_64AAC {
    u32 a;
    u32 b;
    u16 c;
    u16 d;
    u16 e;
    u16 f;
    u32 low : 8;
    u32 kind : 4;
    u32 high : 20;
    u32 unk_14[3];
};

struct Unk_Pane_64AAC {
    u8 unk_0[0x4D];
    u8 flags;
};

struct Unk_Screen_7B6E0 {
    u8 unk_0[0xEEC];
    void* view;
};

struct Unk_Screen_7B734 {
    u8 unk_0[0xEEC];
    void* view;
};

struct Unk_XY_7B734 {
    s32 x;
    s32 y;
};

struct Unk_Moving_7C11C {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(f32, f32, f32);
    u8 unk_4[0x18D];
    u8 moved;
};

struct Unk_Lights_7C11C {
    u8 unk_0[0x9C];
    u32 set;
};

struct Unk_Screen_7C11C {
    u8 unk_0[0x100];
    Unk_Moving_7C11C* actors[0x3B];
    void* view;
    u32* now;
    u8 unk_1F4[0xBC];
    Unk_Lights_7C11C* game;
    u8 unk_2B4[0x14];
    s32 count;
    Unk_Moving_7C11C* Get(s32 i) {
        return actors[i];
    }
};

extern "C" {
extern const Unk_XY_7B734 data_DllBattle_000E0B40[];
void f_DllBattle_00000348(void*, u32, u32, u32);
u32 f_DllBattle_00000490(u32);
Unk_Material_64AAC* f_DllBattle_00000530(Unk_Pane_64AAC*);
void f_DllBattle_00000538(Unk_Material_64AAC*);
void f_DllBattle_00000AA0(void*, u32, u32);
void f_DllBattle_00000F50(void*, u32*, u32);
void f_DllBattle_00000F88(void*, u32, u32*);
void f_DllBattle_00001938(void*);
void f_DllBattle_00001A90(void*, u32, u32, u32);
void f_DllBattle_00001A98(void*, u32, u32, u32, u32);
void f_DllBattle_00001AA0(void*, u32, u32, const Vec3*);
void f_DllBattle_000367FC(Unk_Lights_7C11C*);
f32 f_DllBattle_00062E60(Unk_Screen_62D88*);
void f_DllBattle_000634A8(Unk_Screen_6340C*);
void f_DllBattle_00063610(Unk_Screen_5CB4C*, u32, f32);
}

static bool On(const Unk_Eye_5CB4C* eye) {
    return eye != 0 && eye->on != 0;
}

//! DllBattle:0x0005CB4C f_DllBattle_0005CB4C
extern "C" void f_DllBattle_0005CB4C(Unk_Screen_5CB4C* me, f32 x) {
    if (me->v98()) {
        if (On(me->eyes[0])) {
            me->a[0] = x;
            me->b[0] = x;
            f_DllBattle_00063610(me, 0, x);
        } else {
            me->a[0] = 0.0f;
            me->b[0] = 0.0f;
            f_DllBattle_00063610(me, 0, x);
        }
        if (On(me->eyes[1])) {
            me->a[1] = x;
            me->b[1] = x;
            f_DllBattle_00063610(me, 1, x);
        } else {
            me->a[1] = 0.0f;
            me->b[1] = 0.0f;
            f_DllBattle_00063610(me, 1, 0.0f);
        }
    }
}

static bool Far(Unk_Inside_5CC30* in, u8 i) {
    return in->v64() == 4 ? i != 0 : (i & 1) != 0;
}

//! DllBattle:0x0005CC30 f_DllBattle_0005CC30 set=fpreg
extern "C" void f_DllBattle_0005CC30(Unk_Screen_5CC30* me) {
    for (s32 i = 0; i < 6; i++) {
        if (me->slots[i] != 0 && (me->in->two == 0 || !Far(me->in, i))) {
            Unk_Slot_5CC30* slot = me->slots[i];
            if (!f_DllBattle_00063DCC(slot->a) || slot->b != 0) {
                slot->on = 0;
            }
        }
    }
}

//! DllBattle:0x000615FC f_DllBattle_000615FC set=fpreg
extern "C" f32 f_DllBattle_000615FC(f32 a, f32 b) {
    f32 range = b - a;
    if (range == 0.0f) {
        return a;
    }
    return a + f_DllBattle_00000490(range * 100.0f) * 0.01f;
}

static f32 Size(f32 x, f32 y, f32 z) {
    return x * x + y * y + z * z;
}

static f32 Over(f32 x) {
    return 1.0f / __sqrtf(x);
}

//! DllBattle:0x0006165C f_DllBattle_0006165C
extern "C" void f_DllBattle_0006165C(Vec3* to, const Vec3* v, const Vec3* other) {
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    f32 size = Size(x, y, z);
    if (size == 0.0f) {
        *to = *other;
        return;
    }
    f32 k = Over(size);
    to->x = x * k;
    to->y = y * k;
    to->z = z * k;
}

//! DllBattle:0x00062D88 f_DllBattle_00062D88
extern "C" void f_DllBattle_00062D88(Unk_Screen_62D88* me, u32 a, u32 b) {
    if ((me->dirty | a) != 0) {
        me->dirty = 0;
        f_DllBattle_00000AA0(me->model, 0, 1);
        if (b != 0) {
            me->v100(static_cast<s32>(f_DllBattle_00000490(me->v108())));
        } else {
            me->v100(0.0f);
        }
    }
    f32 size = f_DllBattle_00062E60(me);
    if (me->kind == 1 && size == 1.0f && me->off == 0) {
        me->vDC(0);
    } else {
        me->vDC(1);
        f_DllBattle_00001938(me->model);
    }
}

//! DllBattle:0x0006340C f_DllBattle_0006340C
extern "C" void f_DllBattle_0006340C(Unk_Screen_6340C* me) {
    if (me->second != 0) {
        me->second->vC4();
        if (me->second != 0) {
            delete me->second;
            me->second = 0;
        }
    }
    if (me->model != 0) {
        me->vD4();
        me->model->v14();
        delete me->model;
    }
    me->model = 0;
    me->unk_F4 = 0;
    me->unk_100 = 0;
    f_DllBattle_000634A8(me);
}

//! DllBattle:0x00063D0C f_DllBattle_00063D0C
extern "C" void f_DllBattle_00063D0C(Unk_Screen_63D0C* me, u32 a) {
    me->vD0(a);
    me->unk_128 = 0;
    me->unk_12C = 0;
    me->size = 1.0f;
    me->vBC(1);
    me->v10(0.0f, 0.0f, 0.0f);
    me->v24(1.0f);
    me->unk_145 = 1;
    me->unk_146 = 1;
    me->unk_144 = 0;
    me->unk_84 = 0;
    me->unk_60 = 0;
    for (s32 i = 0; i < 3; i++) {
        me->a[i] = 0;
        me->b[i] = 0;
        me->c[i] = 0;
    }
}

//! DllBattle:0x00064AAC f_DllBattle_00064AAC
extern "C" void f_DllBattle_00064AAC(Unk_Pane_64AAC* pane, u32 i, const Unk_Colors_64AAC* color) {
    Unk_Material_64AAC* m = f_DllBattle_00000530(pane) + i;
    m->a = color->a;
    m->b = color->b;
    m->c = color->c;
    m->d = color->d;
    m->e = color->e;
    m->f = color->f;
    m->kind = color->kind;
    f_DllBattle_00000538(m);
    pane->flags &= 0xFB;
}

//! DllBattle:0x0007B6E0 f_DllBattle_0007B6E0
extern "C" void f_DllBattle_0007B6E0(Unk_Screen_7B6E0* me) {
    f_DllBattle_00001A90(me->view, 0, 0, 0);
    f_DllBattle_00000348(me->view, 0, 0, 1);
    f_DllBattle_00001A98(me->view, 0, 1, 1, 1);
}

//! DllBattle:0x0007B734 f_DllBattle_0007B734 set=fpreg
extern "C" void f_DllBattle_0007B734(Unk_Screen_7B734* me, u32 i) {
    f_DllBattle_00000348(me->view, 0, 0, 1);
    f_DllBattle_00001A98(me->view, 0, 0, 1, 1);
    Vec3 at;
    at.x = data_DllBattle_000E0B40[i].x;
    at.y = data_DllBattle_000E0B40[i].y;
    at.z = 0.0f;
    f_DllBattle_00001AA0(me->view, 0, 2, &at);
}

static void Rest(Unk_Screen_7C11C* me) {
    for (s32 i = 0; i < me->count; i++) {
        Unk_Moving_7C11C* actor = me->actors[i];
        if (actor->moved != 0) {
            actor->moved = 0;
            me->actors[i]->v1C(0.0f, 0.0f, 0.0f);
        }
    }
}

//! DllBattle:0x0007C11C f_DllBattle_0007C11C
extern "C" void f_DllBattle_0007C11C(Unk_Screen_7C11C* me) {
    f_DllBattle_000367FC(me->game);
    for (s32 i = 0; i <= 9; i++) {
        f_DllBattle_00000F88(me->view, i, &me->game->set);
    }
    f_DllBattle_00000F88(me->view, 0x37, &me->game->set);
    f_DllBattle_00000F88(me->view, 0x14, &me->game->set);
    me->now = &me->game->set;
    f_DllBattle_00000F50(me->view, me->now, 0);
    Rest(me);
}

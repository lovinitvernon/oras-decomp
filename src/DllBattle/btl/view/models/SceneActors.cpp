#include "types.h"
#include "Vec3.h"

// The models of the scene: their files, their light and the end of a model
// (all names are guesses).

struct Unk_Ti;
struct Unk_An;
struct Unk_ModelA;
struct Unk_SceneA;
struct Unk_ActorA;
struct Unk_Co;
struct Unk_Wh;
struct Unk_Zo;
struct Unk_Lg;
struct Unk_Sk;
struct Unk_SceneB;
struct Unk_ModelB;
struct Unk_ActorB;
struct Unk_Sb;
struct Unk_SceneC;
struct Unk_ActorC;
struct Unk_Ob;
struct Unk_ActorD;

struct Unk_Ti {
    u8 kind;
    u8 unk_1[0x3];
    u32 u4;
    void* ob;
    u32 uC;
    u32 u10;
};

struct Unk_An {
    virtual ~Unk_An();
    virtual void v8();
    virtual void vC(void* a, void* b, void* c, u32 d);
};

struct Unk_ModelA {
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
    virtual void vB8(void* a, u32 b, Unk_Ti* c);
    virtual void vBC();
    virtual void vC0(u32 a, Unk_An* b);
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4(u32 a, f32 b);
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100(u32 a, u32 b);
};

struct Unk_SceneA {
    u8 unk_0[0x1C];
    void* heap;
    u8 unk_20[0x48];
    void* h68;
    void* h6C;
};

struct Unk_ActorA {
    u8 unk_0[0xB8];
    Unk_SceneA* sys;
    u8 unk_BC[0x2C];
    Unk_An* anims[3];
    Unk_ModelA* model;
};

struct Unk_Co {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

struct Unk_Wh {
    u32 u0;
    u32 id : 24;
    u32 map : 8;
};

struct Unk_Zo {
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
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual Unk_Wh* v124();
    virtual void v128();
    virtual bool v12C();
};

struct Unk_Lg {
    u8 unk_0[0x40];
    void* data;
};

struct Unk_Sk {
    Unk_Zo* zone;
    Unk_Lg* light;
    u8 unk_8[0x29];
    u8 time;
};

struct Unk_SceneB {
    u8 unk_0[0x19C];
    Unk_Sk* sky;
};

struct Unk_ModelB {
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
    virtual void v50(s32 a, u32 b, const Unk_Co* c);
};

struct Unk_ActorB {
    u8 unk_0[0xB8];
    Unk_SceneB* sys;
    u8 unk_BC[0x38];
    Unk_ModelB* model;
};

struct Unk_Sb {
    void* h68;
    void* h6C;
    u8 unk_8[0x7D];
    s8 lay;
    u8 unk_86[0xFE];
    void* scene;
};

struct Unk_SceneC {
    u8 unk_0[0x68];
    Unk_Sb sub;
};

struct Unk_ActorC {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10(f32 a, f32 b, f32 c);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24(f32 a);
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
    virtual void v80(u32 a);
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
    virtual void vBC(u32 a);

    u8 unk_4[0xAC];
    Unk_SceneC* sys;
    u8 unk_B4[0x8];
    void* store;
    u8 unk_C0[0x48];
    void* model;
    void* files[2];
    void* now;
    u8 unk_118[0x18];
    u8 lay;
    u8 u131;
    u8 unk_132[0xC];
    s8 own;
    s8 by;
};

struct Unk_Ob {
    virtual ~Unk_Ob();
};

struct Unk_ActorD {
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
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC(u32 a);
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();

    u8 unk_4[0xC4];
    void* unk_C8;
    Unk_Ob* unk_CC;
    void* unk_D0[3];
    Unk_Ob* unk_DC[3];
    Unk_Ob* unk_E8[3];
    Unk_Ob* unk_F4;
    u8 unk_F8[0x4];
    Unk_Ob* unk_FC;
    Unk_Ob* unk_100;
    u8 unk_104[0x24];
    void* unk_128;
    Unk_Ob* unk_12C;
};

extern "C" {
void f_DllBattle_000001B8(void*);
void* f_DllBattle_000001E8(u32, void*);
void f_DllBattle_00000228(void*);
u32 f_DllBattle_00000620(void*);
s32 f_DllBattle_00000A80(void*);
void f_DllBattle_000017C0(void*, void*, u32, u32, s32, s32);
void f_DllBattle_000017C8(void*, void*);
void f_DllBattle_000017D0(void*, u32, u32);
void f_DllBattle_000017D8(void*, void*, void*, void*, u32, void*);
void f_DllBattle_000017E0(void*, u32, s32);
void f_DllBattle_000019B8(void*, u32);
Unk_An* f_DllBattle_000019C0(void*);
Unk_An* f_DllBattle_000019C8(void*);
Unk_An* f_DllBattle_000019D0(void*);
}

//! DllBattle:0x00063B80 f_DllBattle_00063B80 set=fpreg
extern "C" void f_DllBattle_00063B80(Unk_ActorA* me, void* file, u32 kind, u32 slot, u32 mode) {
    Unk_SceneA* sys = me->sys;
    void* heap = sys->heap;
    void* one = sys->h68;
    void* two = sys->h6C;
    if (me->anims[slot] != 0) {
        f_DllBattle_000019B8(me->model, slot);
        if (me->anims[slot] != 0) {
            delete me->anims[slot];
        }
        me->anims[slot] = 0;
    }
    switch (kind) {
        case 1: {
            void* ob = f_DllBattle_000001E8(0x10, heap);
            if (ob != 0) {
                ob = f_DllBattle_000019C0(ob);
            }
            me->anims[slot] = static_cast<Unk_An*>(ob);
            break;
        }
        case 2: {
            void* ob = f_DllBattle_000001E8(0x1C, heap);
            if (ob != 0) {
                ob = f_DllBattle_000019C8(ob);
            }
            me->anims[slot] = static_cast<Unk_An*>(ob);
            break;
        }
        case 3: {
            void* ob = f_DllBattle_000001E8(0x10, heap);
            if (ob != 0) {
                ob = f_DllBattle_000019D0(ob);
            }
            me->anims[slot] = static_cast<Unk_An*>(ob);
            break;
        }
    }
    me->anims[slot]->vC(one, two, file, 0);
    Unk_Ti info;
    info.u4 = 0;
    info.ob = 0;
    info.uC = 0;
    info.u10 = 0;
    info.kind = kind;
    info.ob = me->anims[slot];
    me->model->vB8(one, slot, &info);
    me->model->vC0(slot, me->anims[slot]);
    me->model->v100(mode, slot);
    me->model->vD4(slot, 1.0f);
}

static u8 Map(Unk_Sk* sky) {
    return sky->zone->v124()->map;
}

static bool IsLit(Unk_Sk* sky) {
    return sky->light != 0 && sky->light->data != 0 && sky->zone->v12C() && Map(sky) != 0x25;
}

static u32 Time(Unk_Sk* sky) {
    if (sky->time != 8) {
        return sky->time;
    }
    if (Map(sky) == 0x5A) {
        return 0;
    }
    u32 now = f_DllBattle_00000620(sky->light);
    switch (now) {
        case 4:
            return 0;
        case 5:
            return 1;
        case 6:
            return 2;
        case 7:
            return 3;
    }
    return now;
}

//! DllBattle:0x00073FE8 f_DllBattle_00073FE8
extern "C" void f_DllBattle_00073FE8(Unk_ActorB* me) {
    f32 rate = 1.0f;
    if (IsLit(me->sys->sky)) {
        switch (Time(me->sys->sky)) {
            case 0:
                rate = 0.7f;
                break;
            case 1:
            case 2:
                break;
            case 3:
                rate = 0.9f;
                break;
        }
    }
    Unk_Co color;
    color.r = rate;
    color.g = rate;
    color.b = rate;
    color.a = 1.0f;
    s32 count = f_DllBattle_00000A80(me->model);
    for (s32 i = 0; i < count; i++) {
        me->model->v50(i, 5, &color);
    }
}

//! DllBattle:0x0005B05C f_DllBattle_0005B05C set=fpreg
extern "C" void f_DllBattle_0005B05C(Unk_ActorC* me) {
    Unk_Sb* sub = &me->sys->sub;
    void* one = sub->h68;
    void* two = sub->h6C;
    void* scene = sub->scene;
    if (me->v98() || me->model == 0) {
        return;
    }
    f_DllBattle_000017C0(me->model, scene, 0, 8, me->sys->sub.lay, -1);
    f_DllBattle_000017C8(me->model, me->store);
    f_DllBattle_000017D0(me->model, 1, 0);
    me->vBC(1);
    me->v80(0);
    me->v10(0.0f, 0.0f, 0.0f);
    me->v24(1.0f);
    f_DllBattle_000017D8(one, two, me->files, scene, 0, me->store);
    me->now = me->files[0];
    me->lay = 4;
    me->u131 = 0;
    if (me->own) {
        f_DllBattle_000017E0(me->model, 0, me->by);
    }
}

//! DllBattle:0x000634A8 f_DllBattle_000634A8 set=fpreg
extern "C" void f_DllBattle_000634A8(Unk_ActorD* me) {
    if (me->v98()) {
        me->vD4();
        for (s32 i = 0; i < 3; i++) {
            if (me->unk_D0[i] != 0) {
                f_DllBattle_000001B8(me->unk_D0[i]);
                me->unk_D0[i] = 0;
            }
            if (me->unk_DC[i] != 0) {
                delete me->unk_DC[i];
                me->unk_DC[i] = 0;
            }
            if (me->unk_E8[i] != 0) {
                delete me->unk_E8[i];
                me->unk_E8[i] = 0;
            }
        }
        if (me->unk_128 != 0) {
            f_DllBattle_00000228(me->unk_128);
            me->unk_128 = 0;
        }
        if (me->unk_12C != 0) {
            delete me->unk_12C;
            me->unk_12C = 0;
        }
        if (me->unk_F4 != 0) {
            if (me->unk_100 != 0) {
                delete me->unk_100;
                me->unk_100 = 0;
            } else {
                delete me->unk_F4;
            }
            me->unk_F4 = 0;
        }
        if (me->unk_FC != 0) {
            delete me->unk_FC;
            me->unk_FC = 0;
        }
        if (me->unk_CC != 0) {
            delete me->unk_CC;
            me->unk_CC = 0;
        }
        if (me->unk_C8 != 0) {
            f_DllBattle_000001B8(me->unk_C8);
            me->unk_C8 = 0;
        }
    }
    me->vBC(0);
}

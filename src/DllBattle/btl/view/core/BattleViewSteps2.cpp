#include "types.h"
#include "Vec3.h"

// What the view of a battle asks and does once a frame
// (all names are guesses).

struct Unk_Sys;
struct Unk_Shown;
struct Unk_Ac;
struct Unk_VV;
struct Unk_Tb;
struct Unk_Ob;
struct Unk_Fx;
struct Unk_Piece;
struct Unk_Num;
struct Unk_Gauges;

typedef bool (Unk_Sys::*Unk_Step)();

struct Unk_Sys {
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
    virtual u32 v60();
    virtual u32 v64();
    virtual void v68();
    virtual bool v6C();
    virtual void v70();
    virtual bool v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual u32 v84(u32 a);
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C(u32 a);
    virtual u32 vA0(u32 a);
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
    virtual bool vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual s32 v100(u32 a);
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual bool v110(u32 a);
    virtual bool v114(u32 a);
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140(Vec3* a, Vec3* b, f32* c);
    virtual bool v144();
    virtual u32 v148(u32 a);

    u8 unk_4[0x18];
    void* heap;
    void* heap2;
    u8 unk_24[0x44];
    void* u68;
    void* u6C;
    u8 unk_70[0x90];
    Unk_Ac* actors[12];
    u8 unk_130[0x60];
    Unk_Gauges* gauges;
    void* menu;
    u8 unk_198[0x54];
    void* models;
    u8 unk_1F0[0xC8];
    void* scene;
    u8 unk_2BC[0xC];
    s32 count;
    u8 unk_2CC[0x5C];
    s32 counts[10];
    Unk_Piece** lists[10];
    u8 unk_378[0xC8];
    u8 clearing;
    u8 unk_441[0x53];
    Unk_Shown* shown;
    u8 unk_498[0x224];
    s32 clearStep;
    u32 unk_6C0;
    u8 unk_6C4[0x8];
    u8 from;
    u8 to;
    u8 unk_6CE[0x5E];
    u8 was;
    u8 unk_72D[0xB];
    Unk_Step step;
    u8 unk_740[0x4];
    u8 a;
    u8 b;
    u16 waza;
    u8 unk_748[0x1];
    u8 c;
    u8 unk_74A[0x6];
    void* obj;
    u8 waits;
    u8 unk_755[0x3];
    s32 left;
    u8 unk_75C[0xF0];
    void* effect;
    u8 unk_850[0xC];
    u8 lights;
    u8 unk_85D[0x3];
    s32 time;
    s32 now;
    s32 order[6];
    u8 unk_880[0x2];
    u8 u882;
    u8 unk_883[0x421];
    Unk_Num* num;
    s32 value;
};

struct Unk_Shown {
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
    virtual void v80(u32 a);
};

struct Unk_Ac {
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
    virtual bool v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual bool v98();

    u8 unk_4[0xB4];
    Unk_VV* view;
    u8 unk_BC[0xA8];
    void* node;
    u8 unk_168[0x16];
    u8 ready;
    u8 unk_17F[0x15];
    u8 on;
};

struct Unk_VV {
    u8 unk_0[0x1EC];
    void* scene;
};

struct Unk_Tb {
    u8 unk_0[0x36C];
    Vec3 a;
    Vec3 b;
};

struct Unk_Ob {
    virtual ~Unk_Ob();
    virtual void v8();
    virtual void vC();
    virtual void v10();
};

struct Unk_Fx {
    Unk_Sys* sys;
    u8 on;
    u8 unk_5[0x3];
    u32 kind;
    u8 unk_C[0x4];
    s32 step;
    u8 unk_14[0x30];
    Unk_Ob* a;
    Unk_Ob* b;
    Unk_Ob* c;
    u8 unk_50[0x138];
    u8 busy;
};

struct Unk_Piece {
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
};

struct Unk_Num {
    u8 unk_0[0xC];
    void* text;
};

struct Unk_Gauges {
    u8 unk_0[0x4A7];
    u8 stop;
};

extern "C" {
f32 __sqrtf(f32);
extern const Unk_Tb data_DllBattle_000E33A4;
void* f_DllBattle_000001E8(u32, void*);
void* f_DllBattle_00000208(void*, u32);
void* f_DllBattle_00000210(void*, u32);
bool f_DllBattle_00000248(void*, u32, u32);
bool f_DllBattle_00000250(void*);
void f_DllBattle_000003A8(u32, u32, u32);
f32 f_DllBattle_00000BD8(f32, f32);
void f_DllBattle_00000C80(void*, void*);
void f_DllBattle_00001080(void*, u32);
void f_DllBattle_000010D8(void*, u32, void*, u32, u32, u32);
void f_DllBattle_000010E8(void*, u32, s32, u32, u32, u32);
void f_DllBattle_000010F0(void*, u32, u32, u32);
void* f_DllBattle_00001230(void*, void*, void*);
void f_DllBattle_00001238(void*, u32, u32);
void f_DllBattle_00001CC0(Vec3*);
void f_DllBattle_00001CC8(Vec3*);
void f_DllBattle_0005AD04(void*, u32, u32);
void f_DllBattle_0005BD24(void*, u32, u32);
void f_DllBattle_0005CCDC(void*, u32, u32);
void f_DllBattle_0005D48C(void*, u32, u32, u32);
void f_DllBattle_000616C4(void*, Vec3*, Vec3*, f32, u32, u32, u32);
void f_DllBattle_00061A18(void*, u32, u32);
void f_DllBattle_00062D88(void*, u32, u32);
void f_DllBattle_0007D820(void*, void*, void*, void*, void*);
u32 f_DllBattle_0007DD38(void*);
}

//! DllBattle:0x0003A20C f_DllBattle_0003A20C
extern "C" u32 f_DllBattle_0003A20C(Unk_Sys* me) {
    u32 id = me->vA0(me->v84(0));
    if (id == 0x7C) {
        return 1;
    }
    if (id == 0x66) {
        return 2;
    }
    return 0;
}

//! DllBattle:0x0003A2F8 f_DllBattle_0003A2F8
extern "C" u32 f_DllBattle_0003A2F8(Unk_Sys* me) {
    if (me->v144()) {
        return 0;
    }
    switch (me->v60()) {
        case 0:
            return 0;
        case 1:
        case 2:
        case 3:
            break;
        default:
            return 0;
    }
    me->v9C(1);
    u32 waza = me->vA0(1);
    if (waza == 4 || waza == 0x27 || waza == 0x29 || waza == 0x2A || waza == 0x2C || waza == 0x2D || waza == 0x28 ||
        waza == 0x2B) {
        return 3;
    }
    if (me->v114(me->v84(0)) || me->v110(me->v84(0)) || me->v100(me->v84(0)) != -1) {
        return 2;
    }
    return 1;
}

static void Lights(Unk_Sys* me, u32 on) {
    for (s32 i = 0; i < me->count; i++) {
        if (me->actors[i]->node != 0) {
            f_DllBattle_00001080(me->actors[i]->node, on);
        }
    }
}

//! DllBattle:0x0003BACC f_DllBattle_0003BACC set=fpreg
extern "C" void f_DllBattle_0003BACC(Unk_Sys* me) {
    me->unk_6C0 = 0;
    Unk_Ac* who = me->actors[me->v148(me->a)];
    me->was = who->on;
    if ((me->waza == 0x78 || me->waza == 0x99) && me->c == 1) {
        me->was = 0;
    }
    me->from = me->v148(me->a);
    me->to = me->v148(me->b);
    if (me->shown != 0) {
        me->shown->v80(0);
    }
    Lights(me, 0);
}

static void Light(Unk_Ac* who, void* scene, u32 a, u32 b) {
    f_DllBattle_000010D8(who->node, who->ready, scene, 1, a, b);
}

//! DllBattle:0x0003D4FC f_DllBattle_0003D4FC
extern "C" void f_DllBattle_0003D4FC(Unk_Sys* me) {
    if (me->lights == 0) {
        return;
    }
    me->time++;
    if (me->time <= 0x41) {
        return;
    }
    s32 id = me->order[me->now];
    if (me->actors[id] != 0 && me->actors[id]->v98() && (me->actors[id]->v7C() || me->actors[id]->on != 0) &&
        me->actors[id]->ready != 0) {
        Light(me->actors[id], me->actors[id]->view->scene, 0x14, 0x15);
    }
    me->time = 0;
    me->now++;
    if (me->now >= 6) {
        me->now = 0;
    }
}

//! DllBattle:0x0003F830 f_DllBattle_0003F830 set=fpreg
extern "C" void f_DllBattle_0003F830(Unk_Sys* me, Vec3* a, Vec3* b) {
    f32 wide;
    u32 kind = me->v64();
    f32 high = 666.0f;
    switch (kind) {
        case 2:
        case 3:
            wide = 1019.0f;
            break;
        default:
            high = 576.0f;
            wide = 451.0f;
            break;
        case 1:
        case 4:
            wide = 470.0f;
            break;
    }
    f32 y = a->y;
    if (y > high) {
        f32 t = high / y;
        a->y = y * t;
        b->y *= t;
    }
    f32 x = a->x;
    f32 z = a->z;
    f32 far = f_DllBattle_00000BD8(x, 2.0f) + f_DllBattle_00000BD8(z, 2.0f);
    f32 most = f_DllBattle_00000BD8(wide, 2.0f);
    if (far > most) {
        f32 t = wide / __sqrtf(far);
        a->x *= t;
        a->z *= t;
        b->x *= t;
        b->z *= t;
    }
}

//! DllBattle:0x00047A50 f_DllBattle_00047A50
extern "C" u32 f_DllBattle_00047A50(Unk_Sys* me) {
    me->v9C(me->v84(0));
    me->vA0(me->v84(0));
    me->v100(me->v84(0));
    return me->v74() ? 0x324 : 0x34A;
}

//! DllBattle:0x0008B300 f_DllBattle_0008B300
extern "C" void f_DllBattle_0008B300(void* in, Unk_Sys* me) {
    Vec3 a = data_DllBattle_000E33A4.a;
    f_DllBattle_00001CC0(&a);
    Vec3 b = data_DllBattle_000E33A4.b;
    f_DllBattle_00001CC8(&b);
    switch (me->v64()) {
        case 0:
            f_DllBattle_0005D48C(me, 1, 1, 1);
            break;
        case 1:
            f_DllBattle_0005D48C(me, 1, 1, 1);
            f_DllBattle_0005AD04(me->menu, 0xA, 3);
            break;
        case 4:
            f_DllBattle_0005D48C(me, 1, 1, 1);
            f_DllBattle_0005AD04(me->menu, 0xA, 3);
            f_DllBattle_0005AD04(me->menu, 0x14, 5);
            break;
    }
}

static void ShowAll(Unk_Sys* sys) {
    for (s32 i = 0; i < sys->count; i++) {
        if (sys->actors[i] != 0 && sys->actors[i]->v98()) {
            f_DllBattle_00062D88(sys->actors[i], 0, 1);
        }
    }
}

//! DllBattle:0x00032FC8 f_DllBattle_00032FC8 set=fpreg
extern "C" void f_DllBattle_00032FC8(Unk_Fx* me) {
    if (me->on == 0) {
        return;
    }
    switch (me->step) {
        case 0:
            if (me->kind != 0) {
                Vec3 a;
                Vec3 b;
                f32 c;
                me->sys->v140(&a, &b, &c);
                Unk_Sys* sys = me->sys;
                f_DllBattle_000616C4(sys->menu, &a, &b, c, 0, 0, 0);
                me->kind = 4;
                if (me->a != 0) {
                    f_DllBattle_00000C80(me->sys->models, me->a);
                    delete me->a;
                    me->a = 0;
                }
                if (me->b != 0) {
                    f_DllBattle_00000C80(me->sys->models, me->b);
                    delete me->b;
                    me->b = 0;
                }
                if (me->c != 0) {
                    delete me->c;
                    me->c = 0;
                }
                ShowAll(me->sys);
                me->busy = 0;
            }
            break;
        case 1:
            me->kind = 7;
            break;
    }
    me->on = 0;
}

//! DllBattle:0x00039EB4 f_DllBattle_00039EB4
extern "C" bool f_DllBattle_00039EB4(Unk_Sys* me) {
    if (me->step != 0) {
        return true;
    }
    if (me->waits != 0 && me->left < 0 && me->obj == 0) {
        return true;
    }
    return false;
}

//! DllBattle:0x00041934 f_DllBattle_00041934
extern "C" bool f_DllBattle_00041934(Unk_Sys* me) {
    if (me->clearing != 0) {
        f_DllBattle_0005CCDC(me, 1, 0);
        f_DllBattle_00061A18(me, 0, 0);
        switch (me->clearStep) {
            case 0:
                for (s32 i = 0; i < 10; i++) {
                    if (me->lists[i] != 0) {
                        for (s32 j = 0; j < me->counts[i]; j++) {
                            if (me->lists[i][j] != 0) {
                                me->lists[i][j]->vD4();
                            }
                        }
                    }
                }
                me->clearStep++;
                break;
            case 1:
                me->clearing = 0;
                f_DllBattle_0005BD24(me, 0, 1);
                break;
        }
        return false;
    }
    f_DllBattle_0005CCDC(me, 1, 0);
    f_DllBattle_00061A18(me, 0, 0);
    return true;
}

//! DllBattle:0x0004508C f_DllBattle_0004508C
extern "C" void f_DllBattle_0004508C(Unk_Sys* me, bool on) {
    if (me->effect != 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    void* at = f_DllBattle_000001E8(0x14, me->heap);
    if (at != 0) {
        at = f_DllBattle_00001230(at, me->heap, me->scene);
    }
    me->effect = at;
    if (on) {
        f_DllBattle_00001238(at, 2, 1);
    } else {
        f_DllBattle_00001238(at, 2, 0);
    }
}

static s32 Digits(s32 value) {
    s32 count = 1;
    while (value >= 10) {
        count++;
        value /= 10;
    }
    return count;
}

static void Show(Unk_Num* num, s32 value) {
    f_DllBattle_000010E8(num->text, 0, value, Digits(value), 1, 1);
    f_DllBattle_000010F0(num->text, 0, 0x22, 0);
}

//! DllBattle:0x00045818 f_DllBattle_00045818 set=fpreg
extern "C" s32 f_DllBattle_00045818(Unk_Sys* me) {
    if (me->num == 0) {
        me->num = static_cast<Unk_Num*>(f_DllBattle_000001E8(0x40, me->heap));
        f_DllBattle_0007D820(me->num, me->heap, me->heap2, me->u68, me->u6C);
        Show(me->num, me->value);
    }
    u32 what = f_DllBattle_0007DD38(me->num);
    if (what == 1) {
        return 2;
    }
    if (what == 2) {
        me->u882 = 1;
        return 1;
    }
    if (what != 3) {
        return -1;
    }
    me->u882 = 1;
    return 0;
}

//! DllBattle:0x00046628 f_DllBattle_00046628
extern "C" bool f_DllBattle_00046628(Unk_Sys* me) {
    if (me->v6C()) {
        return true;
    }
    if (me->vD8()) {
        return true;
    }
    me->gauges->stop = 1;
    if (f_DllBattle_00000248(f_DllBattle_00000208(me->scene, 0), 0x30, 0)) {
        return true;
    }
    if (f_DllBattle_00000250(f_DllBattle_00000210(me->scene, 0))) {
        return true;
    }
    return false;
}

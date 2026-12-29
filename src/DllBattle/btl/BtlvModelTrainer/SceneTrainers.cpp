#include "types.h"
#include "Vec3.h"

// Where a trainer model stands, and a model and its shadow
// (all names are guesses).

struct Unk_Trainer;
struct Unk_Model;
struct Unk_Shadow;
struct Vec3;

struct Unk_Trainer {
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
    virtual void vA0(u32 a, u32 b);

    Vec3 at;
    u8 unk_10[0xC];
    Vec3 turn;
    u8 unk_28[0xE0];
    void* node;
};

struct Unk_Model {
    virtual void v00();
    virtual void v04();
    virtual const Vec3* v08();
    virtual void v0C(const Vec3* a);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual const Vec3* v20();
    virtual void v24();
    virtual void v28(const Vec3* a);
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
    virtual void v58(const Vec3* a);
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

    u8 unk_4[0x15C];
    f32 now[2];
    f32 to[2];
    void* node;
    u8 unk_174[0x78];
    struct Unk_Shadow* shade;
};

struct Unk_Shadow {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C(const Vec3* a);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28(const Vec3* a);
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
    virtual void v58(const Vec3* a);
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
};

extern "C" {
bool f_DllBattle_000014E8(void*, u32, Vec3*);
bool f_DllBattle_000014F0(void*, u32, Vec3*);
void f_DllBattle_0006302C(Unk_Model*);
void f_DllBattle_00063610(Unk_Model*, u32, f32);
}

//! DllBattle:0x0004BF78 f_DllBattle_0004BF78 set=fpreg
extern "C" bool f_DllBattle_0004BF78(Unk_Trainer* me, u32 a, Vec3* to) {
    if (me->v98() && f_DllBattle_000014E8(me->node, a, to)) {
        return true;
    }
    *to = me->turn;
    return false;
}

//! DllBattle:0x0004BFD0 f_DllBattle_0004BFD0 set=fpreg
extern "C" bool f_DllBattle_0004BFD0(Unk_Trainer* me, u32 a, Vec3* to, u32 b) {
    me->vA0(a, b);
    if (me->v98() && f_DllBattle_000014F0(me->node, a, to)) {
        return true;
    }
    *to = me->at;
    return false;
}

//! DllBattle:0x0002C578 f_DllBattle_0002C578 set=fpreg
extern "C" void f_DllBattle_0002C578(Unk_Model* me) {
    if (me->shade != 0 && me->v8C()) {
        me->shade->v0C(me->v08());
        me->shade->v28(me->v20());
        me->shade->v58(me->v4C());
        me->shade->vC8();
    }
    if (me->node == 0) {
        return;
    }
    for (s32 i = 0; i < 2; i++) {
        f32 now = me->now[i];
        f32 to = me->to[i];
        if (now != to) {
            if (to > now) {
                now += 0.1f;
                if (!(to >= now)) {
                    now = to;
                }
            } else {
                now -= 0.1f;
                if (now < to) {
                    now = to;
                }
            }
            me->now[i] = now;
            f_DllBattle_00063610(me, i, now);
        }
    }
    f_DllBattle_0006302C(me);
}

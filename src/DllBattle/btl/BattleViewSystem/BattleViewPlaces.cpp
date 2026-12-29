#include "Vec3.h"
#include "types.h"

// Puts every model of a battle, and what stands under it, at its first place. All names are guesses.
class Unk_Actor {
public:
    virtual void v00();
    virtual void v04();
    virtual const Vec3* v08();
    virtual void v0C(const Vec3* at);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(f32 x, f32 y, f32 z);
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
    virtual void v60(f32 turn);
};
class Unk_View {
public:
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
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138(u8 place, Vec3* at, s32* turn);
    u8 unk_4[0xFC];
    Unk_Actor* models[21];
    Unk_Actor* stands[93];
    s32 count;
};
//! DllBattle:0x0003E9B0 f_DllBattle_0003E9B0 set=fpreg
extern "C" void f_DllBattle_0003E9B0(Unk_View* me) {
    Vec3 at;
    s32 turn;
    for (s32 i = 0; i < me->count; i++) {
        me->v138(i, &at, &turn);
        me->models[i]->v0C(&at);
        me->models[i]->v1C(0.0f, 0.0f, 0.0f);
        me->models[i]->v60(turn);
        if (me->v64() != 4 && me->stands[i] != 0) {
            at.y = -1.0f;
            me->stands[i]->v0C(&at);
            me->stands[i]->v60(turn + 180);
        }
    }
    if (me->v64() == 4) {
        if (me->stands[0] != 0) {
            at = *me->models[0]->v08();
            at.y = -2.0f;
            me->stands[0]->v0C(&at);
        }
        if (me->stands[1] != 0) {
            at = *me->models[3]->v08();
            at.y = -2.0f;
            at.z += -70.0f;
            me->stands[1]->v0C(&at);
            me->stands[1]->v60(180.0f);
        }
    }
}

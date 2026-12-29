#include "types.h"
#include "Unk_Vector3.h"

// Moves an object to the model it hangs on. All names are guesses.
struct Unk_Actor {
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
    virtual void v9C(const void* node, Vec3* at, Vec3* turn);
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
    virtual void vF4(u32 part, Vec3* at);
};
struct Unk_Object {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C(const Vec3* at);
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
    virtual void v58(const Vec3* turn);
    u8 unk_4[0x5C];
    Unk_Actor* unk_60;
    u8 node[0x20];
    u8 unk_84;
    u8 unk_85[3];
    u32 unk_88;
    Vec3 by;
    Vec3 turnBy;
    Unk_Actor* unk_A4;
    u32 unk_A8;
    u8 unk_AC;
};
static void Add(Vec3& to, const Vec3& by) {
    to.x += by.x;
    to.y += by.y;
    to.z += by.z;
}
//! DllBattle:0x00012F5C f_DllBattle_00012F5C
extern "C" void f_DllBattle_00012F5C(Unk_Object* me) {
    if (me->unk_60 != 0) {
        if (me->unk_84 == 1) {
            Unk_Vector3 at(0.0f, 0.0f, 0.0f);
            Unk_Vector3 turn(0.0f, 0.0f, 0.0f);
            me->unk_60->v9C(me->node, &at, &turn);
            Add(at, me->by);
            me->v0C(&at);
            if (me->unk_88 != 0) {
                if ((me->unk_88 & 1) == 0) {
                    turn.x = 0.0f;
                }
                if ((me->unk_88 & 2) == 0) {
                    turn.y = 0.0f;
                }
                if ((me->unk_88 & 4) == 0) {
                    turn.z = 0.0f;
                }
                Add(turn, me->turnBy);
                me->v58(&turn);
            }
        } else {
            Vec3 at = *me->unk_60->v08();
            Add(at, me->by);
            me->v0C(&at);
        }
    } else if (me->unk_A4 != 0 && me->unk_AC == 1) {
        Vec3 at;
        me->unk_A4->vF4(me->unk_A8, &at);
        me->v0C(&at);
    }
}

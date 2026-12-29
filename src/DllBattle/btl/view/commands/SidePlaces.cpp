#include "types.h"

// The place of the pokemon of a side (guesses).

struct Unk_Side {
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
    virtual void* v40(u32 place);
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
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual void v150();
    virtual void v154();
    virtual u32 v158();
    virtual u32 v15C();
    u8 pad_4[0x6CA];
    u8 places[6];
};

extern "C" {
bool f_DllBattle_00001218(void*);
bool f_DllBattle_00001220(void*, u32);
void* f_DllBattle_00063F7C(void*);
}

static bool Fits(Unk_Side* me, u32 place, u32 kind) {
    if (kind == 0x46) {
        if (!f_DllBattle_00001218(f_DllBattle_00063F7C(me->v40(place)))) {
            return false;
        }
    } else if (kind == 0x47) {
        if (!f_DllBattle_00001220(f_DllBattle_00063F7C(me->v40(place)), 0x28)) {
            return false;
        }
    }
    return true;
}

//! DllBattle:0x0005BA64 f_DllBattle_0005BA64 set=fpreg
extern "C" u32 f_DllBattle_0005BA64(Unk_Side* me, u32 kind) {
    u32 count = 0;
    for (s32 i = 0; i < 6; i++) {
        if (me->places[i] != 0xFF && Fits(me, me->places[i], kind)) {
            count++;
        }
    }
    return count;
}

//! DllBattle:0x0007466C f_DllBattle_0007466C set=fpreg
extern "C" u32 f_DllBattle_0007466C(Unk_Side* me, s32 side, s32 want, u32 kind) {
    u32 out = 0;
    switch (side) {
        case 0:
            out = me->v158();
            break;
        case 2:
            out = me->v15C();
            break;
        default: {
            s32 count = -1;
            for (s32 i = 0; i < 6; i++) {
                if (Fits(me, me->places[i], kind)) {
                    count++;
                }
                if (want == count) {
                    return me->places[i];
                }
            }
        } break;
    }
    return out;
}

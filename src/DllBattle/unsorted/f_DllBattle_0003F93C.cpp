// file: src/main/unsorted/f_DllBattle_0003F93C.cpp
#include "types.h"

// Whether a step of the battle's script that has a condition is to be done: the condition is about the kind of battle,
// about the pokemon at the two places in question, or about their models. All names are guesses.

struct Unk_Look {
    u8 unk_0[0x354];
    bool changed;
};

struct Unk_PokeModel {
    u8 unk_0[0x164];
    Unk_Look* look;
    u8 unk_168[0x14];
    u8 size;
    u8 unk_17D[0x15];
    bool hidden;
};

struct Unk_BattleView {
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
    virtual u32 vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual bool v11C(u32 place);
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

    u8 unk_4[0xFC];
    Unk_PokeModel* models[6];
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
s32 f_DllBattle_0005BA64(Unk_BattleView* me, u32 kind);
}

//! DllBattle:0x0003F93C f_DllBattle_0003F93C
extern "C" bool f_DllBattle_0003F93C(Unk_BattleView* me, s32 condition) {
    switch (condition) {
    case 0xC:
        if (me->v64() == 0) {
            return true;
        }
        return false;
    case 0xA:
        if (me->v64() == 1) {
            return true;
        }
        return false;
    case 0xB:
        if (me->v64() != 2 && me->v64() != 3) {
            return false;
        }
        break;
    case 0xD:
        if (me->v64() == 4) {
            return true;
        }
        return false;
    case 0xE:
        if (me->v64() == 0) {
            return false;
        }
        break;
    case 0xF:
        if (me->v64() == 0 || me->v64() == 1) {
            return false;
        }
        break;
    case 0x10:
        if (me->v64() != 0 && me->v64() != 1) {
            return false;
        }
        break;
    case 0x14:
        if (!me->v11C(me->v158())) {
            return false;
        }
        break;
    case 0x15:
        if (me->v11C(me->v158())) {
            return false;
        }
        break;
    case 0x16:
        if (!me->v11C(me->v15C())) {
            return false;
        }
        break;
    case 0x17:
        if (me->v11C(me->v15C())) {
            return false;
        }
        break;
    case 0x18:
        if (!me->v11C(me->v158()) || !me->v11C(me->v15C())) {
            return false;
        }
        break;
    case 0x19:
        if (!me->v11C(me->v158()) || me->v11C(me->v15C())) {
            return false;
        }
        break;
    case 0x1A:
        if (me->v11C(me->v158()) || !me->v11C(me->v15C())) {
            return false;
        }
        break;
    case 0x1B:
        if (me->v11C(me->v158()) || me->v11C(me->v15C())) {
            return false;
        }
        break;
    case 0x1E:
        if (me->v64() != 0 || !me->v11C(me->v15C()) || me->models[me->v15C()]->size != 2) {
            return false;
        }
        break;
    case 0x28:
        if (f_DllBattle_0005BA64(me, 0) <= 1) {
            if (!me->models[me->v15C()]->hidden) {
                return false;
            }
        } else {
            f_DllBattle_000003A8(0, 0, 0);
        }
        break;
    case 0x29:
        if (me->models[me->v158()]->look->changed) {
            return false;
        }
        break;
    case 0x2A:
        if (!me->models[me->v158()]->look->changed) {
            return false;
        }
        break;
    case 0x2B:
        if (f_DllBattle_0005BA64(me, 0) <= 1) {
            if (me->models[me->v15C()]->look->changed) {
                return false;
            }
        } else {
            f_DllBattle_000003A8(0, 0, 0);
        }
        break;
    case 0x2C:
        if (f_DllBattle_0005BA64(me, 0) <= 1) {
            if (!me->models[me->v15C()]->look->changed) {
                return false;
            }
        } else {
            f_DllBattle_000003A8(0, 0, 0);
        }
        break;
    case 0x50:
        if (me->vF4() != 0) {
            return false;
        }
        break;
    }
    return true;
}

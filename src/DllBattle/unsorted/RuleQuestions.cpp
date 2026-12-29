#include "DllBattle/BattleCommander.h"

// Questions about the rules, the pokemon and the places of a battle (guesses).

struct Unk_Trainers {
    u8 unk_0[0xBC];
    u32 one[2][11];
};

struct Unk_RulePlace {
    u8 unk_0[0x886];
    u16 place;
};

struct Unk_GainSetup {
    u8 kind;
    u8 mode;
    u8 unk_2[0x8B];
    u8 unk_8D;
    u8 unk_8E[0x1A];
    u32 flags;
    u8 unk_AC[4];
    u8 unk_B0;
};

struct Unk_StepOwner {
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
    virtual u32 vB4();
    virtual u32 vB8();
};

struct Unk_OneStep {
    u8 second;
    u8 unk_1;
    u8 step;
    u8 unk_3[2];
};

struct Unk_Steps {
    u32 unk_0;
    Unk_StepOwner* owner;
    Unk_OneStep one[6];
};

struct Unk_ViewSystem {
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
    virtual u32 v7C();
    u8 unk_4[8];
    Unk_Rule* rule;
};

extern "C" {
u32 f_DllBattle_000009C8(void*);
void f_DllBattle_000009D8(void*, bool);
u32 f_DllBattle_00001A38(void*, u32);
u32 f_DllBattle_00001F30(u32);
u32 f_DllBattle_00001F38(void*, u32, u32);
u8 f_DllBattle_0004E4F8(Unk_Rule*, u32);
}

//! DllBattle:0x000D1E2C f_DllBattle_000D1E2C
extern "C" void* f_DllBattle_000D1E2C(Unk_PlayRule* me, u32 i) {
    if (i < 2) {
        return reinterpret_cast<Unk_Trainers*>(me->setup)->one[i];
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

static Unk_GainSetup* Setup(const Unk_PlayRule* rule) {
    return reinterpret_cast<Unk_GainSetup*>(rule->setup);
}

//! DllBattle:0x000D1E9C f_DllBattle_000D1E9C
extern "C" u32 f_DllBattle_000D1E9C(Unk_PlayRule* me, const BattlePokemon* pokemon) {
    const Unk_GainSetup* setup = Setup(me);
    if ((setup->flags & 0x80000) != 0 || setup->unk_B0 != 0 || setup->mode != 0) {
        return false;
    }
    if (setup->kind == 2) {
        return false;
    }
    if (setup->kind == 3) {
        if ((setup->flags & 0x400) == 0) {
            return false;
        }
        return true;
    }
    if (f_DllBattle_0007A770(pokemon->id) != 0) {
        return false;
    }
    if (Setup(me)->unk_8D == 0) {
        return true;
    }
    if (f_DllBattle_00001F30(reinterpret_cast<const Unk_RulePlace*>(me)->place) != 0) {
        return true;
    }
    return f_DllBattle_00001F38(Setup(me)->unk_8E, pokemon->species, pokemon->item) ^ 1;
}

//! DllBattle:0x000D1FD4 f_DllBattle_000D1FD4
extern "C" void f_DllBattle_000D1FD4(void** pokemon, u16* out) {
    u32 was = f_DllBattle_000009C8(*pokemon);
    out[1] = f_DllBattle_00001A38(*pokemon, 0);
    out[2] = f_DllBattle_00001A38(*pokemon, 1);
    out[3] = f_DllBattle_00001A38(*pokemon, 2);
    out[4] = f_DllBattle_00001A38(*pokemon, 3);
    out[5] = f_DllBattle_00001A38(*pokemon, 4);
    out[6] = f_DllBattle_00001A38(*pokemon, 5);
    f_DllBattle_000009D8(*pokemon, was != 0);
}

//! DllBattle:0x000D226C f_DllBattle_000D226C
extern "C" u32 f_DllBattle_000D226C(BattlePokemon* pokemon, u8 back) {
    if (back < 3) {
        s32 at = pokemon->hitRow - back;
        if (at < 0) {
            at += 3;
        }
        return pokemon->hitCounts[at];
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

//! DllBattle:0x000D22AC f_DllBattle_000D22AC set=fpreg
extern "C" u32 f_DllBattle_000D22AC(BattlePokemon* pokemon, u8 slot) {
    if (slot >= pokemon->moveCount) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return pokemon->moves[slot].now.unk_5_0 != 0;
}

static const Unk_OneStep* At(const Unk_Steps* me, u32 i) {
    if (i >= 6) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &me->one[i];
}

//! DllBattle:0x000D2A3C f_DllBattle_000D2A3C
extern "C" bool f_DllBattle_000D2A3C(const Unk_Steps* me, u32 i) {
    const Unk_OneStep* one = At(me, i);
    u32 all;
    if (one->second == 0) {
        all = me->owner->vB4();
    } else {
        all = me->owner->vB8();
    }
    return one->step < all;
}

//! DllBattle:0x000D2AF8 f_DllBattle_000D2AF8
extern "C" bool f_DllBattle_000D2AF8(Unk_ViewSystem* me) {
    if (me->rule != 0 && (me->v7C() == 1 || me->v7C() == 3)) {
        return true;
    }
    return false;
}

//! DllBattle:0x000D2C64 f_DllBattle_000D2C64
extern "C" u8 f_DllBattle_000D2C64(Unk_ViewSystem* me, u32 place) {
    if (me->rule == 0) {
        return place & 1;
    }
    u8 side;
    u8 index;
    f_DllBattle_000768E8(me->rule, f_DllBattle_0004E4F8(me->rule, place), &side, &index);
    return index;
}

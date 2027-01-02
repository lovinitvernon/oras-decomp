// file: src/main/unsorted/f_DllBattle_000797F8.cpp
#include "DllBattle/BattlePokemon.h"
#include "types.h"

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

// Whether a pokemon can leave, and what stops it (all names are guesses).

struct Unk_Places {
    BattlePokemon* Get(u8 id) const {
        if (id >= 24) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        if (list[id] == 0) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return list[id];
    }

    u8 unk_0[0x84];
    BattlePokemon* list[24];
};

static u32 TurnsOf(const Unk_Condition& wait) {
    switch (wait.kind) {
        case 2:
            return wait.turns;
        case 4:
            return wait.turns;
        default:
            return 0;
    }
}

struct Unk_Turns {
    // how long it still lasts, for the two kinds that end
    u32 Left() const {
        u32 turns = TurnsOf(wait);
        return turns != 0 && turns > turn ? turns - turn : 0;
    }

    u8 unk_0[0x5C];
    Unk_Condition wait;
    u8 unk_60[0x28];
    u32 turn;
    u8 unk_8C[0x1F0];
    u32 gravity;
};

struct Unk_Judge {
    void* rule;
    u32 unk_4;
    Unk_Places* field;
    u8 unk_C[0x34];
    Unk_Turns* turns;
};

extern "C" {
bool f_DllBattle_00075DB4(BattlePokemon* pokemon, u32 type);
u8 f_DllBattle_0007969C(void* rule, void* field, u8 id);
u32 f_DllBattle_000795DC(void* rule, void* field, u32 range, u8* out);
u32 f_DllBattle_0007A934(BattlePokemon* pokemon, u32 value);
u32 f_DllBattle_00079A5C(BattlePokemon* pokemon, Unk_Turns* turns);
}

// it does not stand on the ground
static bool Floats(const Unk_Judge* me, BattlePokemon* pokemon) {
    u32 item = f_DllBattle_00079A5C(pokemon, me->turns);
    if (me->turns->gravity != 0) {
        return false;
    }
    if (pokemon->conditions[CONDITION_SMACK_DOWN].kind != 0) {
        return false;
    }
    if (pokemon->conditions[21].kind != 0) {
        return false;
    }
    if (item == 0x116) {
        return false;
    }
    if (f_DllBattle_0007A934(pokemon, VALUE_WORKING_ABILITY) == 0x1A) {
        return true;
    }
    if (f_DllBattle_00075DB4(pokemon, 2)) {
        return true;
    }
    if (pokemon->conditions[CONDITION_MAGNET_RISE].kind != 0) {
        return true;
    }
    if (pokemon->conditions[CONDITION_TELEKINESIS].kind != 0) {
        return true;
    }
    return item == 0x21D;
}

static bool HasAbility(BattlePokemon* pokemon, u32 ability) {
    return f_DllBattle_0007A934(pokemon, VALUE_WORKING_ABILITY) == ability;
}

static bool HasType(BattlePokemon* pokemon, u32 type) {
    return f_DllBattle_00075DB4(pokemon, type);
}

//! DllBattle:0x000797F8 f_DllBattle_000797F8 set=fpreg
extern "C" u32 f_DllBattle_000797F8(Unk_Judge* me, BattlePokemon* pokemon, u8* who, u16* what) {
    if (f_DllBattle_00075DB4(pokemon, 7)) {
        return 5;
    }
    if (me->turns->Left() == 1) {
        return 4;
    }
    u8 found[8];
    u32 range = f_DllBattle_0007969C(me->rule, me->field, pokemon->id) | 0x100;
    u32 count = f_DllBattle_000795DC(me->rule, me->field, range, found);
    for (u32 i = 0; i < count; i++) {
        u8 id = found[i];
        BattlePokemon* other = me->field->Get(id);
        u16 ability = f_DllBattle_0007A934(other, VALUE_WORKING_ABILITY);
        if (ability == 0x17) {
            if (!HasAbility(pokemon, 0x17)) {
                *who = other->id;
                *what = ability;
                return 0;
            }
        } else if (ability == 0x47) {
            if (!Floats(me, pokemon)) {
                *who = other->id;
                *what = ability;
                return 0;
            }
        } else if (ability == 0x2A) {
            if (HasType(pokemon, 8)) {
                *who = other->id;
                *what = ability;
                return 0;
            }
        }
    }
    if (pokemon->conditions[CONDITION_CANNOT_ESCAPE].kind != 0 || pokemon->conditions[8].kind != 0 ||
        pokemon->conditions[21].kind != 0) {
        *who = pokemon->id;
        *what = 0;
        return 3;
    }
    return 5;
}

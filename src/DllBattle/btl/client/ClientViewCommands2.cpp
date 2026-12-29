#include "DllBattle/BattleCommander.h"

// More of what a client shows, one step after the other (guesses).

//! DllBattle:0x00009894 f_DllBattle_00009894
extern "C" bool f_DllBattle_00009894(Unk_Commander* me, u32* step, const u32* args) {
    u8 place = f_DllBattle_0007969C(me->rule, me->field, args[0]);
    u32 shown = f_DllBattle_00078E88(me->rule, place);
    switch (*step) {
        case 0:
            if (me->Skips()) {
                return true;
            }
            if (!me->rule->shows) {
                return true;
            }
            f_DllBattle_00045CEC(me->view, shown);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_0007AF14(me->view, shown)) {
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x00009ADC f_DllBattle_00009ADC
extern "C" bool f_DllBattle_00009ADC(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0: {
            u8 place = f_DllBattle_0007969C(me->rule, me->field, args[0]);
            u32 shown = f_DllBattle_00078E88(me->rule, place);
            f_DllBattle_00046D4C(me->view, static_cast<u8>(args[1]), shown);
            (*step)++;
            break;
        }
        case 1:
            return true;
    }
    return false;
}

//! DllBattle:0x00009B54 f_DllBattle_00009B54
extern "C" bool f_DllBattle_00009B54(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            f_DllBattle_000786B8(me->view, f_DllBattle_0007969C(me->rule, me->field, args[0]));
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_00078580(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x0000B050 f_DllBattle_0000B050
extern "C" bool f_DllBattle_0000B050(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            Unk_PlayRule* rule = me->rule;
            u8 pokemon = args[0];
            f_DllBattle_000456E8(me->view, f_DllBattle_00078E88(rule, pokemon), static_cast<u16>(args[1]));
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_00043C7C(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

static BattlePokemon* Get(Unk_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

static void Change(BattlePokemon* pokemon, u8 form) {
    f_DllBattle_00076C38(pokemon, 0);
    void* data = pokemon->savedPokemon;
    f_DllBattle_00000478(data, form);
    f_DllBattle_0007A234(pokemon, data, 1, 1);
}

//! DllBattle:0x0000C128 f_DllBattle_0000C128 set=fpreg
extern "C" bool f_DllBattle_0000C128(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0: {
            u32 shown = f_DllBattle_00078E88(me->rule, f_DllBattle_0007969C(me->rule, me->field, args[0]));
            BattlePokemon* pokemon = Get(me->field, args[0]);
            if (pokemon->species == 0x17E || pokemon->species == 0x17F) {
                Change(pokemon, args[1]);
            } else {
                f_DllBattle_000763F4(pokemon, static_cast<u8>(args[1]));
            }
            f_DllBattle_000414E8(me->view, shown);
            (*step)++;
            break;
        }
        case 1:
            if (f_DllBattle_0003F34C(me->view)) {
                (*step)++;
            }
            break;
        default:
            return true;
    }
    return false;
}

//! DllBattle:0x0000C260 f_DllBattle_0000C260
extern "C" bool f_DllBattle_0000C260(Unk_Commander* me, u32* step, const u32* args) {
    if (me->Skips()) {
        return true;
    }
    switch (*step) {
        case 0:
            f_DllBattle_0007AFE8(me->view, 1, f_DllBattle_0007969C(me->rule, me->field, args[0]), 1);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_0007AFCC(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x0000C4D8 f_DllBattle_0000C4D8
extern "C" bool f_DllBattle_0000C4D8(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            f_DllBattle_00041914(me->view);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_0003F584(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x0000CE18 f_DllBattle_0000CE18
extern "C" bool f_DllBattle_0000CE18(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            f_DllBattle_0003BBB0(me->view, static_cast<u8>(args[0]));
            (*step)++;
            break;
        default:
            if (f_DllBattle_000422A0(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

static void Leave(BattlePokemon* pokemon) {
    pokemon->hasIllusion = 0;
    pokemon->illusionPokemon = 0;
}

//! DllBattle:0x0000CE64 f_DllBattle_0000CE64 set=fpreg
extern "C" bool f_DllBattle_0000CE64(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0: {
            u8 id = args[0];
            u8 place = f_DllBattle_0007969C(me->rule, me->field, id);
            BattlePokemon* pokemon = Get(me->field, id);
            bool skips = me->Skips();
            Leave(pokemon);
            f_DllBattle_0004238C(me->view, place, skips);
            (*step)++;
            break;
        }
        case 1:
            if (f_DllBattle_0004173C(me->view)) {
                (*step)++;
            }
            break;
        default:
            return true;
    }
    return false;
}

//! DllBattle:0x0000D89C f_DllBattle_0000D89C
extern "C" bool f_DllBattle_0000D89C(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            f_DllBattle_0007B45C(me->view);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_0007B2EC(me->view)) {
                (*step)++;
            }
            break;
        case 2:
            f_DllBattle_0007A520(me->text, 1, 0xBD);
            f_DllBattle_0007A56C(me->view, me->text);
            (*step)++;
            break;
        case 3:
            if (f_DllBattle_0007B274(me->view)) {
                (*step)++;
            }
            break;
        default:
            return true;
    }
    return false;
}

//! DllBattle:0x0000DBA8 f_DllBattle_0000DBA8
extern "C" bool f_DllBattle_0000DBA8(Unk_Commander* me, u32* step, const u32* args) {
    if (*step == 0) {
        if (me->Skips()) {
            return true;
        }
        f_DllBattle_0003A02C(me->view, static_cast<u16>(args[0]));
        (*step)++;
    } else if (f_DllBattle_0003A284(me->view)) {
        return true;
    }
    return false;
}

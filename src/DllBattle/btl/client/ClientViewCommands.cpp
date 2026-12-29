#include "DllBattle/BattleCommander.h"

// What a client shows of a pokemon, one step after the other (guesses).

// Always true. Several functions of the game have this body; which one the game calls here is a guess.
extern "C" u32 f_DllBattle_0000F9EC(Unk_View* view, u32 shown);

static Unk_BattlePokemon* Get(Unk_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

//! DllBattle:0x00007294 f_DllBattle_00007294
extern "C" bool f_DllBattle_00007294(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            f_DllBattle_0003BDEC(me->view, f_DllBattle_0007969C(me->rule, me->field, args[0]));
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_0003A630(me->view)) {
                f_DllBattle_000786E4(Get(me->field, args[0]));
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x00007360 f_DllBattle_00007360
extern "C" bool f_DllBattle_00007360(Unk_Commander* me, u32* step, const u32* args) {
    u8 pokemon = args[0];
    switch (*step) {
        case 0:
            f_DllBattle_000786B8(me->view, f_DllBattle_0007969C(me->rule, me->field, pokemon));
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

//! DllBattle:0x000073D4 f_DllBattle_000073D4
extern "C" bool f_DllBattle_000073D4(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            if (me->Skips()) {
                return true;
            }
            f_DllBattle_0003BFE0(me->view, static_cast<u8>(args[0]), static_cast<u16>(args[1]));
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_0007B274(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

static void Mark(u8 id) {
    if (id < 0x18) {
        data_DllBattle_00007AA2[id] = 1;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}

//! DllBattle:0x00007D70 f_DllBattle_00007D70
extern "C" bool f_DllBattle_00007D70(Unk_Commander* me, u32* step, const u32* args) {
    u8 place = f_DllBattle_0007969C(me->rule, me->field, args[0]);
    switch (*step) {
        case 0:
            if (me->Skips()) {
                return true;
            }
            f_DllBattle_000783BC(me->view, place, 1);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_00078254(me->view, place)) {
                Mark(args[0]);
                (*step)++;
            }
            break;
        default:
            return true;
    }
    return false;
}

static u32 ShownOf(Unk_PlayRule* rule, Unk_Field* field, u8 id) {
    u8 place = f_DllBattle_0007969C(rule, field, id);
    if (place == 10) {
        return 0xFF;
    }
    return f_DllBattle_00078E88(rule, place);
}

//! DllBattle:0x00008378 f_DllBattle_00008378 set=fpreg
extern "C" bool f_DllBattle_00008378(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0: {
            Unk_BattlePokemon* user = Get(me->field, args[0]);
            Unk_BattlePokemon* target = Get(me->field, args[1]);
            u32 first = ShownOf(me->rule, me->field, args[0]);
            u32 second = ShownOf(me->rule, me->field, args[1]);
            f_DllBattle_0002A6B0(user, target);
            f_DllBattle_0003BC90(me->view, first, second);
            (*step)++;
            break;
        }
        case 1:
            if (f_DllBattle_0003A460(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x000084E4 f_DllBattle_000084E4 set=fpreg
extern "C" bool f_DllBattle_000084E4(Unk_Commander* me, u32* step, const u32* args) {
    u8 id = args[0];
    Unk_BattlePokemon* pokemon = Get(me->field, id);
    u32 shown = ShownOf(me->rule, me->field, id);
    bool seen = shown != 0xFF && f_DllBattle_0000F9EC(me->view, shown);
    switch (*step) {
        case 0:
            if (!seen || f_DllBattle_00077DCC(reinterpret_cast<Unk_Rule*>(me->rule), pokemon) < 0x96 ||
                f_DllBattle_00077D8C(pokemon) == 0) {
                return true;
            }
            f_DllBattle_0003BD34(me->view, shown);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_0003A480(me->view, shown)) {
                (*step)++;
            }
            break;
        default:
            return true;
    }
    return false;
}

//! DllBattle:0x00008624 f_DllBattle_00008624
extern "C" bool f_DllBattle_00008624(Unk_Commander* me, u32* step, const u32* args) {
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
            f_DllBattle_00042680(me->view, shown);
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

//! DllBattle:0x000086E4 f_DllBattle_000086E4
extern "C" bool f_DllBattle_000086E4(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            f_DllBattle_0003F064(me->view, f_DllBattle_0007969C(me->rule, me->field, args[0]));
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_0003DD10(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x00008958 f_DllBattle_00008958
extern "C" bool f_DllBattle_00008958(Unk_Commander* me, u32* step, const u32* args) {
    u8 place = f_DllBattle_0007969C(me->rule, me->field, args[0]);
    switch (*step) {
        case 0:
            f_DllBattle_00077CD0(me->view, place);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_00077C50(me->view, place)) {
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x000089D4 f_DllBattle_000089D4
extern "C" bool f_DllBattle_000089D4(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            f_DllBattle_0007C6A0(me->view, 2);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_0007C68C(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x00008B34 f_DllBattle_00008B34
extern "C" bool f_DllBattle_00008B34(Unk_Commander* me, u32* step, const u32* args) {
    u8 pokemon = args[0];
    u8 place = f_DllBattle_0007969C(me->rule, me->field, pokemon);
    switch (*step) {
        case 0:
            if (me->Skips()) {
                return true;
            }
            if (!me->rule->shows) {
                return true;
            }
            if (args[1] != 0) {
                f_DllBattle_0003F36C(me->view, place);
                (*step)++;
            } else {
                f_DllBattle_0003D924(me->view, place);
                *step += 2;
            }
            break;
        case 1:
            if (f_DllBattle_0003EF70(me->view, place)) {
                return true;
            }
            break;
        case 2:
            if (f_DllBattle_0003BCFC(me->view, place)) {
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x00008C30 f_DllBattle_00008C30 set=fpreg
extern "C" bool f_DllBattle_00008C30(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0:
            f_DllBattle_0007AFE8(me->view, static_cast<u16>(args[2]),
                                 f_DllBattle_0007969C(me->rule, me->field, args[0]), static_cast<u8>(args[1]));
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

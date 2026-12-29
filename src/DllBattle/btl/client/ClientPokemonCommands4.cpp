#include "DllBattle/BattleCommander.h"

// Commands a client of a battle gets about a pokemon: a mark, and a new form or ability that is shown (guesses).

static Unk_BattlePokemon* Get(Unk_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

static void SetBit(u8* bits, u32 at) {
    u8 bit;
    u8 byte = at >> 3;
    bit = at & 7;
    bits[byte] |= 1 << bit;
}

//! DllBattle:0x0000C954 f_DllBattle_0000C954 set=fpreg
extern "C" bool f_DllBattle_0000C954(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    u8 at = args[1];
    SetBit(pokemon->flags169, at);
    return true;
}

//! DllBattle:0x0000C9D4 f_DllBattle_0000C9D4
extern "C" bool f_DllBattle_0000C9D4(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    u8 at = args[1];
    SetBit(pokemon->flags169 + 3, at);
    return true;
}

static void Seen(u8 id) {
    if (id < 0x18) {
        data_DllBattle_00007AA2[id] = 1;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}

extern "C" {
bool f_DllBattle_00075E58(Unk_View* view, u32 at);
void f_DllBattle_00044B08(Unk_View* view, u32 at);
}

//! DllBattle:0x0000FC04 f_DllBattle_0000FC04 set=fpreg
extern "C" bool f_DllBattle_0000FC04(Unk_Commander* me, u32* step, const u32* args) {
    u8 who = args[0];
    u32 at = f_DllBattle_0007969C(me->rule, me->field, who);
    switch (*step) {
        case 0:
            if (me->Skips()) {
                Unk_BattlePokemon* pk = Get(me->field, who);
                u8 say = args[1];
                pk->unk_14E = say;
                return true;
            }
            f_DllBattle_000783BC(me->view, at, 0);
            *step += 1;
            break;
        case 1:
            if (f_DllBattle_00078254(me->view, at)) {
                Unk_BattlePokemon* pk = Get(me->field, who);
                u8 say = args[1];
                pk->unk_14E = say;
                f_DllBattle_00044B08(me->view, at);
                *step += 1;
            }
            break;
        case 2:
            if (f_DllBattle_00075E58(me->view, at)) {
                Seen(who);
                *step += 1;
            }
            break;
        default:
            return true;
    }
    return false;
}

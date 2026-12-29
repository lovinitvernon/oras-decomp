#include "DllBattle/BattleCommander.h"

// What a client writes to its pokemon when the server says so: stages, moves, causes (guesses).

static BattlePokemon* Get(Unk_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

static void Raise(BattlePokemon* pokemon, u8 stat, u8 amount) {
    s8* stage;
    switch (stat) {
        case 1:
            stage = &pokemon->stages[0];
            break;
        case 2:
            stage = &pokemon->stages[1];
            break;
        case 3:
            stage = &pokemon->stages[2];
            break;
        case 4:
            stage = &pokemon->stages[3];
            break;
        case 5:
            stage = &pokemon->stages[4];
            break;
        case 6:
            stage = &pokemon->stages[5];
            break;
        case 7:
            stage = &pokemon->stages[6];
            break;
        default:
            f_DllBattle_000003A8(0, 0, 0);
            return;
    }
    if (*stage < 12) {
        if (*stage + amount > 12) {
            amount = 12 - *stage;
        }
        *stage += amount;
    }
}

//! DllBattle:0x00007C54 f_DllBattle_00007C54
extern "C" bool f_DllBattle_00007C54(Unk_Commander* me, u32* step, const u32* args) {
    BattlePokemon* pokemon = Get(me->field, args[0]);
    Raise(pokemon, args[1], args[2]);
    return true;
}

static void Lower(BattlePokemon* pokemon, u8 stat, u8 amount) {
    s8* stage;
    switch (stat) {
        case 1:
            stage = &pokemon->stages[0];
            break;
        case 2:
            stage = &pokemon->stages[1];
            break;
        case 3:
            stage = &pokemon->stages[2];
            break;
        case 4:
            stage = &pokemon->stages[3];
            break;
        case 5:
            stage = &pokemon->stages[4];
            break;
        case 6:
            stage = &pokemon->stages[5];
            break;
        case 7:
            stage = &pokemon->stages[6];
            break;
        default:
            f_DllBattle_000003A8(0, 0, 0);
            return;
    }
    s8 now = *stage;
    if (now > 0) {
        if (now - amount < 0) {
            amount = now;
        }
        *stage = now - amount;
    }
}

//! DllBattle:0x00008E30 f_DllBattle_00008E30
extern "C" bool f_DllBattle_00008E30(Unk_Commander* me, u32* step, const u32* args) {
    BattlePokemon* pokemon = Get(me->field, args[0]);
    Lower(pokemon, args[1], args[2]);
    return true;
}

//! DllBattle:0x00009C24 f_DllBattle_00009C24 set=fpreg
extern "C" bool f_DllBattle_00009C24(Unk_Commander* me, u32* step, const u32* args) {
    BattlePokemon* pokemon = Get(me->field, args[0]);
    if (args[1] != 0x1F && args[2] != 0) {
        Unk_CausePair cause;
        BattlePokemon* other = Get(me->field, args[1]);
        cause.move = args[2];
        cause.pokemon = other;
        f_DllBattle_000D1150(me->rule, pokemon, &cause);
    } else {
        f_DllBattle_000D1150(me->rule, pokemon, 0);
    }
    return true;
}

static void SetHit(BattleHit* hit, u8 attacker, u8 b, u16 move, u8 c, u16 damage) {
    hit->move = move;
    hit->damage = damage;
    hit->unk_4 = c;
    hit->attacker = attacker;
    hit->unk_6 = b;
}

//! DllBattle:0x0000DE08 f_DllBattle_0000DE08
extern "C" bool f_DllBattle_0000DE08(Unk_Commander* me, u32* step, const u32* args) {
    BattlePokemon* pokemon = Get(me->field, args[0]);
    BattleHit hit;
    SetHit(&hit, args[1], args[2], args[4], args[3], args[5]);
    f_DllBattle_00075FD0(pokemon, &hit);
    return true;
}

static void Remember(BattlePokemon* pokemon, u8 a, bool same, u8 type, u16 move, u16 encoreMove) {
    u16 old = pokemon->lastMove;
    pokemon->encoreMove = encoreMove;
    pokemon->lastMove = move;
    pokemon->unk_15E = a;
    pokemon->lastMoveType = type;
    if (old != move) {
        pokemon->sameMoveCount = same;
    } else if (same) {
        pokemon->sameMoveCount++;
    } else {
        pokemon->sameMoveCount = 0;
    }
}

//! DllBattle:0x0000E000 f_DllBattle_0000E000
extern "C" bool f_DllBattle_0000E000(Unk_Commander* me, u32* step, const u32* args) {
    BattlePokemon* pokemon = Get(me->field, args[0]);
    Remember(pokemon, args[1], args[2] != 0, args[3], args[4], args[5]);
    return true;
}

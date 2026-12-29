#include "DllBattle/BattleCommander.h"

// What a client writes to its pokemon when the server says so (guesses).

static Unk_BattlePokemon* Get(Unk_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

static void Heal(Unk_BattlePokemon* pokemon, u16 amount) {
    pokemon->unk_10 += amount;
    if (pokemon->unk_10 > pokemon->unk_E) {
        pokemon->unk_10 = pokemon->unk_E;
    }
}

//! DllBattle:0x00007AC0 f_DllBattle_00007AC0 set=fpreg
extern "C" bool f_DllBattle_00007AC0(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    Heal(pokemon, args[1]);
    return true;
}

//! DllBattle:0x00007B38 f_DllBattle_00007B38
extern "C" bool f_DllBattle_00007B38(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    pokemon->unk_10 = 0;
    f_DllBattle_00000400(pokemon->unk_0);
    return true;
}

static Unk_BattleMove* Move(Unk_BattlePokemon* pokemon, u8 slot) {
    if (slot >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &pokemon->moves[slot];
}

//! DllBattle:0x00007B9C f_DllBattle_00007B9C set=fpreg
extern "C" bool f_DllBattle_00007B9C(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    u8 slot = args[1];
    u8 amount = args[2];
    Unk_BattleMove* move = Move(pokemon, slot);
    move->now.points += amount;
    if (move->now.points > move->now.unk_3) {
        move->now.points = move->now.unk_3;
    }
    if (move->unk_C[0] != 0) {
        move->own.points = move->now.points;
    }
    return true;
}

//! DllBattle:0x0000B51C f_DllBattle_0000B51C set=fpreg
extern "C" bool f_DllBattle_0000B51C(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    u8 slot = args[1];
    u8 amount = args[2];
    Unk_BattleMove* move = Move(pokemon, slot);
    move->own.points += amount;
    if (move->own.points > move->own.unk_3) {
        move->own.points = move->own.unk_3;
    }
    if (move->unk_C[0] != 0) {
        move->now.points = move->own.points;
    }
    return true;
}

//! DllBattle:0x00008758 f_DllBattle_00008758 set=fpreg
extern "C" bool f_DllBattle_00008758(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    u16 amount = args[1];
    if (pokemon->unk_10 > amount) {
        pokemon->unk_10 -= amount;
    } else {
        pokemon->unk_10 = 0;
        f_DllBattle_00000400(pokemon->unk_0);
    }
    return true;
}

//! DllBattle:0x000087DC f_DllBattle_000087DC set=fpreg
extern "C" bool f_DllBattle_000087DC(Unk_Commander* me, u32* step, const u32* args) {
    u8 id = args[0];
    u8 slot = args[1];
    u8 amount = args[2];
    f_DllBattle_0007B158(Get(me->field, id), slot, amount);
    return true;
}

//! DllBattle:0x00008848 f_DllBattle_00008848 set=fpreg
extern "C" bool f_DllBattle_00008848(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    pokemon->unk_12 = args[1];
    return true;
}

//! DllBattle:0x00008DD8 f_DllBattle_00008DD8
extern "C" bool f_DllBattle_00008DD8(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    f_DllBattle_0002A904(pokemon);
    return true;
}

//! DllBattle:0x00008F48 f_DllBattle_00008F48
extern "C" bool f_DllBattle_00008F48(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    f_DllBattle_000778FC(pokemon, 1, static_cast<u8>(args[1]));
    f_DllBattle_000778FC(pokemon, 2, static_cast<u8>(args[2]));
    f_DllBattle_000778FC(pokemon, 3, static_cast<u8>(args[3]));
    f_DllBattle_000778FC(pokemon, 4, static_cast<u8>(args[4]));
    f_DllBattle_000778FC(pokemon, 5, static_cast<u8>(args[5]));
    f_DllBattle_000778FC(pokemon, 6, static_cast<u8>(args[6]));
    f_DllBattle_000778FC(pokemon, 7, static_cast<u8>(args[7]));
    u8 count = args[8];
    if (count <= 3) {
        pokemon->unk_155 = count;
    }
    return true;
}

//! DllBattle:0x0000903C f_DllBattle_0000903C
extern "C" bool f_DllBattle_0000903C(Unk_Commander* me, u32* step, const u32* args) {
    u8 id = args[0];
    u8 slot = args[1];
    Unk_BattlePokemon* pokemon = Get(me->field, id);
    Unk_BattleMove* move = &pokemon->moves[slot];
    if (move->now.unk_5_4 == 0) {
        move->now.unk_5_4 = 1;
        pokemon->unk_156++;
    }
    move->now.unk_5_0 = 1;
    if (move->unk_C[0] != 0) {
        move->own.unk_5_0 = move->now.unk_5_0;
        move->own.unk_5_4 = move->now.unk_5_4;
    }
    return true;
}

//! DllBattle:0x00009D18 f_DllBattle_00009D18
extern "C" bool f_DllBattle_00009D18(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    pokemon->stages[0] = 6;
    pokemon->stages[1] = 6;
    pokemon->stages[2] = 6;
    pokemon->stages[3] = 6;
    pokemon->stages[4] = 6;
    pokemon->stages[5] = 6;
    pokemon->stages[6] = 6;
    return true;
}

//! DllBattle:0x0000C8A4 f_DllBattle_0000C8A4
extern "C" bool f_DllBattle_0000C8A4(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    s8* stages = pokemon->stages;
    if (stages[0] < 6) {
        stages[0] = 6;
    }
    if (stages[1] < 6) {
        stages[1] = 6;
    }
    if (stages[2] < 6) {
        stages[2] = 6;
    }
    if (stages[3] < 6) {
        stages[3] = 6;
    }
    if (stages[4] < 6) {
        stages[4] = 6;
    }
    if (stages[5] < 6) {
        stages[5] = 6;
    }
    if (stages[6] < 6) {
        stages[6] = 6;
    }
    return true;
}

//! DllBattle:0x00009D8C f_DllBattle_00009D8C set=fpreg
extern "C" bool f_DllBattle_00009D8C(Unk_Commander* me, u32* step, const u32* args) {
    u8 kind = args[1];
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    u16 value = args[2];
    f_DllBattle_00077650(pokemon, kind, value);
    return true;
}

static void SetWeight(Unk_BattlePokemon* pokemon, u16 weight) {
    if (weight == 0) {
        weight = 1;
    }
    pokemon->unk_150 = weight;
}

//! DllBattle:0x00009DFC f_DllBattle_00009DFC set=fpreg
extern "C" bool f_DllBattle_00009DFC(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    SetWeight(pokemon, args[1]);
    return true;
}

//! DllBattle:0x0000B3FC f_DllBattle_0000B3FC set=fpreg
extern "C" bool f_DllBattle_0000B3FC(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    Unk_BattlePokemon* other = Get(me->field, args[1]);
    f_DllBattle_0002ADF0(other, pokemon);
    return true;
}

//! DllBattle:0x0000B4A8 f_DllBattle_0000B4A8 set=fpreg
extern "C" bool f_DllBattle_0000B4A8(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    u8 type = args[1];
    if (pokemon->types[0] != type && pokemon->types[1] != type) {
        pokemon->types[2] = type;
    }
    return true;
}

//! DllBattle:0x0000C6FC f_DllBattle_0000C6FC set=fpreg
extern "C" bool f_DllBattle_0000C6FC(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    s32 change = args[1];
    if (change > 0) {
        if (pokemon->unk_155 < 3) {
            pokemon->unk_155 += change;
            if (pokemon->unk_155 > 3) {
                pokemon->unk_155 = 3;
            }
        }
    } else {
        change = -change;
        if (pokemon->unk_155 != 0) {
            pokemon->unk_155 = pokemon->unk_155 > change ? pokemon->unk_155 - change : 0;
        }
    }
    return true;
}

//! DllBattle:0x0000C7A4 f_DllBattle_0000C7A4 set=fpreg
extern "C" bool f_DllBattle_0000C7A4(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    pokemon->unk_14 = args[1];
    pokemon->unk_12 = 0;
    return true;
}

static void Spend(Unk_BattlePokemon* pokemon, u8 slot, u8 amount) {
    if (pokemon->moves[slot].unk_C[0] == 0) {
        s32 left = pokemon->moves[slot].own.points - amount;
        if (left < 0) {
            left = 0;
        }
        pokemon->moves[slot].own.points = left;
        f_DllBattle_00000488(pokemon->unk_0, slot, static_cast<u8>(left));
    }
}

//! DllBattle:0x0000C80C f_DllBattle_0000C80C set=fpreg
extern "C" bool f_DllBattle_0000C80C(Unk_Commander* me, u32* step, const u32* args) {
    u8 id = args[0];
    u8 slot = args[1];
    u8 amount = args[2];
    Spend(Get(me->field, id), slot, amount);
    return true;
}

//! DllBattle:0x0000CFFC f_DllBattle_0000CFFC set=fpreg
extern "C" bool f_DllBattle_0000CFFC(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    f_DllBattle_00076190(pokemon, static_cast<u16>(args[1]));
    return true;
}

//! DllBattle:0x0000DE98 f_DllBattle_0000DE98 set=fpreg
extern "C" bool f_DllBattle_0000DE98(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    u8 value = args[1];
    pokemon->unk_14E = value;
    return true;
}

//! DllBattle:0x0000B5D4 f_DllBattle_0000B5D4 set=fpreg
extern "C" bool f_DllBattle_0000B5D4(Unk_Commander* me, u32* step, const u32* args) {
    Unk_BattlePokemon* pokemon = Get(me->field, args[0]);
    for (u32 i = 0; i < 6; i++) {
        u32 value = args[i + 1];
        if (value != 0) {
            f_DllBattle_00076B00(pokemon, data_DllBattle_000DB274[i], static_cast<u8>(value));
        }
    }
    return true;
}

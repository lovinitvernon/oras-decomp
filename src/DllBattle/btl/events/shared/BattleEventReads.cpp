#include "DllBattle/BattleFlow.h"

// What event handlers ask about a pokemon, a move and a place (guesses).

struct Unk_Place {
    u8 used;
    u8 side;
    u8 pokemon;
};

struct Unk_Places {
    Unk_Place list[10];
};

//! DllBattle:0x0004E7BC f_DllBattle_0004E7BC
extern "C" u32 f_DllBattle_0004E7BC(u16 move) {
    u32 kind = f_DllBattle_00000858(move);
    if (f_DllBattle_000004A0(move, 10) != 0) {
        return 1;
    }
    switch (kind) {
        case 4:
            if (static_cast<u16>(f_DllBattle_000004A0(move, 0xB)) == 8) {
                return 0;
            }
            return 1;
        case 6:
            return 1;
        case 7: {
            u32 count = f_DllBattle_00001550(move);
            for (u32 i = 0; i < count; i++) {
                s32 value;
                f_DllBattle_00001558(move, i, &value);
                if (value < 0) {
                    return 0;
                }
            }
            return 1;
        }
    }
    return move == 0x122;
}

static BattlePokemon* Get(Unk_Field* field, u32 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

//! DllBattle:0x0004EE28 f_DllBattle_0004EE28 set=fpreg
extern "C" u32 f_DllBattle_0004EE28(Unk_Flow* flow, u8 id) {
    BattlePokemon* pokemon = Get(flow->field, id);
    if (f_DllBattle_0007A934(pokemon, VALUE_WORKING_ABILITY) == 0x67 ||
        pokemon->conditions[CONDITION_EMBARGO].kind != 0) {
        return 0;
    }
    if (flow->rules->Has(7)) {
        return 0;
    }
    return Get(flow->field, id)->item;
}

static u32 Scale(u32 value, u32 factor) {
    u32 all = value * factor;
    u32 whole = all >> 12;
    if ((all & 0xFFF) > 0x800) {
        whole++;
    }
    return whole;
}

static u32 Factor(Unk_Flow* flow, BattlePokemon* pokemon) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, pokemon->Id());
    f_DllBattle_0006D9E0(0x36, 0x1000, 0x19A, 0x20000);
    f_DllBattle_000716F0(flow, 0x84);
    u32 factor = f_DllBattle_00071668(0x36);
    f_DllBattle_000715CC();
    return factor;
}

//! DllBattle:0x0004F918 f_DllBattle_0004F918 set=fpreg
extern "C" s32 f_DllBattle_0004F918(Unk_Flow* flow, u32 id) {
    BattlePokemon* pokemon = Get(flow->field, id);
    u32 factor = Factor(flow, pokemon);
    u32 weight = Scale(pokemon->weight, factor);
    if (weight == 0) {
        weight = 1;
    }
    return weight;
}

//! DllBattle:0x0004FF6C f_DllBattle_0004FF6C
extern "C" u32 f_DllBattle_0004FF6C(Unk_Flow* flow, u8 id) {
    BattlePokemon* pokemon = Get(flow->field, id);
    if (pokemon->counters[4] != 0 && static_cast<u8>(pokemon->counters[4] - 1) < 0x18) {
        return 1;
    }
    if (Get(flow->field, id)->conditions[0x21].kind != 0) {
        return 1;
    }
    return 0;
}

static u8 At(const Unk_Places* places, u8 at) {
    if (at >= 10) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (places->list[at].used == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return places->list[at].pokemon;
}

//! DllBattle:0x0004F2C0 f_DllBattle_0004F2C0
extern "C" u8 f_DllBattle_0004F2C0(Unk_Flow* flow, u8 at) {
    return At(reinterpret_cast<Unk_Places*>(flow->places), at);
}

//! DllBattle:0x0004FF0C f_DllBattle_0004FF0C
extern "C" u32 f_DllBattle_0004FF0C(Unk_EventFactor* factor, u32 at) {
    if (at >= 7) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return factor->unk_1C[at];
}

//! DllBattle:0x00050EC8 f_DllBattle_00050EC8 set=fpreg
extern "C" void f_DllBattle_00050EC8(Unk_EventFactor* factor, u32 at, u32 value) {
    if (at >= 7) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    factor->unk_1C[at] = value;
}

//! DllBattle:0x000510C0 f_DllBattle_000510C0 set=fpreg
extern "C" u8 f_DllBattle_000510C0(BattlePokemon* pokemon, u8 slot) {
    if (slot >= pokemon->moveCount) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return pokemon->moves[slot].now.maxPoints - pokemon->moves[slot].now.points;
}

#include "DllBattle/BattleFlow.h"

// What a pokemon in battle, its team and its moves are like (guesses).

struct Unk_Names {
    u32 unk_0;
    Unk_Field* field;
    void* unk_8;
};

extern "C" {
u32 f_DllBattle_000001A0(void* a, u32 b, void* c);
extern Unk_Names data_DllBattle_0000F404;
u32 f_DllBattle_00000690(u32 a);
u32 f_DllBattle_000009B0(void* a);
}

static BattlePokemon* Get(Unk_Field* field, u8 pokemon) {
    if (pokemon >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[pokemon] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[pokemon];
}

// the lasting data of the pokemon that the player sees
static void* Shown(const BattlePokemon* pokemon) {
    if (pokemon->illusionPokemon != 0 && pokemon->hasIllusion) {
        return pokemon->illusionPokemon;
    }
    return pokemon->savedPokemon;
}

//! DllBattle:0x00052790 f_DllBattle_00052790 set=fpreg
extern "C" u32 f_DllBattle_00052790(u8 pokemon, void* to) {
    BattlePokemon* named = Get(data_DllBattle_0000F404.field, pokemon);
    return f_DllBattle_000001A0(data_DllBattle_0000F404.unk_8, reinterpret_cast<u32>(to), Shown(named));
}

//! DllBattle:0x00056148 f_DllBattle_00056148 set=fpreg
extern "C" u16 f_DllBattle_00056148(BattlePokemon* pokemon, u8 slot, u8* points, u8* most) {
    if (slot >= pokemon->moveCount) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    *points = pokemon->moves[slot].now.points;
    *most = pokemon->moves[slot].now.maxPoints;
    return pokemon->moves[slot].now.move;
}

//! DllBattle:0x00056714 f_DllBattle_00056714
extern "C" u32 f_DllBattle_00056714(BattlePokemon* pokemon, u8 slot) {
    if (slot < pokemon->moveCount) {
        return pokemon->moves[slot].now.points;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

//! DllBattle:0x00056F24 f_DllBattle_00056F24
extern "C" u8 f_DllBattle_00056F24(BattlePokemon* pokemon, u32 slot) {
    if (pokemon->moves[slot].own.move == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return pokemon->moves[slot].own.maxPoints - pokemon->moves[slot].own.points;
}

//! DllBattle:0x00056F68 f_DllBattle_00056F68
extern "C" u8 f_DllBattle_00056F68(BattlePokemon* pokemon, u32 slot) {
    if (pokemon->moves[slot].own.move == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return pokemon->moves[slot].own.points;
}

//! DllBattle:0x00058C4C f_DllBattle_00058C4C
extern "C" BattlePokemon* f_DllBattle_00058C4C(Unk_Flow* flow, u8 pokemon) {
    return Get(flow->field, pokemon);
}

//! DllBattle:0x0005ADD4 f_DllBattle_0005ADD4 set=fpreg
extern "C" u16 f_DllBattle_0005ADD4(BattlePokemon* pokemon, u8 slot) {
    if (slot >= pokemon->moveCount) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return pokemon->moves[slot].now.move;
}

//! DllBattle:0x0005BCEC f_DllBattle_0005BCEC
extern "C" u32 f_DllBattle_0005BCEC(BattlePokemon* pokemon, u32 condition) {
    if (condition >= 0x26) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return pokemon->conditions[condition].kind != 0;
}

//! DllBattle:0x0007399C f_DllBattle_0007399C
extern "C" u32 f_DllBattle_0007399C(BattlePokemon* pokemon) {
    for (u32 i = 1; i < 6; i++) {
        if (pokemon->conditions[i].kind != 0) {
            return i;
        }
    }
    return 0;
}

struct Unk_Client {
    u8 unk_0[0xBC];
    u8 unk_BC;
};

//! DllBattle:0x00075B9C f_DllBattle_00075B9C
extern "C" u8 f_DllBattle_00075B9C(Unk_Rule* self, u8 side) {
    switch (self->setup->mode) {
        case 2:
            return 3;
        case 1:
            if (self->setup->unk_49 != 0) {
                if (self->setup->unk_0 == 3) {
                    return 1;
                }
                u32 other = self->setup->unk_4C[(side + 2) & 3];
                if (other != 0 && f_DllBattle_00000690(other) != 0) {
                    return 1;
                }
            }
            return 2;
        case 0:
        case 3:
            return 1;
        case 4:
            return self->clients[side]->unk_BC;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 1;
}

union Unk_Word {
    struct {
        u32 kind : 3;
        u32 turns : 6;
        u32 value : 16;
        u32 rest : 7;
    } a;
    struct {
        u32 kind : 3;
        u32 turns : 12;
        u32 value : 16;
        u32 rest : 1;
    } b;
};

//! DllBattle:0x00077808 f_DllBattle_00077808
extern "C" u32 f_DllBattle_00077808(Unk_Word time) {
    u32 kind = time.a.kind;
    if (kind == 1) {
        return time.a.value;
    }
    if (kind == 3) {
        return time.a.value;
    }
    if (kind == 4) {
        return time.b.value;
    }
    if (kind == 2) {
        return time.a.value;
    }
    return 0;
}

static bool Is(BattlePokemon* pokemon, u16 species, u8 form) {
    return pokemon->species == species && pokemon->form == form;
}

//! DllBattle:0x00077DCC f_DllBattle_00077DCC
extern "C" u32 f_DllBattle_00077DCC(Unk_Rule* rule, BattlePokemon* pokemon) {
    u8 mode = rule->setup->unk_0;
    if (mode != 0 && mode != 1) {
        return 0;
    }
    if (f_DllBattle_000009B0(pokemon->savedPokemon) != 0) {
        return 0;
    }
    if (Is(pokemon, 0x17E, 1) || Is(pokemon, 0x17F, 1)) {
        return 0;
    }
    if (f_DllBattle_0007A770(pokemon->id) != 0) {
        return 0;
    }
    return pokemon->unk_154;
}

//! DllBattle:0x00077FC4 f_DllBattle_00077FC4
extern "C" u32 f_DllBattle_00077FC4(Unk_Flow* flow, u8 pokemon, u16 move) {
    return f_DllBattle_00078024(flow->rule, flow->field, Get(flow->field, pokemon), move);
}

static bool IsUp(BattlePokemon* pokemon) {
    return f_DllBattle_0007A934(pokemon, VALUE_HEALTH) != 0;
}

static bool CanFight(BattlePokemon* pokemon) {
    return f_DllBattle_00000850(pokemon->savedPokemon, 2) == 0 && IsUp(pokemon);
}

//! DllBattle:0x00079794 f_DllBattle_00079794 set=fpreg
extern "C" u8 f_DllBattle_00079794(Unk_Party* party) {
    s32 i = 0;
    u32 count = 0;
    for (i = 0; i < party->count; i++) {
        if (CanFight(party->pokemon[i])) {
            count++;
        }
    }
    return count;
}

//! DllBattle:0x00079A5C f_DllBattle_00079A5C
extern "C" u16 f_DllBattle_00079A5C(BattlePokemon* pokemon, Unk_Rules* rules) {
    if (rules->Has(7) || pokemon->conditions[CONDITION_EMBARGO].kind != 0 ||
        f_DllBattle_0007A934(pokemon, VALUE_WORKING_ABILITY) == 0x67) {
        return 0;
    }
    return pokemon->item;
}

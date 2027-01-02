// file: src/main/unsorted/f_DllBattle_00088F64.cpp
#include "DllBattle/BattleTypes.h"

// Asks whether one of the pokemon that wait could hurt the other one while the one in front can not (guesses).

struct Unk_Thinker {
    Unk_Rule* rule;
    void* rules;
    Unk_Field* field;
    u8 pad_C[0x10];
    BattlePokemon* mine;
    BattlePokemon* other;
    u8 pad_24[0x9E];
    u8 place;
};

extern "C" {
u32 f_DllBattle_000593F8(void*, u32, u32, u32, u32, u32);
u32 f_DllBattle_00075B9C(Unk_Rule*, u8);
u32 f_DllBattle_0007A934(BattlePokemon* pokemon, u32 value);
}

static u8 SideOf(const Unk_Rule* rule, u8 place) {
    if (place >= 10) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return rule->sides[place];
}

static u32 MoveAt(BattlePokemon* poke, u8 i) {
    if (i >= poke->moveCount) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return poke->moves[i].now.move;
}

static bool CanHurt(Unk_Thinker* me, BattlePokemon* mine, BattlePokemon* other, bool more) {
    u32 best = 0;
    u32 a = mine->id;
    u32 b = other->id;
    u32 count = mine->moveCount;
    for (u32 i = 0; i < count; i++) {
        u32 now = f_DllBattle_000593F8(me->rules, a, b, MoveAt(mine, i), 1, more);
        if (best < now) {
            best = now;
        }
    }
    return best != 0;
}

static BattlePokemon* PokemonAt(Unk_Party* party, u8 index) {
    return index < party->count ? party->pokemon[index] : 0;
}

//! DllBattle:0x00088F64 f_DllBattle_00088F64 set=fpreg
extern "C" u32 f_DllBattle_00088F64(Unk_Thinker* me, const u32* args) {
    bool more = args[0] != 0;
    u8 side = SideOf(me->rule, me->place);
    Unk_Party* party = me->field->Party(side);
    u32 start = f_DllBattle_00075B9C(me->rule, side);
    u32 count = party->count;
    bool any = CanHurt(me, me->mine, me->other, more);
    for (u32 i = start; i < count; i++) {
        BattlePokemon* pokemon = PokemonAt(party, i);
        if (f_DllBattle_0007A934(pokemon, VALUE_HEALTH) != 0) {
            bool now = CanHurt(me, pokemon, me->other, more);
            if (now > any) {
                return 1;
            }
        }
    }
    return 0;
}

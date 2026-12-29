// file: src/DllBattle/btl/opponent/f_DllBattle_0008140C.cpp
#include "DllBattle/BattlePokemon.h"
#include "types.h"

// What the opponent asks about the damage of its move (guesses).

struct Unk_Pair {
    u32 a;
    u32 b;
};

struct Unk_Thinker {
    u8 pad_0[0x4];
    void* rules;
    void* sides;
    u8 pad_C[0x10];
    BattlePokemon* mine;
    BattlePokemon* other;
    u8 pad_24[0xA0];
    u8 at;
    u8 pad_C5[0x1];
    u16 move;
};

extern "C" {
u32 f_DllBattle_000593F8(void* rules, Unk_Pair pair, u32 move, u32 full, u32 more);
u32 f_DllBattle_0007A934(BattlePokemon* pokemon, u32 value);
}

static Unk_Pair Two(u32 a, u32 b) {
    Unk_Pair out;
    out.a = a;
    out.b = b;
    return out;
}

static u8 Pick(const BattlePokemon* pokemon) {
    return pokemon->id;
}

//! DllBattle:0x0008140C f_DllBattle_0008140C
extern "C" u32 f_DllBattle_0008140C(Unk_Thinker* me, const s32* args) {
    s32 health = f_DllBattle_0007A934(me->other, VALUE_HEALTH);
    u32 to = Pick(me->other);
    Unk_Pair pair = Two(Pick(me->mine), to);
    s32 damage = f_DllBattle_000593F8(me->rules, pair, me->move, 1, 0);
    return (damage >= health) ^ 1;
}

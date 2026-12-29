// file: src/DllBattle/btl/opponent/f_DllBattle_0007D2EC.cpp
#include "DllBattle/BattleFlow.h"

// What the opponent asks before it chooses a move (names are guesses).

struct Unk_Thinker {
    Unk_Rule* rule;
    Unk_Flow* flow;
    Unk_Field* field;
    u8 unk_C[0xC];
    u8 mode;
    u8 unk_19[3];
    Unk_BattlePokemon* pair[2];  // its own and the other one
    u8 unk_24[0x9E];
    u8 firstId;
    u8 secondId;
    u8 at;  // which of its moves
    u8 unk_C5;
    u16 move;
};

extern "C" {
u32 f_DllBattle_00062210(Unk_Thinker* me, u32 kind);
}

// the pokemon a check asks about
static Unk_BattlePokemon* Who(Unk_Thinker* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->field, id);
}

static bool B2(const Unk_BattlePokemon* pokemon, u8 bit) {
    const u8* bits = pokemon->flags169;
    u8 at = bit >> 3;
    u8 mask = 1 << (bit & 7);
    return (bits[at] & mask) != 0;
}

//! DllBattle:0x0007D2EC f_DllBattle_0007D2EC set=fpreg
extern "C" u32 f_DllBattle_0007D2EC(Unk_Thinker* me, const s32* args) {
    return B2(Who(me, args[0]), args[1]);
}

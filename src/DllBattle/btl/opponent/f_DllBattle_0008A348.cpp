// file: src/DllBattle/btl/opponent/f_DllBattle_0008A348.cpp
#include "DllBattle/BattlePokemon.h"
#include "types.h"

// An opponent-thinking command: the halfword at +0x158 of the pokemon its first argument picks.
struct Unk_Thinker_8A348 {
    void* rule;
    void* flow;
    void* field;
};

extern "C" {
u8 f_DllBattle_00062210(Unk_Thinker_8A348* me, u32 kind);
BattlePokemon* f_DllBattle_00076BF0(void* field, u32 place);
}

static BattlePokemon* Who(Unk_Thinker_8A348* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->field, id);
}

//! DllBattle:0x0008A348 f_DllBattle_0008A348
extern "C" u32 f_DllBattle_0008A348(Unk_Thinker_8A348* me, const s32* args) {
    BattlePokemon* pokemon = Who(me, args[0]);
    return pokemon->unk_158;
}

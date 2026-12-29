// file: src/DllBattle/btl/opponent/f_DllBattle_0008A348.cpp
#include "types.h"

// An opponent-thinking command: the halfword at +0x158 of the pokemon its first argument picks.
// The struct layouts are guesses; only the offsets are the game's.
struct Unk_Pokemon_8A348 {
    u8 unk_0[0x158];
    u16 unk_158;
};
struct Unk_Thinker_8A348 {
    void* rule;
    void* flow;
    void* field;
};

extern "C" {
u8 f_DllBattle_00062210(Unk_Thinker_8A348* me, u32 kind);
Unk_Pokemon_8A348* f_DllBattle_00076BF0(void* field, u32 place);
}

static Unk_Pokemon_8A348* Who(Unk_Thinker_8A348* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->field, id);
}

//! DllBattle:0x0008A348 f_DllBattle_0008A348
extern "C" u32 f_DllBattle_0008A348(Unk_Thinker_8A348* me, const s32* args) {
    Unk_Pokemon_8A348* pokemon = Who(me, args[0]);
    return pokemon->unk_158;
}

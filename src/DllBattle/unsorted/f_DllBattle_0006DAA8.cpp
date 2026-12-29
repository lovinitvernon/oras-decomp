// file: src/main/unsorted/f_DllBattle_0006DAA8.cpp
#include "DllBattle/BattleFlow.h"

// Lets the others react to two pokemon that changed their places (all names are guesses).

static Unk_Party* PartyOf(Unk_Field* field, u32 side) {
    if (side >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &field->parties[side];
}

static BattlePokemon* Get(Unk_Party* party, u8 at) {
    if (at < party->count) {
        return party->pokemon[at];
    }
    return 0;
}

static void Tell(Unk_Flow* flow, BattlePokemon* pokemon) {
    f_DllBattle_000718D0();
    f_DllBattle_0007126C(2, pokemon->Id());
    f_DllBattle_000716F0(flow, 0xB0);
    f_DllBattle_000715CC();
}

static void Back(u32* stack, u32 was) {
    *stack = was;
}

static bool IsUp(BattlePokemon* pokemon) {
    return f_DllBattle_0007A934(pokemon, VALUE_HEALTH) != 0;
}

static void React(Unk_Flow* flow, BattlePokemon* pokemon) {
    if (IsUp(pokemon)) {
        u32 was = f_DllBattle_00070FD0(&flow->stack);
        Tell(flow, pokemon);
        Back(&flow->stack, was);
    }
}

//! DllBattle:0x0006DAA8 f_DllBattle_0006DAA8 set=fpreg
extern "C" void f_DllBattle_0006DAA8(Unk_Flow* flow, u32 side, u8 first, u8 second) {
    Unk_Party* party = PartyOf(flow->field, side);
    BattlePokemon* a = Get(party, first);
    BattlePokemon* b = Get(party, second);
    React(flow, a);
    React(flow, b);
}

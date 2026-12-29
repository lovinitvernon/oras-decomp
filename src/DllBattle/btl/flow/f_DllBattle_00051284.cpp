#include "DllBattle/BattlePokemon.h"
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00051284_A {
    u32 unk_0;
    BattlePokemon* f_DllBattle_00076BF0();
};
struct Unk_00051284 {
    u8 unk_0[0x8];
    Unk_00051284_A* m_a;
    u8 f_DllBattle_00051284();
};

// the id of the pokemon that f_DllBattle_00076BF0 of the object at +8 gives, or 0x1F when there is none
//! DllBattle:0x00051284 f_DllBattle_00051284
u8 Unk_00051284::f_DllBattle_00051284() {
    BattlePokemon* pokemon = m_a->f_DllBattle_00076BF0();
    return pokemon ? pokemon->id : 0x1F;
}

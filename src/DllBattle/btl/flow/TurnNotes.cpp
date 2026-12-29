#include "DllBattle/BattleFlow.h"

// Two short steps of the turn code (guesses).

extern "C" {
u32 f_DllBattle_00000838(void*);
}

static BattlePokemon* Get(Unk_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

//! DllBattle:0x0001D8D8 f_DllBattle_0001D8D8
extern "C" u32 f_DllBattle_0001D8D8(Unk_Flow* flow, u8 id) {
    return f_DllBattle_00000838(Get(flow->field, id)->savedPokemon);
}

//! DllBattle:0x0001DCFC f_DllBattle_0001DCFC
extern "C" void f_DllBattle_0001DCFC(Unk_Flow* flow, u32 a, u32 b, u32 c, u32 d, u32 e) {
    void* queue = flow->queue;
    f_DllBattle_00071F78(queue, 0x37, a, b, c, d, e);
}

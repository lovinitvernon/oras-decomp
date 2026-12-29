#include "DllBattle/BattleFlow.h"

// Asks every target of a move whether it takes the move for itself (all names are guesses).

extern "C" u32 f_DllBattle_00071C90(Unk_Flow* flow, Unk_BattlePokemon* user, u32 move, u8 stolen);

static u32 Ask(Unk_Flow* flow, Unk_BattlePokemon* user, u32 value, u32 move, Unk_Targets* list) {
    f_DllBattle_000718D0();
    u8 count = list->count;
    u32 i = 0;
    f_DllBattle_0007180C(5, count);
    for (;; i++) {
        Unk_BattlePokemon* target = list->Get(i);
        if (target == 0) {
            break;
        }
        u8 id = target->Id();
        f_DllBattle_0007180C(static_cast<u8>(i + 6), id);
    }
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(0x12, value);
    f_DllBattle_0007180C(0x18, move);
    f_DllBattle_0007126C(0x21, 1);
    f_DllBattle_000716F0(flow, 0x56);
    u32 result = f_DllBattle_00071668(0x21);
    f_DllBattle_000715CC();
    return result;
}

//! DllBattle:0x00071BC4 f_DllBattle_00071BC4 set=fpreg
extern "C" u32 f_DllBattle_00071BC4(Unk_Flow* flow, Unk_BattlePokemon* user, u32 value, u32 move, Unk_Targets* list) {
    return f_DllBattle_00071C90(flow, user, move, Ask(flow, user, value, move, list));
}

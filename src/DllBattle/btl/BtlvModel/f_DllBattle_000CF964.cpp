// file: src/DllBattle/btl/BtlvModel/f_DllBattle_000CF964.cpp
#include "types.h"

// Names and layouts are guesses; only the offsets come from the game.

struct Unk_Shown {
    u8 unk_0[0xE0];
    Unk_Shown* next;
};

struct Unk_Model {
    u8 unk_0[0xF4];
    u32 unk_F4;
    u8 unk_F8[0x34];
    Unk_Shown* shown;
};

extern "C" void f_DllBattle_00001EF8(Unk_Shown* shown, u32 value);

//! DllBattle:0x000CF964 f_DllBattle_000CF964
extern "C" void f_DllBattle_000CF964(Unk_Model* me) {
    Unk_Shown* shown = me->shown;
    if (shown != 0) {
        f_DllBattle_00001EF8(shown, me->unk_F4);
        if (shown->next != 0) {
            f_DllBattle_00001EF8(shown->next, 0);
        }
    }
}

// file: src/DllBattle/btl/events/system/f_DllBattle_0008226C.cpp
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
}

//! DllBattle:0x0008226C f_DllBattle_0008226C
extern "C" u32 f_DllBattle_0008226C(u32 owner, u32 kind) {
    u32 found = 0;
    Unk_EventFactor* factor = data_DllBattle_001092B0.first;
    while (factor != 0) {
        if (factor->unk_3B == owner && factor->kind == kind) {
            factor->mute = 0;
            found = 1;
        }
        factor = factor->next;
    }
    return found;
}

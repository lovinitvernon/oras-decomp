// file: src/DllBattle/btl/text/f_DllBattle_0007CB7C.cpp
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

// what a text says besides its words
struct Unk_SoundText {
    u16 unk_0;
    u16 unk_2_0 : 7;
    u16 count : 7;
    u16 sounds : 1;
    u16 unk_2_15 : 1;
    u8 unk_4[0x1C];
    u32 sound;
};

//! DllBattle:0x0007CB7C f_DllBattle_0007CB7C
extern "C" void f_DllBattle_0007CB7C(Unk_Text* text, u32 sound) {
    Unk_SoundText* to = reinterpret_cast<Unk_SoundText*>(text);
    if (to->count < 8) {
        to->sounds = 1;
        to->sound = sound;
    }
}

#include "DllBattle/BattleTypes.h"

// Adding an argument to a message; what is passed is the message's first words elsewhere (Unk_Text) (guesses).

//! DllBattle:0x000511D8 f_DllBattle_000511D8
extern "C" void f_DllBattle_000511D8(Unk_ShortText* text, u32 value) {
    if (text->count < 8) {
        text->args[text->count++] = value;
    }
}

struct Unk_Args8 {
    u16 id;
    u8 unk_2;
    u8 kind : 4;
    u8 count : 4;
    u32 args[8];
};

//! DllBattle:0x0007A4E8 f_DllBattle_0007A4E8
extern "C" void f_DllBattle_0007A4E8(Unk_Args8* text, u32 value) {
    if (text->count < 8) {
        text->args[text->count++] = value;
    }
}

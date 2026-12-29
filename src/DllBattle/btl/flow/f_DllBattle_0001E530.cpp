// file: src/DllBattle/btl/flow/f_DllBattle_0001E530.cpp
#include "types.h"

// Layout guess: only the offsets come from the game.
struct Unk1E530 {
    u8 pad[0x1091];
    u8 count;      // 0x1091
    u8 pad1092[2];
    u8 items[10];  // 0x1094
};

//! DllBattle:0x0001E530 f_DllBattle_0001E530
void f_DllBattle_0001E530(Unk1E530* self, u8 item) {
    if (self->count < 10) {
        self->items[self->count++] = item;
    }
}

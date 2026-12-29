// file: src/DllBattle/btl/app/WazaInfo/f_DllBattle_000A3ED8.cpp
#include "types.h"

// WazaInfo slot 4 (a guess at what it does): when its object is there, passes
// the argument on to it and then calls the panel function with 0. The layout
// and names are guesses: only the offset is the game's.
struct Unk_WazaInfo4 {
    u8 pad_0[0xe0];
    void* unk_E0;
};

extern "C" {
void f_DllBattle_00000550(void* object, u32 value);
void f_DllBattle_0005BB9C(u32 value);

//! DllBattle:0x000A3ED8 f_DllBattle_000A3ED8
void f_DllBattle_000A3ED8(const Unk_WazaInfo4* self, u32 value) {
    if (self->unk_E0 != 0) {
        f_DllBattle_00000550(self->unk_E0, value);
        f_DllBattle_0005BB9C(0);
    }
}
}

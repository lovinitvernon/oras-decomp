// file: src/DllBattle/btl/BtlvObject/f_DllBattle_00013550.cpp
#include "types.h"

// Layout guesses: only the offsets come from the game.
struct Unk13550Vec {
    f32 x;
    f32 y;
    f32 z;
    Unk13550Vec& operator*=(f32 s) {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
};

struct Unk13550 {
    u8 pad[0x34];
    Unk13550Vec v; // 0x34
    u8 pad40[0xC];
    bool dirty;    // 0x4C
};

//! DllBattle:0x00013550 f_DllBattle_00013550
void f_DllBattle_00013550(Unk13550* self, f32 scale) {
    self->v *= scale;
    self->dirty = true;
}

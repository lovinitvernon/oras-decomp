#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002BACC_Pos {
    f32 x;
    f32 y;
};
struct Unk_0002BACC {
    void f_DllBattle_0002BACC(Unk_0002BACC_Pos* out);
};

// writes the point (-94, -54) out
//! DllBattle:0x0002BACC f_DllBattle_0002BACC
void Unk_0002BACC::f_DllBattle_0002BACC(Unk_0002BACC_Pos* out) {
    out->x = -94.0f;
    out->y = -54.0f;
}

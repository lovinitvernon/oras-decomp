// file: src/DllBattle/shared/f_DllBattle_0006159C.cpp
#include "types.h"

// Turns the point (x, y) by an angle given in degrees, scaled to the game's angle units (guess: 0x10000 per
// 360 degrees, with the sine table taking 1/256 of that).

extern "C" {
void f_DllBattle_00001240(f32* sine, f32* cosine, f32 angle);
}

//! DllBattle:0x0006159C f_DllBattle_0006159C
extern "C" void f_DllBattle_0006159C(f32* x, f32* y, f32 angle) {
    f32 oldX = *x;
    f32 oldY = *y;
    f32 sine;
    f32 cosine;
    f_DllBattle_00001240(&sine, &cosine, angle * 0.711111111f);
    *x = oldX * cosine - oldY * sine;
    *y = oldX * sine + oldY * cosine;
}

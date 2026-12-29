// file: src/DllField/field/camera/f_DllField_0002C7AC.cpp
#include "types.h"

// A part of 0x44 bytes known only by its constructor (DllField 0x00088874). The name is the tools'.
struct t_DllField_00088874 {
    t_DllField_00088874();
    u8 pad_0[0x44];
};

// Guessed layout; the class and field names are guesses, only the offsets are the game's.
struct Unk_2C7AC {
    Unk_2C7AC(u32 value);

    u32 unk_0;
    u32 unk_4;
    f32 unk_8;
    u8 unk_C;
    u8 pad_D[0x83];
    t_DllField_00088874 unk_90;
    t_DllField_00088874 unk_D4;
};

//! DllField:0x0002C7AC _ZN9Unk_2C7ACC1Ej
Unk_2C7AC::Unk_2C7AC(u32 value) : unk_0(value), unk_4(0), unk_8(10.0f), unk_C(0) {}

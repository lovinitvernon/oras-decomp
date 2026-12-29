// file: src/DllBattle/xy_system/H3dObonShaderModel/f_DllBattle_000D3828.cpp
#include "types.h"

// A getter of xy_system::H3dObonShaderModel (virtual slot 15): copies two blocks of floats at
// +0x84 and +0xA4 out to the caller and answers true. The struct names are guesses; only the
// offsets and sizes are the game's.
// Matches with fpreg only: with the default set the same source differs.

struct Unk_Floats8 {
    f32 unk_0[8];
};

struct Unk_Floats4 {
    f32 unk_0[4];
};

struct Unk_ShaderOut {
    Unk_Floats8 unk_0;
    Unk_Floats4 unk_20;
};

struct Unk_ShaderModel {
    u8 pad_0[0x84];
    Unk_Floats8 unk_84;
    Unk_Floats4 unk_A4;
};

//! DllBattle:0x000D3828 f_DllBattle_000D3828 set=fpreg
extern "C" bool f_DllBattle_000D3828(Unk_ShaderModel* me, Unk_ShaderOut* out) {
    out->unk_0 = me->unk_84;
    out->unk_20 = me->unk_A4;
    return true;
}

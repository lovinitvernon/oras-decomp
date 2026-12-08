#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000014BC {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllPhotoViewer_000014BC(u8 v);
};

// the u8 at +0xd9, written
//! DllPhotoViewer:0x000014BC f_DllPhotoViewer_000014BC
void Unk_000014BC::f_DllPhotoViewer_000014BC(u8 v) { m_d9 = v; }

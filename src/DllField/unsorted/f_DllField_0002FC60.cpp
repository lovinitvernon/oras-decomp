#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0002FC60_Part {
public:
    void f_DllField_0008A42C();
};

class Unk_0002FC60 {
    u8 unk_0[0x20];
    Unk_0002FC60_Part m_part;
public:
    void f_DllField_0002FC60();
};

// calls f_DllField_0008A42C on the member at +0x20
//! DllField:0x0002FC60 f_DllField_0002FC60
void Unk_0002FC60::f_DllField_0002FC60() { m_part.f_DllField_0008A42C(); }

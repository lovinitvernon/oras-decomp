#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000A6CD8 {
    void f_DllField_000A6CD8();
    void f_DllField_00075864(u32 a, u32 b);
};

// calls its own f_DllField_00075864 with 0x18 and 0xE
//! DllField:0x000A6CD8 f_DllField_000A6CD8
void Unk_000A6CD8::f_DllField_000A6CD8() { f_DllField_00075864(0x18, 0xE); }

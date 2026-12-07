#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000BBBA8 {
    u32 f_DllField_000BBBA8();
    bool f_DllField_00070880();
};

// 0 when its own f_DllField_00070880 answers true, else 0x69
//! DllField:0x000BBBA8 f_DllField_000BBBA8
u32 Unk_000BBBA8::f_DllField_000BBBA8() {
    if (!(f_DllField_00070880())) return 0x69;
    return 0;
}

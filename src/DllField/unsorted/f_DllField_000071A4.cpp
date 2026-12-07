#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000071A4 {
    bool f_DllField_000071A4(u32, const void* p);
};

// whether its second argument is null; the first is unused
//! DllField:0x000071A4 f_DllField_000071A4
bool Unk_000071A4::f_DllField_000071A4(u32, const void* p) {
    if (p != 0) return false;
    return true;
}

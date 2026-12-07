#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000DB448_Item {
    u8 unk_0[0x8];
    u32 m_value;
};
struct Unk_000DB448 {
    void f_DllField_000DB448(Unk_000DB448_Item* item);
};

// sets the word at +8 of the object it is given to 0x35 (it does not touch its own)
//! DllField:0x000DB448 f_DllField_000DB448
void Unk_000DB448::f_DllField_000DB448(Unk_000DB448_Item* item) { item->m_value = 0x35; }

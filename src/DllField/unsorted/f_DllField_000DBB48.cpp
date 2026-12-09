#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000DBB48_Item {
    u8 unk_0[0xC];
    u8 m_value;
};
struct Unk_000DBB48 {
    void f_DllField_000DBB48(Unk_000DBB48_Item* item);
};

// sets the byte at +0xC of the object it is given to 7 (it does not touch its own)
//! DllField:0x000DBB48 f_DllField_000DBB48
void Unk_000DBB48::f_DllField_000DBB48(Unk_000DBB48_Item* item) { item->m_value = 7; }

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000DF940_Item {
    u8 unk_0[0x20];
    u32 m_value;
};

class Unk_000DF940 {
public:
    u32 f_DllField_000DF940(const Unk_000DF940_Item* item);
};

// the word at +0x20 of the object it is given (it does not read its own)
//! DllField:0x000DF940 f_DllField_000DF940
u32 Unk_000DF940::f_DllField_000DF940(const Unk_000DF940_Item* item) { return item->m_value; }

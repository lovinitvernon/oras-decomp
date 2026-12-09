#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000DF7D0_Item {
    u8 unk_0[0x20];
    u32 m_value;
};

class Unk_000DF7D0 {
public:
    u32 f_DllField_000DF7D0(const Unk_000DF7D0_Item* item);
};

// the word at +0x20 of the object it is given (it does not read its own)
//! DllField:0x000DF7D0 f_DllField_000DF7D0
u32 Unk_000DF7D0::f_DllField_000DF7D0(const Unk_000DF7D0_Item* item) { return item->m_value; }

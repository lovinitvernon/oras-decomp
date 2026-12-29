// The game exports this function under the name xy_system::bg::System::SetIsCallDraw.
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D8E78 {
    u8 unk_0[0xD9];
    u8 m_value;
public:
    void f_DllField_000D8E78(u8 value);
};

// sets the byte at +0xD9
//! DllField:0x000D8E78 f_DllField_000D8E78
void Unk_000D8E78::f_DllField_000D8E78(u8 value) { m_value = value; }

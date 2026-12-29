// file: src/DllBattle/btl/pokemon/f_DllBattle_00050754.cpp
// Structure and field names are guesses.
#include "types.h"

//! DllBattle:0x00050754 f_DllBattle_00050754
struct FlagHolder { u8 unk_0[0x166]; u8 m_bits[8]; };
static bool Test(u32 byte, const u8* bits, u32 bit) { u8 mask = 1 << bit; return (bits[byte] & mask) != 0; }
extern "C" bool f_DllBattle_00050754(const FlagHolder* me, u32 index) {
    return Test(index >> 3, me->m_bits, index & 7);
}

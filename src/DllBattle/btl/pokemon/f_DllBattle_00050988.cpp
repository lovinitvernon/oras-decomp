// file: src/DllBattle/btl/pokemon/f_DllBattle_00050988.cpp
// The same shape as DllBattle:0x00050754 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllBattle:0x00050988 f_DllBattle_00050988
struct FlagHolder { u8 unk_0[0x169]; u8 m_bits[8]; };
static bool Test(u32 byte, const u8* bits, u32 bit) { u8 mask = 1 << bit; return (bits[byte] & mask) != 0; }
extern "C" bool f_DllBattle_00050988(const FlagHolder* me, u32 index) {
    return Test(index >> 3, me->m_bits, index & 7);
}

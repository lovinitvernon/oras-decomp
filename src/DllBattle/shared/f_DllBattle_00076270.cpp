#include "types.h"

// Names and types are guesses.

// linear search for value in a u16 array of length count
//! DllBattle:0x00076270 f_DllBattle_00076270
bool f_DllBattle_00076270(u16 value, const u16* table, u32 count) {
    for (u32 i = 0; i < count; ++i) {
        if (table[i] == value) {
            return true;
        }
    }
    return false;
}

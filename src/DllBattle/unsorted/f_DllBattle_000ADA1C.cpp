#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

extern const char data_DllBattle_000DB5F6[];

// a constant string (or table), and 0x3A through its argument
//! DllBattle:0x000ADA1C f_DllBattle_000ADA1C
const char* f_DllBattle_000ADA1C(u32* size) {
    *size = 0x3A;
    return data_DllBattle_000DB5F6;
}

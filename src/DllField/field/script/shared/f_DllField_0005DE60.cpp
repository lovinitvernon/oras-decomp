// Gives a part of the game's list of script commands.
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

extern const u8 data_DllField_000F8AAC[];

// the address of a constant table
//! DllField:0x0005DE60 f_DllField_0005DE60
const u8* f_DllField_0005DE60() { return data_DllField_000F8AAC; }

// Gives a part of the game's list of script commands.
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

extern const u8 data_DllField_000F8A9C[];

// the address of a constant table
//! DllField:0x000519AC f_DllField_000519AC
const u8* f_DllField_000519AC() { return data_DllField_000F8A9C; }

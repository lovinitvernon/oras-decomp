// Gives a part of the game's list of script commands.
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

extern const u8 data_DllField_000F758C[];

// the address of a constant table
//! DllField:0x0005D3F8 f_DllField_0005D3F8
const u8* f_DllField_0005D3F8() { return data_DllField_000F758C; }

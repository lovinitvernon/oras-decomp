// Gives a part of the game's list of script commands.
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

extern const u8 data_DllField_000F7594[];

// the address of a constant table
//! DllField:0x0005D288 f_DllField_0005D288
const u8* f_DllField_0005D288() { return data_DllField_000F7594; }

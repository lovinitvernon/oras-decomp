// Gives a part of the game's list of script commands.
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

extern const u8 data_DllField_000F8FBC[];

// the address of a constant table
//! DllField:0x00097D20 f_DllField_00097D20
const u8* f_DllField_00097D20() { return data_DllField_000F8FBC; }

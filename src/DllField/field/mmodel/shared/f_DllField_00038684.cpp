#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

extern const u32 data_DllField_001421B0[];

// entry i of a table of words
//! DllField:0x00038684 f_DllField_00038684
u32 f_DllField_00038684(s32 i) { return data_DllField_001421B0[i]; }

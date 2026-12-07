#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.


// whether the value is 1 to 4
//! DllField:0x00035200 f_DllField_00035200
bool f_DllField_00035200(s32 value) { return (u32)(value - 1) < 4; }

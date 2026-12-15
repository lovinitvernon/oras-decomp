#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.


// whether the value is 5, 0x1D or 0x24
//! DllField:0x000A1B74 f_DllField_000A1B74
bool f_DllField_000A1B74(u32 x) { return x == 5 || x == 0x1D || x == 0x24; }

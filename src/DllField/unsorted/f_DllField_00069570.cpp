#include "types.h"

// Whether the value is one of 0xE to 0x11. All names are guesses.

//! DllField:0x00069570 f_DllField_00069570
bool f_DllField_00069570(u32 x) { return x == 0xE || x == 0xF || x == 0x10 || x == 0x11; }

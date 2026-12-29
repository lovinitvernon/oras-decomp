// Script command: RomGetVersion
#include "types.h"
#include "version.h"

// the version the game is (include/version.h): 26 in Alpha Sapphire, 27 in Omega Ruby;
// its return type is a guess
//! DllField:0x0004CCA4 f_DllField_0004CCA4
u32 f_DllField_0004CCA4() { return GAME_VERSION; }

#include "types.h"
#include "version.h"

// the version the game is (include/version.h): 26 in Alpha Sapphire, 27 in Omega Ruby;
// its return type is a guess
//! code.bin:0x0033A2A0 sub_0033A2A0
u32 sub_0033A2A0() { return GAME_VERSION; }

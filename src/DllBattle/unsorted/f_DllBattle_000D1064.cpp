// file: src/main/unsorted/f_DllBattle_000D1064.cpp
//! DllBattle:0x000D1064 f_DllBattle_000D1064
#include "types.h"
// Type and member names are guesses.
struct Settings { u8 mode; };
struct Battle { u32 unknown[4]; Settings* settings; };
extern "C" bool f_DllBattle_000D1064(const Battle* battle) {
    u8 mode = battle->settings->mode;
    return mode == 0 || mode == 1;
}

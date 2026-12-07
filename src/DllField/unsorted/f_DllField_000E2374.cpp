#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

extern const u32 data_DllField_000F49AC[];

struct Unk_000E2374 {
    u32 f_DllField_000E2374(s32 i);
};

// entry i of a table of words (it does not read its own fields)
//! DllField:0x000E2374 f_DllField_000E2374
u32 Unk_000E2374::f_DllField_000E2374(s32 i) { return data_DllField_000F49AC[i]; }

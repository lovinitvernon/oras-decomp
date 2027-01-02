// file: src/main/unsorted/f_DllBattle_000B61DC.cpp
//! DllBattle:0x000B61DC f_DllBattle_000B61DC
#include "types.h"
// Type and member names are guesses.
struct Entry { u32 id; u32 data[3]; };
extern const Entry data_DllBattle_00011C34[][17];
extern "C" bool f_DllBattle_000B61DC(u32 row, u32 column) {
    return data_DllBattle_00011C34[row][column].id != 0;
}

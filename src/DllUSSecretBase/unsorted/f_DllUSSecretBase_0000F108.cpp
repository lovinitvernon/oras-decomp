// file: src/main/unsorted/F108.cpp
//! DllUSSecretBase:0x0000F108 f_DllUSSecretBase_0000F108 set=fpreg
#include "types.h"

// Guessed model and cell types. Convert world coordinates to a local tent tile.
struct TentModel;
extern "C" void f_DllUSSecretBase_00006E00(TentModel*, u32, u32, s32*, s32*);
extern "C" void f_DllUSSecretBase_000001B0(u32, u32, u32);
extern "C" const u8 data_DllUSSecretBase_000110B8[3][3];

extern "C" u32 f_DllUSSecretBase_0000F108(TentModel* tent, u32 x, u32 z) {
    s32 column = 0;
    s32 row = 0;
    f_DllUSSecretBase_00006E00(tent, x, z, &column, &row);
    if (column < 0 || static_cast<u32>(column) >= 3 || row < 0 || static_cast<u32>(row) >= 3) {
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return 0;
    }
    return data_DllUSSecretBase_000110B8[row][column];
}

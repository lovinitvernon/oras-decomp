// file: src/main/unsorted/tw_code.bin_004A5D40.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

extern "C" u8 data_0062F818[];

//! 0x004A5D40 sub_004A5D40
void sub_004A5D40(u32 a0)
{
    if (*(u32 *)data_0062F818 != 0) {
        *(u32 *)((u8 *)*(u32 *)data_0062F818 + 0x40) = a0;
    }
}

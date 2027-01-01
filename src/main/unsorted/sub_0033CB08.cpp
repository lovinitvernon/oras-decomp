// file: src/main/unsorted/sub_0033CB08.cpp
#include "types.h"

//! 0x0033CB08 sub_0033CB08
extern "C" u8 data_00580400[];
extern "C" u32 sub_004C5410(u32 a0);

extern "C" u32 sub_0033CB08(u8 *a0, u32 a1)
{
    u32 v0 = sub_004C5410(*(u32 *)(a0 + 16));
    u32 v1 = ((u32 *)data_00580400)[a1 * 5];
    return v0 == v1;
}

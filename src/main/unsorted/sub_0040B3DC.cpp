// file: src/main/unsorted/sub_0040B3DC__0x0040B3DC.cpp
// The same shape as 0x00410BCC with other constants or offsets; type and field names are guesses.
#include "types.h"

u32 sub_0012FE90(u32, u32);
u32 sub_0012FE90(u8 *, u32);
u32 sub_0041753C(u8 *, u32, u32);
u32 sub_00417608(u8 *, u32, u32);
u32 sub_00417608(u32, u32, u32);
u32 sub_0041753C(u32, u32, u32);
u32 sub_00354AD8(u32, u32);
u32 sub_00354AD8(u32);
//! 0x0040B3DC sub_0040B3DC
void sub_0040B3DC(u8 *a0, u32 a1)
{
    *(u32 *)(a0 + 48) = ((0xF80 & (a1 << 7)) | (*(u32 *)(a0 + 48) & ~ 0xF80));
}

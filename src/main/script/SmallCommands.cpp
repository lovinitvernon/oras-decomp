// Script commands of a few instructions, first written by a tool from the instructions. The names are the
// game's own (config/as-v1.4/names.csv); fields are by offset until the classes have headers.
#include "types.h"

u32 sub_00370A04();
u32 sub_0048AF80(u32);

//! 0x00370A00 ScrCmd_FadeIsEnd
void ScrCmd_FadeIsEnd()
{
    sub_00370A04();
}

//! 0x0048AF78 ScrCmd_Random
void ScrCmd_Random(u32 a0, u8 *a1)
{
    sub_0048AF80(*(u32 *)(a1 + 4));
}

//! 0x00507E9C ScrCmd_tolower
u32 ScrCmd_tolower(u32 a0, u8 *a1)
{
    return ((u32)((u8 *)*(u32 *)(a1 + 4) - 65) < 0x1A ? (u32)((u8 *)*(u32 *)(a1 + 4) + 32) : *(u32 *)(a1 + 4));
}

//! 0x00507EB0 ScrCmd_toupper
u32 ScrCmd_toupper(u32 a0, u8 *a1)
{
    return ((u32)((u8 *)*(u32 *)(a1 + 4) - 97) < 0x1A ? (u32)((u8 *)*(u32 *)(a1 + 4) - 32) : *(u32 *)(a1 + 4));
}

//! 0x0050C5B4 ScrCmd_heapspace
u32 ScrCmd_heapspace(u8 *a0)
{
    return (*(u32 *)(a0 + 40) - *(u32 *)(a0 + 32));
}

// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllFieldEventFlash_000001D8();

//! DllFieldEventFlash:0x000001E8 f_DllFieldEventFlash_000001E8
void f_DllFieldEventFlash_000001E8(u8 *a0, u8 *a1)
{
    *(u32 *)(a0 + 24) = (u32)a1;
    *(u32 *)(a0 + 32) = *(u32 *)((u8 *)*(u32 *)(a1 + 96) + 48);
}

//! DllFieldEventFlash:0x00000204 f_DllFieldEventFlash_00000204
void f_DllFieldEventFlash_00000204()
{
}

//! DllFieldEventFlash:0x000003BC f_DllFieldEventFlash_000003BC
void f_DllFieldEventFlash_000003BC()
{
    f_DllFieldEventFlash_000001D8();
}


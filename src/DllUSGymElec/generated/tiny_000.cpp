// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllUSGymElec_00000184();
u32 f_DllUSGymElec_000001A4(u32, u32);

//! DllUSGymElec:0x00000180 f_DllUSGymElec_00000180
void f_DllUSGymElec_00000180()
{
    f_DllUSGymElec_00000184();
}

//! DllUSGymElec:0x00000294 f_DllUSGymElec_00000294
void f_DllUSGymElec_00000294()
{
}

//! DllUSGymElec:0x00000298 f_DllUSGymElec_00000298
void f_DllUSGymElec_00000298()
{
}

//! DllUSGymElec:0x000002C8 f_DllUSGymElec_000002C8
void f_DllUSGymElec_000002C8()
{
}

//! DllUSGymElec:0x000002CC f_DllUSGymElec_000002CC
void f_DllUSGymElec_000002CC()
{
}

//! DllUSGymElec:0x000002E8 f_DllUSGymElec_000002E8
void f_DllUSGymElec_000002E8()
{
}

//! DllUSGymElec:0x000002FC f_DllUSGymElec_000002FC
void f_DllUSGymElec_000002FC()
{
}

//! DllUSGymElec:0x00000300 f_DllUSGymElec_00000300
void f_DllUSGymElec_00000300()
{
}

//! DllUSGymElec:0x000004A4 f_DllUSGymElec_000004A4
void f_DllUSGymElec_000004A4()
{
    f_DllUSGymElec_00000184();
}

//! DllUSGymElec:0x000004B0 f_DllUSGymElec_000004B0
void f_DllUSGymElec_000004B0()
{
}

//! DllUSGymElec:0x000004B4 f_DllUSGymElec_000004B4
void f_DllUSGymElec_000004B4()
{
}

//! DllUSGymElec:0x00000658 f_DllUSGymElec_00000658
void f_DllUSGymElec_00000658()
{
    f_DllUSGymElec_00000184();
}

//! DllUSGymElec:0x0000065C f_DllUSGymElec_0000065C
void f_DllUSGymElec_0000065C()
{
}

//! DllUSGymElec:0x00000660 f_DllUSGymElec_00000660
u32 f_DllUSGymElec_00000660(u8 *a0)
{
    if (*(u32 *)(a0 + 16) != 3) {
        return (u32)a0;
    }
    return f_DllUSGymElec_000001A4(*(u32 *)(a0 + 4), *(u32 *)(a0 + 16));
}


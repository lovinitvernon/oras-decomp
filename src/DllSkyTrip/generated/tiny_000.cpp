// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllSkyTrip_00008458();
u32 f_DllSkyTrip_00000340(u32, u32);
u32 f_DllSkyTrip_00000350(u32, u32, u32);
u32 f_DllSkyTrip_00000808(u32);

//! DllSkyTrip:0x00000D00 f_DllSkyTrip_00000D00
void f_DllSkyTrip_00000D00()
{
}

//! DllSkyTrip:0x00000D04 f_DllSkyTrip_00000D04
void f_DllSkyTrip_00000D04()
{
}

//! DllSkyTrip:0x00002198 f_DllSkyTrip_00002198
void f_DllSkyTrip_00002198()
{
}

//! DllSkyTrip:0x00002488 f_DllSkyTrip_00002488
void f_DllSkyTrip_00002488()
{
    f_DllSkyTrip_00008458();
}

//! DllSkyTrip:0x00002CEC f_DllSkyTrip_00002CEC
void f_DllSkyTrip_00002CEC()
{
}

//! DllSkyTrip:0x00002CF0 f_DllSkyTrip_00002CF0
void f_DllSkyTrip_00002CF0()
{
}

//! DllSkyTrip:0x00002CF4 f_DllSkyTrip_00002CF4
void f_DllSkyTrip_00002CF4()
{
}

//! DllSkyTrip:0x00004124 f_DllSkyTrip_00004124
void f_DllSkyTrip_00004124()
{
}

//! DllSkyTrip:0x0000417C f_DllSkyTrip_0000417C
void f_DllSkyTrip_0000417C(u8 *a0)
{
    if (*(u8 *)(a0 + 4) != 0) {
        return;
    }
    u32 v0 = f_DllSkyTrip_00000340((u32)0xA00AA, (u32)0xFFFFFFFF);
    if (v0 == 0) {
        *(u8 *)(a0 + 4) = (u8)((u8 *)*(u8 *)(a0 + 4) + 1);
        return;
    }
    f_DllSkyTrip_00000350((u32)0xA00AA, (u32)0, (u32)0xFFFFFFFF);
    *(u8 *)(a0 + 4) = (u8)((u8 *)*(u8 *)(a0 + 4) + 1);
}

//! DllSkyTrip:0x000042B0 f_DllSkyTrip_000042B0
void f_DllSkyTrip_000042B0()
{
}

//! DllSkyTrip:0x000043B4 f_DllSkyTrip_000043B4
void f_DllSkyTrip_000043B4()
{
}

//! DllSkyTrip:0x000043B8 f_DllSkyTrip_000043B8
void f_DllSkyTrip_000043B8()
{
}

//! DllSkyTrip:0x00004568 f_DllSkyTrip_00004568
void f_DllSkyTrip_00004568()
{
}

//! DllSkyTrip:0x000046E0 f_DllSkyTrip_000046E0
void f_DllSkyTrip_000046E0()
{
}

//! DllSkyTrip:0x000050E8 f_DllSkyTrip_000050E8
void f_DllSkyTrip_000050E8()
{
}

//! DllSkyTrip:0x00008454 f_DllSkyTrip_00008454
void f_DllSkyTrip_00008454()
{
    f_DllSkyTrip_00008458();
}

//! DllSkyTrip:0x000084CC f_DllSkyTrip_000084CC
u32 f_DllSkyTrip_000084CC(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 180)) + 244)))(*(u32 *)(a0 + 180), (u32)0);
    if (v0 == 0) {
        return v0;
    }
    *(u8 *)(a0 + 1) = (u8)0;
    *(u8 *)(a0 + 2) = (u8)0;
    return 0;
}

//! DllSkyTrip:0x00008570 f_DllSkyTrip_00008570
void f_DllSkyTrip_00008570()
{
}

//! DllSkyTrip:0x00008B3C f_DllSkyTrip_00008B3C
void f_DllSkyTrip_00008B3C()
{
}

//! DllSkyTrip:0x00008B40 f_DllSkyTrip_00008B40
void f_DllSkyTrip_00008B40()
{
}

//! DllSkyTrip:0x00008B44 f_DllSkyTrip_00008B44
void f_DllSkyTrip_00008B44()
{
}

//! DllSkyTrip:0x00008B58 f_DllSkyTrip_00008B58
void f_DllSkyTrip_00008B58()
{
    f_DllSkyTrip_00008458();
}

//! DllSkyTrip:0x0000B8C8 f_DllSkyTrip_0000B8C8
u8 *f_DllSkyTrip_0000B8C8(u8 *a0)
{
    u32 v0 = f_DllSkyTrip_00000808((u32)(a0 + 8));
    return ((u8 *)v0 - 8);
}

//! DllSkyTrip:0x0000C078 f_DllSkyTrip_0000C078
void f_DllSkyTrip_0000C078(u8 *a0)
{
    f_DllSkyTrip_00000350(*(u32 *)(a0 + 140), (u32)0, *(u32 *)((a0 + 140) + 4));
}

//! DllSkyTrip:0x0000C73C f_DllSkyTrip_0000C73C
void f_DllSkyTrip_0000C73C()
{
}


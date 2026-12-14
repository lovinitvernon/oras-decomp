// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

extern "C" u8 data_DllStatus_00015530[];
u32 f_DllStatus_00005F70(u32, u32);
u32 f_DllStatus_00000578(u32, u32, u32, u32);
u32 f_DllStatus_00000580(u32, u32, u32, u32);
u32 f_DllStatus_000005C8(u32);
u32 f_DllStatus_00000328();
u32 f_DllStatus_000082BC(u8 *);
u32 f_DllStatus_000083A0(u8 *);
u32 f_DllStatus_000006E8(u32, u32, u32, u32);
u32 f_DllStatus_000008C0();
u32 f_DllStatus_00009154(u8 *);
u32 f_DllStatus_00000B88();
u32 f_DllStatus_000032D4(u32, u32);

//! DllStatus:0x00000CB0 f_DllStatus_00000CB0
void f_DllStatus_00000CB0()
{
}

//! DllStatus:0x00000CBC f_DllStatus_00000CBC
void f_DllStatus_00000CBC()
{
}

//! DllStatus:0x00000CC0 f_DllStatus_00000CC0
void f_DllStatus_00000CC0()
{
}

//! DllStatus:0x00000CC4 f_DllStatus_00000CC4
void f_DllStatus_00000CC4()
{
}

//! DllStatus:0x00004FB4 f_DllStatus_00004FB4
void f_DllStatus_00004FB4(u8 *a0)
{
    f_DllStatus_00005F70(*(u32 *)(a0 + 28), *(u32 *)data_DllStatus_00015530);
}

//! DllStatus:0x000051F0 f_DllStatus_000051F0
void f_DllStatus_000051F0(u8 *a0, u32 a1, u32 a2)
{
    f_DllStatus_00000578(*(u32 *)(a0 + 12), a2, *(u32 *)(a0 + 20), a1);
}

//! DllStatus:0x00005204 f_DllStatus_00005204
void f_DllStatus_00005204(u8 *a0, u32 a1, u32 a2)
{
    f_DllStatus_00000580(*(u32 *)(a0 + 12), a2, *(u32 *)(a0 + 20), a1);
}

//! DllStatus:0x00005358 f_DllStatus_00005358
u32 f_DllStatus_00005358(u8 *a0, u8 *a1)
{
    u32 v0 = f_DllStatus_000005C8(*(u32 *)(a0 + 8));
    return ((u32)(a1 + 1) < v0 ? (u32)(a1 + 1) : 0);
}

//! DllStatus:0x0000537C f_DllStatus_0000537C
u8 *f_DllStatus_0000537C(u8 *a0, u8 *a1)
{
    u32 v0 = f_DllStatus_000005C8(*(u32 *)(a0 + 8));
    return (a1 != 0 ? (a1 - 1) : ((u8 *)(a1 != 0 ? (u32)(a1 - 1) : v0) - 1));
}

//! DllStatus:0x00005460 f_DllStatus_00005460
void f_DllStatus_00005460()
{
    f_DllStatus_00000328();
}

//! DllStatus:0x00005464 f_DllStatus_00005464
void f_DllStatus_00005464()
{
}

//! DllStatus:0x000082B4 f_DllStatus_000082B4
void f_DllStatus_000082B4(u8 *a0)
{
    f_DllStatus_000082BC((a0 - 8));
}

//! DllStatus:0x00008398 f_DllStatus_00008398
void f_DllStatus_00008398(u8 *a0)
{
    f_DllStatus_000083A0((a0 - 28));
}

//! DllStatus:0x000089D4 f_DllStatus_000089D4
void f_DllStatus_000089D4(u32 a0, u32 a1)
{
    f_DllStatus_000006E8(a1, (u32)0, (u32)0, (u32)0);
}

//! DllStatus:0x00008DCC f_DllStatus_00008DCC
void f_DllStatus_00008DCC()
{
    f_DllStatus_000008C0();
}

//! DllStatus:0x00008DD0 f_DllStatus_00008DD0
u32 f_DllStatus_00008DD0(u32 a0, u32 a1, u8 *a2)
{
    *(u8 *)(a2 + 12) = (u8)1;
    return 1;
}

//! DllStatus:0x0000914C f_DllStatus_0000914C
void f_DllStatus_0000914C(u8 *a0)
{
    f_DllStatus_00009154((a0 - 16));
}

//! DllStatus:0x0000A67C f_DllStatus_0000A67C
void f_DllStatus_0000A67C()
{
}

//! DllStatus:0x0000A680 f_DllStatus_0000A680
void f_DllStatus_0000A680()
{
    f_DllStatus_00000328();
}

//! DllStatus:0x0000A684 f_DllStatus_0000A684
void f_DllStatus_0000A684()
{
}

//! DllStatus:0x0000C8B4 f_DllStatus_0000C8B4
void f_DllStatus_0000C8B4()
{
    f_DllStatus_00000328();
}

//! DllStatus:0x0000C8B8 f_DllStatus_0000C8B8
void f_DllStatus_0000C8B8()
{
}

//! DllStatus:0x0000C978 f_DllStatus_0000C978
void f_DllStatus_0000C978()
{
    f_DllStatus_00000B88();
}

//! DllStatus:0x0000DFFC f_DllStatus_0000DFFC
void f_DllStatus_0000DFFC(u8 *a0)
{
    f_DllStatus_000032D4(*(u32 *)(a0 + 28), *(u32 *)data_DllStatus_00015530);
}

//! DllStatus:0x0000E6B4 f_DllStatus_0000E6B4
void f_DllStatus_0000E6B4()
{
}

//! DllStatus:0x0000E970 f_DllStatus_0000E970
void f_DllStatus_0000E970(u32 a0, u32 a1)
{
    f_DllStatus_000006E8(a1, (u32)0, (u32)0, (u32)0);
}

//! DllStatus:0x0000E984 f_DllStatus_0000E984
u32 f_DllStatus_0000E984(u32 a0, u32 a1, u8 *a2)
{
    *(u8 *)(a2 + 12) = (u8)1;
    return 1;
}

//! DllStatus:0x0000EB28 f_DllStatus_0000EB28
void f_DllStatus_0000EB28(u8 *a0)
{
    f_DllStatus_000083A0((a0 - 8));
}

//! DllStatus:0x0000F0AC f_DllStatus_0000F0AC
void f_DllStatus_0000F0AC()
{
}


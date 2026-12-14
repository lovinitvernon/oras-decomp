// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllPokeList_00000184();
u32 f_DllPokeList_000003CC(u8 *, u32, u32);
u32 f_DllPokeList_00007E60();
u32 f_DllPokeList_000066AC(u8 *);
u32 f_DllPokeList_00008FA0(u8 *);
u32 f_DllPokeList_00000674(u32, u32, u32, u32);
u32 f_DllPokeList_000008A4(u32);
u32 f_DllPokeList_000008AC(u32);
u32 f_DllPokeList_000008B4();

//! DllPokeList:0x00000180 f_DllPokeList_00000180
void f_DllPokeList_00000180()
{
    f_DllPokeList_00000184();
}

//! DllPokeList:0x000008FC f_DllPokeList_000008FC
void f_DllPokeList_000008FC()
{
}

//! DllPokeList:0x00000908 f_DllPokeList_00000908
void f_DllPokeList_00000908()
{
}

//! DllPokeList:0x0000090C f_DllPokeList_0000090C
void f_DllPokeList_0000090C()
{
}

//! DllPokeList:0x00000910 f_DllPokeList_00000910
void f_DllPokeList_00000910()
{
}

//! DllPokeList:0x00000914 f_DllPokeList_00000914
void f_DllPokeList_00000914()
{
}

//! DllPokeList:0x000021A0 f_DllPokeList_000021A0
void f_DllPokeList_000021A0()
{
}

//! DllPokeList:0x000021B8 f_DllPokeList_000021B8
void f_DllPokeList_000021B8(u8 *a0)
{
    *(u8 *)(a0 + 40) = (u8)1;
    f_DllPokeList_000003CC((a0 + 41), (u32)6, (u32)1);
}

//! DllPokeList:0x00004098 f_DllPokeList_00004098
void f_DllPokeList_00004098()
{
    f_DllPokeList_00007E60();
}

//! DllPokeList:0x000066A4 f_DllPokeList_000066A4
void f_DllPokeList_000066A4(u8 *a0)
{
    f_DllPokeList_000066AC((a0 - 12));
}

//! DllPokeList:0x00007E5C f_DllPokeList_00007E5C
void f_DllPokeList_00007E5C()
{
    f_DllPokeList_00007E60();
}

//! DllPokeList:0x00008F98 f_DllPokeList_00008F98
void f_DllPokeList_00008F98(u8 *a0)
{
    f_DllPokeList_00008FA0((a0 - 12));
}

//! DllPokeList:0x0000C004 f_DllPokeList_0000C004
void f_DllPokeList_0000C004()
{
    f_DllPokeList_00007E60();
}

//! DllPokeList:0x0000C5C8 f_DllPokeList_0000C5C8
void f_DllPokeList_0000C5C8()
{
    f_DllPokeList_00007E60();
}

//! DllPokeList:0x0000CD20 f_DllPokeList_0000CD20
void f_DllPokeList_0000CD20()
{
    f_DllPokeList_00007E60();
}

//! DllPokeList:0x0000D478 f_DllPokeList_0000D478
void f_DllPokeList_0000D478()
{
    f_DllPokeList_00007E60();
}

//! DllPokeList:0x0000D47C f_DllPokeList_0000D47C
u32 f_DllPokeList_0000D47C(u8 *a0, u32 a1, u32 a2, u32 a3)
{
    u32 v0 = f_DllPokeList_00000674((u32)(a0 + 56), a1, (u32)0x54, a3);
    *(u32 *)(a0 + 140) = a2;
    return v0;
}

//! DllPokeList:0x0000E9A4 f_DllPokeList_0000E9A4
void f_DllPokeList_0000E9A4()
{
}

//! DllPokeList:0x0000E9A8 f_DllPokeList_0000E9A8
void f_DllPokeList_0000E9A8()
{
}

//! DllPokeList:0x0000E9AC f_DllPokeList_0000E9AC
void f_DllPokeList_0000E9AC()
{
}

//! DllPokeList:0x0000EAE4 f_DllPokeList_0000EAE4
void f_DllPokeList_0000EAE4()
{
}

//! DllPokeList:0x0000EBB8 f_DllPokeList_0000EBB8
void f_DllPokeList_0000EBB8()
{
}

//! DllPokeList:0x0000EBBC f_DllPokeList_0000EBBC
void f_DllPokeList_0000EBBC()
{
}

//! DllPokeList:0x0000F9EC f_DllPokeList_0000F9EC
u32 f_DllPokeList_0000F9EC(u8 *a0)
{
    *(u32 *)(a0 + 136) = 0;
    f_DllPokeList_000008A4((u32)a0);
    u32 v2 = f_DllPokeList_000008AC((u32)a0);
    if (v2 == 0) {
        return v2;
    }
    if (*(u32 *)(a0 + 136) == 0) {
        *(u32 *)(a0 + 136) = 1;
    }
    return (*(u32 *)(a0 + 136) == 0 ? 1 : *(u32 *)(a0 + 136));
}

//! DllPokeList:0x0000FA38 f_DllPokeList_0000FA38
void f_DllPokeList_0000FA38()
{
    f_DllPokeList_000008B4();
}

//! DllPokeList:0x000103C8 f_DllPokeList_000103C8
void f_DllPokeList_000103C8()
{
}

//! DllPokeList:0x000107F0 f_DllPokeList_000107F0
void f_DllPokeList_000107F0(u8 *a0)
{
    f_DllPokeList_00008FA0((a0 - 32));
}

//! DllPokeList:0x000109BC f_DllPokeList_000109BC
void f_DllPokeList_000109BC()
{
}


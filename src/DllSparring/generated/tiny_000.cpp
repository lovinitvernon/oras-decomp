// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllSparring_000045AC(u32);
u32 f_DllSparring_00005A5C(u32);
u32 f_DllSparring_00000278();
u32 f_DllSparring_00000450();
u32 f_DllSparring_000002E0(u32, u32, u32);
u32 f_DllSparring_00007910(u32, u32);
u32 f_DllSparring_000008A8(u8 *);
u32 f_DllSparring_000008B0(u8 *);
u32 f_DllSparring_000008F8(u8 *);
u32 f_DllSparring_000006C8(u32, u8 *);

//! DllSparring:0x00001A84 f_DllSparring_00001A84
u32 f_DllSparring_00001A84(u32 a0)
{
    f_DllSparring_000045AC(a0);
    f_DllSparring_00005A5C(a0);
    return 1;
}

//! DllSparring:0x00006618 f_DllSparring_00006618
u32 f_DllSparring_00006618(u8 *a0)
{
    u32 v0 = f_DllSparring_00000278();
    if (v0 == 0) {
        return 5;
    }
    u32 v1 = f_DllSparring_00000450();
    if (v1 == 0) {
        return *(u32 *)(a0 + 12);
    }
    return 5;
}

//! DllSparring:0x0000F688 f_DllSparring_0000F688
u32 f_DllSparring_0000F688(u32 a0, u8 *a1)
{
    *(u8 *)(a1 + 209) = (u8)1;
    return 1;
}

//! DllSparring:0x00010144 f_DllSparring_00010144
u32 f_DllSparring_00010144(u32 a0, u8 *a1)
{
    *(u8 *)(a1 + 208) = (u8)1;
    return 1;
}

//! DllSparring:0x00010478 f_DllSparring_00010478
u8 *f_DllSparring_00010478(u8 *a0, u32 a1, u8 *a2)
{
    *(u8 *)((u8 *)(*(u32 *)a2 + (u32)((a0 + 3072) + 24))) = *(u8 *)(a2 + 4);
    return ((a0 + 3072) + 24);
}

//! DllSparring:0x00010804 f_DllSparring_00010804
void f_DllSparring_00010804(u32 a0, u32 a1, u8 *a2)
{
    f_DllSparring_000002E0(*(u32 *)a2, (u32)0, (u32)0xFFFFFFFF);
}

//! DllSparring:0x00010970 f_DllSparring_00010970
u32 f_DllSparring_00010970(u8 *a0)
{
    if ((s32)*(u32 *)((u8 *)*(u32 *)(a0 + 36) + 704) >= 1) {
        return *(u32 *)(a0 + 36);
    }
    if (*(u32 *)((u8 *)*(u32 *)(a0 + 36) + 24) == 0) {
        return *(u32 *)((u8 *)*(u32 *)(a0 + 36) + 24);
    }
    return f_DllSparring_00007910(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 36) + 24)), *(u32 *)((u8 *)*(u32 *)(a0 + 36) + 704));
}

//! DllSparring:0x00010AD4 f_DllSparring_00010AD4
void f_DllSparring_00010AD4()
{
}

//! DllSparring:0x00011034 f_DllSparring_00011034
void f_DllSparring_00011034(u8 *a0)
{
    *(u32 *)a0 = 0xFFFFFFFF;
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)((a0 + 4) + 4) = 0xFFFFFFFF;
    *(u8 *)(a0 + 12) = (u8)0;
    *(u32 *)(a0 + 16) = 0;
}

//! DllSparring:0x00011418 f_DllSparring_00011418
void f_DllSparring_00011418(u8 *a0)
{
    *(u32 *)a0 = 0;
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)(a0 + 8) = 0;
    *(u32 *)(a0 + 12) = 0;
}

//! DllSparring:0x00011438 f_DllSparring_00011438
void f_DllSparring_00011438()
{
}

//! DllSparring:0x00011458 f_DllSparring_00011458
void f_DllSparring_00011458()
{
}

//! DllSparring:0x0001145C f_DllSparring_0001145C
void f_DllSparring_0001145C()
{
}

//! DllSparring:0x00011460 f_DllSparring_00011460
void f_DllSparring_00011460()
{
}

//! DllSparring:0x00011470 f_DllSparring_00011470
void f_DllSparring_00011470()
{
}

//! DllSparring:0x00011B04 f_DllSparring_00011B04
void f_DllSparring_00011B04(u8 *a0)
{
    *(u32 *)a0 = 0xFFFFFFFF;
    *(u32 *)(a0 + 4) = 0;
}

//! DllSparring:0x000133AC f_DllSparring_000133AC
void f_DllSparring_000133AC(u8 *a0)
{
    f_DllSparring_000008A8((a0 + 12));
}

//! DllSparring:0x000133B4 f_DllSparring_000133B4
void f_DllSparring_000133B4(u8 *a0)
{
    f_DllSparring_000008B0((a0 + 12));
}

//! DllSparring:0x00013624 f_DllSparring_00013624
void f_DllSparring_00013624(u8 *a0)
{
    f_DllSparring_000008F8((a0 + 12));
}

//! DllSparring:0x00014480 f_DllSparring_00014480
u32 f_DllSparring_00014480(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)a0 + 40)))((u32)a0);
    return (v0 != 0 ? 2 : v0);
}

//! DllSparring:0x0001548C f_DllSparring_0001548C
void f_DllSparring_0001548C(u8 *a0)
{
    *(u32 *)(a0 + 4) = 0;
    *(u32 *)a0 = 0xFFFFFFFF;
    *(u32 *)(a0 + 8) = 0;
    *(u32 *)(a0 + 12) = 0;
}

//! DllSparring:0x00016840 f_DllSparring_00016840
u32 f_DllSparring_00016840(u8 *a0)
{
    if (*(u32 *)(a0 + 12) == 0) {
        return *(u32 *)(a0 + 12);
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 12)) + 36)))(*(u32 *)(a0 + 12));
    *(u8 *)(a0 + 149) = (u8)1;
    return 1;
}

//! DllSparring:0x00016F40 f_DllSparring_00016F40
void f_DllSparring_00016F40(u8 *a0, f32 f0)
{
    *(f32 *)(a0 + 80) = f0;
}

//! DllSparring:0x00016F98 f_DllSparring_00016F98
void f_DllSparring_00016F98(u32 a0, u32 a1)
{
    f_DllSparring_000002E0(a1, (u32)0, (u32)0xFFFFFFFF);
}

//! DllSparring:0x00017078 f_DllSparring_00017078
u32 f_DllSparring_00017078(u8 *a0)
{
    if (*(u32 *)(a0 + 12) == 0) {
        return *(u32 *)(a0 + 12);
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 12)) + 4)))(*(u32 *)(a0 + 12));
    *(u32 *)(a0 + 12) = 0;
    return 0;
}

//! DllSparring:0x000172A4 f_DllSparring_000172A4
void f_DllSparring_000172A4(u32 a0, u8 *a1)
{
    f_DllSparring_000006C8(a0, (a1 + 96));
}

//! DllSparring:0x000172F0 f_DllSparring_000172F0
f32 f_DllSparring_000172F0(u8 *a0)
{
    return *(f32 *)(a0 + 80);
}


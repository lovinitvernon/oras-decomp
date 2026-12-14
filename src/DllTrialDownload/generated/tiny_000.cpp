// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllTrialDownload_00001300(u8 *);
u32 f_DllTrialDownload_000003B8(u32, u32, u32, u32);
u32 f_DllTrialDownload_000044C4(u32, u32);
u32 f_DllTrialDownload_00000248();
u32 f_DllTrialDownload_000003E0(u32, u32);
u32 f_DllTrialDownload_000003F0(u32);
u32 f_DllTrialDownload_000003F8(u32);

//! DllTrialDownload:0x00000708 f_DllTrialDownload_00000708
void f_DllTrialDownload_00000708()
{
}

//! DllTrialDownload:0x0000070C f_DllTrialDownload_0000070C
void f_DllTrialDownload_0000070C()
{
}

//! DllTrialDownload:0x00000718 f_DllTrialDownload_00000718
void f_DllTrialDownload_00000718()
{
}

//! DllTrialDownload:0x0000071C f_DllTrialDownload_0000071C
void f_DllTrialDownload_0000071C()
{
}

//! DllTrialDownload:0x00000720 f_DllTrialDownload_00000720
void f_DllTrialDownload_00000720()
{
}

//! DllTrialDownload:0x00000724 f_DllTrialDownload_00000724
void f_DllTrialDownload_00000724()
{
}

//! DllTrialDownload:0x000012F8 f_DllTrialDownload_000012F8
void f_DllTrialDownload_000012F8(u8 *a0)
{
    f_DllTrialDownload_00001300((a0 - 32));
}

//! DllTrialDownload:0x00001CE4 f_DllTrialDownload_00001CE4
u32 f_DllTrialDownload_00001CE4(u8 *a0)
{
    return (*(u8 *)(a0 + 160) == 2 ? *(u8 *)(a0 + 184) : 5);
}

//! DllTrialDownload:0x00002824 f_DllTrialDownload_00002824
u32 f_DllTrialDownload_00002824(u8 *a0)
{
    if (*(u32 *)(a0 + 168) == 0) {
        *(u8 *)(a0 + 161) = (u8)8;
        *(u8 *)(a0 + 162) = (u8)6;
        *(u8 *)(a0 + 163) = (u8)8;
        return 0xC;
    }
    if (*(u32 *)(a0 + 168) == 1) {
        *(u8 *)(a0 + 184) = (u8)6;
        *(u32 *)(a0 + 116) = 0;
        return 5;
    }
    return (*(u32 *)(a0 + 168) == 2 ? 6 : 7);
}

//! DllTrialDownload:0x00002918 f_DllTrialDownload_00002918
u32 f_DllTrialDownload_00002918(u8 *a0)
{
    *(u32 *)(a0 + 172) = 1;
    *(u8 *)(a0 + 176) = (u8)3;
    return 0xD;
}

//! DllTrialDownload:0x00002DDC f_DllTrialDownload_00002DDC
u32 f_DllTrialDownload_00002DDC(u8 *a0)
{
    f_DllTrialDownload_000003B8((u32)2, (u32)0, (u32)8, (u32)0);
    *(u8 *)(a0 + 92) = (u8)1;
    return 0xF;
}

//! DllTrialDownload:0x00003020 f_DllTrialDownload_00003020
u32 f_DllTrialDownload_00003020(u8 *a0, u32 a1)
{
    f_DllTrialDownload_000044C4((u32)a0, (u32)3);
    u32 v1 = f_DllTrialDownload_00000248();
    f_DllTrialDownload_000003E0(v1, a1);
    *(u32 *)((a0 + 31744) + 404) = 0xFFFFFFFF;
    return 0xFFFFFFFF;
}

//! DllTrialDownload:0x00003120 f_DllTrialDownload_00003120
void f_DllTrialDownload_00003120()
{
    f_DllTrialDownload_000003F0((u32)6);
}

//! DllTrialDownload:0x00003128 f_DllTrialDownload_00003128
void f_DllTrialDownload_00003128()
{
    f_DllTrialDownload_000003F8((u32)6);
}

//! DllTrialDownload:0x00003464 f_DllTrialDownload_00003464
void f_DllTrialDownload_00003464()
{
}

//! DllTrialDownload:0x00003468 f_DllTrialDownload_00003468
void f_DllTrialDownload_00003468()
{
}

//! DllTrialDownload:0x00007098 f_DllTrialDownload_00007098
void f_DllTrialDownload_00007098()
{
    f_DllTrialDownload_000003F0((u32)6);
}

//! DllTrialDownload:0x000070A0 f_DllTrialDownload_000070A0
void f_DllTrialDownload_000070A0()
{
    f_DllTrialDownload_000003F8((u32)6);
}


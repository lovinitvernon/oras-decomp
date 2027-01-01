// file: src/main/unsorted/sub_DllSangoZukan_000128E0.cpp
//! DllSangoZukan:0x000128E0 f_DllSangoZukan_000128E0
#include "types.h"
u32 f_DllSangoZukan_000002E0(u32);
u32 f_DllSangoZukan_000006C8(u32, u8);
u32 f_DllSangoZukan_000001E8();
u32 f_DllSangoZukan_000006E8(u32, u32, u32, u32);
u32 f_DllSangoZukan_000006F0(u32);
u32 f_DllSangoZukan_0000B560(u8 *);
u32 f_DllSangoZukan_000116F8(u32, u32);
u32 f_DllSangoZukan_000002F0(u32);
u32 f_DllSangoZukan_00000660(u32, u32);
u32 f_DllSangoZukan_000003E8(u32, u32);
extern "C" u8 data_DllSangoZukan_0002C718[];
u32 f_DllSangoZukan_00000AF0(u32, u32);
u32 f_DllSangoZukan_00000400(u32, u32, u32);
u32 f_DllSangoZukan_0001A288(u32, u32);
u32 f_DllSangoZukan_00024928(u32);
u32 f_DllSangoZukan_00000180(u32);
u32 f_DllSangoZukan_000128E0(u32 a0, u32 a1)
{
    u32 v0 = f_DllSangoZukan_000116F8(a0, a1);
    if (v0 != 0 && *(u8 *)((u8 *)v0 + 16) == 2 && *(u8 *)((u8 *)v0 + 17) == 0) return 1;
    return 0;
}

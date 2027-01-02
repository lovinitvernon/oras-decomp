// file: src/main/unsorted/tw_DllPorocCase_0000CAD0.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

struct Unk_00003A30_Part { u32 unk_0; };
class Unk_00003A30 {
    u8 unk_0[0xC];
    Unk_00003A30_Part m_part;
public:
    Unk_00003A30_Part* f_DllPorocCase_0000E8C8();
};
u32 f_DllPorocCase_000006F4(u32, u32, u32, u32);

//! DllPorocCase:0x0000CAD0 f_DllPorocCase_0000CAD0
u32 f_DllPorocCase_0000CAD0(u8 *a0)
{
    f_DllPorocCase_000006F4((u32)0x60004, (u32)0, (u32)0xFFFFFFFF, (u32)0);
    *(u8 *)(a0 + 0x11D) = (u8)2;
    *(u8 *)(a0 + 0x741) = (u8)0;
    return 0;
}

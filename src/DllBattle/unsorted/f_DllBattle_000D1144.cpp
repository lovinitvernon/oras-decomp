// file: src/main/unsorted/tw_DllBattle_000D1144.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

class Unk_000016BC {
    u8 unk_0[0x2];
    u8 m_d9;
public:
    void f_DllBattle_000775FC(u8 v);
};
u32 f_DllBattle_00001BC8(u32, u32);

//! DllBattle:0x000D1144 f_DllBattle_000D1144
u32 f_DllBattle_000D1144(u8 *a0)
{
    return *(u32 *)((u8 *)*(u32 *)(a0 + 0x10) + 0x80);
}

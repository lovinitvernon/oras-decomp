// file: src/DllBattle/app/travelPokeDemo/trpk_Viewer/f_DllBattle_0000222C.cpp
#include "types.h"

// trpk_Viewer slot 94. Layouts are guesses; only the offsets are the game's.
struct Unk_222C_Sub {
    u8 unk_000[0x8fc];
    u32 field_8FC;  // +0x8fc
};

struct Unk_trpk_Viewer_222C {
    u8 unk_000[0x190];
    Unk_222C_Sub *field_190;  // +0x190
    u8 unk_194[0xcb0 - 0x194];
    u32 field_CB0;  // +0xcb0
    u8 unk_CB4[0xcec - 0xcb4];
    void *field_CEC;  // +0xcec
    u8 unk_CF0[0xcfc - 0xcf0];
    u32 field_CFC;  // +0xcfc
    u8 unk_D00[0xd04 - 0xd00];
    void *field_D04;  // +0xd04
    void f_DllBattle_0000222C();
};

// import veneers: 0x198 -> code.bin 0x4d19b8, 0x1a0 -> 0x4512cc, 0x188 -> 0x139a34, 0x1a8 -> 0x13d2d8
extern u32 f_DllBattle_00000198(u32 a);
extern void f_DllBattle_000001A0(void *obj, u32 a, u32 b);
extern void f_DllBattle_00000188(void *obj, u32 a, u32 b);
extern void f_DllBattle_000001A8(void *obj, u32 a, u32 b);

//! DllBattle:0x0000222C f_DllBattle_0000222C set=fpreg
void Unk_trpk_Viewer_222C::f_DllBattle_0000222C()
{
    u32 v;
    if (f_DllBattle_00000198(field_CB0) < 100) {
        v = 0xc;
    } else {
        v = 0xf4;
    }
    f_DllBattle_000001A0(field_D04, 0, field_CB0);
    f_DllBattle_00000188(field_CEC, v, field_CFC);
    f_DllBattle_000001A8(field_D04, field_190->field_8FC, field_CFC);
}

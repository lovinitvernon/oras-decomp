// file: src/DllBattle/app/travelPokeDemo/trpk_Viewer/f_DllBattle_000021DC.cpp
#include "types.h"

// trpk_Viewer slot 76: forwards to an object at +0xcf8 with the two arguments swapped.
// Layout is a guess; only the offset is the game's.
struct Unk_trpk_Viewer_21DC {
    u8 unk_000[0xcf8];
    void *field_CF8;  // +0xcf8
};

// import veneer to code.bin 0x139a34
extern void f_DllBattle_00000188(void *obj, u32 a, u32 b);

//! DllBattle:0x000021DC f_DllBattle_000021DC
void f_DllBattle_000021DC(Unk_trpk_Viewer_21DC *self, u32 a1, u32 a2)
{
    f_DllBattle_00000188(self->field_CF8, a2, a1);
}

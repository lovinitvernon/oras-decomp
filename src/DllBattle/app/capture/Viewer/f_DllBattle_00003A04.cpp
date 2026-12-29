// file: src/DllBattle/app/capture/Viewer/f_DllBattle_00003A04.cpp
#include "types.h"

// app::capture::Viewer slot 76: forwards to an object at +0xf00 with the two arguments swapped.
// Layout is a guess; only the offset is the game's.
struct Unk_capture_Viewer_3A04 {
    u8 unk_000[0xf00];
    void *field_F00;  // +0xf00
};

// import veneer to code.bin 0x139a34
extern void f_DllBattle_00000188(void *obj, u32 a, u32 b);

//! DllBattle:0x00003A04 f_DllBattle_00003A04
void f_DllBattle_00003A04(Unk_capture_Viewer_3A04 *self, u32 a1, u32 a2)
{
    f_DllBattle_00000188(self->field_F00, a2, a1);
}

// file: src/DllBattle/btl/view/upper/f_DllBattle_0007C0AC.cpp
#include "types.h"

void f_DllBattle_0005D648(void* text, u32 a, u32 b, u32 c, u32 d, u32 e);

// guessed layout: a text part at +0x3DC
struct Unk_Scene {
    u8 unk_0[0x3DC];
    u8 text[4];
};

// shows a message in the scene's text part with the plain options
//! DllBattle:0x0007C0AC f_DllBattle_0007C0AC
void f_DllBattle_0007C0AC(Unk_Scene* me, u32 a, u32 c)
{
    f_DllBattle_0005D648(me->text, a, 0, c, 0, 0);
}

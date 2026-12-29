// file: src/DllBattle/btl/view/commands/f_DllBattle_0008856C.cpp
#include "DllBattle/SceneCommands.h"

// Commands of a battle's animations: things, the camera's light and the panels (guesses).

extern "C" {
void f_DllBattle_000592F4(Unk_View* me, f32 x, f32 y, f32 z, f32 w);
}

//! DllBattle:0x0008856C f_DllBattle_0008856C set=fpreg
extern "C" void f_DllBattle_0008856C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 on;
    Vec3 color;
    f32 much;
    f_DllBattle_00000578(in, &on, 1);
    f_DllBattle_00001C50(in, &color, 1);
    f_DllBattle_00001C68(in, &much, 1);
    Unk_View* view = me;
    view->unk_490 = on != 0;
    f_DllBattle_000592F4(me, color.x, color.y, color.z, much);
}

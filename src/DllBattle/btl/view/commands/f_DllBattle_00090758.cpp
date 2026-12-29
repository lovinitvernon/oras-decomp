// file: src/DllBattle/btl/view/commands/f_DllBattle_00090758.cpp
#include "DllBattle/SceneCommands.h"

// A scene command: read one number and keep whether it is set in the view's byte at +0x200 (meaning unknown).

//! DllBattle:0x00090758 f_DllBattle_00090758
extern "C" void f_DllBattle_00090758(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 on;
    f_DllBattle_00000578(in, &on, 1);
    me->unk_200[0] = on != 0;
}

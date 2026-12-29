// file: src/DllBattle/btl/view/commands/f_DllBattle_00091B3C.cpp
#include "DllBattle/SceneCommands.h"

// A scene command: read (and skip) one number, then have the view do something (unknown).
extern "C" void f_DllBattle_0003B794(Unk_View* view);

//! DllBattle:0x00091B3C f_DllBattle_00091B3C
extern "C" void f_DllBattle_00091B3C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 value;
    f_DllBattle_00000578(in, &value, 1);
    f_DllBattle_0003B794(me);
}

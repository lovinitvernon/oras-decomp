// file: src/DllBattle/btl/view/commands/f_DllBattle_0008D93C.cpp
#include "DllBattle/SceneCommands.h"

// A scene command: read one number and hand it to the view (what it sets is unknown).
extern "C" void f_DllBattle_0003EB90(Unk_View* view, s32 value);

//! DllBattle:0x0008D93C f_DllBattle_0008D93C
extern "C" void f_DllBattle_0008D93C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 value;
    f_DllBattle_00000578(in, &value, 1);
    f_DllBattle_0003EB90(me, value);
}

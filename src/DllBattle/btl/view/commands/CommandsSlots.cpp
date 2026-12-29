#include "DllBattle/SceneCommands.h"

// A command that stops the parts of a slot (a guess).

extern "C" void f_DllBattle_00001CA8(void*, f32);

//! DllBattle:0x00081D00 f_DllBattle_00081D00 set=fpreg
extern "C" void f_DllBattle_00081D00(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 count = CountA(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetA(me, slot, i);
        if (slot < 10 && actor != 0) {
            f_DllBattle_00001CA8(reinterpret_cast<u8*>(actor) + 0xC4, 0.0f);
        }
    }
}

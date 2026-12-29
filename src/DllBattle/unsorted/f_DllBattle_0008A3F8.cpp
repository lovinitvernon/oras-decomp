// file: src/main/unsorted/f_DllBattle_0008A3F8.cpp
#include "DllBattle/SceneCommands.h"

// A command of the battle scene that gives things five kinds and five places (names are guesses).

struct t_DllBattle_000D725C : Vec3 {
    t_DllBattle_000D725C();
};

struct Unk_Marked {
    u8 unk_0[0x184];
    s32 kinds[5];
    Vec3 places[5];
};

//! DllBattle:0x0008A3F8 f_DllBattle_0008A3F8 set=fpreg
extern "C" void f_DllBattle_0008A3F8(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 kinds[5];
    t_DllBattle_000D725C places[5];
    for (s32 i = 0; i < 5; i++) {
        f_DllBattle_00000578(in, &kinds[i], 1);
        f_DllBattle_00001C50(in, &places[i], 1);
    }
    s32 count = CountC(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetC(me, slot, i);
        if (actor != 0) {
            Unk_Marked* marked = reinterpret_cast<Unk_Marked*>(actor);
            for (s32 j = 0; j < 5; j++) {
                marked->kinds[j] = kinds[j];
                marked->places[j] = places[j];
            }
        }
    }
}

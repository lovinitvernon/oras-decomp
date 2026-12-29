// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_00038DFC.cpp
#include "types.h"

// reads a value from the scene's work, taking the shared one when it has none of its own.
// Names and layout are guesses.
struct Unk_SceneWork {
    u8 pad_0[0x1c];
    u32 unk_1C;
};

struct Unk_SceneOwner {
    u8 pad_0[0x38];
    Unk_SceneWork* unk_38;
};

struct Unk_SceneUser {
    u8 pad_0[0xc];
    Unk_SceneOwner* unk_C;
};

extern "C" Unk_SceneWork* f_DllBattle_00000190();

//! DllBattle:0x00038DFC f_DllBattle_00038DFC
extern "C" u32 f_DllBattle_00038DFC(Unk_SceneUser* self) {
    Unk_SceneWork* work;
    if (self->unk_C != 0) {
        work = self->unk_C->unk_38;
    } else {
        work = f_DllBattle_00000190();
    }
    return work->unk_1C;
}

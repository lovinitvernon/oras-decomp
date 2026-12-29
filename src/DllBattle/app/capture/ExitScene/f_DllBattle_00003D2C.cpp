// file: src/DllBattle/app/capture/ExitScene/f_DllBattle_00003D2C.cpp
#include "types.h"

// app::capture::ExitScene slot 3: when the step is done, raises a flag in the owner. Layout is a guess.
struct Unk_ExitOwner {
    u8 pad_0[0x14];
    u8 unk_14;
};

struct Unk_ExitScene {
    void* unk_0;
    Unk_ExitOwner* unk_4;
};

extern "C" bool f_DllBattle_00000230(Unk_ExitScene*);

//! DllBattle:0x00003D2C f_DllBattle_00003D2C
extern "C" bool f_DllBattle_00003D2C(Unk_ExitScene* self) {
    if (f_DllBattle_00000230(self)) {
        Unk_ExitOwner* owner = self->unk_4;
        owner->unk_14 = 1;
    }
    return true;
}

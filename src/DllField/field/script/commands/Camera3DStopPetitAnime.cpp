// Script command: Camera3DStopPetitAnime
#include "types.h"

// a script command: restarts the animation of the part's model. Names are guesses, but ScrCmd_ ones are the game's.

struct Unk_Hero {
    u8 pad_0[0x18];
    void* unk_18;
    void* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_Ctx {
    u8 pad_0[0xc];
    Unk_Hero* unk_C;
};

struct Unk_Model {
    u8 pad_0[0x1a4];
    u32 unk_1A4;
};

struct Unk_Part {
    u8 pad_0[0xaa0];
    Unk_Model* unk_AA0;
};

extern "C" {
Unk_Ctx* f_DllField_00001048();
Unk_Part* f_DllField_000E5D98(void*);
void f_DllField_00001568(u32*, u32);
void f_DllField_00001860(u32*, Unk_Model*, Unk_Part*);
}

//! DllField:0x0005FE6C ScrCmd_Camera3DStopPetitAnime
extern "C" u32 ScrCmd_Camera3DStopPetitAnime() {
    Unk_Model* model;
    u32* player;
    void* map;
    map = f_DllField_00001048()->unk_C->unk_48;
    model = f_DllField_000E5D98(map)->unk_AA0;
    player = &model->unk_1A4;
    f_DllField_00001568(player, 0);
    f_DllField_00001860(player, model, f_DllField_000E5D98(map));
    return 0;
}

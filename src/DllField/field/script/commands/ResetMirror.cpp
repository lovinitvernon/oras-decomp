// Script command: ResetMirror
#include "types.h"

// hands the objects of the map to a part of it. Names are guesses, but ScrCmd_ ones are the game's.

struct Unk_Scene {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_Map;

struct Unk_Hero {
    u8 pad_0[0x1c];
    Unk_Scene* unk_1C;
    u8 pad_20[0x28];
    Unk_Map* unk_48;
};

struct Unk_Ctx {
    u8 pad_0[0xc];
    Unk_Hero* unk_C;
};

struct Unk_Map {
    u8 pad_0[0x1a0];
    void* unk_1A0;
};

struct Unk_Own {
    u8 pad_0[0xc];
    void* unk_C;
};

struct Unk_Place {
    u32 unk_0;
    u8 unk_4;
    void* unk_8;
};

struct Unk_State {
    u8 pad_0[0x1f4];
    Unk_Place place;
};

struct Unk_Part {
    u8 pad_0[0xb7c];
    void* unk_B7C;
};

extern "C" {
Unk_Ctx* f_DllField_00001048();
Unk_Part* f_DllField_000E5D98(Unk_Map*);
Unk_Own* f_DllField_000E5DC8(Unk_Map*);
Unk_State* f_DllField_00000BD0(void*);
void f_DllField_0007F300(void*, void*);
u32 f_DllField_0007F2E8(Unk_Own*);
void* f_DllField_0001520C(Unk_Own*, u32);
u32 f_DllField_00001C38(void*);
void f_DllField_000022E0(void*, s32);
void f_DllField_00000330(u32, u32, u32);
}

static inline Unk_Place* GetPlace(void* model) {
    Unk_State* state = f_DllField_00000BD0(model);
    return state != 0 ? &state->place : 0;
}

//! DllField:0x0004BE20 ScrCmd_ResetMirror
extern "C" u32 ScrCmd_ResetMirror() {
    Unk_Hero* hero = f_DllField_00001048()->unk_C;
    Unk_Map* map = hero->unk_48;
    Unk_Part* part = f_DllField_000E5D98(map);
    Unk_Place* place = GetPlace(f_DllField_000E5DC8(map)->unk_C);
    if (place == 0) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (place->unk_4 != 2) {
        f_DllField_0007F300(part->unk_B7C, place->unk_8);
    }
    for (u32 i = 0; i < f_DllField_0007F2E8(f_DllField_000E5DC8(map)); ++i) {
        void* other = f_DllField_0001520C(f_DllField_000E5DC8(map), i);
        if (other != 0) {
            f_DllField_0007F300(part->unk_B7C, other);
        }
    }
    if (f_DllField_00001C38(hero->unk_1C->unk_28) == 3) {
        f_DllField_000022E0(map->unk_1A0, -1);
    }
    return 0;
}

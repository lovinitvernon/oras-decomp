#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_Game {
    u8 pad_0[0x1c];
    u8** unk_1C;
};

struct Unk_Spot {
    u8 pad_0[0x4];
    u16 unk_4;
};

struct Unk_SpotIcon {
    u8 pad_0[0x140];
    u32 unk_140;
    u32 unk_144;
};

struct Unk_Map {
    u8 pad_0[0x94];
    void* unk_94;
    u8 pad_98[0x28];
    void* unk_C0;
};

extern "C" {
Unk_Game* f_DllTownmap_00000218();
s32 f_DllTownmap_000003B0(void*);
Unk_Spot* f_DllTownmap_000003B8(void*, s32);
bool f_DllTownmap_00000648(void*, Unk_Spot*);
bool f_DllTownmap_000007C8(void*, u32);
Unk_SpotIcon* f_DllTownmap_00005EE4(void*, u16);
}

static inline Unk_SpotIcon* Find(void* icons, Unk_Spot* s) { return f_DllTownmap_00005EE4(icons, s->unk_4); }

//! DllTownmap:0x00007130 f_DllTownmap_00007130
extern "C" bool f_DllTownmap_00007130(Unk_Map* map) {
    if (!f_DllTownmap_000007C8(*f_DllTownmap_00000218()->unk_1C + 0x13140, 0xAA2)) {
        return false;
    }
    for (s32 i = 0; i < f_DllTownmap_000003B0(map->unk_94); ++i) {
        Unk_Spot* spot = f_DllTownmap_000003B8(map->unk_94, i);
        if (f_DllTownmap_00000648(map->unk_94, spot)) {
            Unk_SpotIcon* icon = Find(map->unk_C0, spot);
            if (icon != 0 && icon->unk_140 != 0) {
                switch (icon->unk_144) {
                case 0:
                    break;
                case 1:
                case 2:
                case 3:
                case 4:
                    return true;
                }
            }
        }
    }
    return false;
}

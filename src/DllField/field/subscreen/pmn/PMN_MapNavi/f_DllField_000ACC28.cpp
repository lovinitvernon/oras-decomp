// file: src/DllField/field/subscreen/pmn/PMN_MapNavi/f_DllField_000ACC28.cpp
#include "types.h"

// Steps of the lower screen's map and play guides, and ends of its player search screens.
// Class names are the game's; every field and small struct name is a guess: only the offsets, the
// values and the calls are the game's.

struct Unk_Closed {
    virtual ~Unk_Closed();
};

class Unk_Caller {
public:
    virtual void vf0(u32 a1);
};

struct Unk_Game {
    u8 pad_0[0x8200];
    u32 unk_8200;
};

extern "C" {
u32 f_DllField_00001308(void* a0);
u32 f_DllField_00004EA0(void* a0);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
}

//! DllField:0x000ACC28 f_DllField_000ACC28
struct Unk_MapNavi {
    u32 unk_0;
    Unk_Caller* unk_4;
    u8 pad_8[0x1C];
    void* unk_24;
};

extern "C" bool f_DllField_000ACC28(Unk_MapNavi* navi) {
    switch (f_DllField_00001308(navi->unk_24)) {
    case 0:
        return false;
    case 1:
        return true;
    case 3: {
        u32 answer = f_DllField_00004EA0(navi->unk_24);
        if (answer == 3) {
            navi->unk_4->vf0(0xD);
        } else if (answer == 0) {
            navi->unk_4->vf0(0xE);
        } else if (answer == 1) {
            navi->unk_4->vf0(0xF);
        } else if (answer == 2) {
            navi->unk_4->vf0(0x10);
        } else {
            f_DllField_00000330(0, 0, 0);
            return false;
        }
        return true;
    }
    case 2:
        return true;
    }
    return false;
}

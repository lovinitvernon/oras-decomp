// file: src/DllField/field/subscreen/pmn/PMN_PlayNavi/f_DllField_000AD6B8.cpp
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
}

//! DllField:0x000AD6B8 f_DllField_000AD6B8
struct Unk_PlayNavi {
    u32 unk_0;
    Unk_Caller* unk_4;
    u8 pad_8[0x18];
    void* unk_20;
};

extern "C" bool f_DllField_000AD6B8(Unk_PlayNavi* navi) {
    u32 answer;
    switch (f_DllField_00001308(navi->unk_20)) {
    case 0:
        return false;
    case 1:
        return true;
    case 3:
        answer = f_DllField_00004EA0(navi->unk_20);
        if (answer == 0) {
            navi->unk_4->vf0(5);
        } else if (answer == 1) {
            navi->unk_4->vf0(6);
        } else if (answer == 2) {
            navi->unk_4->vf0(7);
        }
        break;
    case 2:
        break;
    default:
        return false;
    }
    return true;
}

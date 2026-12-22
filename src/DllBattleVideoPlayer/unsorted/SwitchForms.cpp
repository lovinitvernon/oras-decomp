#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_VideoWindow {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Update();
    u8 pad_4[0x84];
    u32 unk_88;
};

struct Unk_VideoInput {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x8];
    Unk_VideoWindow* unk_18;
    void* unk_1C;
    void* unk_20;
    u8 unk_24;
};

extern "C" {
u32 f_DllBattleVideoPlayer_00000508(void*);
u32 f_DllBattleVideoPlayer_00000510(void*);
s32 f_DllBattleVideoPlayer_00000518(void*);
bool f_DllBattleVideoPlayer_00000520(void*, u32, u32);
}

//! DllBattleVideoPlayer:0x0000D554 f_DllBattleVideoPlayer_0000D554
extern "C" u32 f_DllBattleVideoPlayer_0000D554(Unk_VideoInput* object) {
    if (object->unk_24 == 0) {
        object->unk_18->Update();
        u32 state = object->unk_18->unk_88;
        if (state == 1) {
            return 0;
        }
        if (state == 2) {
            return 6;
        }
    }
    object->unk_24 = 0;
    switch (f_DllBattleVideoPlayer_00000508(object->unk_1C)) {
    case 0:
    case 5:
    case 6:
        break;
    case 1:
        object->unk_24 = 1;
        return 9;
    case 2:
    case 4:
        object->unk_24 = 1;
        return 0;
    case 3:
        {
            object->unk_24 = 0;
            u32 button = f_DllBattleVideoPlayer_00000510(object->unk_1C);
            if (button == 0x10000000) {
                return 2;
            }
            if (button == 0x10000001) {
                return 4;
            }
            if (button == 0x10000002) {
                return 7;
            }
            if (button == 0x10000003) {
                return 8;
            }
            return button - 0x10000004 + 11;
        }
    }
    if (f_DllBattleVideoPlayer_00000518(object->unk_20) == -3) {
        return 5;
    }
    if (f_DllBattleVideoPlayer_00000520(object->unk_C, 0x10, 0)) {
        return 10;
    }
    if (f_DllBattleVideoPlayer_00000520(object->unk_C, 0x100, 0)) {
        return 1;
    }
    if (f_DllBattleVideoPlayer_00000520(object->unk_C, 0x200, 0)) {
        return 3;
    }
    return 0;
}

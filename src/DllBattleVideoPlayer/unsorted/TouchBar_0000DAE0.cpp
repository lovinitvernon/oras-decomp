#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 132
// bytes first. The first base's vtable uses DllBattleVideoPlayer:0x0000D9C4, matched in
// src/DllBattleVideoPlayer/generated/tiny_000.cpp.
// app::battle_video_player::TouchBar is the game's name; every other name and the fields are guesses.

namespace app {
namespace battle_video_player {

class Unk_TouchBarBase {
public:
    virtual void Vf0();

    u8 pad_4[0x80];
};

class Unk_TouchBarListener {
public:
    virtual u32 Handle0(u32 a1);
};

class TouchBar : public Unk_TouchBarBase, public Unk_TouchBarListener {
public:
    virtual u32 Handle0(u32 a1);

    u32 unk_88;
};

//! DllBattleVideoPlayer:0x0000DAE0 _ZThn132_N3app19battle_video_player8TouchBar7Handle0Ej
u32 TouchBar::Handle0(u32 a1) {
    if (a1 == 1) {
        unk_88 = 2;
    }
    return 0;
}

}
}

#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 4
// bytes first. The first base's vtable uses DllBattleVideoPlayer:0x00009E48, matched in
// src/DllBattleVideoPlayer/generated/tiny_000.cpp.
// app::battle_video_player::MainSystem is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattleVideoPlayer_00000660(u32, u32);
u32 f_DllBattleVideoPlayer_00000578();
u32 f_DllBattleVideoPlayer_00000230(u32, u32, u32, u32);
}

namespace app {
namespace battle_video_player {

class Unk_MainSystemBase {
public:
    virtual void Vf0();
};

class Unk_MainSystemListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2(u32, u32 a2);
};

class MainSystem : public Unk_MainSystemBase, public Unk_MainSystemListener {
public:
    virtual void Handle2(u32, u32 a2);

    u8 pad_8[0x20];
    u32 unk_28;
    u8 unk_2C;
};

//! DllBattleVideoPlayer:0x0000DAF8 _ZThn4_N3app19battle_video_player10MainSystem7Handle2Ejj
void MainSystem::Handle2(u32, u32 a2) {
    f_DllBattleVideoPlayer_00000660(f_DllBattleVideoPlayer_00000578(), a2);
    unk_2C = 1;
    u32 v3 = f_DllBattleVideoPlayer_00000230(2, 0, 8, 0);
    unk_28 = 1;
}

}
}

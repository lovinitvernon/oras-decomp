#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_18BC {
    u8 pad_0[0x28];
    u32 unk_28;
};

extern "C" {
bool f_DllBattleVideoPlayer_00000228(Unk_18BC*);
}

//! DllBattleVideoPlayer:0x000018BC f_DllBattleVideoPlayer_000018BC
extern "C" u32 f_DllBattleVideoPlayer_000018BC(Unk_18BC* object) {
    return f_DllBattleVideoPlayer_00000228(object) ? object->unk_28 : 2;
}

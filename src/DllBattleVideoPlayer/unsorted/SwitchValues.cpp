#include "types.h"

// Small functions that choose by one `switch`. All names are guesses.

extern "C" void f_DllBattleVideoPlayer_00000890(u32, u32, u32);

//! DllBattleVideoPlayer:0x0000C8A8 f_DllBattleVideoPlayer_0000C8A8
extern "C" u32 f_DllBattleVideoPlayer_0000C8A8(void*, u32 kind, u32 on) {
    switch (kind) {
    case 0:
        return on != 0 ? 0x32 : 0x2a;
    case 1:
        return on != 0 ? 0x33 : 0x2b;
    case 2:
        return on != 0 ? 0x34 : 0x2c;
    case 3:
        return on != 0 ? 0x35 : 0x2d;
    case 4:
        return on != 0 ? 0x36 : 0x2e;
    }
    f_DllBattleVideoPlayer_00000890(0, 0, 0);
    return 0;
}

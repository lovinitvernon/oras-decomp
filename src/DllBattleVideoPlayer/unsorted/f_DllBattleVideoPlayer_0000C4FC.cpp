#include "types.h"

void* f_DllBattleVideoPlayer_0000C50C(void* a0);
void f_DllBattleVideoPlayer_00000340(void* a0);

// calls f_DllBattleVideoPlayer_0000C50C and forwards its return value to f_DllBattleVideoPlayer_00000340
//! DllBattleVideoPlayer:0x0000C4FC f_DllBattleVideoPlayer_0000C4FC
void f_DllBattleVideoPlayer_0000C4FC(void* a0) {
    f_DllBattleVideoPlayer_00000340(f_DllBattleVideoPlayer_0000C50C(a0));
}

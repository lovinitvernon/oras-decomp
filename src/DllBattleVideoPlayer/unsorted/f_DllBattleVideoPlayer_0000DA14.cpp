#include "types.h"

void* f_DllBattleVideoPlayer_00000AC0(void* a0);
void f_DllBattleVideoPlayer_00000340(void* a0);

// calls f_DllBattleVideoPlayer_00000AC0 and forwards its return value to f_DllBattleVideoPlayer_00000340
//! DllBattleVideoPlayer:0x0000DA14 f_DllBattleVideoPlayer_0000DA14
void f_DllBattleVideoPlayer_0000DA14(void* a0) {
    f_DllBattleVideoPlayer_00000340(f_DllBattleVideoPlayer_00000AC0(a0));
}

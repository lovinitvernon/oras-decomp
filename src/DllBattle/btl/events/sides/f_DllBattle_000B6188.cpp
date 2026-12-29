// file: src/DllBattle/btl/events/sides/f_DllBattle_000B6188.cpp
#include "DllBattle/BattleFlow.h"

// Ends one effect of a side: removes its factor and clears it; whether there was one (names are guesses).
extern "C" void f_DllBattle_00051108(Unk_EventFactor* factor);

//! DllBattle:0x000B6188 f_DllBattle_000B6188
extern "C" u32 f_DllBattle_000B6188(u8 side, u8 kind) {
    Unk_SideEffect* effect = &data_DllBattle_00011C34[side][kind];
    if (effect->factor == 0) {
        return false;
    }
    f_DllBattle_00051108(effect->factor);
    effect->factor = 0;
    effect->time.kind = 0;
    effect->count = 0;
    return true;
}

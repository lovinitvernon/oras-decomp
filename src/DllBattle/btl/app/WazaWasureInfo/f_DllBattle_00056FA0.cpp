// file: src/DllBattle/btl/app/WazaWasureInfo/f_DllBattle_00056FA0.cpp
#include "types.h"

// Virtual slot 6 of btl::app::WazaWasureInfo: takes the shown move, then redraws the list, the panel
// and the rest. The struct names are guesses; only the offsets and the calls are the game's.
// The last call is to the function right after this one (its tail jump was turned into a no-op
// by the linker).

struct Unk_WazaShown {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_WazaInfo {
    u8 pad_0[0xD4];
    Unk_WazaShown shown;
};

extern "C" {
void f_DllBattle_00057478(Unk_WazaInfo* me, u32 kind);
void f_DllBattle_0005726C(Unk_WazaInfo* me);
void f_DllBattle_00056FD4(Unk_WazaInfo* me, u32 index);
}

//! DllBattle:0x00056FA0 f_DllBattle_00056FA0
extern "C" void f_DllBattle_00056FA0(Unk_WazaInfo* me, const Unk_WazaShown* shown) {
    me->shown = *shown;
    f_DllBattle_00057478(me, 0);
    f_DllBattle_0005726C(me);
    f_DllBattle_00056FD4(me, 0);
}

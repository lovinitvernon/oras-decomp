// file: src/DllBattle/btl/app/WazaWasureContestInfo/f_DllBattle_00053760.cpp
#include "types.h"

// Virtual slot 6 of btl::app::WazaWasureContestInfo: takes the shown move, then redraws the list, the panel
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
void f_DllBattle_00053C60(Unk_WazaInfo* me, u32 kind);
void f_DllBattle_00053A54(Unk_WazaInfo* me);
void f_DllBattle_00053794(Unk_WazaInfo* me, u32 index);
}

//! DllBattle:0x00053760 f_DllBattle_00053760
extern "C" void f_DllBattle_00053760(Unk_WazaInfo* me, const Unk_WazaShown* shown) {
    me->shown = *shown;
    f_DllBattle_00053C60(me, 0);
    f_DllBattle_00053A54(me);
    f_DllBattle_00053794(me, 0);
}

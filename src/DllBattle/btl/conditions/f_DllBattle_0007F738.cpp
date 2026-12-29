// file: src/DllBattle/btl/conditions/f_DllBattle_0007F738.cpp
#include "types.h"

// How long a condition lasts, packed in a word; the layout for kind 4 is a guess
// (see Unk_Condition in include/DllBattle/BattleTypes.h).
struct Unk_Time4 {
    union {
        u32 raw;
        struct {
            u32 kind : 3;
            u32 turns : 6;
            u32 count : 6;
            u32 rest : 17;
        };
    };
};

//! DllBattle:0x0007F738 f_DllBattle_0007F738
extern "C" Unk_Time4 f_DllBattle_0007F738(u32 count, u32 turns) {
    Unk_Time4 time;
    time.raw = 0;
    time.kind = 4;
    time.turns = turns;
    time.count = count;
    return time;
}

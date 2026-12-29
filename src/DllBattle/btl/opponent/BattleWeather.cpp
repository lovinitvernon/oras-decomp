#include "DllBattle/BattleFlow.h"

// The weather, or none while something hides it (all names are guesses).

struct Unk_Question {
    u32 unk_0;
    Unk_Flow* flow;
};

static bool IsHidden(Unk_Flow* flow) {
    f_DllBattle_000718D0();
    f_DllBattle_00071748(0x42, 0);
    f_DllBattle_000716F0(flow, 0x83);
    if (f_DllBattle_00071668(0x42) != 0) {
        f_DllBattle_000715CC();
        return true;
    }
    f_DllBattle_000715CC();
    return false;
}

static u8 Weather(Unk_Flow* flow) {
    if (IsHidden(flow)) {
        return 0;
    }
    return flow->rules->weather;
}

//! DllBattle:0x0007F52C f_DllBattle_0007F52C
extern "C" u8 f_DllBattle_0007F52C(Unk_Question* me) {
    return Weather(me->flow);
}

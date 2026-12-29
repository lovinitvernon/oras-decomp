#include "types.h"

// Whether a motion is over (all names are guesses).

struct Unk_Motion {
    u8 unk_0[4];
    u8 on;
    u8 unk_5[0x1AB];
    f32 at;
    f32 end;
    u8 unk_1B8[4];
    u8 loops;
};
struct Unk_Holder {
    u8 unk_0[0x2B0];
    Unk_Motion* motion;
};

static bool IsDone(const Unk_Motion* m) {
    if (!m->on) {
        return true;
    }
    if (m->loops || m->at < m->end) {
        return false;
    }
    return true;
}

//! DllBattle:0x0003FF10 f_DllBattle_0003FF10
extern "C" bool f_DllBattle_0003FF10(Unk_Holder* me) {
    return IsDone(me->motion);
}

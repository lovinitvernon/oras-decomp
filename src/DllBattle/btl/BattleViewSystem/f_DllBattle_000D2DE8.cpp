// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_000D2DE8.cpp
#include "types.h"

// btl::BattleViewSystem slot 35; the layout and the callee types are guesses.
struct Unk_Rule;

struct Unk_ViewSystem_D2DE8 {
    virtual void v00();
    u8 unk_4[8];
    Unk_Rule* rule;
};

extern "C" {
u32 f_DllBattle_0005C39C(Unk_Rule*, u32);
u32 f_DllBattle_00078E88(Unk_Rule*, u32);
}

//! DllBattle:0x000D2DE8 f_DllBattle_000D2DE8
extern "C" u32 f_DllBattle_000D2DE8(Unk_ViewSystem_D2DE8* me, u32 value) {
    if (me->rule == 0) {
        return value;
    }
    return f_DllBattle_00078E88(me->rule, f_DllBattle_0005C39C(me->rule, value));
}

// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_000D2DB4.cpp
#include "types.h"

// btl::BattleViewSystem slot 36; the layout and the callee types are guesses.
struct Unk_Rule;

struct Unk_ViewSystem_D2DB4 {
    virtual void v00();
    u8 unk_4[8];
    Unk_Rule* rule;
};

extern "C" {
u8 f_DllBattle_0004E4F8(Unk_Rule*, u32);
u32 f_DllBattle_000D1410(Unk_Rule*, u8);
}

//! DllBattle:0x000D2DB4 f_DllBattle_000D2DB4
extern "C" u32 f_DllBattle_000D2DB4(Unk_ViewSystem_D2DB4* me, u32 place) {
    if (me->rule == 0) {
        return place & 1;
    }
    return f_DllBattle_000D1410(me->rule, f_DllBattle_0004E4F8(me->rule, place));
}

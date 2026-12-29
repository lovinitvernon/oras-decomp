#include "DllBattle/BattleAreas.h"

// Sets the values of a side that begins (guesses).

static u32 Level(Unk_Area* me) {
    if (f_DllBattle_000010F8(me->made) == 0x18 || f_DllBattle_000010F8(me->made) == 0x19) {
        return me->unk_19 != 0;
    }
    return me->unk_19 == 0 ? 0x7F : 0x80;
}

//! DllBattle:0x00072F84 f_DllBattle_00072F84 set=fpreg
extern "C" void f_DllBattle_00072F84(Unk_Battle* battle, Unk_Area* me, void* heap) {
    me->unk_14 = 0;
    me->unk_19 = f_DllBattle_000017E8(me->made);
    me->level = Level(me);
    me->list = new (battle->heap) t_DllBattle_00000300(0xD, battle->heap);
    f_DllBattle_00001A10(me->made, me->list);
    me->unk_C = 0;
    me->unk_10 = 0;
    me->unk_1C = 0;
    me->unk_30 = 0;
    me->unk_31 = 0;
}

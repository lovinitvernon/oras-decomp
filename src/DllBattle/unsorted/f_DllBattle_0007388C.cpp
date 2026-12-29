// file: src/main/unsorted/f_DllBattle_0007388C.cpp
#include "DllBattle/BattleAreas.h"

// Makes both sides of a battle ready (guesses).

extern "C" void f_DllBattle_00072D10(Unk_Battle* me, u32 i);

static void Begin(Unk_Battle* me, u32 i, void* party) {
    void* heap = me->heap;
    Unk_Area* area = &me->areas[i];
    area->made = new (heap) t_DllBattle_00000760;
    f_DllBattle_00000768(area->made, party);
    area->unk_28 = 0;
    f_DllBattle_00072F84(me, area, heap);
}

static void BeginB(Unk_Area* area, void* heap, void* party, Unk_Battle* me) {
    area->made = new (heap) t_DllBattle_00000760;
    f_DllBattle_00000768(area->made, party);
    area->unk_28 = 0;
    f_DllBattle_00072F84(me, area, heap);
}

//! DllBattle:0x0007388C f_DllBattle_0007388C set=fpreg
extern "C" void f_DllBattle_0007388C(Unk_Battle* me, const Unk_TeamSetup* setup) {
    if (me->setup->kind == 1) {
        f_DllBattle_00072D10(me, 0);
        f_DllBattle_00072D10(me, 1);
        return;
    }
    Begin(me, 0, me->extra);
    if (me->setup->kind == 2 && setup->parties[1] != 0) {
        BeginB(&me->areas[1], me->heap, setup->parties[1], me);
        return;
    }
    if (setup->others[1] != 0) {
        f_DllBattle_00072DC0(me, &me->areas[1], setup->others[1]);
    }
}

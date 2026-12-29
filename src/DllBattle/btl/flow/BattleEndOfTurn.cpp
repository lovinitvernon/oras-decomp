#include "DllBattle/BattleFlow.h"

// Lets the effects of an event act for the whole field, then for every pokemon of a list (all names are guesses).

static void Back(u32* stack, u32 was) {
    *stack = was;
}

static void Raise(Unk_Flow* flow, u32 pokemon, u32 event) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, pokemon);
    f_DllBattle_000716F0(flow, event);
    f_DllBattle_000715CC();
}

//! DllBattle:0x0006B098 f_DllBattle_0006B098 set=fpreg
extern "C" u32 f_DllBattle_0006B098(Unk_Flow* flow, Unk_Targets* list, u32 event) {
    list->at = 0;
    u32 was = f_DllBattle_00070FD0(&flow->stack);
    Raise(flow, 0x1F, event);
    Back(&flow->stack, was);
    if (!f_DllBattle_0006B990(flow)) {
        Unk_BattlePokemon* one;
        while ((one = list->Next()) != 0) {
            u32 before = f_DllBattle_00070FD0(&flow->stack);
            Raise(flow, one->Id(), event);
            Back(&flow->stack, before);
            f_DllBattle_0006A408(flow, one, 0, 0);
            if (f_DllBattle_0006B990(flow)) {
                break;
            }
        }
    }
    return f_DllBattle_0006C034(flow);
}

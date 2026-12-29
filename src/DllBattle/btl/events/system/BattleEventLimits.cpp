#include "DllBattle/BattleFlow.h"

// A value of the event that may only move between two limits (all names are guesses).

// Two labels are not for values: one is an empty place, the other the mark between two events.
static void Check(u32 label) {
    if (label == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (label == 1) {
        f_DllBattle_000003A8(0, 0, 0);
    }
}

static u32 NewPlace(const Unk_EventValues* all, u32 label) {
    for (u32 i = all->top; i < 0x60; i++) {
        if (all->labels[i] == 0) {
            return i;
        }
        if (all->labels[i] == label) {
            f_DllBattle_000003A8(0, 0, 0);
            return i;
        }
    }
    return 0x60;
}

static u32 PlaceFor(const Unk_EventValues* all, u32 label) {
    u32 i = NewPlace(all, label);
    if (i >= 0x60) {
        f_DllBattle_000003A8(0, 0, 0);
        i = 0;
    }
    return i;
}

//! DllBattle:0x0006D9E0 f_DllBattle_0006D9E0 set=fpreg
extern "C" void f_DllBattle_0006D9E0(u32 label, s32 value, s32 lowest, s32 highest) {
    Check(label);
    Unk_EventValues* all = &data_DllBattle_00007364;
    u32 i = PlaceFor(all, label);
    all->labels[i] = label;
    all->values[i] = value;
    all->lowest[i] = lowest;
    all->highest[i] = highest;
    all->kinds[i] = 3;
}

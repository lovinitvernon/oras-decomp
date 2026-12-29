#include "DllBattle/BattleFlow.h"

// The values of the event that is running: each has a label, a kind and limits (all names are guesses).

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
    if (i < 0x60) {
        return i;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

//! DllBattle:0x00071668 f_DllBattle_00071668 set=fpreg
extern "C" u32 f_DllBattle_00071668(u32 label) {
    Check(label);
    const Unk_EventValues* all = &data_DllBattle_00007364;
    for (u32 i = all->top; i < 0x60; i++) {
        if (all->labels[i] == label) {
            return all->values[i];
        }
        if (all->labels[i] == 0) {
            break;
        }
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

//! DllBattle:0x00071748 f_DllBattle_00071748 set=fpreg
extern "C" void f_DllBattle_00071748(u32 label, u32 value) {
    Check(label);
    Unk_EventValues* all = &data_DllBattle_00007364;
    u32 i = PlaceFor(all, label);
    all->labels[i] = label;
    all->values[i] = value;
    all->lowest[i] = 0;
    all->highest[i] = 0;
    all->kinds[i] = 1;
}

//! DllBattle:0x0007180C f_DllBattle_0007180C set=fpreg
extern "C" void f_DllBattle_0007180C(u32 label, u32 value) {
    Check(label);
    Unk_EventValues* all = &data_DllBattle_00007364;
    u32 i = PlaceFor(all, label);
    all->labels[i] = label;
    all->values[i] = value;
    all->lowest[i] = 0;
    all->highest[i] = 0;
    all->kinds[i] = 4;
}

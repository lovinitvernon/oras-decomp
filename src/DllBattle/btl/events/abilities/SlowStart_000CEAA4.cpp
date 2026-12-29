// file: src/DllBattle/btl/events/abilities/SlowStart_000CEAA4.cpp
// Ability: Slow Start
#include "DllBattle/EventHandlers.h"

// Battle event handlers. The labels of f_DllBattle_00071668 and the names of the steps are guesses.

static void Tell(Unk_Flow* flow, u8 pokemon) {
    Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    request->unk_0_23 = 1;
    f_DllBattle_00051210(&request->text, 2, 496);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_0006D88C(flow, request);
}

static void Start(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    work[0] = 1;
    work[1] = 0;
    work[2] = 0;
    work[3] = 1;
    Tell(flow, pokemon);
}

//! DllBattle:0x000CEAA4 f_DllBattle_000CEAA4 set=fpreg
extern "C" void f_DllBattle_000CEAA4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (*work == 0) {
        Start(factor, flow, pokemon, work);
    }
}

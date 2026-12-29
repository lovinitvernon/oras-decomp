#include "DllBattle/EventHandlers.h"

// Battle event handlers that only tell something (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

static void Tell(Unk_Flow* flow, u8 pokemon, s32* work, u32 message) {
    u8 target = f_DllBattle_00071668(4);
    if (f_DllBattle_000504E4(pokemon, target) != 0 && *work != 0) {
        f_DllBattle_00050884(flow, 1, pokemon);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, message);
        f_DllBattle_000511D8(&request->text, target);
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00050884(flow, 2, pokemon);
        *work = 0;
    }
}

//! DllBattle:0x000CD330 f_DllBattle_000CD330 set=fpreg
extern "C" void f_DllBattle_000CD330(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Tell(flow, pokemon, work, 0x49f);
}

//! DllBattle:0x000CEBA0 f_DllBattle_000CEBA0 set=fpreg
extern "C" void f_DllBattle_000CEBA0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Tell(flow, pokemon, work, 0x49c);
}

//! DllBattle:0x000CF170 f_DllBattle_000CF170 set=fpreg
extern "C" void f_DllBattle_000CF170(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Tell(flow, pokemon, work, 0x4a2);
}

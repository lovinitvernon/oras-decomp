// file: src/DllBattle/btl/events/moves/Incinerate_000BDDCC.cpp
// Move: Incinerate
#include "DllBattle/EventHandlers.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000BDDCC f_DllBattle_000BDDCC
struct Unk_RequestMove : Unk_Request {
    u16 unk_4;
    u8 unk_6;
    u8 unk_7;
    u32 unk_8;
    Unk_Text text;
};
static void Remove(u8 target, Unk_Flow* flow, u8 pokemon) {
    u16 item = f_DllBattle_00058C4C(flow, target)->GetItem();
    if (f_DllBattle_00000830(item) != 0 || f_DllBattle_00001ED8(item) != 0) {
        Unk_RequestMove* request = static_cast<Unk_RequestMove*>(f_DllBattle_0006FCC0(flow, 0x21, pokemon));
        request->unk_6 = target;
        request->unk_4 = 0;
        f_DllBattle_00051210(&request->text, 2, 0x45A);
        f_DllBattle_000511D8(&request->text, target);
        f_DllBattle_000511D8(&request->text, item);
        f_DllBattle_0006D88C(flow, request);
    }
}
extern "C" void f_DllBattle_000BDDCC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x47) == 0) {
        u8 target = f_DllBattle_00071668(4);
        Remove(target, flow, pokemon);
    }
}

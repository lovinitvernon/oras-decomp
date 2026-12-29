// file: src/DllBattle/btl/events/moves/BugBite_Pluck_000B9080.cpp
// Moves: Bug Bite, Pluck
#include "DllBattle/EventHandlers.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000B9080 f_DllBattle_000B9080
struct Unk_RequestMove : Unk_Request {
    u16 unk_4;
    u8 unk_6;
    u8 unk_7;
    u32 unk_8;
    Unk_Text text;
};
static void Eat(Unk_Flow* flow, u8 pokemon, u8 target) {
    u16 item = f_DllBattle_00058C4C(flow, target)->GetItem();
    if (f_DllBattle_00000830(item) != 0) {
        Unk_RequestMove* request = static_cast<Unk_RequestMove*>(f_DllBattle_0006FCC0(flow, 0x21, pokemon));
        request->unk_6 = target;
        request->unk_4 = 0;
        f_DllBattle_00051210(&request->text, 2, 0x308);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, item);
        f_DllBattle_0006D88C(flow, request);
        Unk_RequestSwap* eat = static_cast<Unk_RequestSwap*>(f_DllBattle_0006FCC0(flow, 0x23, pokemon));
        eat->unk_6 = item;
        eat->unk_4 = pokemon;
        eat->unk_0_24 = 1;
        eat->unk_5 = 1;
        f_DllBattle_0006D88C(flow, eat);
    }
}
extern "C" void f_DllBattle_000B9080(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        Eat(flow, pokemon, target);
    }
}

#include "DllBattle/EventHandlers.h"

// Battle event handlers that start or renew the effect on one side or on the whole field (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000B8070 f_DllBattle_000B8070
extern "C" void f_DllBattle_000B8070(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_Condition time = f_DllBattle_0004FD78(4);
    f_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004FEFC(pokemon), 4, time, 0x92);
}

//! DllBattle:0x000BA0C0 f_DllBattle_000BA0C0
extern "C" void f_DllBattle_000BA0C0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_Condition time = f_DllBattle_0004FD78(5);
    f_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004FEFC(pokemon), 5, time, 0x96);
}

static void Stockpile(Unk_Flow* flow, u8 pokemon, bool more) {
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x27, pokemon));
    request->unk_6 = f_DllBattle_0004FA68(user, COUNTER_PROTECT) + 1;
    request->unk_4 = pokemon;
    request->unk_5 = 3;
    request->unk_0_24 = more;
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000BAA78 f_DllBattle_000BAA78 set=fpreg
extern "C" void f_DllBattle_000BAA78(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_Condition time = f_DllBattle_0004FD78(1);
    f_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004FEFC(pokemon), 10, time, 0xa8);
    Stockpile(flow, pokemon, true);
}

//! DllBattle:0x000BC0AC f_DllBattle_000BC0AC
extern "C" void f_DllBattle_000BC0AC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_Condition time = f_DllBattle_0004FD78(5);
    f_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004FEFC(pokemon), 0, time, 0x82);
}

//! DllBattle:0x000BC174 f_DllBattle_000BC174
extern "C" void f_DllBattle_000BC174(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_Condition time = f_DllBattle_0004FD78(5);
    f_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004FEFC(pokemon), 3, time, 0x8e);
}

//! DllBattle:0x000BC54C f_DllBattle_000BC54C set=fpreg
extern "C" void f_DllBattle_000BC54C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_Condition time = f_DllBattle_0004FD78(1);
    f_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004FEFC(pokemon), 9, time, 0xa6);
    Stockpile(flow, pokemon, true);
}

//! DllBattle:0x000BDB2C f_DllBattle_000BDB2C
extern "C" void f_DllBattle_000BDB2C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_Condition time = f_DllBattle_0004FD78(1);
    f_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004FEFC(pokemon), 16, time, 0xd3);
}

//! DllBattle:0x000BEDA8 f_DllBattle_000BEDA8
extern "C" void f_DllBattle_000BEDA8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_Condition time = f_DllBattle_0004FD78(5);
    f_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004FEFC(pokemon), 1, time, 0x86);
}

//! DllBattle:0x000C0480 f_DllBattle_000C0480
extern "C" void f_DllBattle_000C0480(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u32 user = f_DllBattle_0004FEFC(pokemon);
    f_DllBattle_0004FBEC(factor, flow, pokemon, work, user, 2, f_DllBattle_0004FD78(5), 0x8A);
}

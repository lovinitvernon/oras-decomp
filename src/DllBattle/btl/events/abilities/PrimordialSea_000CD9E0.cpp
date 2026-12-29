// file: src/DllBattle/btl/events/abilities/PrimordialSea_000CD9E0.cpp
// Ability: Primordial Sea
#include "DllBattle/BattleFlow.h"

//! DllBattle:0x000CD9E0 f_DllBattle_000CD9E0 set=fpreg
static bool OtherHas(Unk_Flow* flow, u8 pokemon, u16 ability) {
    u8 list[6];
    s32 count = f_DllBattle_0004FB5C(flow, f_DllBattle_00050AB4(flow, pokemon) | 0x800, list);
    for (s32 i = 0; i < count; i++) {
        if (list[i] != pokemon && static_cast<u16>(f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, list[i]),
                                                                        VALUE_WORKING_ABILITY)) == ability) {
            return true;
        }
    }
    return false;
}

static void EndWeather(Unk_Flow* flow, u8 pokemon, u32 weather) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0004E910(flow) == weather &&
        f_DllBattle_0004E900(flow) != weather) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x1E, pokemon));
        request->unk_0_23 = 0;
        request->unk_4 = 0;
        request->unk_5 = 0;
        f_DllBattle_0006D88C(flow, request);
    }
}

// Ends the pokemon's weather when it goes, unless another one there keeps it (names are guesses).
extern "C" void f_DllBattle_000CD9E0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && !OtherHas(flow, pokemon, 0xBD)) {
        EndWeather(flow, pokemon, 5);
    }
}

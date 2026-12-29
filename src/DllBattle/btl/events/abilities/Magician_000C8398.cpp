// file: src/DllBattle/btl/events/abilities/Magician_000C8398.cpp
// Ability: Magician
#include "DllBattle/EventHandlers.h"

// The handler of a pokemon that goes through its targets in the order of their speed. All names are guesses.

extern "C" {
extern u16 data_DllBattle_00011C18[];
}

//! DllBattle:0x000C8398 f_DllBattle_000C8398 set=fpreg
static void Sort(Unk_Flow* flow, u8 pokemon, u8* list, u32 count, bool near) {
    if (count >= 6) {
        f_DllBattle_000003A8(0, 0, 0);
        return;
    }
    for (u32 i = 0; i < count; i++) {
        data_DllBattle_00011C18[i] = f_DllBattle_0001E098(flow, f_DllBattle_00058C4C(flow, list[i]), 1);
        if (near && f_DllBattle_000504E4(pokemon, list[i]) != 0) {
            data_DllBattle_00011C18[i] += 5;
        }
    }
    for (u32 i = 0; i < count; i++) {
        for (u32 k = i + 1; k < count; k++) {
            if (data_DllBattle_00011C18[k] < data_DllBattle_00011C18[i]) {
                u16 value = data_DllBattle_00011C18[i];
                data_DllBattle_00011C18[i] = data_DllBattle_00011C18[k];
                data_DllBattle_00011C18[k] = value;
                u8 id = list[i];
                list[i] = list[k];
                list[k] = id;
            }
        }
    }
}

static u16 Item(Unk_Flow* flow, u8 pokemon) {
    Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    return user->unk_12;
}
extern "C" void f_DllBattle_000C8398(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    if (Item(flow, pokemon) != 0 || work[0] != 0) {
        return;
    }
    if (f_DllBattle_00071668(0x4E) != 0) {
        return;
    }
    u8* list = reinterpret_cast<u8*>(work);
    u32 count = f_DllBattle_00071668(5);
    for (u32 i = 0; i < count; i++) {
        list[i] = f_DllBattle_00071668(static_cast<u8>(i + 6));
    }
    Sort(flow, pokemon, list, count, true);
    for (u32 i = 0; i < count; i++) {
        Unk_BattlePokemon* target = f_DllBattle_00058C4C(flow, list[i]);
        if (target->Get12() != 0 && !f_DllBattle_0004FA98(flow, pokemon, list[i])) {
            Unk_RequestBytesText* request =
                static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x25, pokemon));
            request->unk_0_23 = 1;
            request->unk_4 = list[i];
            f_DllBattle_00051210(&request->text, 2, 0x427);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_000511D8(&request->text, list[i]);
            f_DllBattle_000511D8(&request->text, target->Get12());
            f_DllBattle_0006D88C(flow, request);
            break;
        }
    }
    f_DllBattle_0008020C(factor);
}

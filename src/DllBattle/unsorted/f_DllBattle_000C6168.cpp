// file: src/main/unsorted/f_DllBattle_000C6168.cpp
#include "DllBattle/EventHandlers.h"

// Trace: takes over the ability of a pokemon on the other side, when it comes in or when one comes in later.
// All names are guesses.

struct Unk_RequestAbility : Unk_RequestValue {
    u8 unk_8;
    Unk_Text text;
};

extern "C" u8 f_DllBattle_0007CA20(const BattlePokemon* pokemon);  // its id

//! DllBattle:0x000C6168 f_DllBattle_000C6168 set=fpreg
extern "C" void f_DllBattle_000C6168(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 user = f_DllBattle_00071668(2);
    const u32 on = 1;
    u8 target;
    u8 ability;
    if (user == pokemon) {
        u8 list[5];
        u8 others[5];
        u32 count = f_DllBattle_0004FB5C(flow, f_DllBattle_00050AB4(flow, pokemon) | 0x100, list);
        u8 found = 0;
        for (u8 i = 0; i < count; i++) {
            if (!f_DllBattle_000AD9D0(static_cast<u8>(f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, list[i]), VALUE_ABILITY)))) {
                others[found++] = list[i];
            }
        }
        if (found == 0) {
            *work = on;
            return;
        }
        u8 pick = found == 1 ? 0 : f_DllBattle_000506F8(found);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, others[pick]);
        ability = f_DllBattle_0007A934(other, VALUE_ABILITY);
        target = f_DllBattle_0007CA20(other);
    } else {
        if (f_DllBattle_000504E4(user, pokemon) != 0 || *work != 1) {
            return;
        }
        u8 place = f_DllBattle_00079690(flow, user);
        u32 own = f_DllBattle_00050AB4(flow, pokemon);
        if (place == 10) {
            return;
        }
        if (f_DllBattle_0004FE50(flow) == 2 && f_DllBattle_0006D13C(own, place) == 0) {
            return;
        }
        ability = f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, user), VALUE_ABILITY);
        if (f_DllBattle_000AD9D0(ability)) {
            return;
        }
        target = user;
    }
    if (ability != 0 && pokemon != 0x1F) {
        Unk_RequestAbility* request = static_cast<Unk_RequestAbility*>(f_DllBattle_0006FCC0(flow, 0x20, pokemon));
        request->unk_0_23 = 1;
        request->unk_6 = pokemon;
        request->unk_4 = ability;
        request->unk_8 = on;
        f_DllBattle_00051210(&request->text, 2, 0x17D);
        f_DllBattle_000511D8(&request->text, target);
        f_DllBattle_000511D8(&request->text, request->unk_4);
        f_DllBattle_0006D88C(flow, request);
    }
}

#include "DllBattle/EventHandlers.h"

// Adding a battle event factor, and asking whether one skips a move.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

struct Unk_ItemEntry {
    u32 item;
    void* (*get)(u32* count);  // the handlers of the item's factor, and how many
};

extern "C" {
extern const u16 data_DllBattle_000DFE64[];
extern const Unk_ItemEntry data_DllBattle_000DDA04[];
u32 f_DllBattle_0007A8BC(BattlePokemon* pokemon, u32 value);
u32 f_DllBattle_0008226C(u32 pokemon, u32 type);
void f_DllBattle_00050EFC(u32 type, u32 subId, u32 value, u32 speed, u32 pokemon, void* handlers, u32 count);
}

// adds the factor of a held item
static void AddFactor(BattlePokemon* user, u32 item) {
    for (u32 i = 0; i < 0xB8; ++i) {
        if (data_DllBattle_000DDA04[i].item == item) {
            u16 speed = f_DllBattle_0007A8BC(user, VALUE_SPEED);
            u8 id = f_DllBattle_0007CA20(user);
            u32 count;
            void* list = data_DllBattle_000DDA04[i].get(&count);
            f_DllBattle_00050EFC(5, static_cast<u16>(item), 6, speed, id, list, static_cast<u16>(count));
            return;
        }
    }
}

//! DllBattle:0x000AED54 f_DllBattle_000AED54 set=fpreg
extern "C" void f_DllBattle_000AED54(BattlePokemon* user) {
    if (f_DllBattle_0008226C(f_DllBattle_0007CA20(user), 5) == 0) {
        u16 item = user->GetItem();
        if (item != 0) {
            AddFactor(user, item);
        }
    }
}

//! DllBattle:0x000CCF84 f_DllBattle_000CCF84 set=fpreg
extern "C" bool f_DllBattle_000CCF84(Unk_EventFactor* factor, Unk_Flow* flow, u32 type, u32 cause, u16 move, u8 pokemon) {
    if (type == 5 && f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), CONDITION_NO_ABILITY) == 0 &&
        factor->Get3B() == pokemon) {
        for (u32 i = 0; i < 13; ++i) {
            if (data_DllBattle_000DFE64[i] == move) {
                return false;
            }
        }
        if (cause == 0xA8) {
            if (move == 0xDC || move == 0x129 || move == 0x11F) {
                return false;
            }
        }
        return true;
    }
    return false;
}

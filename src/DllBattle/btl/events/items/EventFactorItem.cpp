#include "DllBattle/EventHandlers.h"

// Adds the factor of the item a pokemon holds (guesses).

struct Unk_ItemEntry {
    u32 item;
    void* (*get)(u32* count);
};

extern "C" {
extern const Unk_ItemEntry data_DllBattle_000DDA04[];
u32 f_DllBattle_0007A8BC(Unk_BattlePokemon* pokemon, u32 value);
Unk_EventFactor* f_DllBattle_00050EFC(u32 type, u32 subId, u32 value, u32 speed, u32 pokemon, void* handlers,
                                      u32 count);
}

static Unk_EventFactor* AddFactor(Unk_BattlePokemon* user, u32 item) {
    for (u32 i = 0; i < 0xB8; i++) {
        if (data_DllBattle_000DDA04[i].item == item) {
            u16 speed = f_DllBattle_0007A8BC(user, 0xC);
            u32 id = f_DllBattle_0007CA20(user);
            u32 count;
            void* list = data_DllBattle_000DDA04[i].get(&count);
            return f_DllBattle_00050EFC(5, static_cast<u16>(item), 6, speed, id, list, static_cast<u16>(count));
        }
    }
    return 0;
}

//! DllBattle:0x000B5124 f_DllBattle_000B5124 set=fpreg
extern "C" Unk_EventFactor* f_DllBattle_000B5124(Unk_BattlePokemon* user) {
    u16 item = user->Get12();
    if (item != 0) {
        return AddFactor(user, item);
    }
    return 0;
}

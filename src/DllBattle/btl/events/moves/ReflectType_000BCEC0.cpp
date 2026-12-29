// file: src/DllBattle/btl/events/moves/ReflectType_000BCEC0.cpp
// Move: Reflect Type
#include "DllBattle/EventHandlers.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000BCEC0 f_DllBattle_000BCEC0
extern "C" void f_DllBattle_000BCEC0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        Unk_BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
        Unk_RequestValue* types = static_cast<Unk_RequestValue*>(f_DllBattle_0006FCC0(flow, 0x13, pokemon));
        types->unk_6 = pokemon;
        types->unk_4 = f_DllBattle_00076DB0(other);
        types->unk_7 = 1;
        f_DllBattle_0006D88C(flow, types);
        Unk_RequestText* show = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        show->unk_0_24 = 1;
        f_DllBattle_00051210(&show->text, 2, 0x447);
        f_DllBattle_000511D8(&show->text, pokemon);
        f_DllBattle_000511D8(&show->text, target);
        f_DllBattle_0006D88C(flow, show);
    }
}

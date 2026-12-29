// file: src/main/unsorted/f_DllBattle_000CEDA4.cpp
#include "DllBattle/EventHandlers.h"

// Ability: Flash Fire (all names are guesses).

extern "C" u32 f_DllBattle_0006B568(Unk_Flow* flow, u8 pokemon, u32 value);

//! DllBattle:0x000CEDA4 f_DllBattle_000CEDA4 set=fpreg
extern "C" void f_DllBattle_000CEDA4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0006B568(flow, pokemon, 9)) {
        f_DllBattle_00050884(flow, 1, pokemon);
        if (!f_DllBattle_00050988(f_DllBattle_00058C4C(flow, pokemon), STATE_FLAG_FLASH_FIRE)) {
            Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            f_DllBattle_00051210(&request->text, 2, 0x1AB);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_0006D88C(flow, request);
            Unk_RequestBytes* flag = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
            flag->unk_5 = pokemon;
            flag->unk_4 = STATE_FLAG_FLASH_FIRE;
            f_DllBattle_0006D88C(flow, flag);
        } else {
            Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            f_DllBattle_00051210(&request->text, 2, 0xD2);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_0006D88C(flow, request);
        }
        f_DllBattle_00050884(flow, 2, pokemon);
    }
}

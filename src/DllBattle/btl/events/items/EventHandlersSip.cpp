#include "DllBattle/BattleFlow.h"

// An item that gives health back and confuses the one that does not like it (guesses).

struct Unk_RequestSip : Unk_Request {
    u16 unk_4;
    u8 unk_6;
    u8 unk_7;
    Unk_Text text;
};

static u32 ItemParam(Unk_EventFactor* factor, u8 param) {
    u16 item = factor->GetSubId();
    return f_DllBattle_00050EB0(item, param);
}

//! DllBattle:0x0005051C f_DllBattle_0005051C set=fpreg
extern "C" void f_DllBattle_0005051C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work, u32 kind) {
    if (*work == 0 && f_DllBattle_00071668(2) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        Unk_RequestSip* heal = static_cast<Unk_RequestSip*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        heal->unk_6 = pokemon;
        heal->unk_4 = f_DllBattle_00051230(user, ItemParam(factor, 3));
        f_DllBattle_00051210(&heal->text, 2, 0x392);
        f_DllBattle_000511D8(&heal->text, pokemon);
        f_DllBattle_000511D8(&heal->text, factor->GetSubId());
        f_DllBattle_0006D88C(flow, heal);
        if (f_DllBattle_00001560(user->GetSavedPokemon(), kind) == 2) {
            Unk_RequestCondition* request =
                static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
            u32 condition = 6;
            request->unk_F = pokemon;
            request->unk_4 = condition;
            f_DllBattle_00050374(condition, user, &request->unk_8);
            f_DllBattle_0006D88C(flow, request);
        }
        *work = 1;
    }
}

#include "DllBattle/BattleFlow.h"

// Event handlers that file more than one request (guesses).

struct Unk_Marks2 {
    u8 unk_0[0xA50];
    u8 list[2];
};

struct Unk_Marked {
    u8 unk_0[0x10];
    Unk_Marks2* marks;
};

//! DllBattle:0x0004FC84 f_DllBattle_0004FC84
extern "C" void f_DllBattle_0004FC84(Unk_Flow* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_00058C4C(flow, pokemon);
        Unk_RequestBytes* cure = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x15, pokemon));
        cure->unk_4 = 7;
        cure->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, cure);
        BattlePokemon* who = f_DllBattle_00058C4C(flow, pokemon);
        Unk_RequestBytes* change = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x27, pokemon));
        change->unk_6 = f_DllBattle_0004FA68(who, COUNTER_PROTECT) + 1;
        change->unk_5 = 3;
        change->unk_4 = pokemon;
        change->unk_0_24 = 0;
        f_DllBattle_0006D88C(flow, change);
        Unk_RequestText* message = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&message->text, 2, 0x205);
        f_DllBattle_000511D8(&message->text, pokemon);
        f_DllBattle_0006D88C(flow, message);
    }
}

//! DllBattle:0x00050308 f_DllBattle_00050308
extern "C" void f_DllBattle_00050308(Unk_Flow* flow, u8 pokemon, u32 at) {
    u8 side = f_DllBattle_0007A770(pokemon);
    Unk_Rule* rule = flow->rule;
    if ((rule->setup->unk_0 == 0 || rule->setup->unk_0 == 1) && rule->unk_815 == side) {
        Unk_Marks2* marks = reinterpret_cast<Unk_Marked*>(flow->unk_0)->marks;
        if (at < 2) {
            marks->list[at] = 1;
        } else {
            f_DllBattle_000003A8(0, 0, 0);
        }
    }
}

static u8 Empty(Unk_Flow* flow, u8 pokemon) {
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    u32 count = user->GetMoveCount();
    for (u32 i = 0; i < count; i++) {
        if (f_DllBattle_00056714(user, i) == 0) {
            return i;
        }
    }
    return 4;
}

//! DllBattle:0x000507F4 f_DllBattle_000507F4
extern "C" void f_DllBattle_000507F4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u8 slot = Empty(flow, pokemon);
        if (slot != 4) {
            f_DllBattle_000508A8(factor);
            f_DllBattle_00050884(flow, 0, pokemon);
        }
    }
}

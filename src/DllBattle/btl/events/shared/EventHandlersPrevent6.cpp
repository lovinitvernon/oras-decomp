#include "DllBattle/EventHandlers.h"

// Battle event handlers that stop something from happening (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

static void Keep(s32* work, u8 pokemon, u32 stat) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(3) != pokemon &&
        f_DllBattle_00071668(0x20) == stat && static_cast<s32>(f_DllBattle_00071668(0x21)) < 0) {
        *work = f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000CE304 f_DllBattle_000CE304
extern "C" void f_DllBattle_000CE304(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Keep(work, pokemon, 1);
}

struct Unk_Text5 {
    u32 words[5];
};

extern "C" extern Unk_Text5 data_DllBattle_00011C04;

//! DllBattle:0x000C2AE8 f_DllBattle_000C2AE8
extern "C" void f_DllBattle_000C2AE8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        data_DllBattle_00011C04 = *reinterpret_cast<Unk_Text5*>(f_DllBattle_00071668(0x40));
        u8 target = f_DllBattle_00071668(6);
        u8 hit = 0;
        if (target != 0x1F && f_DllBattle_0001D92C(flow, pokemon, target,
                                                   reinterpret_cast<Unk_Text*>(&data_DllBattle_00011C04), &hit) != 0) {
            if (f_DllBattle_0006B618(0x53, 1) != 0) {
                Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
                f_DllBattle_00051210(&request->text, 2, 1124);
                f_DllBattle_000511D8(&request->text, pokemon);
                f_DllBattle_000511D8(&request->text, target);
                f_DllBattle_0006D88C(flow, request);
            }
        } else {
            f_DllBattle_0006B618(0x42, 1);
            if (hit != 0) {
                f_DllBattle_0006B618(0x50, 1);
            }
        }
    }
}

//! DllBattle:0x000C3B78 f_DllBattle_000C3B78
extern "C" void f_DllBattle_000C3B78(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u8 position = f_DllBattle_00071668(0xE);
        if (position == 10) {
            u32 own = f_DllBattle_00050AB4(flow, pokemon);
            position = f_DllBattle_00073F0C(f_DllBattle_0004FE50(flow), own, 0);
        }
        u8* list = reinterpret_cast<u8*>(work);
        if (f_DllBattle_0004FB5C(flow, position, list) != 0) {
            Unk_BattlePokemon* other = f_DllBattle_00058C4C(flow, list[0]);
            u8 target = list[0];
            Unk_Action action;
            if (f_DllBattle_00050754(other, 3) == 0 && f_DllBattle_0004F6B4(flow, target, &action) != 0 &&
                f_DllBattle_0004FEDC(flow, target) != 0 && f_DllBattle_0004FF6C(flow, target) == 0) {
                u16 move = f_DllBattle_0004F578(&action);
                if (move != 0 && f_DllBattle_00000438(move) != 0 && f_DllBattle_000AD9A0(move) == 0) {
                    f_DllBattle_0006B618(0x12, move);
                    f_DllBattle_0006B618(0xD, position);
                    return;
                }
            }
        }
        f_DllBattle_0006B618(0x42, 1);
    }
}

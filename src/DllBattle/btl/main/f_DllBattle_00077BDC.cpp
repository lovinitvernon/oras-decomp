// file: src/DllBattle/btl/main/f_DllBattle_00077BDC.cpp
#include "DllBattle/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

struct Unk_ClassRule {
    u8 unk_0[0xB3];
    u8 unk_B3;
};

struct Unk_Prize {
    u8 unk_0[0x10];
    Unk_ClassRule* setup;
    u8 unk_14[0x7F0];
    u32 money;
    u8 unk_808[0xE];
    u8 unk_816;
    u8 unk_817[5];
    u8 unk_81C_0 : 3;
    u8 fixed : 1;
    u8 unk_81C_4 : 4;
    u8 unk_81D[0x233];
    u8 twice;
    u8 twiceMore;
};


static u32 Twice(u32 times, u8 twice) {
    return twice ? times * 2 : times;
}

//! DllBattle:0x00077BDC f_DllBattle_00077BDC
extern "C" u32 f_DllBattle_00077BDC(Unk_PlayRule* rule) {
    const Unk_Prize* prize = reinterpret_cast<const Unk_Prize*>(rule);
    u32 money;
    if (prize->setup->unk_B3 != 0) {
        money = 0;
    } else {
        money = prize->money;
        if (!prize->fixed) {
            u32 times = Twice(Twice(1, prize->twice), prize->twiceMore);
            if (times > 1) {
                money *= times;
                if (money > 99999) {
                    money = 99999;
                }
            }
        }
    }
    return money;
}

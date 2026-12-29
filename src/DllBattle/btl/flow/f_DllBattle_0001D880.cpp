// file: src/DllBattle/btl/flow/f_DllBattle_0001D880.cpp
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

struct Unk_PrizeServer {
    u8 unk_0[0x10];
    Unk_Prize* prize;
};

//! DllBattle:0x0001D880 f_DllBattle_0001D880
extern "C" u32 f_DllBattle_0001D880(Unk_Flow* flow, u32 value, u8 pokemon) {
    u8 kind = flow->rule->setup->unk_0;
    if (kind != 0 && kind != 1) {
        return 0;
    }
    Unk_Prize* prize = reinterpret_cast<Unk_PrizeServer*>(flow->unk_0)->prize;
    if (!prize->fixed) {
        prize->money += value;
        if (prize->money > 99999) {
            prize->money = 99999;
        }
    }
    return 1;
}
